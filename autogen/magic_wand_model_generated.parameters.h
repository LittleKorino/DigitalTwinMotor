#pragma once
/* This was generated from:
Path: C:/Users/nraja/SimplicityStudio/v5_workspace/ml_magic_wand_si91x/config/tflite/magic_wand_model.tflite
+-------+-----------------+------------------+----------------+-----------------------------------------------------+
| Index | OpCode          | Input(s)         | Output(s)      | Config                                              |
+-------+-----------------+------------------+----------------+-----------------------------------------------------+
| 0     | quantize        | 90x3x1 (float32) | 90x3x1 (int8)  | Type=quantizeoptions                                |
| 1     | conv_2d         | 90x3x1 (int8)    | 90x3x8 (int8)  | Padding:Same stride:1x1 activation:Relu             |
|       |                 | 3x3x1 (int8)     |                |                                                     |
|       |                 | 8 (float16)      |                |                                                     |
| 2     | max_pool_2d     | 90x3x8 (int8)    | 30x3x8 (int8)  | Padding:Valid stride:1x3 filter:1x3 activation:None |
| 3     | conv_2d         | 30x3x8 (int8)    | 30x3x24 (int8) | Padding:Same stride:1x1 activation:Relu             |
|       |                 | 3x3x8 (int8)     |                |                                                     |
|       |                 | 24 (float16)     |                |                                                     |
| 4     | conv_2d         | 30x3x24 (int8)   | 30x3x16 (int8) | Padding:Same stride:1x1 activation:Relu             |
|       |                 | 3x3x24 (int8)    |                |                                                     |
|       |                 | 16 (float16)     |                |                                                     |
| 5     | max_pool_2d     | 30x3x16 (int8)   | 5x3x16 (int8)  | Padding:Same stride:1x6 filter:1x6 activation:None  |
| 6     | reshape         | 5x3x16 (int8)    | 240 (int8)     | Type=reshapeoptions                                 |
|       |                 | 2 (int32)        |                |                                                     |
| 7     | fully_connected | 240 (int8)       | 16 (int8)      | Activation:Relu                                     |
|       |                 | 240 (int8)       |                |                                                     |
|       |                 | 16 (float16)     |                |                                                     |
| 8     | fully_connected | 16 (int8)        | 4 (int8)       | Activation:None                                     |
|       |                 | 16 (int8)        |                |                                                     |
|       |                 | 4 (float16)      |                |                                                     |
| 9     | softmax         | 4 (int8)         | 4 (int8)       | Beta:1.0                                            |
| 10    | dequantize      | 4 (int8)         | 4 (float32)    | Type=dequantizeoptions                              |
+-------+-----------------+------------------+----------------+-----------------------------------------------------+
*/


// This model does not contain any model parameters!
