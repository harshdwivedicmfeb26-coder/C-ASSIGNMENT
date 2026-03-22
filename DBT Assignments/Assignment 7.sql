use salesdb;
-- Q1
select Count(*)
from orders
where odate='1990-10-03';

-- Q2
select count(distinct city)
from customers;

-- Q3
select Min(Amt)
from orders
group by cnum;
-- because i need each customers number of orders that he made

-- Q4
select cname
from customers
where cname like('G%')
order by cname
limit 1;
-- select karna hai 1st isliye i have used limit 1

-- Q5
select city,Max(rating)
from customers
group by city;

-- Q6
select odate,count(distinct Snum)
from orders
group by odate;







