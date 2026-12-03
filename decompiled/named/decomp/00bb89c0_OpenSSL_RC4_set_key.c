// Address:   0x00bb89c0
// Name:      FUN_00bb89c0
// Size:      162 bytes
// Signature: undefined FUN_00bb89c0()
// Callers:   0x00bbf8c0 (thunk_FUN_00bb89c0)


void FUN_00bb89c0(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = -param_2;
  uVar4 = 0;
  param_1[1] = iVar6;
  if ((DAT_00d7e078 >> 0x14 & 1) == 0) {
    do {
      param_1[uVar4 + 2] = uVar4;
      cVar3 = (char)uVar4;
      uVar4 = (uint)(byte)(cVar3 + 1);
    } while (cVar3 != -1);
    uVar4 = 0;
    uVar5 = 0;
    do {
      uVar5 = (uint)(byte)((char)uVar5 + *(char *)(param_3 + param_2 + iVar6) +
                          (char)param_1[uVar4 + 2]);
      iVar6 = iVar6 + 1;
      uVar2 = param_1[uVar5 + 2];
      if (iVar6 == 0) {
        iVar6 = param_1[1];
      }
      param_1[uVar5 + 2] = param_1[uVar4 + 2];
      param_1[uVar4 + 2] = uVar2;
      cVar3 = (char)uVar4;
      uVar4 = (uint)(byte)(cVar3 + 1);
    } while (cVar3 != -1);
  }
  else {
    do {
      cVar3 = (char)uVar4;
      *(char *)((int)param_1 + uVar4 + 8) = cVar3;
      uVar4 = (uint)(byte)(cVar3 + 1);
    } while (cVar3 != -1);
    uVar5 = 0;
    uVar4 = 0;
    do {
      cVar3 = *(char *)((int)param_1 + uVar4 + 8);
      uVar5 = (uint)(byte)((char)uVar5 + *(char *)(param_3 + param_2 + iVar6) + cVar3);
      iVar6 = iVar6 + 1;
      uVar1 = *(undefined1 *)((int)param_1 + uVar5 + 8);
      if (iVar6 == 0) {
        iVar6 = param_1[1];
      }
      *(char *)((int)param_1 + uVar5 + 8) = cVar3;
      *(undefined1 *)((int)param_1 + uVar4 + 8) = uVar1;
      cVar3 = (char)uVar4;
      uVar4 = (uint)(byte)(cVar3 + 1);
    } while (cVar3 != -1);
    param_1[0x42] = 0xffffffff;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

