/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: model2_simulink.c
 *
 * Code generated for Simulink model 'model2_simulink'.
 *
 * Model version                  : 1.2
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Tue Mar 31 08:13:53 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "model2_simulink.h"
#include "rtwtypes.h"
#include "model2_simulink_private.h"
#include <math.h>
#include <emmintrin.h>

/* External inputs (root inport signals with default storage) */
ExtU_model2_simulink_T model2_simulink_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_model2_simulink_T model2_simulink_Y;

/* Real-time model */
static RT_MODEL_model2_simulink_T model2_simulink_M_;
RT_MODEL_model2_simulink_T *const model2_simulink_M = &model2_simulink_M_;

/*
 * Output and update for atomic system:
 *    '<Root>/relu1'
 *    '<Root>/relu2'
 *    '<Root>/relu3'
 *    '<Root>/relu4'
 *    '<Root>/relu5'
 *    '<Root>/relu6'
 */
void model2_simulink_relu1(const real_T rtu_In1[50], real_T rty_Out1[50])
{
  int32_T i;

  /* MinMax: '<S8>/Max' incorporates:
   *  Constant: '<S8>/Constant'
   */
  for (i = 0; i < 50; i++) {
    rty_Out1[i] = fmax(rtu_In1[i], 0.0);
  }

  /* End of MinMax: '<S8>/Max' */
}

/* Model step function */
void model2_simulink_step(void)
{
  __m128d tmp_1;
  real_T rtb_Add_b[50];
  real_T rtb_Max[50];
  real_T tmp[5];
  real_T tmp_0;
  int32_T i;
  int32_T i_0;

  /* Outputs for Atomic SubSystem: '<Root>/fc1' */
  /* Sum: '<S17>/Add' incorporates:
   *  Constant: '<S1>/Bias'
   *  Constant: '<S1>/Weights'
   *  Inport: '<Root>/input'
   *  Product: '<S1>/Matrix Multiply'
   */
  for (i_0 = 0; i_0 < 50; i_0++) {
    tmp_0 = 0.0;
    for (i = 0; i < 5; i++) {
      tmp_0 += model2_simulink_ConstP.Weights_Value[50 * i + i_0] *
        model2_simulink_U.input[i];
    }

    rtb_Add_b[i_0] = tmp_0 + model2_simulink_ConstP.Bias_Value[i_0];
  }

  /* End of Sum: '<S17>/Add' */
  /* End of Outputs for SubSystem: '<Root>/fc1' */

  /* Outputs for Atomic SubSystem: '<Root>/relu1' */
  model2_simulink_relu1(rtb_Add_b, rtb_Max);

  /* End of Outputs for SubSystem: '<Root>/relu1' */

  /* Outputs for Atomic SubSystem: '<Root>/fc2' */
  /* Sum: '<S23>/Add' incorporates:
   *  Constant: '<S2>/Bias'
   *  Constant: '<S2>/Weights'
   *  MinMax: '<S13>/Max'
   *  Product: '<S2>/Matrix Multiply'
   */
  for (i_0 = 0; i_0 < 50; i_0++) {
    tmp_0 = 0.0;
    for (i = 0; i < 50; i++) {
      tmp_0 += model2_simulink_ConstP.Weights_Value_c[50 * i + i_0] * rtb_Max[i];
    }

    rtb_Add_b[i_0] = tmp_0 + model2_simulink_ConstP.Bias_Value_m[i_0];
  }

  /* End of Sum: '<S23>/Add' */
  /* End of Outputs for SubSystem: '<Root>/fc2' */

  /* Outputs for Atomic SubSystem: '<Root>/relu2' */
  model2_simulink_relu1(rtb_Add_b, rtb_Max);

  /* End of Outputs for SubSystem: '<Root>/relu2' */

  /* Outputs for Atomic SubSystem: '<Root>/fc3' */
  /* Sum: '<S29>/Add' incorporates:
   *  Constant: '<S3>/Bias'
   *  Constant: '<S3>/Weights'
   *  MinMax: '<S13>/Max'
   *  Product: '<S3>/Matrix Multiply'
   */
  for (i_0 = 0; i_0 < 50; i_0++) {
    tmp_0 = 0.0;
    for (i = 0; i < 50; i++) {
      tmp_0 += model2_simulink_ConstP.Weights_Value_i[50 * i + i_0] * rtb_Max[i];
    }

    rtb_Add_b[i_0] = tmp_0 + model2_simulink_ConstP.Bias_Value_h[i_0];
  }

  /* End of Sum: '<S29>/Add' */
  /* End of Outputs for SubSystem: '<Root>/fc3' */

  /* Outputs for Atomic SubSystem: '<Root>/relu3' */
  model2_simulink_relu1(rtb_Add_b, rtb_Max);

  /* End of Outputs for SubSystem: '<Root>/relu3' */

  /* Outputs for Atomic SubSystem: '<Root>/fc4' */
  /* Sum: '<S35>/Add' incorporates:
   *  Constant: '<S4>/Bias'
   *  Constant: '<S4>/Weights'
   *  MinMax: '<S13>/Max'
   *  Product: '<S4>/Matrix Multiply'
   */
  for (i_0 = 0; i_0 < 50; i_0++) {
    tmp_0 = 0.0;
    for (i = 0; i < 50; i++) {
      tmp_0 += model2_simulink_ConstP.Weights_Value_d[50 * i + i_0] * rtb_Max[i];
    }

    rtb_Add_b[i_0] = tmp_0 + model2_simulink_ConstP.Bias_Value_g[i_0];
  }

  /* End of Sum: '<S35>/Add' */
  /* End of Outputs for SubSystem: '<Root>/fc4' */

  /* Outputs for Atomic SubSystem: '<Root>/relu4' */
  model2_simulink_relu1(rtb_Add_b, rtb_Max);

  /* End of Outputs for SubSystem: '<Root>/relu4' */

  /* Outputs for Atomic SubSystem: '<Root>/fc5' */
  /* Sum: '<S41>/Add' incorporates:
   *  Constant: '<S5>/Bias'
   *  Constant: '<S5>/Weights'
   *  MinMax: '<S13>/Max'
   *  Product: '<S5>/Matrix Multiply'
   */
  for (i_0 = 0; i_0 < 50; i_0++) {
    tmp_0 = 0.0;
    for (i = 0; i < 50; i++) {
      tmp_0 += model2_simulink_ConstP.Weights_Value_d3[50 * i + i_0] * rtb_Max[i];
    }

    rtb_Add_b[i_0] = tmp_0 + model2_simulink_ConstP.Bias_Value_a[i_0];
  }

  /* End of Sum: '<S41>/Add' */
  /* End of Outputs for SubSystem: '<Root>/fc5' */

  /* Outputs for Atomic SubSystem: '<Root>/relu5' */
  model2_simulink_relu1(rtb_Add_b, rtb_Max);

  /* End of Outputs for SubSystem: '<Root>/relu5' */

  /* Outputs for Atomic SubSystem: '<Root>/fc6' */
  /* Sum: '<S47>/Add' incorporates:
   *  Constant: '<S6>/Bias'
   *  Constant: '<S6>/Weights'
   *  MinMax: '<S13>/Max'
   *  Product: '<S6>/Matrix Multiply'
   */
  for (i_0 = 0; i_0 < 50; i_0++) {
    tmp_0 = 0.0;
    for (i = 0; i < 50; i++) {
      tmp_0 += model2_simulink_ConstP.Weights_Value_dp[50 * i + i_0] * rtb_Max[i];
    }

    rtb_Add_b[i_0] = tmp_0 + model2_simulink_ConstP.Bias_Value_f[i_0];
  }

  /* End of Sum: '<S47>/Add' */
  /* End of Outputs for SubSystem: '<Root>/fc6' */

  /* Outputs for Atomic SubSystem: '<Root>/relu6' */
  model2_simulink_relu1(rtb_Add_b, rtb_Max);

  /* End of Outputs for SubSystem: '<Root>/relu6' */

  /* Outputs for Atomic SubSystem: '<Root>/fc7' */
  /* Product: '<S7>/Matrix Multiply' incorporates:
   *  Constant: '<S7>/Weights'
   *  MinMax: '<S13>/Max'
   */
  for (i_0 = 0; i_0 < 5; i_0++) {
    tmp[i_0] = 0.0;
  }

  for (i_0 = 0; i_0 < 50; i_0++) {
    tmp_0 = rtb_Max[i_0];
    for (i = 0; i <= 2; i += 2) {
      tmp_1 = _mm_loadu_pd(&tmp[i]);
      _mm_storeu_pd(&tmp[i], _mm_add_pd(_mm_mul_pd(_mm_loadu_pd
        (&model2_simulink_ConstP.Weights_Value_o[5 * i_0 + i]), _mm_set1_pd
        (tmp_0)), tmp_1));
    }

    for (i = 4; i < 5; i++) {
      tmp[i] += model2_simulink_ConstP.Weights_Value_o[5 * i_0 + i] * tmp_0;
    }
  }

  for (i_0 = 0; i_0 <= 2; i_0 += 2) {
    /* Sum: '<S53>/Add' incorporates:
     *  Outport: '<Root>/fc7_out'
     */
    tmp_1 = _mm_loadu_pd(&tmp[i_0]);

    /* Outport: '<Root>/fc7_out' incorporates:
     *  Constant: '<S7>/Bias'
     *  Sum: '<S53>/Add'
     */
    _mm_storeu_pd(&model2_simulink_Y.fc7_out[i_0], _mm_add_pd(tmp_1,
      _mm_loadu_pd(&model2_simulink_ConstP.Bias_Value_ge[i_0])));
  }

  for (i_0 = 4; i_0 < 5; i_0++) {
    /* Outport: '<Root>/fc7_out' incorporates:
     *  Constant: '<S7>/Bias'
     *  Sum: '<S53>/Add'
     */
    model2_simulink_Y.fc7_out[i_0] = tmp[i_0] +
      model2_simulink_ConstP.Bias_Value_ge[i_0];
  }

  /* End of Product: '<S7>/Matrix Multiply' */
  /* End of Outputs for SubSystem: '<Root>/fc7' */
}

/* Model initialize function */
void model2_simulink_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void model2_simulink_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
