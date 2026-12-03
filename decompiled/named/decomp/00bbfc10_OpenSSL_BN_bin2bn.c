// Address:   0x00bbfc10
// Name:      FUN_00bbfc10
// Size:      233 bytes
// Signature: undefined FUN_00bbfc10()
// Callers:   0x00bc1f20 (FUN_00bc1f20), 0x00bc21c0 (FUN_00bc21c0), 0x00bc7720 (FUN_00bc7720), 0x00bd5c00 (FUN_00bd5c00), 0x00bd27a0 (FUN_00bd27a0), 0x00bdc9f0 (FUN_00bdc9f0), 0x00bdce60 (FUN_00bdce60), 0x00be7ff0 (FUN_00be7ff0), 0x00bc1940 (FUN_00bc1940), 0x00a48786 (FUN_00a48786), 0x00bc1cd3


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00bbfc10(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *local_4;
  
  local_4 = (int *)0x0;
  if (param_3 == (int *)0x0) {
    param_3 = (int *)FUN_00bc0080();
    local_4 = param_3;
    if (param_3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  uVar7 = 0;
  if (param_2 == 0) {
    param_3[1] = 0;
    return param_3;
  }
  iVar2 = (param_2 - 1U >> 2) + 1;
  if (param_3[2] < iVar2) {
    piVar3 = (int *)FUN_00bc03f0(param_3,iVar2);
  }
  else {
    piVar3 = param_3;
  }
  if (piVar3 == (int *)0x0) {
    if (local_4 != (int *)0x0) {
      FUN_00bbff60(local_4);
    }
    return (int *)0x0;
  }
  iVar4 = iVar2 * 4;
  param_3[1] = iVar2;
  param_3[3] = 0;
  uVar5 = param_2 - 1U & 3;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
    uVar7 = uVar7 << 8 | (uint)bVar1;
    uVar6 = uVar5 - 1;
    if (uVar5 == 0) {
      iVar4 = iVar4 + -4;
      *(uint *)(iVar4 + *param_3) = uVar7;
      uVar7 = 0;
      uVar6 = 3;
    }
    uVar5 = uVar6;
  } while (param_2 != 0);
  iVar2 = param_3[1];
  if (0 < iVar2) {
    piVar3 = (int *)(*param_3 + (iVar2 + -1) * 4);
    do {
      iVar4 = *piVar3;
      piVar3 = piVar3 + -1;
      if (iVar4 != 0) break;
      iVar2 = iVar2 + -1;
    } while (0 < iVar2);
    param_3[1] = iVar2;
  }
  return param_3;
}

