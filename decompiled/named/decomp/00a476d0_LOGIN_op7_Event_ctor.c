// Address:   0x00a476d0
// Name:      FUN_00a476d0
// Size:      158 bytes
// Signature: undefined FUN_00a476d0()
// Callers:   0x00a46e80 (FUN_00a46e80)


void FUN_00a476d0(undefined4 param_1,int param_2)

{
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c20327;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *in_ECX = (int)&DAT_00cb6c34;
    in_ECX[10] = 0;
    *(undefined1 *)(in_ECX + 0xb) = 0;
    in_ECX[9] = (int)lapis::CNetEvent::vftable;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb6c10;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x24;
  in_ECX[7] = 0xf;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  local_8 = 1;
  FUN_004095b0(param_1,0,0xffffffff);
  ExceptionList = local_10;
  return;
}

