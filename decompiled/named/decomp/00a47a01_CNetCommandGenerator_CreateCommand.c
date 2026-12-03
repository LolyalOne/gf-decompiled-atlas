// Address:   0x00a47a01
// Name:      FUN_00a47a01
// Size:      83 bytes
// Signature: undefined FUN_00a47a01()
// Callers:   0x00a4793c (FUN_00a4793c)


undefined4 FUN_00a47a01(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_8;
  
  FUN_00a2532d(&local_8);
  uVar1 = FUN_009d2a70();
  if ((local_8 & 0xffff) < uVar1) {
    puVar3 = (undefined4 *)FUN_00a479e0(local_8 & 0xffff);
    uVar2 = (**(code **)(*(int *)*puVar3 + 4))(param_1);
  }
  else {
    FUN_00bb771e("d:\\workspace\\dj_ud\\elfonline\\elfnetwork\\network\\NetCommandGenerator.h",0x3f,
                 "Unknown command ID %d\n");
    uVar2 = 0;
  }
  return uVar2;
}

