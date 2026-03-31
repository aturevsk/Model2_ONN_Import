/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: model2_simulink_int8.c
 *
 * Code generated for Simulink model 'model2_simulink_int8'.
 *
 * Model version                  : 1.2
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Tue Mar 31 08:15:15 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "model2_simulink_int8.h"
#include "rtwtypes.h"
#include "model2_simulink_int8_private.h"

/* External inputs (root inport signals with default storage) */
ExtU_model2_simulink_int8_T model2_simulink_int8_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_model2_simulink_int8_T model2_simulink_int8_Y;

/* Real-time model */
static RT_MODEL_model2_simulink_int8_T model2_simulink_int8_M_;
RT_MODEL_model2_simulink_int8_T *const model2_simulink_int8_M =
  &model2_simulink_int8_M_;

/*
 * Output and update for atomic system:
 *    '<Root>/relu1'
 *    '<Root>/relu2'
 */
void model2_simulink_int8_relu1(const int8_T rtu_In1[50], int8_T rty_Out1[50])
{
  int32_T i;

  /* MinMax: '<S8>/Max' */
  for (i = 0; i < 50; i++) {
    int8_T u0;
    u0 = rtu_In1[i];
    if (u0 >= 0) {
      rty_Out1[i] = u0;
    } else {
      rty_Out1[i] = 0;
    }
  }

  /* End of MinMax: '<S8>/Max' */
}

/* Model step function */
void model2_simulink_int8_step(void)
{
  int32_T i;
  int32_T i_0;
  int32_T tmp_0;
  int8_T rtb_DataTypeConversion_m[50];
  int8_T rtb_Max_p[50];
  int8_T tmp[50];

  /* Outputs for Atomic SubSystem: '<Root>/fc1' */
  /* DataTypeConversion: '<S18>/Data Type Conversion' incorporates:
   *  Constant: '<S1>/Bias'
   *  Constant: '<S1>/Weights'
   *  Inport: '<Root>/input'
   *  Product: '<S1>/Matrix Multiply'
   *  Sum: '<S17>/Add'
   */
  for (i = 0; i < 50; i++) {
    tmp_0 = 0;
    for (i_0 = 0; i_0 < 5; i_0++) {
      tmp_0 += model2_simulink_int8_ConstP.Weights_Value_f[50 * i_0 + i] *
        model2_simulink_int8_U.input[i_0];
    }

    tmp_0 += model2_simulink_int8_ConstP.Bias_Value[i];
    tmp_0 = (((uint32_T)tmp_0 & 32U) != 0U) + (tmp_0 >> 6);
    if (tmp_0 > 127) {
      tmp_0 = 127;
    } else if (tmp_0 < -128) {
      tmp_0 = -128;
    }

    rtb_DataTypeConversion_m[i] = (int8_T)tmp_0;
  }

  /* End of DataTypeConversion: '<S18>/Data Type Conversion' */
  /* End of Outputs for SubSystem: '<Root>/fc1' */

  /* Outputs for Atomic SubSystem: '<Root>/relu1' */
  model2_simulink_int8_relu1(rtb_DataTypeConversion_m, rtb_Max_p);

  /* End of Outputs for SubSystem: '<Root>/relu1' */

  /* Outputs for Atomic SubSystem: '<Root>/fc2' */
  /* DataTypeConversion: '<S24>/Data Type Conversion' incorporates:
   *  Constant: '<S2>/Bias'
   *  Constant: '<S2>/Weights'
   *  MinMax: '<S12>/Max'
   *  Product: '<S2>/Matrix Multiply'
   *  Sum: '<S23>/Add'
   */
  for (i = 0; i < 50; i++) {
    tmp_0 = 0;
    for (i_0 = 0; i_0 < 50; i_0++) {
      tmp_0 += model2_simulink_int8_ConstP.Weights_Value_c[50 * i_0 + i] *
        rtb_Max_p[i_0];
    }

    tmp_0 += model2_simulink_int8_ConstP.Bias_Value_m[i];
    tmp_0 = (((uint32_T)tmp_0 & 4U) != 0U) + (tmp_0 >> 3);
    if (tmp_0 > 127) {
      tmp_0 = 127;
    } else if (tmp_0 < -128) {
      tmp_0 = -128;
    }

    rtb_DataTypeConversion_m[i] = (int8_T)tmp_0;
  }

  /* End of DataTypeConversion: '<S24>/Data Type Conversion' */
  /* End of Outputs for SubSystem: '<Root>/fc2' */

  /* Outputs for Atomic SubSystem: '<Root>/relu2' */
  model2_simulink_int8_relu1(rtb_DataTypeConversion_m, rtb_Max_p);

  /* End of Outputs for SubSystem: '<Root>/relu2' */

  /* Outputs for Atomic SubSystem: '<Root>/relu3' */
  /* Outputs for Atomic SubSystem: '<Root>/fc3' */
  for (i = 0; i < 50; i++) {
    /* DataTypeConversion: '<S30>/Data Type Conversion' incorporates:
     *  Constant: '<S3>/Bias'
     *  Constant: '<S3>/Weights'
     *  MinMax: '<S12>/Max'
     *  Product: '<S3>/Matrix Multiply'
     *  Sum: '<S29>/Add'
     */
    tmp_0 = 0;
    for (i_0 = 0; i_0 < 50; i_0++) {
      tmp_0 += model2_simulink_int8_ConstP.Weights_Value_i[50 * i_0 + i] *
        rtb_Max_p[i_0];
    }

    tmp_0 += model2_simulink_int8_ConstP.Bias_Value_h[i];
    tmp_0 = (((uint32_T)tmp_0 & 8U) != 0U) + (tmp_0 >> 4);
    if (tmp_0 > 127) {
      tmp_0 = 127;
    } else if (tmp_0 < -128) {
      tmp_0 = -128;
    }

    /* MinMax: '<S10>/Max' incorporates:
     *  DataTypeConversion: '<S30>/Data Type Conversion'
     */
    if (tmp_0 >= 0) {
      tmp[i] = (int8_T)tmp_0;
    } else {
      tmp[i] = 0;
    }

    /* End of MinMax: '<S10>/Max' */
  }

  /* End of Outputs for SubSystem: '<Root>/fc3' */
  /* End of Outputs for SubSystem: '<Root>/relu3' */

  /* Outputs for Atomic SubSystem: '<Root>/fc4' */
  /* DataTypeConversion: '<S36>/Data Type Conversion' incorporates:
   *  Constant: '<S4>/Bias'
   *  Constant: '<S4>/Weights'
   *  Product: '<S4>/Matrix Multiply'
   *  Sum: '<S35>/Add'
   */
  for (i = 0; i < 50; i++) {
    tmp_0 = 0;
    for (i_0 = 0; i_0 < 50; i_0++) {
      tmp_0 += model2_simulink_int8_ConstP.Weights_Value_d3[50 * i_0 + i] *
        tmp[i_0];
    }

    tmp_0 += model2_simulink_int8_ConstP.Bias_Value_gu[i];
    tmp_0 = (((uint32_T)tmp_0 & 32U) != 0U) + (tmp_0 >> 6);
    if (tmp_0 > 127) {
      tmp_0 = 127;
    } else if (tmp_0 < -128) {
      tmp_0 = -128;
    }

    rtb_DataTypeConversion_m[i] = (int8_T)tmp_0;
  }

  /* End of DataTypeConversion: '<S36>/Data Type Conversion' */
  /* End of Outputs for SubSystem: '<Root>/fc4' */

  /* Outputs for Atomic SubSystem: '<Root>/relu4' */
  model2_simulink_int8_relu1(rtb_DataTypeConversion_m, rtb_Max_p);

  /* End of Outputs for SubSystem: '<Root>/relu4' */

  /* Outputs for Atomic SubSystem: '<Root>/fc5' */
  /* DataTypeConversion: '<S42>/Data Type Conversion' incorporates:
   *  Constant: '<S5>/Bias'
   *  Constant: '<S5>/Weights'
   *  MinMax: '<S12>/Max'
   *  Product: '<S5>/Matrix Multiply'
   *  Sum: '<S41>/Add'
   */
  for (i = 0; i < 50; i++) {
    tmp_0 = 0;
    for (i_0 = 0; i_0 < 50; i_0++) {
      tmp_0 += model2_simulink_int8_ConstP.Weights_Value_d3t[50 * i_0 + i] *
        rtb_Max_p[i_0];
    }

    tmp_0 += model2_simulink_int8_ConstP.Bias_Value_a[i];
    tmp_0 = (((uint32_T)tmp_0 & 4U) != 0U) + (tmp_0 >> 3);
    if (tmp_0 > 127) {
      tmp_0 = 127;
    } else if (tmp_0 < -128) {
      tmp_0 = -128;
    }

    rtb_DataTypeConversion_m[i] = (int8_T)tmp_0;
  }

  /* End of DataTypeConversion: '<S42>/Data Type Conversion' */
  /* End of Outputs for SubSystem: '<Root>/fc5' */

  /* Outputs for Atomic SubSystem: '<Root>/relu5' */
  model2_simulink_int8_relu1(rtb_DataTypeConversion_m, rtb_Max_p);

  /* End of Outputs for SubSystem: '<Root>/relu5' */

  /* Outputs for Atomic SubSystem: '<Root>/relu6' */
  /* Outputs for Atomic SubSystem: '<Root>/fc6' */
  for (i = 0; i < 50; i++) {
    /* DataTypeConversion: '<S48>/Data Type Conversion' incorporates:
     *  Constant: '<S6>/Bias'
     *  Constant: '<S6>/Weights'
     *  MinMax: '<S12>/Max'
     *  Product: '<S6>/Matrix Multiply'
     *  Sum: '<S47>/Add'
     */
    tmp_0 = 0;
    for (i_0 = 0; i_0 < 50; i_0++) {
      tmp_0 += model2_simulink_int8_ConstP.Weights_Value_d[50 * i_0 + i] *
        rtb_Max_p[i_0];
    }

    tmp_0 += model2_simulink_int8_ConstP.Bias_Value_f[i];
    if (tmp_0 > 127) {
      tmp_0 = 127;
    } else if (tmp_0 < -128) {
      tmp_0 = -128;
    }

    /* MinMax: '<S13>/Max' incorporates:
     *  DataTypeConversion: '<S48>/Data Type Conversion'
     */
    if (tmp_0 >= 0) {
      tmp[i] = (int8_T)tmp_0;
    } else {
      tmp[i] = 0;
    }

    /* End of MinMax: '<S13>/Max' */
  }

  /* End of Outputs for SubSystem: '<Root>/fc6' */
  /* End of Outputs for SubSystem: '<Root>/relu6' */

  /* Outport: '<Root>/fc7_out' incorporates:
   *  Constant: '<S7>/Bias'
   *  Constant: '<S7>/Weights'
   *  DataTypeConversion: '<Root>/fc7_out_cast'
   *  Product: '<S7>/Matrix Multiply'
   *  Sum: '<S53>/Add'
   */
  for (i = 0; i < 5; i++) {
    tmp_0 = 0;
    for (i_0 = 0; i_0 < 50; i_0++) {
      /* Outputs for Atomic SubSystem: '<Root>/fc7' */
      tmp_0 += model2_simulink_int8_ConstP.Weights_Value[5 * i_0 + i] * tmp[i_0];

      /* End of Outputs for SubSystem: '<Root>/fc7' */
    }

    /* Outputs for Atomic SubSystem: '<Root>/fc7' */
    model2_simulink_int8_Y.fc7_out[i] = (real32_T)(tmp_0 +
      model2_simulink_int8_ConstP.Bias_Value_g[i]) * 0.25F;

    /* End of Outputs for SubSystem: '<Root>/fc7' */
  }

  /* End of Outport: '<Root>/fc7_out' */
}

/* Model initialize function */
void model2_simulink_int8_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void model2_simulink_int8_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
