// Address:   0x00a33d20
// Name:      FUN_00a33d20
// Size:      191 bytes
// Signature: undefined FUN_00a33d20()
// Callers:   0x005f1b00 (FUN_005f1b00)


void FUN_00a33d20(void)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_00d7b910;
  puStack_c = &LAB_00c1f4bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 2;
  if (DAT_00d7b910 != 0) {
    FUN_00a3dee0();
    OpDelete_Wrapper(iVar1);
    return;
  }
  iVar1 = FUN_00a35110(DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  if (iVar1 != 0) {
    FUN_00a34d80();
    OpDelete_Wrapper(iVar1);
    return;
  }
  FUN_00a33320();
  DAT_00d7b87c = 0;
  FUN_00a415a0();
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)(in_ECX + 100) = &PTR_FUN_00cb6318;
  if (*(undefined4 **)(in_ECX + 0x68) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x68))(1);
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6c))(1);
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  FUN_006c32b0();
  FUN_00a34970();
  OpDelete_Wrapper(*(undefined4 *)(in_ECX + 0x10));
  return;
}

