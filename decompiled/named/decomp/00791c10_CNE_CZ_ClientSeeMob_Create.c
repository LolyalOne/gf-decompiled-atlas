// Address:   0x00791c10
// Name:      FUN_00791c10
// Size:      67 bytes
// Signature: undefined FUN_00791c10()
// Callers:   (none / indirect)


void FUN_00791c10(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = lapis::CNE_CZ_ClientSeeMob::vftable;
  if (0xf < (uint)in_ECX[0x1f]) {
    OpDelete_Wrapper(in_ECX[0x1a]);
    return;
  }
  in_ECX[0x1f] = 0xf;
  in_ECX[0x1e] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  *in_ECX = lapis::CEvent::vftable;
  if ((param_1 & 1) == 0) {
    return;
  }
  OpDelete_Wrapper();
  return;
}

