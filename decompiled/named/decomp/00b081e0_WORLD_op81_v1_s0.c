// Address:   0x00b081e0
// Name:      FUN_00b081e0
// Size:      78 bytes
// Signature: undefined FUN_00b081e0()
// Callers:   0x00b08133


undefined4 * FUN_00b081e0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -9;
  FUN_00b08140();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00cc0670;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x2c + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}

