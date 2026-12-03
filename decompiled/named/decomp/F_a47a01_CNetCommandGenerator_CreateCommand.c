// 00a47a01 CNetCommandGenerator_CreateCommand size=83

undefined4 FUN_00a47a01(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uStack_8;
  
  func_0x00a2532d(&uStack_8);
  uVar1 = func_0x009d2a70();
  if ((uStack_8 & 0xffff) < uVar1) {
    puVar3 = (undefined4 *)func_0x00a479e0(uStack_8 & 0xffff);
    uVar2 = (**(code **)(*(int *)*puVar3 + 4))(param_1);
  }
  else {
    func_0x00bb771e(&UNK_00cb6c40,0x3f,&UNK_00cb6c88);
    uVar2 = 0;
  }
  return uVar2;
}


