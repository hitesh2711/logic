import java.util.*;

class Employee
{
    public int Eno;
    public String Ename;
    public int Eage;
    public String Eaddress;
    public int Esalary;

    public static int Counter;

    static
    {
        Counter = 1;
    }

    public Employee(String B, int C, String D, int E)
    {
        Eno = Counter++;
        Ename = B;
        Eage = C;
        Eaddress = D;  
        Esalary = E;
    }

    public void DisplayInforation()
    {
        System.out.println(Eno+"\t"+Ename+"\t"+Eaddress+"\t\t  "+Eage+"\t"+Esalary);
    }
}

class MarvellousDBMS
{
    public LinkedList <Employee>lobj;

    public MarvellousDBMS()
    {
        System.out.println("Marvellous DBMS started succesfully..");
        lobj = new LinkedList<Employee>();
    }

    protected void finalize()
    {
        System.out.println("Deallocating all resources of Marvellous DBMS...");
        lobj.clear();
        lobj = null;
    }

    // insert into  employee values("Piyush",34,"Pune",11000);
    public void InsertIntoTable(String name, int age, String address, int salary)
    {
        Employee eobj = new Employee(name,age,address,salary);
        lobj.addLast(eobj);
        System.out.println("Record inserted succesfully into the table");
    }

    // select * from Emplyee;
    public void SelectStarFrom()
    {
        System.out.println("----------------------------------------------------------------");
        System.out.println("No\t Name \t Address \t Age \t Salary ");
        System.out.println("----------------------------------------------------------------");
        for(Employee eref : lobj)
        {
            eref.DisplayInforation();
        }
        System.out.println("----------------------------------------------------------------");
    }

    //select * from employee where Eno =3
    public void SelectSpecific(int id)
    {
        for(Employee eref:lobj)
        {
            if(eref.Eno == id)
            {
                eref.DisplayInforation();
                break;
            }
        }
    }

    //select * from employee where Ename = "Amit"
    public void SelectSpecific(String str)
    {
        for(Employee eref:lobj)
        {
            if(str.equals(eref.Ename))
            {
                eref.DisplayInforation();
                break;
            }
        }
    }

    //delete from employee where Eno = 2
    public void DeleteData(int no)
    {
        int index = 0;
        boolean bFlag = false;

        for(Employee eref:lobj)
        {
            if(eref.Eno == no)
            {
                bFlag = true;
                break;
            }
            index++;
        }
        if(bFlag == false)
        {
            System.out.println("Ubable to remove the elements as element is not there in database");
        }
        else
        {
            lobj.remove(index);
        }
    }

    //delete from employee where employee name is sagar
    public void DeleteData(String str)
    {
        int index = 0;
        boolean bFlag = false;

        for(Employee eref:lobj)
        {
            if(str.equals(eref.Ename))
            {
                bFlag = true;
                break;
            }
            index++;
        }
        if(bFlag == false)
        {
            System.out.println("Ubable to remove the elements as element is not there in database");
        }
        else
        {
            lobj.remove(index);
        }
      
    }
    //select Count(Eno) from employee
    public void AggregateCount()
    {
        System.out.println("Number of records in the Employee table is:"+lobj.size());
    }

       //select Count(ESalary) from employee
    public void AggregateSum()
    {
    int iSum = 0;
    for(Employee eref:lobj)
    {
        iSum = iSum +eref.Esalary;
    }
    System.out.println("Summation of records in employee table ::"+iSum);
    }
    //select avg(Esalary) from Employee

    public void AggregateAverage()
    {
    int iSum = 0;
    for(Employee eref:lobj)
    {
        iSum = iSum +eref.Esalary;
    }
    System.out.println("Average  of records in employee table ::"+iSum/lobj.size());
    }

    //select Max(Esalary) from Employee
    public void AggregateMax()
    {
        int iMax = lobj.get(0).Esalary;

        for(Employee eref:lobj)
        {
            if(eref.Esalary>iMax)
            {
                iMax = eref.Esalary;
            }
        }
        System.out.println("Maximum of records in the employee table is"+iMax);
    }

    
    //select Max(Esalary) from Employee
    public void AggregateMin()
    {
        int iMin = lobj.get(0).Esalary;

        for(Employee eref:lobj)
        {
            if(eref.Esalary<iMin)
            {
                iMin = eref.Esalary;
            }
        }
        System.out.println("Maximum of records in the employee table is"+iMin);
    }
}

class program566
{
    public static void main(String Arg[])
    {
        MarvellousDBMS mobj = new MarvellousDBMS();

        mobj.InsertIntoTable("Sagar",27,"Pune",11000);
        mobj.InsertIntoTable("Amit",28,"Mumbai",21000);
        mobj.InsertIntoTable("Pooja",26,"Satara",51000);
        mobj.InsertIntoTable("Gauri",28,"Nasik",18000);

        mobj.AggregateCount();
        mobj.AggregateSum();
        mobj.AggregateAverage();
        mobj.AggregateMax();
        mobj.AggregateMin();

        mobj = null;
        System.gc();
    }
}