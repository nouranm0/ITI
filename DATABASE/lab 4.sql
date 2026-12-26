use regionalairlineoperations;

#LAB 4

#Q3
select m.membername, m.sex 
from crewfamilymember m , employee e 
where e.sex = 'F' and m.sex='F'
union 
select m.membername, m.sex 
from crewfamilymember m , employee e 
where e.sex = 'M' and m.sex='M';

#Q11
select deptname ,Avg(e.salary),Max(e.salary), min(e.salary) 
from department d ,employee e
where e.deptid = d.deptid
group by deptname;

#Q13
select d.deptid , d.deptname, count(e.empid) as No_employee
from department d,employee e
where e.deptid = d.deptid
group by deptname
having avg(e.salary) < (select avg(salary) 
from employee e);

#Part B: Faulty Query Correction:

SELECT d.DeptName, f.Origin, COUNT(f.FlightNo) AS FlightCount 
FROM Department AS d 
INNER JOIN Flight AS f 
ON d.DeptID = f.DeptID 
GROUP BY d.DeptName, f.Origin;

/*
18:45:44	SELECT d.DeptName,
 f.Origin, COUNT(f.FlightNo) AS FlightCount  FROM Department AS d
 INNER JOIN Flight AS f  ON d.DeptID = f.DeptID  GROUP BY d.DeptName L
 IMIT 0, 1000	
 Error Code: 1055. Expression #2 of SELECT list is not in 
 GROUP BY clause and contains nonaggregated column 'regionalairlineoperations
 .f.Origin' which is not functionally dependent 
 on columns in GROUP BY clause; this is incompatible
 with sql_mode=only_full_group_by	0.000 sec
*/


#Part C: Business Logic Validation: (Query runs without error)

SELECT d.DeptName, COUNT(f.FlightNo) AS FlightCount
FROM Department AS d
left JOIN Flight AS f
ON d.DeptID = f.DeptID
GROUP BY d.DeptName;



SELECT DeptID, AVG(coalesce(salary,0)) AS AvgSalary
FROM Employee
GROUP BY DeptID;