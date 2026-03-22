-- Q5
use salesdb;
Select *
from orders
where not ((odate in ('1990-10-03') or snum>1006) and amt>=1500);

-- Q6
Select snum, sname, city, comm From Salespeople
where comm between .12 and .14;
