	/*舵机位置
	    1        2




	    3        4
	*/

	//舵机充当腿，Angle的值为0时表示的是腿向前进的方向甩，90度是站立

#ifndef INC_SERVO_H_
#define INC_SERVO_H_

#include "tim.h"

void Servo_Init();
void Servo_Angle1(float Angle);
void Servo_Angle2(float Angle);
void Servo_Angle3(float Angle);
void Servo_Angle4(float Angle);
void WServo_Angle(float Angle);


#endif /* INC_SERVO_H_ */
