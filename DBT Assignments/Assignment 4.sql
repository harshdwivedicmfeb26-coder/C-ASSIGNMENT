use salesdb;
-- q1
SHOW TABLES;
SELECT ONUM,AMT,ODATE
FROM ORDERS;

-- Q2
SELECT*
FROM CUSTOMERS
WHERE Snum IN (1001);

-- q3
Select city, Sname, Snum, comm
from salespeople;

-- Q4
select rating, cname
from customers
where city in('san jose');

update salespeople
set Snum = 1001
where Sname = "Peel";
-- Q5
SELECT DISTINCT snum
FROM Orders;


