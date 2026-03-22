use salesdb;
select* FROM CUSTOMERS;
select* from salespeople;
select* from orders;
-- Q1
Select cname,city,rating, 'High Rating'
from customers
where rating >= 200
UNION
select cname,city,rating,'Low Rating'
from customers
where rating<200;

-- Q2
select cnum As 'Number', Cname AS Name
from customers
where cnum in (select cnum from orders group by cnum having count(cnum)>1)
union
select snum,sname
from salespeople
where snum in (select snum from orders group by snum having count(snum)>1)
order by name ASC;

-- Q3
select snum
from salespeople
where city = 'san jose'
union 
(select cnum
from customers
where city = 'san jose'
union ALL
select onum
from orders
where odate = '1990-10-03');