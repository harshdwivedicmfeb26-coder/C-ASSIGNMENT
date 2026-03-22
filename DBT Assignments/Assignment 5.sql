use salesdb;
-- Q1
select*
from orders
where AMT >1000;

-- Q2
select*
from salespeople
where Comm >0.10;

-- Q3
select*
from customers
where rating >100 or city in ('rome');

-- Q4
select *
from orders
where (amt<1000 or NOT (Odate in ('1990-10-03') AND Cnum>2003));
-- it will display orders having amount less than 1000
-- or where both [date is not 3 and cnum is less [not greater] than 2003]

-- Q5
Select *
from orders
where not ((odate in ('1990-10-03') or snum>1006) and amt>=1500);
-- 