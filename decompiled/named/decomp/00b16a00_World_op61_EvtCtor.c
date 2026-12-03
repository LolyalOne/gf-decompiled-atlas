// Address:   0x00b16a00
// Name:      FUN_00b16a00
// Size:      112 bytes
// Signature: undefined FUN_00b16a00()
// Callers:   0x00b147f0 (FUN_00b147f0), 0x00b1b800 (FUN_00b1b800)


void FUN_00b16a00(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  local_8 = 0;
  *in_ECX = &PTR_FUN_00cc0ccc;
  FUN_006ae890(param_1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00663410(param_2);
  *(undefined1 *)(in_ECX + 0xc) = param_3;
  ExceptionList = local_10;
  return;
}

