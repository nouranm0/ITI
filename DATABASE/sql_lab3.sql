use regionalairlineoperations;

select deptid,DeptName,MgrEmpID from department;

select  e.fname as "Employee Name", c.membername,c.sex,c.bdate from crewfamilymember c ,employee e where c.empid = e.empid;

select flightno, flightname,destination  from flight where destination in ("hurghada","cairo") ; 

select * from flight where flightname like "S%";

SELECT DISTINCT(FName)
FROM Employee e
JOIN Flight f
    ON f.DeptID = e.DeptID
JOIN FlightAssignment fa
    ON fa.FlightNo = f.FlightNo
WHERE fa.empid = e.empid and
 e.DeptID = 20
  AND fa.HoursPerWeek >= 10
  AND f.FlightName = 'Oasis Route';

select fname from employee where SuperEmpID = 101001;
#OR
select e.fname from employee e join employee s 
on s.EmpID = e.SuperEmpID
where s.EmpID = 101001;

select f.flightname ,sum(fa.HoursPerWeek) from flightassignment fa join flight f
on fa.FlightNo = f.FlightNo
group by fa.FlightNo ,f.FlightName;


select e.fname, f.flightname from employee e join flightassignment fa
on e.EmpID = fa.EmpID
join  flight f 
on fa.FlightNo = f.FlightNo
order by f.FlightName asc;

select * from department d where mgrempid = (select min(mgrempid) from department);

select e.lname from department d  
join employee e 
on e.EmpID = d.MgrEmpID
where d.MgrEmpID not in (select empid from crewfamilymember);


/* Part B: Faulty Query Correction: */
SELECT fa.EmpID, fa.FlightNo, e.DeptID
FROM FlightAssignment AS fa
INNER JOIN Employee AS e
ON fa.EmpID = e.EmpID
INNER JOIN Flight AS f
ON fa.FlightNo = f.FlightNo;





select * from department;
select * from flight;
select * from employee;
select * from flightassignment; 
select * from crewfamilymember;