#include <Servo.h>

//尾巴舵机为TIM3 CH1，PA6
//腿的舵机为TIM2
	/*舵机位置
	    1        2




	    3        4
	*/

	//舵机充当腿，Angle的值为0时表示的是腿向前进的方向甩，90度是站立
void Servo_Init()
{
	HAL_TIM_PWM_Start(&htim2,TIM_CHANNEL_1);
	HAL_TIM_PWM_Start(&htim2,TIM_CHANNEL_2);
	HAL_TIM_PWM_Start(&htim2,TIM_CHANNEL_3);
	HAL_TIM_PWM_Start(&htim2,TIM_CHANNEL_4);
	HAL_TIM_PWM_Start(&htim3,TIM_CHANNEL_1);
}

void Servo_Angle1(float Angle)//左上
{
	__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,((Angle/180.0)*10+2.5)/100.0*2000);
}

void Servo_Angle2(float Angle)//右上
{
	__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_2,(((180-Angle)/180.0)*10+2.5)/100.0*2000);
}

void Servo_Angle3(float Angle)//左下
{
	__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_3,((Angle/180.0)*10+2.5)/100.0*2000);
}

void Servo_Angle4(float Angle)//右下
{
	__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_4,(((180-Angle)/180.0)*10+2.5)/100.0*2000);
}

void WServo_Angle(float Angle)//尾巴
{
	__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,((Angle/180.0)*10+2.5)/100.0*2000);
}
