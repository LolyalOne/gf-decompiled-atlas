// Address:   0x00660410
// Name:      FUN_00660410
// Size:      78 bytes
// Signature: undefined FUN_00660410()
// Callers:   0x006603a0 (FUN_006603a0)


undefined4 * FUN_00660410(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -10;
  FUN_006603b0();
  in_ECX[2] = lapis::CNetCommand<lapis::CNC_CW_ServerCharPassword>::vftable;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x34 + (int)puVar1) =
       lapis::CNetCommand<lapis::CNC_CW_ServerCharPassword>::vftable;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x30 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}

