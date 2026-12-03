// Address:   0x00b17430
// Name:      FUN_00b17430
// Size:      310 bytes
// Signature: undefined FUN_00b17430()
// Callers:   0x00b14a60 (FUN_00b14a60), 0x00b1d060 (FUN_00b1d060)


void FUN_00b17430(undefined1 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,int param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined1 param_13,int param_14,undefined4 param_15,undefined4 param_16,
                 undefined1 param_17,int param_18,undefined4 param_19,undefined4 param_20,
                 undefined1 param_21,int param_22)

{
  int iVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30e7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0d5c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  local_8 = 0xc;
  FUN_006706d0(&param_1);
  FUN_005fe5e0(&param_5);
  FUN_005fcbb0(&param_9);
  FUN_005fcbb0(&param_13);
  FUN_005fcbb0(&param_17);
  FUN_005fcbb0(&param_21);
  iVar1 = param_6;
  if (param_2 != 0) {
    OpDelete_Wrapper(param_2);
    return;
  }
  if (param_6 != 0) {
    FUN_004fd590(param_6,param_7,&param_5,param_8);
    OpDelete_Wrapper(iVar1);
    return;
  }
  if (param_10 != 0) {
    OpDelete_Wrapper(param_10);
    return;
  }
  if (param_14 != 0) {
    OpDelete_Wrapper(param_14);
    return;
  }
  if (param_18 != 0) {
    OpDelete_Wrapper(param_18);
    return;
  }
  if (param_22 == 0) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(param_22);
  return;
}

