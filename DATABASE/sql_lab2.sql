use regionalairlineoperations;

INSERT INTO Employee (EmpID, FName, LName, BDate, Address, Sex, Salary, SuperEmpID, DeptID) VALUES
    (200100, 'Nouran','Muhammad', '2004-03-05', '27 fryal St, Assuit','F', 10000.00, 100714, 30);

INSERT INTO Employee (EmpID, FName, LName, BDate, Address, Sex, DeptID) VALUES
    (200200, 'Sama','Mustafa', '2004-03-05', '27 fryal St, Assuit','F', 30);
    
INSERT INTO Department (DeptID, DeptName, MgrEmpID, MgrStartDate) VALUES
    (40, 'Ground Handling', 100305, '2016-11-01');

INSERT INTO Department (DeptID, DeptName, MgrEmpID, MgrStartDate) VALUES
    (100, 'Billing"', 200200, '2016-12-31');
    

UPDATE Department SET MgrEmpID = 200100 WHERE DeptID = 10;
UPDATE Department SET MgrEmpID = 100305 WHERE DeptID = 40;

UPDATE Employee SET DeptID = 10 WHERE EmpID = 200100;

update Employee set SuperEmpID=200100 where EmpID = 200200;

select * from Employee where EmpID=100305;
select * from crewfamilymember where EmpID=100305;
delete from crewfamilymember where EmpID=100305;
select * from Employee where SuperEmpID=100305 ;
Update Employee set SuperEmpID=200100 where SuperEmpID=100305; 
select * from flightassignment where EmpID=100305;
update flightassignment set EmpID=200100 where Empid=100305;
select * from department where mgrEmpID = 100305;
update department set mgrempid= 200100 where mgrempid = 100305;
delete from Employee where EmpID=100305;
select * from employee where empid=100305;
update employee set salary=(salary*1.15) where empid=200100; 

select * from employee;
select fname,lname,salary,deptid from employee;
select flightname,origin,destination,deptid from flight;


select CONCAT(fname, " " , salary*.08*12) as "ANNUAL_BONUS" from employee;

select empid,fname from employee where salary>1500;

select empid,fname from employee where salary*12>=18000;

select fname,salary from employee where sex=F;

select deptid,deptname from department where mgrempid=(select empid from employee where empid=100714);

select flightno,flightname,destination from flight where deptid = 10;

/* PART C:Faulty Query Correction: */
#Q 1:
SELECT FlightName, Origin FROM Flight f WHERE f.Destination = 'Aswan';

#Q 2:
SELECT FName, LName, Address, Salary from Employee WHERE Salary > 2000;

/* Part D: Business Logic Validation: */
select * from department;
SELECT DeptName, MgrStartDate
FROM Department
WHERE MgrStartDate >= '2016-01-01'
AND MgrStartDate < '2017-01-01';

