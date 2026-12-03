// 00bb5400 Stream_GetShortVec size=177

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00bb5400(void)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  int iVar3;
  uint in_ECX;
  uint extraout_ECX;
  int unaff_EBX;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *unaff_EBP;
  int iVar8;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  bool bVar9;
  int unaff_retaddr;
  
  iVar8 = *unaff_EBP;
  *unaff_EBP = unaff_EDI;
  if (in_AL == -0x10) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(unaff_EBX + 7) - in_ECX;
  }
  uVar2 = *(int *)(iVar8 + 0xc) * 2;
  if ((uint)(iVar3 - *(int *)(unaff_retaddr + 0xc)) < uVar2) {
    unaff_EBP[-1] = 0x34;
    unaff_EBP[-2] = (int)&UNK_00cc5244;
    *(undefined4 *)(iVar8 + -0x10) = 0xf;
    *(undefined4 *)(iVar8 + -0x14) = 0;
    *(undefined1 *)(iVar8 + -0x24) = 0;
    piVar4 = unaff_EBP + -3;
    unaff_EBP[-3] = 0xbb5440;
    func_0x004096a0();
    *(int *)((int)piVar4 + -4) = iVar8 + -0x28;
    *(undefined4 *)(iVar8 + -4) = 0;
    puVar5 = (undefined1 *)((int)piVar4 + -8);
    *(undefined4 *)((int)piVar4 + -8) = 0xbb5453;
    func_0x0086ea70();
    *(undefined **)(puVar5 + -4) = &UNK_00d2e928;
    *(int *)(puVar5 + -8) = iVar8 + -0x50;
    *(undefined **)(iVar8 + -0x50) = &UNK_00cc21f0;
    unaff_EBP = (int *)(puVar5 + -0xc);
    *(undefined4 *)(puVar5 + -0xc) = 0xbb5468;
    func_0x004dd2a4();
    in_ECX = extraout_ECX;
  }
  uVar1 = *(uint *)(unaff_EBX + 7);
  bVar9 = in_ECX < uVar1;
  *(uint *)(iVar8 + 0xc) = in_ECX;
  if (uVar1 < in_ECX) {
    piVar6 = unaff_EBP + -1;
    unaff_EBP = unaff_EBP + -1;
    *piVar6 = 0xbb5475;
    func_0x004dd294();
    in_ECX = *(uint *)(iVar8 + 0xc);
    bVar9 = in_ECX < *(uint *)(unaff_EBX + 7);
  }
  if (!bVar9) {
    puVar7 = (undefined4 *)((int)unaff_EBP + -4);
    unaff_EBP = (int *)((int)unaff_EBP + -4);
    *puVar7 = 0xbb5482;
    func_0x004dd294();
    in_ECX = *(uint *)(iVar8 + 0xc);
  }
  iVar3 = *(int *)(unaff_retaddr + 0xc) + in_ECX;
  *(undefined4 *)((int)unaff_EBP + -4) = *(undefined4 *)(iVar8 + 0xc);
  *(uint *)((int)unaff_EBP + -8) = uVar2 + iVar3;
  *(int *)((int)unaff_EBP + -0xc) = iVar3;
  *(undefined4 *)((int)unaff_EBP + -0x10) = 0xbb549b;
  func_0x00a2728f();
  *(int *)(unaff_retaddr + 0xc) = *(int *)(unaff_retaddr + 0xc) + uVar2;
  *unaff_FS_OFFSET = *(undefined4 *)(iVar8 + -0xc);
  return;
}


