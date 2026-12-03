// Address:   0x00617510
// Name:      FUN_00617510
// Size:      90 bytes
// Signature: undefined FUN_00617510()
// Callers:   0x006178d0 (FUN_006178d0)


void FUN_00617510(void)

{
  int *in_ECX;
  
  *(undefined ***)(*(int *)(*in_ECX + 4) + (int)in_ECX) = &PTR_LAB_00c8da80;
  *(undefined ***)(*(int *)(*in_ECX + 8) + (int)in_ECX) = &PTR_LAB_00c8da7c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x14;
  in_ECX[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[6] + 4) + 0x18 + (int)in_ECX) = &PTR_LAB_00c8da34;
  *(int *)(*(int *)(in_ECX[6] + 4) + 0x14 + (int)in_ECX) = *(int *)(in_ECX[6] + 4) + -8;
  in_ECX[3] = (int)lapis::INetCommand::vftable;
  return;
}

