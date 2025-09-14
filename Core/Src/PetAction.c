#include <PetAction.h>

	/*舵机位置
	    1        2




	    3        4
	*/

	//舵机充当腿，括号里的值为0时表示的是腿向前进的方向甩，90度是站立

#define Chongfunumber 2  //动作重复次数、前进后退左转右转
#define SwingRepeatnumber 3  //摇摆重复次数
#define HelloRepeatnumber 4  //打招呼重复次数

uint16_t PAnumbers=Chongfunumber;//动作重复次数

uint16_t TiaoTurn=0;
uint16_t TiaoTurn2=0;


void Action_relaxed_getdowm(void)
{
	Servo_Angle1(20);
	Servo_Angle2(20);
	HAL_Delay(80);
	Servo_Angle3(160);
	Servo_Angle4(160);

	if(WeiBa==1)
	{
		Action_Mode=9;
	}
}

void Action_upright(void)//站立-前脚先
{
	Servo_Angle1(90);
	Servo_Angle2(90);
	HAL_Delay(80);
	Servo_Angle3(90);
	Servo_Angle4(90);
}

void Action_upright2(void)//站立-后脚先
{
	Servo_Angle3(90);
	Servo_Angle4(90);
	HAL_Delay(80);
	Servo_Angle1(90);
	Servo_Angle2(90);

	if(WeiBa==1)
	{
		Action_Mode=9;
	}
}

void Action_getdowm(void)//趴下
{
	Servo_Angle1(20);
	Servo_Angle2(20);
	HAL_Delay(80);
	Servo_Angle3(20);
	Servo_Angle4(20);

	if(WeiBa==1)
	{
		Action_Mode=9;
	}
}

void Action_sit(void)//坐下
{
	Servo_Angle1(90);
	Servo_Angle2(90);
	HAL_Delay(80);
	Servo_Angle3(20);
	Servo_Angle4(20);

	if(WeiBa==1)
	{
		Action_Mode=9;
	}
}

void Action_advance(void)//前进
{

	while(Action_Mode==4)
	{
		PAnumbers=Chongfunumber;
			while((PAnumbers || Sustainedmove)&& Action_Mode==4)
			{//正常情况下重复四次
				Servo_Angle2(45);
				Servo_Angle3(45);
				HAL_Delay(SpeedDelay);
				if(Action_Mode!=4)break;
				Servo_Angle1(135);
				Servo_Angle4(135);
				HAL_Delay(SpeedDelay);
				if(Action_Mode!=4)break;
				Servo_Angle2(90);
				Servo_Angle3(90);
				HAL_Delay(SpeedDelay);
				if(Action_Mode!=4)break;
				Servo_Angle1(90);
				Servo_Angle4(90);
				HAL_Delay(SpeedDelay);
				if(Action_Mode!=4)break;//如果切换其他动作就停止前进

				Servo_Angle1(45);
				Servo_Angle4(45);
				HAL_Delay(SpeedDelay);
				if(Action_Mode!=4)break;
				Servo_Angle2(135);
				Servo_Angle3(135);
				HAL_Delay(SpeedDelay);
				if(Action_Mode!=4)break;
				Servo_Angle1(90);
				Servo_Angle4(90);
				HAL_Delay(SpeedDelay);
				if(Action_Mode!=4)break;
				Servo_Angle2(90);
				Servo_Angle3(90);
				HAL_Delay(SpeedDelay);
				if(Action_Mode!=4)break;

				PAnumbers--;
			}
			if(Sustainedmove!=1 && Action_Mode==4)
				Action_Mode=2;
	}
}

void Action_back(void)//后退
{
	while(Action_Mode==5)
	{
		PAnumbers=Chongfunumber;
		while((PAnumbers || Sustainedmove) && Action_Mode==5 )
		{
			Servo_Angle2(135);
			Servo_Angle3(135);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=5)break;
			Servo_Angle1(45);
			Servo_Angle4(45);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=5)break;
			Servo_Angle2(90);
			Servo_Angle3(90);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=5)break;
			Servo_Angle1(90);
			Servo_Angle4(90);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=5)break;

			Servo_Angle1(135);
			Servo_Angle4(135);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=5)break;
			Servo_Angle2(45);
			Servo_Angle3(45);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=5)break;
			Servo_Angle1(90);
			Servo_Angle4(90);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=5)break;
			Servo_Angle2(90);
			Servo_Angle3(90);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=5)break;

			PAnumbers--;
		}
		if(Sustainedmove!=1 && Action_Mode==5)
		Action_Mode=2;


	}
}

void Action_Lrotation(void)//向左旋转
{
	while(Action_Mode==6)
	{
		PAnumbers=Chongfunumber;
		PAnumbers=PAnumbers+Chongfunumber;
		while((PAnumbers || Sustainedmove) && Action_Mode==6)
		{
			Servo_Angle2(45);
			Servo_Angle3(135);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=6)break;
			Servo_Angle1(45);
			Servo_Angle4(135);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=6)break;
			Servo_Angle2(90);
			Servo_Angle3(90);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=6)break;
			Servo_Angle1(90);
			Servo_Angle4(90);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=6)break;

			PAnumbers--;
		}
		if(Sustainedmove!=1 && Action_Mode==6)
		Action_Mode=2;
	}

}

void Action_Rrotation(void)//向右旋转
{
	while(Action_Mode==7)
	{
		PAnumbers=Chongfunumber;
		PAnumbers=PAnumbers+Chongfunumber;
		while((PAnumbers || Sustainedmove)  && Action_Mode==7)
		{
			Servo_Angle1(45);
			Servo_Angle4(135);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=7)break;
			Servo_Angle2(45);
			Servo_Angle3(135);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=7)break;
			Servo_Angle1(90);
			Servo_Angle4(90);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=7)break;
			Servo_Angle2(90);
			Servo_Angle3(90);
			HAL_Delay(SpeedDelay);
			if(Action_Mode!=7)break;

			PAnumbers--;
		}
		if(Sustainedmove!=1 && Action_Mode==7)
		Action_Mode=2;
	}

}

void Action_Swing(void)//摇摆
{
	uint16_t SwingNumber=SwingRepeatnumber;
	while(SwingNumber && Action_Mode==8)
	{
		for(uint8_t i=30;i<150;i++)
		{
			Servo_Angle1(i);
			Servo_Angle2(i);
			Servo_Angle3(i);
			Servo_Angle4(i);
			HAL_Delay(SwingDelay);
			if(Action_Mode!=8)break;
		}
		if(Action_Mode!=8)break;
		for(uint8_t i=150;i>30;i--)
		{
			Servo_Angle1(i);
			Servo_Angle2(i);
			Servo_Angle3(i);
			Servo_Angle4(i);
			HAL_Delay(SwingDelay);
			if(Action_Mode!=8)break;
		}
		if(Action_Mode!=8)break;

		SwingNumber--;
	}
		for(uint8_t i=30;i<90;i++)
		{
			Servo_Angle1(i);
			Servo_Angle2(i);
			Servo_Angle3(i);
			Servo_Angle4(i);
			HAL_Delay(SwingDelay);
			if(Action_Mode!=8)break;
		}
		if(Action_Mode==8)
		Action_Mode=2;
}

void Action_SwingTail(void)//摇尾巴
{
	uint16_t SwingTailNumber=3;
	HAL_Delay(60);
	while(SwingTailNumber && Action_Mode==9)
	{
		for(uint8_t i=30;i<150;i++)
		{
			WServo_Angle(i);
			HAL_Delay(SwingDelay);
			if(Action_Mode!=9)break;
		}
		if(Action_Mode!=9)break;
		for(uint8_t i=150;i>30;i--)
		{
			WServo_Angle(i);
			HAL_Delay(SwingDelay);
			if(Action_Mode!=9)break;
		}
		if(Action_Mode!=9)break;
		SwingTailNumber--;
	}
	HAL_Delay(60);
}
void Action_JumpU(void)//向前跳
{
	if(TiaoTurn==0)
	{
		Servo_Angle1(140);
		Servo_Angle4(35);
		HAL_Delay(SpeedDelay);

		Servo_Angle2(140);
		Servo_Angle3(35);
		HAL_Delay(SpeedDelay+80);

		Action_Mode=2;
		TiaoTurn=1;
	}
	else
	{
		Servo_Angle2(140);
		Servo_Angle3(35);
		HAL_Delay(SpeedDelay);

		Servo_Angle1(140);
		Servo_Angle4(35);
		HAL_Delay(SpeedDelay+80);

		Action_Mode=2;
		TiaoTurn=0;
	}
}

void Action_JumpD(void)//向后跳
{
	if(TiaoTurn2==0){
		Servo_Angle4(35);
		Servo_Angle1(140);
		HAL_Delay(SpeedDelay);

		Servo_Angle3(35);
		Servo_Angle2(140);
		HAL_Delay(SpeedDelay);

		Action_Mode=12;
		TiaoTurn2=1;
	}
	else
	{
		Servo_Angle3(35);
		Servo_Angle2(140);
		HAL_Delay(SpeedDelay);

		Servo_Angle4(35);
		Servo_Angle1(140);
		HAL_Delay(SpeedDelay);

		Action_Mode=12;
		TiaoTurn2=0;
	}
}

void Action_Hello(void)//打招呼-右前脚
{
	uint16_t HelloNumber=HelloRepeatnumber;

	Servo_Angle3(20);
	Servo_Angle4(45);
	HAL_Delay(80);
	Servo_Angle1(90);
	while(HelloNumber && Action_Mode==13)
	{
		if(Action_Mode!=13)break;
		for(int i=0;i<=45;i++)
		{
			if(Action_Mode!=13)break;
			Servo_Angle2(i);
			HAL_Delay(SwingDelay);
		}
		for(int i=45;i>0;i--)
		{
			if(Action_Mode!=13)break;
			Servo_Angle2(i);
			HAL_Delay(SwingDelay);
		}
		if(Action_Mode!=13)break;

		HelloNumber--;
	}
	if(Action_Mode==13)
	Action_Mode=2;
}

void Action_stretch(void)//伸懒腰
{
	Servo_Angle3(90);
	Servo_Angle4(90);
	HAL_Delay(80);
	for(int i=90;i>10;i--)//两只前脚向前伸展
	{
		Servo_Angle1(i);
		Servo_Angle2(i);
		if(Action_Mode!=14)break;
		HAL_Delay(15);
	}
	for(int i=10;i<90;i++)//前脚收回
	{
		Servo_Angle1(i);
		Servo_Angle2(i);
		if(Action_Mode!=14)break;
		HAL_Delay(15);
	}
	for(int i=90;i<170;i++)//两只后脚向前伸展
	{
		Servo_Angle3(i);
		Servo_Angle4(i);
		if(Action_Mode!=14)break;
		HAL_Delay(15);
	}

	for(int i=170;i>90;i--)//后脚收回
	{
		Servo_Angle3(i);
		Servo_Angle4(i);
		if(Action_Mode!=14)break;
		HAL_Delay(15);
	}
	if(Action_Mode==14)
	Action_Mode=15;//伸完懒腰接后腿拉伸
}

void Action_Lstretch(void)//后腿拉伸
{
	int breakvalue=1;
	int temp=3;
	while(breakvalue)
	{
		Servo_Angle1(90);
		Servo_Angle2(20);
		HAL_Delay(60);
		Servo_Angle4(110);//身体向右边倾斜
		for(int i=90;i<180;i++)
		{
			if(Action_Mode!=15)break;
			Servo_Angle3(i);
			HAL_Delay(6);
		}//抬左后脚
		while(temp && Action_Mode==15)
		{
			for(int i=180;i>150;i--)
			{
				if(Action_Mode!=15)break;
				Servo_Angle3(i);
				HAL_Delay(15);
			}
			temp--;
		}//收左后脚
		if(Action_Mode!=15)break;
		HAL_Delay(100);
		Servo_Angle1(90);
		Servo_Angle2(90);
		if(Action_Mode!=15)break;
		HAL_Delay(80);
		Servo_Angle3(90);
		Servo_Angle4(90);
		HAL_Delay(100);
		if(Action_Mode!=15)break;

		temp=3;

		Servo_Angle2(90);
		Servo_Angle1(20);
		if(Action_Mode!=15)break;
		HAL_Delay(60);
		Servo_Angle3(110);
		for(int i=90;i<180;i++)
		{
			if(Action_Mode!=15)break;
			Servo_Angle4(i);
			HAL_Delay(6);
		}
		while(temp && Action_Mode==15)
		{
			for(int i=180;i>150;i--)
			{
				if(Action_Mode!=15)break;
				Servo_Angle4(i);
				HAL_Delay(15);
			}
			temp--;
		}
		if(Action_Mode==15)
		Action_Mode=2;


		breakvalue=0;
	}
}


