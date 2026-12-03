// Address:   0x00a4a450
// Name:      FUN_00a4a450
// Size:      71 bytes
// Signature: undefined FUN_00a4a450()
// Callers:   (none / indirect)


void FUN_00a4a450(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00cb6f30;
  if (in_ECX[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_ECX[6]);
  }
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *in_ECX = lapis::CEvent::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  return;
}

