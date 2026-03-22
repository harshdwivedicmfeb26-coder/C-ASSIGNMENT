use salesdb;
-- Q1
show tables;
select*
from orders
join customers
on customers.cnum=orders.cnum
where cname in('cisneros');

select*
from orders
where cnum = (select cnum from customers where cname = 'cisneros');

-- Q2
select*
from salespeople;
select*
from orders; 

select Cname,rating
from customers
where cnum in(select cnum from orders where amt > (Select avg(Amt)from orders));

select distinct cname,rating,amt
from customers
join orders
on customers.cnum=orders.cnum
where amt > (select avg(amt) from orders);

-- Q3
select sname,orders.snum,sum(amt) AS Total
from orders
join salespeople
on orders.snum=salespeople.snum
group by orders.snum,sname
having total > (select Max(amt) from orders);