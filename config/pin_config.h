#ifndef PIN_CONFIG_H
#define PIN_CONFIG_H

// $[CMU]
// [CMU]$

// $[LFXO]
// [LFXO]$

// $[PRS.ASYNCH0]
// [PRS.ASYNCH0]$

// $[PRS.ASYNCH1]
// [PRS.ASYNCH1]$

// $[PRS.ASYNCH2]
// [PRS.ASYNCH2]$

// $[PRS.ASYNCH3]
// [PRS.ASYNCH3]$

// $[PRS.ASYNCH4]
// [PRS.ASYNCH4]$

// $[PRS.ASYNCH5]
// [PRS.ASYNCH5]$

// $[PRS.ASYNCH6]
// [PRS.ASYNCH6]$

// $[PRS.ASYNCH7]
// [PRS.ASYNCH7]$

// $[PRS.ASYNCH8]
// [PRS.ASYNCH8]$

// $[PRS.ASYNCH9]
// [PRS.ASYNCH9]$

// $[PRS.ASYNCH10]
// [PRS.ASYNCH10]$

// $[PRS.ASYNCH11]
// [PRS.ASYNCH11]$

// $[PRS.ASYNCH12]
// [PRS.ASYNCH12]$

// $[PRS.ASYNCH13]
// [PRS.ASYNCH13]$

// $[PRS.ASYNCH14]
// [PRS.ASYNCH14]$

// $[PRS.ASYNCH15]
// [PRS.ASYNCH15]$

// $[PRS.SYNCH0]
// [PRS.SYNCH0]$

// $[PRS.SYNCH1]
// [PRS.SYNCH1]$

// $[PRS.SYNCH2]
// [PRS.SYNCH2]$

// $[PRS.SYNCH3]
// [PRS.SYNCH3]$

// $[GPIO]
// [GPIO]$

// $[TIMER0]
// TIMER0 CC0 on PD02
#ifndef TIMER0_CC0_PORT                         
#define TIMER0_CC0_PORT                          SL_GPIO_PORT_D
#endif
#ifndef TIMER0_CC0_PIN                          
#define TIMER0_CC0_PIN                           2
#endif

// TIMER0 CC1 on PB00
#ifndef TIMER0_CC1_PORT                         
#define TIMER0_CC1_PORT                          SL_GPIO_PORT_B
#endif
#ifndef TIMER0_CC1_PIN                          
#define TIMER0_CC1_PIN                           0
#endif

// TIMER0 CC2 on PA04
#ifndef TIMER0_CC2_PORT                         
#define TIMER0_CC2_PORT                          SL_GPIO_PORT_A
#endif
#ifndef TIMER0_CC2_PIN                          
#define TIMER0_CC2_PIN                           4
#endif

// [TIMER0]$

// $[TIMER1]
// TIMER1 CC0 on PB02
#ifndef TIMER1_CC0_PORT                         
#define TIMER1_CC0_PORT                          SL_GPIO_PORT_B
#endif
#ifndef TIMER1_CC0_PIN                          
#define TIMER1_CC0_PIN                           2
#endif

// TIMER1 CC1 on PB03
#ifndef TIMER1_CC1_PORT                         
#define TIMER1_CC1_PORT                          SL_GPIO_PORT_B
#endif
#ifndef TIMER1_CC1_PIN                          
#define TIMER1_CC1_PIN                           3
#endif

// [TIMER1]$

// $[TIMER2]
// TIMER2 CC0 on PB04
#ifndef TIMER2_CC0_PORT                         
#define TIMER2_CC0_PORT                          SL_GPIO_PORT_B
#endif
#ifndef TIMER2_CC0_PIN                          
#define TIMER2_CC0_PIN                           4
#endif

// TIMER2 CC1 on PB05
#ifndef TIMER2_CC1_PORT                         
#define TIMER2_CC1_PORT                          SL_GPIO_PORT_B
#endif
#ifndef TIMER2_CC1_PIN                          
#define TIMER2_CC1_PIN                           5
#endif

// [TIMER2]$

// $[TIMER3]
// TIMER3 CC0 on PC08
#ifndef TIMER3_CC0_PORT                         
#define TIMER3_CC0_PORT                          SL_GPIO_PORT_C
#endif
#ifndef TIMER3_CC0_PIN                          
#define TIMER3_CC0_PIN                           8
#endif

// TIMER3 CC1 on PC09
#ifndef TIMER3_CC1_PORT                         
#define TIMER3_CC1_PORT                          SL_GPIO_PORT_C
#endif
#ifndef TIMER3_CC1_PIN                          
#define TIMER3_CC1_PIN                           9
#endif

// [TIMER3]$

// $[TIMER4]
// [TIMER4]$

// $[USART0]
// USART0 RX on PA06
#ifndef USART0_RX_PORT                          
#define USART0_RX_PORT                           SL_GPIO_PORT_A
#endif
#ifndef USART0_RX_PIN                           
#define USART0_RX_PIN                            6
#endif

// USART0 TX on PA05
#ifndef USART0_TX_PORT                          
#define USART0_TX_PORT                           SL_GPIO_PORT_A
#endif
#ifndef USART0_TX_PIN                           
#define USART0_TX_PIN                            5
#endif

// [USART0]$

// $[I2C1]
// [I2C1]$

// $[EUSART1]
// EUSART1 RX on PC01
#ifndef EUSART1_RX_PORT                         
#define EUSART1_RX_PORT                          SL_GPIO_PORT_C
#endif
#ifndef EUSART1_RX_PIN                          
#define EUSART1_RX_PIN                           1
#endif

// EUSART1 SCLK on PC02
#ifndef EUSART1_SCLK_PORT                       
#define EUSART1_SCLK_PORT                        SL_GPIO_PORT_C
#endif
#ifndef EUSART1_SCLK_PIN                        
#define EUSART1_SCLK_PIN                         2
#endif

// EUSART1 TX on PC00
#ifndef EUSART1_TX_PORT                         
#define EUSART1_TX_PORT                          SL_GPIO_PORT_C
#endif
#ifndef EUSART1_TX_PIN                          
#define EUSART1_TX_PIN                           0
#endif

// [EUSART1]$

// $[KEYSCAN]
// [KEYSCAN]$

// $[LETIMER0]
// [LETIMER0]$

// $[IADC0]
// [IADC0]$

// $[ACMP0]
// [ACMP0]$

// $[ACMP1]
// [ACMP1]$

// $[VDAC0]
// [VDAC0]$

// $[VDAC1]
// [VDAC1]$

// $[PCNT0]
// [PCNT0]$

// $[HFXO0]
// [HFXO0]$

// $[I2C0]
// [I2C0]$

// $[EUSART0]
// [EUSART0]$

// $[PTI]
// PTI DFRAME on PD05
#ifndef PTI_DFRAME_PORT                         
#define PTI_DFRAME_PORT                          SL_GPIO_PORT_D
#endif
#ifndef PTI_DFRAME_PIN                          
#define PTI_DFRAME_PIN                           5
#endif

// PTI DOUT on PD04
#ifndef PTI_DOUT_PORT                           
#define PTI_DOUT_PORT                            SL_GPIO_PORT_D
#endif
#ifndef PTI_DOUT_PIN                            
#define PTI_DOUT_PIN                             4
#endif

// [PTI]$

// $[MODEM]
// [MODEM]$

// $[CUSTOM_PIN_NAME]
#ifndef _PORT                                   
#define _PORT                                    SL_GPIO_PORT_A
#endif
#ifndef _PIN                                    
#define _PIN                                     0
#endif







#ifndef USB_DETECT_PORT                         
#define USB_DETECT_PORT                          SL_GPIO_PORT_A
#endif
#ifndef USB_DETECT_PIN                          
#define USB_DETECT_PIN                           7
#endif


#ifndef BUTTON0_PORT                            
#define BUTTON0_PORT                             SL_GPIO_PORT_A
#endif
#ifndef BUTTON0_PIN                             
#define BUTTON0_PIN                              9
#endif


#ifndef PE_PORT                                 
#define PE_PORT                                  SL_GPIO_PORT_B
#endif
#ifndef PE_PIN                                  
#define PE_PIN                                   1
#endif

#ifndef IN_A_PORT                               
#define IN_A_PORT                                SL_GPIO_PORT_B
#endif
#ifndef IN_A_PIN                                
#define IN_A_PIN                                 2
#endif

#ifndef IN_B_PORT                               
#define IN_B_PORT                                SL_GPIO_PORT_B
#endif
#ifndef IN_B_PIN                                
#define IN_B_PIN                                 3
#endif

#ifndef IN_C_PORT                               
#define IN_C_PORT                                SL_GPIO_PORT_B
#endif
#ifndef IN_C_PIN                                
#define IN_C_PIN                                 4
#endif

#ifndef IN_D_PORT                               
#define IN_D_PORT                                SL_GPIO_PORT_B
#endif
#ifndef IN_D_PIN                                
#define IN_D_PIN                                 5
#endif




#ifndef FLASH_CS_PORT                           
#define FLASH_CS_PORT                            SL_GPIO_PORT_C
#endif
#ifndef FLASH_CS_PIN                            
#define FLASH_CS_PIN                             3
#endif

#ifndef POT_CS_PORT                             
#define POT_CS_PORT                              SL_GPIO_PORT_C
#endif
#ifndef POT_CS_PIN                              
#define POT_CS_PIN                               4
#endif




#ifndef IN_C_alt_PORT                           
#define IN_C_alt_PORT                            SL_GPIO_PORT_C
#endif
#ifndef IN_C_alt_PIN                            
#define IN_C_alt_PIN                             8
#endif

#ifndef IN_D_alt_PORT                           
#define IN_D_alt_PORT                            SL_GPIO_PORT_C
#endif
#ifndef IN_D_alt_PIN                            
#define IN_D_alt_PIN                             9
#endif







// [CUSTOM_PIN_NAME]$


#endif // PIN_CONFIG_H


