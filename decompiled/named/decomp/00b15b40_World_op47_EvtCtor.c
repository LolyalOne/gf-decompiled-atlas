// Address:   0x00b15b40
// Name:      FUN_00b15b40
// Size:      118 bytes
// Signature: undefined FUN_00b15b40()
// Callers:   0x00b14290 (FUN_00b14290), 0x00b1b510 (FUN_00b1b510)


void FUN_00b15b40(undefined2 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c294e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0c18;
  in_ECX[0xb] = 0xf;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  local_8 = 1;
  *(undefined2 *)(in_ECX + 4) = param_1;
  FUN_004095b0(param_2,0,0xffffffff);
  ExceptionList = local_10;
  return;
}

