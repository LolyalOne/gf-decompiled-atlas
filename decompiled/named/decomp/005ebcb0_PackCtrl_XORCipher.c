// Address:   0x005ebcb0
// Name:      FUN_005ebcb0
// Size:      236 bytes
// Signature: undefined FUN_005ebcb0()
// Callers:   0x005e5540 (FUN_005e5540), 0x005e5b70 (FUN_005e5b70), 0x005e6af0 (FUN_005e6af0), 0x00613f70 (FUN_00613f70), 0x006143a0 (FUN_006143a0)


undefined4 FUN_005ebcb0(void *param_1,size_t param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7b80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_3 == 2) || (param_3 == 3)) {
    if ((*(size_t *)(in_ECX + 8) != param_2) &&
       ((*(size_t *)(in_ECX + 8) != 0 && (*(int *)(in_ECX + 4) != 0)))) {
      local_8 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(in_ECX + 4));
    }
    if (*(int *)(in_ECX + 4) == 0) {
      uVar1 = FUN_00401370(param_2);
      *(undefined4 *)(in_ECX + 4) = uVar1;
    }
    _memcpy(*(void **)(in_ECX + 4),param_1,param_2);
    *(size_t *)(in_ECX + 8) = param_2;
  }
  switch(param_3) {
  case 0:
    FUN_005ebc70(param_1,param_2,param_4);
    break;
  case 1:
    goto LAB_005ebda4;
  case 2:
    FUN_005ebc70(*(undefined4 *)(in_ECX + 4),param_2,param_4);
    break;
  case 3:
    param_1 = *(void **)(in_ECX + 4);
LAB_005ebda4:
    FUN_005ebb90(param_1,param_2,param_4);
  }
  ExceptionList = local_10;
  return *(undefined4 *)(in_ECX + 4);
}

