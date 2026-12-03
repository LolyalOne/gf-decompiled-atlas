// Address:   0x00bbf950
// Name:      FUN_00bbf950
// Size:      84 bytes
// Signature: undefined FUN_00bbf950()
// Callers:   0x00bc7720 (FUN_00bc7720), 0x00bc9ab0 (FUN_00bc9ab0), 0x00bd4ec0 (FUN_00bd4ec0), 0x00bc9700 (FUN_00bc9700), 0x00bc9f60 (FUN_00bc9f60), 0x00bde440 (FUN_00bde440), 0x00a47ee5 (FUN_00a47ee5)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bbf950(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00d7d994 != 0) goto LAB_00bbf98f;
  iVar1 = FUN_00bc7120();
  if (iVar1 == 0) {
LAB_00bbf980:
    DAT_00d7d994 = FUN_00bc6c70();
  }
  else {
    DAT_00d7d994 = FUN_00bc7110(iVar1);
    if (DAT_00d7d994 == 0) {
      FUN_00bc2c20(iVar1);
      goto LAB_00bbf980;
    }
    _DAT_00d7d990 = iVar1;
  }
  if (DAT_00d7d994 == 0) {
    return 0xffffffff;
  }
LAB_00bbf98f:
  if (*(code **)(DAT_00d7d994 + 4) == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00bbf996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(DAT_00d7d994 + 4))();
  return uVar2;
}

