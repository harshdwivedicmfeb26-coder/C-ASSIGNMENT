use salesdb;
show tables;
-- Q1
select onum, snum, 0.12*amt AS Commission
from orders
order by 1;

-- Q2
select concat('For the city ',city),concat('the Highest Rating is :', Max(rating))
from customers
group by city;

-- Q3
select Rating,Cname,Cnum
from customers
order by Rating desc;

-- Q4
select odate, sum(amt) AS Sum
from orders
group by odate
order by sum desc;