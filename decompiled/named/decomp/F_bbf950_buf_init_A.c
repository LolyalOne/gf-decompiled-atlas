// 00bbf950 buf_init_A size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bbf950(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (_DAT_00d7d994 != 0) goto LAB_00bbf98f;
  iVar1 = func_0x00bc7120();
  if (iVar1 == 0) {
LAB_00bbf980:
    _DAT_00d7d994 = func_0x00bc6c70();
  }
  else {
    _DAT_00d7d994 = func_0x00bc7110(iVar1);
    if (_DAT_00d7d994 == 0) {
      func_0x00bc2c20(iVar1);
      goto LAB_00bbf980;
    }
    _DAT_00d7d990 = iVar1;
  }
  if (_DAT_00d7d994 == 0) {
    return 0xffffffff;
  }
LAB_00bbf98f:
  if (*(code **)(_DAT_00d7d994 + 4) == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00bbf996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(_DAT_00d7d994 + 4))();
  return uVar2;
}


