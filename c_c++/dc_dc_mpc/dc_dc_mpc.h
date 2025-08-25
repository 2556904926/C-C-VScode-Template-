#ifndef DC_DC_MPC_H
#define DC_DC_MPC_H
typedef struct
{
    float v_bus;  //母线电压
    float i_bus;  //母线电流
    float v_load; //负载电压
    float i_load; //负载电流
    float i_l;    //电感电流
    float v_cap_load;  //负载端电容电压
} dc_dc_state_t;

typedef struct
{
    /* system parameters */
    float f_sw;     //开关频率
    float d_t;      //采样周期
    float c_bus;    //目前端电容
    float c_load;   //负载端电容
    float l;        //电感

    /* ref */
    float v_ref;  //电压目标值
    float i_ref;  //电流目标值
    float p_ref;  //功率目标值
    float r_ref;  //阻抗目标值

    /* state */
    dc_dc_state_t state;         //目前的状态
    dc_dc_state_t predict_state; //预测的状态
    /* control */
    
}dc_dc_mpc_t;
#endif