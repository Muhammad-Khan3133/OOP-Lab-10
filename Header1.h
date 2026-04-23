class Operation
{
public:
	virtual int perform(double , double );

};
class Addition : public Operation
{
	public:
	int perform(double , double );
};
class Subtraction: public Operation
{
	public:
	int perform(double , double );
};
class Multiplication: public Operation
{
	public:
	int perform(double , double );
};
int  Operation::perform(double a, double b)
{
	return 0;
}
int Addition::perform(double a, double b)
{
	return a + b;
}
int Subtraction::perform(double a, double b)
{
	return a - b;
}
int Multiplication::perform(double a, double b)
{
	return a * b;
}
