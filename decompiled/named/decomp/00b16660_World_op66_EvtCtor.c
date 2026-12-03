// Address:   0x00b16660
// Name:      FUN_00b16660
// Size:      217 bytes
// Signature: undefined FUN_00b16660()
// Callers:   0x00b145f0 (FUN_00b145f0), 0x00b1b690 (FUN_00b1b690)


void FUN_00b16660(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30b85;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  local_8 = 0;
  in_ECX[5] = param_2;
  *in_ECX = &PTR_FUN_00cc0c84;
  *(undefined1 *)(in_ECX + 4) = param_1;
  FUN_0062b5e0(param_3);
  local_8._0_1_ = 1;
  FUN_006ae890(param_4);
  local_8._0_1_ = 2;
  FUN_006ae890(param_6);
  local_8._0_1_ = 3;
  FUN_006ae890(param_5);
  local_8._0_1_ = 4;
  FUN_006ae890(param_7);
  local_8._0_1_ = 5;
  FUN_006ae890(param_8);
  local_8._0_1_ = 6;
  FUN_006ae890(param_9);
  local_8 = CONCAT31(local_8._1_3_,7);
  FUN_0062b5e0(param_10);
  ExceptionList = local_10;
  return;
}

