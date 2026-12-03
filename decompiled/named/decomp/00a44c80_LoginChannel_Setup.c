// Address:   0x00a44c80
// Name:      FUN_00a44c80
// Size:      203 bytes
// Signature: undefined FUN_00a44c80()
// Callers:   0x00a33750 (FUN_00a33750)


void FUN_00a44c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20017;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_5 != 0) {
    *in_ECX = (int)&DAT_00cb69d0;
    FUN_00a482d1(param_1,param_2,param_3,param_4);
    local_8 = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb69a4;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -8;
  iVar2 = FUN_00401370(8,uVar1);
  local_8 = 1;
  if (iVar2 != 0) {
    FUN_00a4785c();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00a47860(*(int *)(*in_ECX + 4) + (int)in_ECX,&DAT_00d7bd60);
  ExceptionList = local_10;
  return;
}

