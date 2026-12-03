// 00a46770 L5_create_deser size=123

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00a46770(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *unaff_FS_OFFSET;
  int iStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &UNK_00c21cbb;
  iStack_10 = *unaff_FS_OFFSET;
  uVar1 = _DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  *unaff_FS_OFFSET = (int)&iStack_10;
  iVar2 = func_0x00401370(0xbc,uVar1);
  piVar3 = (int *)0x0;
  uStack_8 = 0;
  if (iVar2 != 0) {
    piVar3 = (int *)func_0x00a46210(1);
  }
  uStack_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar3 + 4) + (int)piVar3) + 8))(param_1);
  iVar2 = *(int *)(*piVar3 + 4);
  *unaff_FS_OFFSET = iStack_10;
  return iVar2 + (int)piVar3;
}


