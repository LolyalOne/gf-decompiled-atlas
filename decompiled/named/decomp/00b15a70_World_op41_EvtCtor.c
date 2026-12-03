// Address:   0x00b15a70
// Name:      FUN_00b15a70
// Size:      116 bytes
// Signature: undefined FUN_00b15a70()
// Callers:   0x00b14220 (FUN_00b14220), 0x00b1b470 (FUN_00b1b470)


void FUN_00b15a70(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30a33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0bf4;
  in_ECX[10] = 0xf;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  local_8 = 1;
  FUN_004095b0(param_1,0,0xffffffff);
  *(undefined1 *)(in_ECX + 0xb) = param_2;
  ExceptionList = local_10;
  return;
}

