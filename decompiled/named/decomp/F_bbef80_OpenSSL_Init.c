// 00bbef80 OpenSSL_Init size=81

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbef80(void)

{
  undefined *puVar1;
  
  if (_DAT_00d7d6f0 == (undefined *)0x0) {
    func_0x00bc0fb0(9,1,&UNK_00cc5574,0x127);
    puVar1 = &UNK_00cc5548;
    if (_DAT_00d7d6f0 != (undefined *)0x0) {
      puVar1 = _DAT_00d7d6f0;
    }
    _DAT_00d7d6f0 = puVar1;
    func_0x00bc0fb0(10,1,&UNK_00cc5574,0x12a);
  }
                    /* WARNING: Could not recover jumptable at 0x00bbefcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(_DAT_00d7d6f0 + 4))();
  return;
}


