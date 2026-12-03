// Address:   0x00b15510
// Name:      FUN_00b15510
// Size:      146 bytes
// Signature: undefined FUN_00b15510()
// Callers:   0x00b14070 (FUN_00b14070), 0x00b1b150 (FUN_00b1b150)


void FUN_00b15510(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c29153;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0b64;
  in_ECX[4] = param_1;
  in_ECX[0xb] = 0xf;
  in_ECX[10] = 0;
  local_8 = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  in_ECX[0x12] = 0xf;
  in_ECX[0x11] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(in_ECX + 0xd) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return;
}

