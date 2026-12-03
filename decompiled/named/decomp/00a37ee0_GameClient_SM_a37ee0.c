// Address:   0x00a37ee0
// Name:      FUN_00a37ee0
// Size:      120 bytes
// Signature: undefined FUN_00a37ee0()
// Callers:   0x00a35b00 (FUN_00a35b00), 0x00a850e0 (FUN_00a850e0)


void FUN_00a37ee0(undefined2 param_1,int param_2)

{
  undefined4 *in_ECX;
  
  if (param_2 != 0) {
    in_ECX[1] = &DAT_00c90e58;
    in_ECX[0x11] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8f620;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00c90e54;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c90e3c;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x40;
  *(undefined2 *)(in_ECX + 2) = param_1;
  in_ECX[0xe] = 0xf;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  return;
}

