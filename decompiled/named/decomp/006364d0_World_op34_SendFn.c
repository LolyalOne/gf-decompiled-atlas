// Address:   0x006364d0
// Name:      FUN_006364d0
// Size:      252 bytes
// Signature: undefined FUN_006364d0()
// Callers:   0x006da510 (FUN_006da510), 0x0073fdd0 (FUN_0073fdd0), 0x007435a0 (FUN_007435a0), 0x00807e10 (FUN_00807e10), 0x0086d6b0 (FUN_0086d6b0), 0x0086d900 (FUN_0086d900), 0x00872240 (FUN_00872240), 0x008a0710 (FUN_008a0710), 0x008a7fe0 (FUN_008a7fe0), 0x008faa40 (FUN_008faa40)


void FUN_006364d0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar2 != 0) {
    if (param_1 < 0x9c41) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x20))(*(undefined4 *)(iVar2 + 0x16c));
      if (iVar2 != 0) {
        cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb8);
        if (cVar1 != '\0') {
          (**(code **)(*DAT_00d76b9c + 0xc))(0xb8,1);
        }
        (**(code **)(*DAT_00d76b9c + 8))(0xb8);
        local_c = 0x1a5;
        local_8 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xb8,&local_c);
        return;
      }
    }
    else if (DAT_00d758e0 != 0) {
      iVar2 = FUN_00401370(0x18);
      if ((iVar2 == 0) || (iVar2 = FUN_00653820(param_1,0,1), iVar2 == 0)) {
        FUN_00a33460(0);
        return;
      }
      FUN_00a33460(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      return;
    }
  }
  return;
}

