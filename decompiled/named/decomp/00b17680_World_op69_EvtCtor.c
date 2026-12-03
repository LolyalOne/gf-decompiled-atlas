// Address:   0x00b17680
// Name:      FUN_00b17680
// Size:      232 bytes
// Signature: undefined FUN_00b17680()
// Callers:   0x00b14b50 (FUN_00b14b50), 0x00b1d190 (FUN_00b1d190)


void FUN_00b17680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30eea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0d80;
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
  local_8 = 6;
  FUN_006706d0(param_1);
  FUN_005fe5e0(param_2);
  FUN_005fe5e0(param_3);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_5);
  FUN_005fcbb0(param_6);
  *(undefined2 *)(in_ECX + 0x1c) = param_7;
  *(undefined2 *)((int)in_ECX + 0x72) = param_8;
  ExceptionList = local_10;
  return;
}

