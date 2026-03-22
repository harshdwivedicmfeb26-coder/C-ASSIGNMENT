use salesdb;
-- Q1
create view high_rating AS
select* from customers where rating = (select max(rating) from customers);
select* from high_rating;

-- Q2
create view city_sales AS
select city,count(snum) from salespeople group by city;

-- Q3
create view sales_AVG AS
select salespeople.snum,sname,count(amt),avg(amt)
from orders 
join salespeople
on orders.snum = salespeople.snum
group by salespeople.snum,sname;

-- Q4
create view Multiple_customers AS
select snum,count(cnum) from customers group by snum having count(cnum)>1;