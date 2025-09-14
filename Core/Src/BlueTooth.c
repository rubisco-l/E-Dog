#include <BlueTooth.h>



uint16_t Sustainedmove=0;//持续运动


uint8_t Action_Mode=1;//运动模式
uint16_t SpeedDelay=200;//行走速度
uint16_t SwingDelay=6;//摇摆速度
uint8_t WeiBa=0;//尾巴状态，1时为摆动
uint8_t readBuffer;//用于存储接收到的蓝牙信号







void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
  if(huart==&huart3){
	  HAL_UART_Transmit_DMA(&huart3, &Action_Mode, 1);
	  Sustainedmove=1;//如果接受到蓝牙信号，持续运动开启
	  if(readBuffer==0x29)//放松的趴下
		{
		  currentFaceMode=0;
			Face_Config();
			Action_Mode=0;
		}
		else if(readBuffer==0x30)//蹲下
		{
			currentFaceMode=1;
			Face_Config();
			Action_Mode=1;
		}
		else if(readBuffer==0x31)//直立
		{
			currentFaceMode=5;
			Face_Config();
			Action_Mode=2;

		}
		else if(readBuffer==0x32)//趴下
		{
			currentFaceMode=1;
			Face_Config();
			Action_Mode=3;
		}
		else if(readBuffer==0x33)//前进
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=4;
		}
		else if(readBuffer==0x34)//后退
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=5;
		}
		else if(readBuffer==0x35)//左转
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=6;
		}
		else if(readBuffer==0x36)//右转
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=7;
		}
		else if(readBuffer==0x37)//摇摆
		{
			currentFaceMode=4;
			Face_Config();
			Action_Mode=8;
		}
		else if(readBuffer==0x38)//减少移动延迟，增加移动速度
		{
			if(SpeedDelay==120){currentFaceMode=3;Face_Config();}
			if(SpeedDelay>100)
			SpeedDelay-=20;
			else
			{
				currentFaceMode=2;
				Face_Config();
				SpeedDelay=200;
			}


		}
		else if(readBuffer==0x39)//减少摇摆延迟，增加摇摆速度
		{
			if(SwingDelay==4){currentFaceMode=3;Face_Config();}
			if(SwingDelay>3)
			SwingDelay--;
			else
			{
				currentFaceMode=4;
				Face_Config();
				SwingDelay=9;
			}
		}

		else if(readBuffer==0x40)//摇尾巴
		{
			(WeiBa==0)?(WeiBa=1):(WeiBa=0);
			currentFaceMode=1;
			Face_Config();
			Action_Mode=9;
		}

		else if(readBuffer==0x41)//向前跳
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=10;
		}

		else if(readBuffer==0x42)//向后跳
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=11;
		}
		else if(readBuffer==0x43)//打招呼
		{
			currentFaceMode=6;
			Face_Config();
			Action_Mode=13;
		}
		else if(readBuffer==0x48)//伸懒腰
		{
			currentFaceMode=6;
			Face_Config();
			Action_Mode=14;
		}
		else if(readBuffer==0x49)//拉伸腿
		{
			currentFaceMode=6;
			Face_Config();
			Action_Mode=15;
		}
	  	  HAL_UART_Receive_DMA(&huart3, &readBuffer, 1);//重新开启蓝牙接收
  }else  if(huart==&huart1){
	  HAL_UART_Transmit_DMA(&huart1, &Action_Mode, 1);
	  Sustainedmove=1;//如果接受到蓝牙信号，持续运动开启
	  if(readBuffer==0x29)//放松的趴下
		{
		  currentFaceMode=0;
			Face_Config();
			Action_Mode=0;
		}
		else if(readBuffer==0x30)//蹲下
		{
			currentFaceMode=1;
			Face_Config();
			Action_Mode=1;
		}
		else if(readBuffer==0x31)//直立
		{
			currentFaceMode=5;
			Face_Config();
			Action_Mode=2;

		}
		else if(readBuffer==0x32)//趴下
		{
			currentFaceMode=1;
			Face_Config();
			Action_Mode=3;
		}
		else if(readBuffer==0x33)//前进
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=4;
		}
		else if(readBuffer==0x34)//后退
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=5;
		}
		else if(readBuffer==0x35)//左转
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=6;
		}
		else if(readBuffer==0x36)//右转
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=7;
		}
		else if(readBuffer==0x37)//摇摆
		{
			currentFaceMode=4;
			Face_Config();
			Action_Mode=8;
		}
		else if(readBuffer==0x38)//减少移动延迟，增加移动速度
		{
			if(SpeedDelay==120){currentFaceMode=3;Face_Config();}
			if(SpeedDelay>100)
			SpeedDelay-=20;
			else
			{
				currentFaceMode=2;
				Face_Config();
				SpeedDelay=200;
			}


		}
		else if(readBuffer==0x39)//减少摇摆延迟，增加摇摆速度
		{
			if(SwingDelay==4){currentFaceMode=3;Face_Config();}
			if(SwingDelay>3)
			SwingDelay--;
			else
			{
				currentFaceMode=4;
				Face_Config();
				SwingDelay=9;
			}
		}

		else if(readBuffer==0x40)//摇尾巴
		{
			(WeiBa==0)?(WeiBa=1):(WeiBa=0);
			currentFaceMode=1;
			Face_Config();
			Action_Mode=9;
		}

		else if(readBuffer==0x41)//向前跳
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=10;
		}

		else if(readBuffer==0x42)//向后跳
		{
			currentFaceMode=2;
			Face_Config();
			Action_Mode=11;
		}
		else if(readBuffer==0x43)//打招呼
		{
			currentFaceMode=6;
			Face_Config();
			Action_Mode=13;
		}
		else if(readBuffer==0x48)//伸懒腰
		{
			currentFaceMode=6;
			Face_Config();
			Action_Mode=14;
		}
		else if(readBuffer==0x49)//拉伸腿
		{
			currentFaceMode=6;
			Face_Config();
			Action_Mode=15;
		}
	  	  HAL_UART_Receive_DMA(&huart3, &readBuffer, 1);//重新开启蓝牙接收
  }
}
