// Address:   0x00b16ef0
// Name:      FUN_00b16ef0
// Size:      112 bytes
// Signature: undefined FUN_00b16ef0()
// Callers:   0x00b14930 (FUN_00b14930)


void FUN_00b16ef0(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30cd3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0d14;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  local_8 = 1;
  *(undefined1 *)(in_ECX + 4) = param_2;
  FUN_00747180(param_1);
  ExceptionList = local_10;
  return;
}

