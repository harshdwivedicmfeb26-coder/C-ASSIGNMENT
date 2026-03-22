use salesdb;
show tables;
select* from salespeople;
select* from orders;
select* from customers;
-- Q1
insert into salespeople
values 
(1100,'blanco','san jose', null);

-- Q2
delete from customers where cname = 'celems';

-- Q3
update customers
set Rating = rating + 100
where city = 'Rome';

-- Q4
select*
from salespeople
where sname ='serres';
select*
from salespeople;
update orders
set snum = (select snum from salespeople where sname = 'motika')
where snum = (select snum from salespeople where sname = 'serres');
update customers
set snum = (select snum from salespeople where sname = 'motika')
where snum = (select snum from salespeople where sname = 'serres');
delete from salespeople where sname ='serres';