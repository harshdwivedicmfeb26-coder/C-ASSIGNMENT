USE SALESDB;
SHOW TABLES;
-- Q1
SELECT*
FROM ORDERS
WHERE ODATE IN ('1990-10-04','1990-10-03');

SELECT *
FROM ORDERS
WHERE ODATE = '1990-10-04' 
OR ODATE = '1990-10-03';

-- Q2
SELECT*
FROM SALESPEOPLE
join customers
on salespeople.snum = customers.snum
WHERE SNAME IN ('PEEL', 'MOTIKA');

-- Q3
Select*
from customers
where cname like 'A%'
or cname like 'b%'
or cname like 'c%'
or cname like 'd%'
or cname like 'e%'
or cname like 'f%'
or cname like 'g%';
-- Q4
SELEcT*
FROM CUSTOMERS
WHERE CNAME LIKE 'C%';
-- Q5
SELECT*
FROM ORDERS
WHERE AMT Not in(0)
OR AMT is NOT NULL;


