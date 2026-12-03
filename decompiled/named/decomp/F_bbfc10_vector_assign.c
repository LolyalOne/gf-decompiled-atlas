// 00bbfc10 vector_assign size=233

int * FUN_00bbfc10(undefined4 param_1,byte *param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  func_0x004f8e00();
  piVar5 = (int *)0x0;
  if (param_4 == (int *)0x0) {
    param_4 = (int *)func_0x00bc0080();
    piVar5 = param_4;
    if (param_4 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  uVar8 = 0;
  if (param_3 == 0) {
    param_4[1] = 0;
    return param_4;
  }
  iVar2 = (param_3 - 1U >> 2) + 1;
  if (param_4[2] < iVar2) {
    piVar3 = (int *)func_0x00bc03f0(param_4,iVar2);
  }
  else {
    piVar3 = param_4;
  }
  if (piVar3 == (int *)0x0) {
    if (piVar5 != (int *)0x0) {
      func_0x00bbff60(piVar5);
    }
    return (int *)0x0;
  }
  iVar4 = iVar2 * 4;
  param_4[1] = iVar2;
  param_4[3] = 0;
  uVar6 = param_3 - 1U & 3;
  do {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
    uVar8 = uVar8 << 8 | (uint)bVar1;
    uVar7 = uVar6 - 1;
    if (uVar6 == 0) {
      iVar4 = iVar4 + -4;
      *(uint *)(iVar4 + *param_4) = uVar8;
      uVar8 = 0;
      uVar7 = 3;
    }
    uVar6 = uVar7;
  } while (param_3 != 0);
  iVar2 = param_4[1];
  if (0 < iVar2) {
    piVar5 = (int *)(*param_4 + (iVar2 + -1) * 4);
    do {
      iVar4 = *piVar5;
      piVar5 = piVar5 + -1;
      if (iVar4 != 0) break;
      iVar2 = iVar2 + -1;
    } while (0 < iVar2);
    param_4[1] = iVar2;
  }
  return param_4;
}


