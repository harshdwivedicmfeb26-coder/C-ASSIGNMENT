use salesdb;
-- Q1
select* from customers;
select* from salespeople;
select* from orders;
select cname, Rating
from customers
join salespeople
on customers.snum=salespeople.snum
where Rating >= any (select rating from customers 
where snum = (select snum from salespeople where cname ='serres'));

-- Q2
select sname,city
from salespeople
where city <> any (select city from customers);

-- Q3
select* from orders
where Amt > any (select amt from orders where Cnum in (select Cnum from customers where city in('london')));

-- Q4
select* from orders
where Amt >= (select max(amt) from orders where cnum in (select cnum from customers where city in('london'))); 