/*
 * Prerelease License - for engineering feedback and testing purposes
 * only. Not for sale.
 *
 * File: model2_simulink_int8.h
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

#ifndef model2_simulink_int8_h_
#define model2_simulink_int8_h_
#ifndef model2_simulink_int8_COMMON_INCLUDES_
#define model2_simulink_int8_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "math.h"
#endif                               /* model2_simulink_int8_COMMON_INCLUDES_ */

#include "model2_simulink_int8_types.h"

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
  int32_T Bias_Value[50];

  /* Computed Parameter: Bias_Value_g
   * Referenced by: '<S7>/Bias'
   */
  int32_T Bias_Value_g[5];

  /* Computed Parameter: Bias_Value_f
   * Referenced by: '<S6>/Bias'
   */
  int32_T Bias_Value_f[50];

  /* Computed Parameter: Bias_Value_a
   * Referenced by: '<S5>/Bias'
   */
  int32_T Bias_Value_a[50];

  /* Computed Parameter: Bias_Value_gu
   * Referenced by: '<S4>/Bias'
   */
  int32_T Bias_Value_gu[50];

  /* Computed Parameter: Bias_Value_m
   * Referenced by: '<S2>/Bias'
   */
  int32_T Bias_Value_m[50];

  /* Computed Parameter: Bias_Value_h
   * Referenced by: '<S3>/Bias'
   */
  int32_T Bias_Value_h[50];

  /* Computed Parameter: Weights_Value
   * Referenced by: '<S7>/Weights'
   */
  int8_T Weights_Value[250];

  /* Computed Parameter: Weights_Value_d
   * Referenced by: '<S6>/Weights'
   */
  int8_T Weights_Value_d[2500];

  /* Computed Parameter: Weights_Value_c
   * Referenced by: '<S2>/Weights'
   */
  int8_T Weights_Value_c[2500];

  /* Computed Parameter: Weights_Value_i
   * Referenced by: '<S3>/Weights'
   */
  int8_T Weights_Value_i[2500];

  /* Computed Parameter: Weights_Value_d3
   * Referenced by: '<S4>/Weights'
   */
  int8_T Weights_Value_d3[2500];

  /* Computed Parameter: Weights_Value_d3t
   * Referenced by: '<S5>/Weights'
   */
  int8_T Weights_Value_d3t[2500];

  /* Computed Parameter: Weights_Value_f
   * Referenced by: '<S1>/Weights'
   */
  int8_T Weights_Value_f[250];
} ConstP_model2_simulink_int8_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  int8_T input[5];                     /* '<Root>/input' */
} ExtU_model2_simulink_int8_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T fc7_out[5];                 /* '<Root>/fc7_out' */
} ExtY_model2_simulink_int8_T;

/* Real-time Model Data Structure */
struct tag_RTM_model2_simulink_int8_T {
  const char_T * volatile errorStatus;
};

/* External inputs (root inport signals with default storage) */
extern ExtU_model2_simulink_int8_T model2_simulink_int8_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_model2_simulink_int8_T model2_simulink_int8_Y;

/* Constant parameters (default storage) */
extern const ConstP_model2_simulink_int8_T model2_simulink_int8_ConstP;

/* Model entry point functions */
extern void model2_simulink_int8_initialize(void);
extern void model2_simulink_int8_step(void);
extern void model2_simulink_int8_terminate(void);

/* Real-time Model object */
extern RT_MODEL_model2_simulink_int8_T *const model2_simulink_int8_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S19>/Reshape' : Reshape block reduction
 * Block '<Root>/fc1_in_cast' : Eliminate redundant data type conversion
 * Block '<S25>/Reshape' : Reshape block reduction
 * Block '<S31>/Reshape' : Reshape block reduction
 * Block '<S37>/Reshape' : Reshape block reduction
 * Block '<S43>/Reshape' : Reshape block reduction
 * Block '<S49>/Reshape' : Reshape block reduction
 * Block '<S54>/Data Type Conversion' : Eliminate redundant data type conversion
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
 * '<Root>' : 'model2_simulink_int8'
 * '<S1>'   : 'model2_simulink_int8/fc1'
 * '<S2>'   : 'model2_simulink_int8/fc2'
 * '<S3>'   : 'model2_simulink_int8/fc3'
 * '<S4>'   : 'model2_simulink_int8/fc4'
 * '<S5>'   : 'model2_simulink_int8/fc5'
 * '<S6>'   : 'model2_simulink_int8/fc6'
 * '<S7>'   : 'model2_simulink_int8/fc7'
 * '<S8>'   : 'model2_simulink_int8/relu1'
 * '<S9>'   : 'model2_simulink_int8/relu2'
 * '<S10>'  : 'model2_simulink_int8/relu3'
 * '<S11>'  : 'model2_simulink_int8/relu4'
 * '<S12>'  : 'model2_simulink_int8/relu5'
 * '<S13>'  : 'model2_simulink_int8/relu6'
 * '<S14>'  : 'model2_simulink_int8/fc1/BiasAddition'
 * '<S15>'  : 'model2_simulink_int8/fc1/OutputDataType'
 * '<S16>'  : 'model2_simulink_int8/fc1/Reshape'
 * '<S17>'  : 'model2_simulink_int8/fc1/BiasAddition/Add'
 * '<S18>'  : 'model2_simulink_int8/fc1/OutputDataType/Convert'
 * '<S19>'  : 'model2_simulink_int8/fc1/Reshape/Reshape'
 * '<S20>'  : 'model2_simulink_int8/fc2/BiasAddition'
 * '<S21>'  : 'model2_simulink_int8/fc2/OutputDataType'
 * '<S22>'  : 'model2_simulink_int8/fc2/Reshape'
 * '<S23>'  : 'model2_simulink_int8/fc2/BiasAddition/Add'
 * '<S24>'  : 'model2_simulink_int8/fc2/OutputDataType/Convert'
 * '<S25>'  : 'model2_simulink_int8/fc2/Reshape/Reshape'
 * '<S26>'  : 'model2_simulink_int8/fc3/BiasAddition'
 * '<S27>'  : 'model2_simulink_int8/fc3/OutputDataType'
 * '<S28>'  : 'model2_simulink_int8/fc3/Reshape'
 * '<S29>'  : 'model2_simulink_int8/fc3/BiasAddition/Add'
 * '<S30>'  : 'model2_simulink_int8/fc3/OutputDataType/Convert'
 * '<S31>'  : 'model2_simulink_int8/fc3/Reshape/Reshape'
 * '<S32>'  : 'model2_simulink_int8/fc4/BiasAddition'
 * '<S33>'  : 'model2_simulink_int8/fc4/OutputDataType'
 * '<S34>'  : 'model2_simulink_int8/fc4/Reshape'
 * '<S35>'  : 'model2_simulink_int8/fc4/BiasAddition/Add'
 * '<S36>'  : 'model2_simulink_int8/fc4/OutputDataType/Convert'
 * '<S37>'  : 'model2_simulink_int8/fc4/Reshape/Reshape'
 * '<S38>'  : 'model2_simulink_int8/fc5/BiasAddition'
 * '<S39>'  : 'model2_simulink_int8/fc5/OutputDataType'
 * '<S40>'  : 'model2_simulink_int8/fc5/Reshape'
 * '<S41>'  : 'model2_simulink_int8/fc5/BiasAddition/Add'
 * '<S42>'  : 'model2_simulink_int8/fc5/OutputDataType/Convert'
 * '<S43>'  : 'model2_simulink_int8/fc5/Reshape/Reshape'
 * '<S44>'  : 'model2_simulink_int8/fc6/BiasAddition'
 * '<S45>'  : 'model2_simulink_int8/fc6/OutputDataType'
 * '<S46>'  : 'model2_simulink_int8/fc6/Reshape'
 * '<S47>'  : 'model2_simulink_int8/fc6/BiasAddition/Add'
 * '<S48>'  : 'model2_simulink_int8/fc6/OutputDataType/Convert'
 * '<S49>'  : 'model2_simulink_int8/fc6/Reshape/Reshape'
 * '<S50>'  : 'model2_simulink_int8/fc7/BiasAddition'
 * '<S51>'  : 'model2_simulink_int8/fc7/OutputDataType'
 * '<S52>'  : 'model2_simulink_int8/fc7/Reshape'
 * '<S53>'  : 'model2_simulink_int8/fc7/BiasAddition/Add'
 * '<S54>'  : 'model2_simulink_int8/fc7/OutputDataType/Convert'
 * '<S55>'  : 'model2_simulink_int8/fc7/Reshape/Reshape'
 */
#endif                                 /* model2_simulink_int8_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
