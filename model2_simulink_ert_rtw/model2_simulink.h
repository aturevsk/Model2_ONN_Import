/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: model2_simulink.h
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

#ifndef model2_simulink_h_
#define model2_simulink_h_
#ifndef model2_simulink_COMMON_INCLUDES_
#define model2_simulink_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "math.h"
#endif                                 /* model2_simulink_COMMON_INCLUDES_ */

#include "model2_simulink_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Constant parameters (default storage) */
typedef struct {
  /* Computed Parameter: Bias_Value
   * Referenced by: '<S1>/Bias'
   */
  real_T Bias_Value[50];

  /* Computed Parameter: Weights_Value
   * Referenced by: '<S1>/Weights'
   */
  real_T Weights_Value[250];

  /* Computed Parameter: Bias_Value_m
   * Referenced by: '<S2>/Bias'
   */
  real_T Bias_Value_m[50];

  /* Computed Parameter: Weights_Value_c
   * Referenced by: '<S2>/Weights'
   */
  real_T Weights_Value_c[2500];

  /* Computed Parameter: Bias_Value_h
   * Referenced by: '<S3>/Bias'
   */
  real_T Bias_Value_h[50];

  /* Computed Parameter: Weights_Value_i
   * Referenced by: '<S3>/Weights'
   */
  real_T Weights_Value_i[2500];

  /* Computed Parameter: Bias_Value_g
   * Referenced by: '<S4>/Bias'
   */
  real_T Bias_Value_g[50];

  /* Computed Parameter: Weights_Value_d
   * Referenced by: '<S4>/Weights'
   */
  real_T Weights_Value_d[2500];

  /* Computed Parameter: Bias_Value_a
   * Referenced by: '<S5>/Bias'
   */
  real_T Bias_Value_a[50];

  /* Computed Parameter: Weights_Value_d3
   * Referenced by: '<S5>/Weights'
   */
  real_T Weights_Value_d3[2500];

  /* Computed Parameter: Bias_Value_f
   * Referenced by: '<S6>/Bias'
   */
  real_T Bias_Value_f[50];

  /* Computed Parameter: Weights_Value_dp
   * Referenced by: '<S6>/Weights'
   */
  real_T Weights_Value_dp[2500];

  /* Computed Parameter: Bias_Value_ge
   * Referenced by: '<S7>/Bias'
   */
  real_T Bias_Value_ge[5];

  /* Computed Parameter: Weights_Value_o
   * Referenced by: '<S7>/Weights'
   */
  real_T Weights_Value_o[250];
} ConstP_model2_simulink_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T input[5];                     /* '<Root>/input' */
} ExtU_model2_simulink_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T fc7_out[5];                   /* '<Root>/fc7_out' */
} ExtY_model2_simulink_T;

/* Real-time Model Data Structure */
struct tag_RTM_model2_simulink_T {
  const char_T * volatile errorStatus;
};

/* External inputs (root inport signals with default storage) */
extern ExtU_model2_simulink_T model2_simulink_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_model2_simulink_T model2_simulink_Y;

/* Constant parameters (default storage) */
extern const ConstP_model2_simulink_T model2_simulink_ConstP;

/* Model entry point functions */
extern void model2_simulink_initialize(void);
extern void model2_simulink_step(void);
extern void model2_simulink_terminate(void);

/* Real-time Model object */
extern RT_MODEL_model2_simulink_T *const model2_simulink_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S19>/Reshape' : Reshape block reduction
 * Block '<S25>/Reshape' : Reshape block reduction
 * Block '<S31>/Reshape' : Reshape block reduction
 * Block '<S37>/Reshape' : Reshape block reduction
 * Block '<S43>/Reshape' : Reshape block reduction
 * Block '<S49>/Reshape' : Reshape block reduction
 * Block '<S55>/Reshape' : Reshape block reduction
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'model2_simulink'
 * '<S1>'   : 'model2_simulink/fc1'
 * '<S2>'   : 'model2_simulink/fc2'
 * '<S3>'   : 'model2_simulink/fc3'
 * '<S4>'   : 'model2_simulink/fc4'
 * '<S5>'   : 'model2_simulink/fc5'
 * '<S6>'   : 'model2_simulink/fc6'
 * '<S7>'   : 'model2_simulink/fc7'
 * '<S8>'   : 'model2_simulink/relu1'
 * '<S9>'   : 'model2_simulink/relu2'
 * '<S10>'  : 'model2_simulink/relu3'
 * '<S11>'  : 'model2_simulink/relu4'
 * '<S12>'  : 'model2_simulink/relu5'
 * '<S13>'  : 'model2_simulink/relu6'
 * '<S14>'  : 'model2_simulink/fc1/BiasAddition'
 * '<S15>'  : 'model2_simulink/fc1/OutputDataType'
 * '<S16>'  : 'model2_simulink/fc1/Reshape'
 * '<S17>'  : 'model2_simulink/fc1/BiasAddition/Add'
 * '<S18>'  : 'model2_simulink/fc1/OutputDataType/PassThrough'
 * '<S19>'  : 'model2_simulink/fc1/Reshape/Reshape'
 * '<S20>'  : 'model2_simulink/fc2/BiasAddition'
 * '<S21>'  : 'model2_simulink/fc2/OutputDataType'
 * '<S22>'  : 'model2_simulink/fc2/Reshape'
 * '<S23>'  : 'model2_simulink/fc2/BiasAddition/Add'
 * '<S24>'  : 'model2_simulink/fc2/OutputDataType/PassThrough'
 * '<S25>'  : 'model2_simulink/fc2/Reshape/Reshape'
 * '<S26>'  : 'model2_simulink/fc3/BiasAddition'
 * '<S27>'  : 'model2_simulink/fc3/OutputDataType'
 * '<S28>'  : 'model2_simulink/fc3/Reshape'
 * '<S29>'  : 'model2_simulink/fc3/BiasAddition/Add'
 * '<S30>'  : 'model2_simulink/fc3/OutputDataType/PassThrough'
 * '<S31>'  : 'model2_simulink/fc3/Reshape/Reshape'
 * '<S32>'  : 'model2_simulink/fc4/BiasAddition'
 * '<S33>'  : 'model2_simulink/fc4/OutputDataType'
 * '<S34>'  : 'model2_simulink/fc4/Reshape'
 * '<S35>'  : 'model2_simulink/fc4/BiasAddition/Add'
 * '<S36>'  : 'model2_simulink/fc4/OutputDataType/PassThrough'
 * '<S37>'  : 'model2_simulink/fc4/Reshape/Reshape'
 * '<S38>'  : 'model2_simulink/fc5/BiasAddition'
 * '<S39>'  : 'model2_simulink/fc5/OutputDataType'
 * '<S40>'  : 'model2_simulink/fc5/Reshape'
 * '<S41>'  : 'model2_simulink/fc5/BiasAddition/Add'
 * '<S42>'  : 'model2_simulink/fc5/OutputDataType/PassThrough'
 * '<S43>'  : 'model2_simulink/fc5/Reshape/Reshape'
 * '<S44>'  : 'model2_simulink/fc6/BiasAddition'
 * '<S45>'  : 'model2_simulink/fc6/OutputDataType'
 * '<S46>'  : 'model2_simulink/fc6/Reshape'
 * '<S47>'  : 'model2_simulink/fc6/BiasAddition/Add'
 * '<S48>'  : 'model2_simulink/fc6/OutputDataType/PassThrough'
 * '<S49>'  : 'model2_simulink/fc6/Reshape/Reshape'
 * '<S50>'  : 'model2_simulink/fc7/BiasAddition'
 * '<S51>'  : 'model2_simulink/fc7/OutputDataType'
 * '<S52>'  : 'model2_simulink/fc7/Reshape'
 * '<S53>'  : 'model2_simulink/fc7/BiasAddition/Add'
 * '<S54>'  : 'model2_simulink/fc7/OutputDataType/PassThrough'
 * '<S55>'  : 'model2_simulink/fc7/Reshape/Reshape'
 */
#endif                                 /* model2_simulink_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
