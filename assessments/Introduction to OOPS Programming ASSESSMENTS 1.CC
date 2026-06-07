Introduction to OOPS Programming
Section A: Concept Application
1. You are building a food delivery application. At which stage would you prefer using a compiler over an interpreter, and why? Explain based on execution speed, error detection and deployment

ANSWERS:: 1. Food Delivery Application: Compiler ne Interpreter karta prefer kem karsho kem ke Food delivery application banavta samay hu Compiler ne Interpreter karvu jore kem keh te execution speed, error detection ane deployment ma vadhu faydakarak chhe.
1. Execution Speed:
Compiler akho source code ne ek sathe machine code ma convert kare chhe. Program compile thai gaya pachi direct run thai shake chhe, etle teni speed ghani fast hoy chhe. Food delivery app ma order processing, live tracking ane payment handling jevi activities jaldi thavi jaruri hoy chhe. Etle compiler-based application vadhu efficient rahe chhe.

2. Error Detection:
Compiler program run thaya pela akho code check kare chhe ane errors batave chhe. Aathi developers errors ne pehla thi fix kari shake chhe. Food delivery app ma aa khub important chhe, karan ke order athva payment sambandhit bugs user experience ne affect kari shake chhe.

3. Deployment:
Compiled program executable file (binary) tarike deploy thai shake chhe. User na system par alag thi interpreter install karvani jarur nathi.Aathi application vadhu secure, fast ane deploy karva ma easy bane chhe.
ExampleMaan lo ke food delivery app no backend Go athva C++ ma lakhyo chhe. Peak hours ma hajaro customers order mukta hoy, tyare compiled application requests ne vadhu fast ane reliable rite process kari shake chhe.

QUESTIONS :: 2. You are asked to design a program that calculates employee salary multiple conditions (bonus, tax, overtime). Which programming constructswould you combine to solve this efficiently?
ANSWER::Employee salary calculate karva mate jema bonus, tax ane overtime jevi multiple conditions hoy, tya hu variables, conditional statements ane loops/functions no combination use karish.Programming Constructs Used
1.Variables::Employee ni basic salary, bonus, tax ane overtime hours store karva mate variables use karva.
Example:basicSalary,bonus,tax,overtimePay.

2.Conditional Statements (if-else)::Bonus ane tax ni conditions check karva mate.
Example:Jo salary ₹50,000 thi vadhu hoy to 10% tax lagu karvo.Jo employee target achieve kare to bonus add karvo.

3.Arithmetic Operators::Salary calculation mate addition, subtraction, multiplication jeva operators use karva.
Example:Final Salary = Basic Salary + Bonus + Overtime Pay - Tax

4.Functions::Program ne modular ane easy banava alag functions banavi shakay.Example:calculateBonus(),calculateTax(),alculateOvertime()

5.Loops (Optional)::Jo ghana employees ni salary calculate karvani hoy to for athva while loop use kari shakay.Example LogicEmployee ni basic salary input lo.Overtime hours calculate karo.Condition pramane bonus add karo.Salary range pramane tax deduct karo.Final salary display karo.

QEWSTIONS:3.While developing a menu-driven console application, why are loops referred over conditional repetition? Explain which loop you would choose And why??
ANSWERS::
Menu-driven console application ma loops ne conditional repetition karta prefer karva ma aave chhe karan ke user ne program bandh na kare tya sudhi menu varamvar display karvu pade chhe.Loops Prefer Karvana Karan AE na badha multiples role hoy che. 

1. Continuous Execution:Loop menu ne repeatedly display kare chhe.User ek operation pachi bija operation pan select kari shake chhe.

2. Less Code::Conditional statements varamvar lakhvani jarur nathi.ane Code simple ane readable bane chhe.

3. Better User Experience::User ne program restart karvani jarur nathi padti.Te ek j execution ma ghani operations kari shake chhe.Hu do-while loop pasand karish Kem KEH Mnu ochha ma ochhu ek vakhat to display thavu joiye.Do-while loop pela code execute kare chhe ane pachi condition check kare chhe.Aathi user ne menu hamesha ochha ma ochhu ek vakhat dekhase.
Example 
do
{
   Display Menu
   Take User Choice
   Perform Selected Operation
}
while(choice != Exit);

QUESTIONS::4.A student writes a program to calculate average marks using int variables and gets incorrect output. Identify the probable cause and explain how
choosing the correct data type solves the issue.

ANSWERS:: Student e average calculate karva mate int data type use kari hoy to incorrect output nu main karan integer division hoy shake chhe.Probable Cause int data type decimal values store kari shaktu nathi. Average calculate karti vakhat jo result decimal ma aave to decimal part remove thai jai chhe.
Example:
int marks1 = 80;
int marks2 = 85;
int marks3 = 86;

int average = (marks1 + marks2 + marks3) / 3;

ane have aapne tenu calculations ganvanu thashe.Pan int data type decimal value store nathi kartu, etle output ane Aavse, je incorrect chhe.Correct Solution Average mate float athva double data type use karvo joiye.Example:float average = (marks1 + marks2 + marks3) / 3.0;utput cchhen ate result aapse.

(80 + 85 + 86) / 3
= 251 / 3
= 83.66


QUESTIONS5.:You are debugging a program that complies successfully but crashes at runtime. Which category of error is this? Mention two debugging practices
you would follow to resolve it.
ANSWERS::Aa Runtime Error ni category ma aave chhe.Runtime Error Shu Chhe aej checks karvi pade jj che Runtime error evi error chhe je program compile to successfully thai jai chhe, pan execution (run) doraan problem create kare chhe ane program crash thai jai chhe.

Examples:Division by zero, Array index out of bounds, Null pointer access,Memory allocation problems, Be Debugging Practices

1. Use Debugger and Check Program Flow::Debugger ni madad thi program ne step-by-step execute karo.Variables ni values check karo ane crash kai line par thay chhe te identify karo.Aathi error nu exact location madi shake chhe.

2. Add Print/Log Statements::Program na important points par print statements athva log messages mukva.Aathi khabar pade ke program kya sudhi correctly execute thayu ane kya crash thayu.
Error nu source shodhvu easy bane chhe.

Program compile thai jai pan runtime ma crash thay to tene Runtime Error kevay. Tene solve karva mate thayne aapne sh Debugger no upyog karvo ane Print/Log statements thi program trace karvo ane tyar Pachiehsh Aa debugging practices error nu karan shodhva ane fix karva ma madad kare chhe.



QEUSTIONSS::6.You need to store student records with name, marks, and grade.Why would you choose a structure over multiple arrays in this scenario? 
ANSWERS ::  Student records ma name, marks ane grade jevi related information store karvani hoy to Structure (struct) no upyog multiple arrays karta vadhu suitable chhe. Structure Prefer Karvana Karan THAY CHE .
1. Related Data Ek Sathe Store Thay tructure ek student ni badhi information ne ek j unit ma store kare chhe.
SName, marks ane grade alag-alag arrays ma rakhvani jarur nathi.

Example:struct Student
{
    string name;
    int marks;
    char grade;
};

2. Easy to Manage::Multiple arrays ma data manage karvu mushkel bani shake chhe.Structure ma darek student ni information ek object ma mali jai chhe.Student records mate Structure pasand karvu joiye karan ke Related data ek sathe store thay chhe. Code readable ane maintainable bane chhe. Data management easy thay chhe. Errors ni sambhavna ochhi thay chhe.

3. Better Readability:: Code vadhu clear ane samajva ma easy bane chhe.Programmer ne khabar pade ke kayu data kaya student nu chhe.

4. Reduced Errors :: Multiple arrays ma indexing ni bhul thai shake chhe.Structure ma related data ek sathe hovathi data mismatch ni sambhavna ochhi thay chhe.
Example ComparisonMultiple Arrays:
string name[50];
int marks[50];
char grade[50];











