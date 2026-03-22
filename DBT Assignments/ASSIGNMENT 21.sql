use salesdb;
-- Q1
select* from customers;
grant update(rating) on customers to 'amit'@'localhost';

-- Q2
grant select on customers to 'manoj'@'localhost';

-- Q3
revoke insert on salespeople from 'ajit'@'localhost';

-- Q4
create view range500 AS
select* from customers where rating between 100 and 500 with check option;
grant update, insert on range500  to 'abhijeet'@'localhost';

-- Q5
create view rating AS
select* from customers where rating = (select min(rating) from customers);
grant select on RATING to 'vikram'@'localhost'
