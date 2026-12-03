// Address:   0x00a443c0
// Name:      FUN_00a443c0
// Size:      203 bytes
// Signature: undefined FUN_00a443c0()
// Callers:   0x00a33590 (FUN_00a33590)


void FUN_00a443c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ff47;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    *in_ECX = (int)&DAT_00cb6934;
    FUN_00a482d1(param_1,param_2,param_3,param_4);
    local_8 = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb68dc;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  iVar2 = FUN_00401370(8,uVar1);
  local_8 = 1;
  if (iVar2 != 0) {
    FUN_00a4785c();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00a47860(*(int *)(*in_ECX + 4) + (int)in_ECX,&DAT_00d7bd40);
  ExceptionList = local_10;
  return;
}

