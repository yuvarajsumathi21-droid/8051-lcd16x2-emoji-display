#include <REGX51.H>
sbit rs=P2^0;
sbit rw=P2^1;
sbit en=P2^2;
void dat(char dat)
{
	int i;
	P3=dat;
	rs=1;
	rw=0;
	en=1;
	for(i=0;i<1000;i++);
	en=0;
}
void cmd (char cmd)
{
	int i;
	P3=cmd;
	rs=0;
	rw=0;
	en=1;
	for(i=0;i<1000;i++);
	en=0;
}
void str(char *str)
{
	while(*str)
	{
		dat(*str);
		str++;
	}
}
void main()
{
	int i;
	P2=0X00; P3=0X00;
	cmd(0x38); cmd(0x06); cmd(0x0c); cmd(0x01);
	
	cmd(0x40);
	
  dat(0x00);
  dat(0x0A);
  dat(0x1F);
  dat(0x1F);
  dat(0x1F);
  dat(0x0E);
  dat(0x04);
  dat(0x00);
cmd(0xca);
	dat(0x00);
	while(1);
	
}