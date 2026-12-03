// Address:   0x00b15f80
// Name:      FUN_00b15f80
// Size:      110 bytes
// Signature: undefined FUN_00b15f80()
// Callers:   0x00b14480 (FUN_00b14480), 0x00b1b5f0 (FUN_00b1b5f0)


void FUN_00b15f80(undefined4 param_1)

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
  *in_ECX = &PTR_FUN_00cc0c60;
  in_ECX[10] = 0xf;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  local_8 = 1;
  FUN_004095b0(param_1,0,0xffffffff);
  ExceptionList = local_10;
  return;
}

