use salesdb;
show tables;
-- Q1
select Onum,cname
from customers
join orders
on orders.snum=customers.snum;

-- Q2
select sname, cname
from salespeople
join customers
on salespeople.snum=customers.snum;

-- Q3
select cname, sname, comm
from customers
join salespeople
on customers.snum = salespeople.snum
join orders
on customers.snum = orders.snum
where comm>=0.12
order by 3;

-- Q4
select sname,cname,rating,comm*amt AS "Commission"
from salespeople
join customers
on salespeople.snum=customers.snum
join orders
on salespeople.snum = orders.snum
where rating>100
order by 4;