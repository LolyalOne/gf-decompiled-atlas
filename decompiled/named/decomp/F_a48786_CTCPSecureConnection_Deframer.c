// 00a48786 CTCPSecureConnection_Deframer size=875

void FUN_00a48786(void)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_ECX;
  undefined1 *puVar6;
  uint uVar7;
  int unaff_EBP;
  int iVar8;
  undefined4 uVar9;
  
  func_0x004ef3bc(0x38);
LAB_00a48a1c:
  while (*(short *)(extraout_ECX + 0x289c) < 3) {
    sVar2 = *(short *)(extraout_ECX + 0x289c);
    if (sVar2 != 0) {
      if (sVar2 != 1) goto code_r0x00a487b1;
      if (*(int *)(extraout_ECX + 0x28a4) <= *(int *)(extraout_ECX + 0x2870)) {
        iVar4 = func_0x00401370(0x10);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          *(undefined4 *)(iVar4 + 4) = 0;
          *(undefined4 *)(iVar4 + 8) = 0;
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        iVar3 = *(int *)(extraout_ECX + 0x28a4);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        piVar1 = (int *)(extraout_ECX + 0x2868);
        uVar7 = iVar3 + *piVar1 & 0x80001fff;
        *(int *)(extraout_ECX + 0x28ac) = iVar4;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
        }
        if (*piVar1 < (int)uVar7) {
          func_0x005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
          iVar4 = *piVar1 + 0x869 + extraout_ECX;
          uVar5 = *(undefined4 *)(unaff_EBP + -0x28);
          uVar9 = *(undefined4 *)(unaff_EBP + -0x2c);
        }
        else {
          func_0x005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
          func_0x00a2714d(*(undefined4 *)(unaff_EBP + -0x34),*(undefined4 *)(unaff_EBP + -0x30),
                          *piVar1 + 0x869 + extraout_ECX,piVar1);
          func_0x005f9530(*(undefined4 *)(*(int *)(extraout_ECX + 0x28ac) + 8),
                          *(int *)(extraout_ECX + 0x28ac));
          iVar4 = extraout_ECX + 0x868;
          uVar5 = *(undefined4 *)(unaff_EBP + -0x38);
          uVar9 = *(undefined4 *)(unaff_EBP + -0x3c);
        }
        func_0x00a2714d(uVar9,uVar5,iVar4,uVar7 + 0x869 + extraout_ECX);
        iVar4 = *(int *)(extraout_ECX + 0x28a4);
        goto LAB_00a48973;
      }
      goto LAB_00a48aeb;
    }
    if (*(uint *)(extraout_ECX + 0x2870) < 8) goto LAB_00a48aeb;
    puVar6 = (undefined1 *)(extraout_ECX + 0x28a4);
    iVar4 = 4;
    do {
      uVar7 = *(int *)(extraout_ECX + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(extraout_ECX + 0x2868) = uVar7;
      *puVar6 = *(undefined1 *)(uVar7 + 0x868 + extraout_ECX);
      puVar6 = puVar6 + 1;
      *(int *)(extraout_ECX + 0x2870) = *(int *)(extraout_ECX + 0x2870) + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar6 = (undefined1 *)(extraout_ECX + 0x28a8);
    iVar4 = 4;
    do {
      uVar7 = *(int *)(extraout_ECX + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(extraout_ECX + 0x2868) = uVar7;
      *puVar6 = *(undefined1 *)(uVar7 + 0x868 + extraout_ECX);
      puVar6 = puVar6 + 1;
      *(int *)(extraout_ECX + 0x2870) = *(int *)(extraout_ECX + 0x2870) + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *(short *)(extraout_ECX + 0x289c) = *(short *)(extraout_ECX + 0x289c) + 1;
  }
  iVar4 = *(int *)(extraout_ECX + 0x28ac);
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar3 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iVar4 + 8) - iVar3;
  }
  func_0x005f9530(iVar3,iVar4);
  uVar5 = func_0x00754880();
  uVar5 = func_0x00bbfc10(uVar5,iVar8,*(undefined4 *)(*(int *)(extraout_ECX + 0x48) + 0x10));
  *(undefined4 *)(*(int *)(extraout_ECX + 0x48) + 0x10) = uVar5;
  iVar4 = *(int *)(extraout_ECX + 0x28b0);
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar3 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iVar4 + 8) - iVar3;
  }
  func_0x005f9530(iVar3,iVar4);
  uVar5 = func_0x00754880();
  uVar5 = func_0x00bbfc10(uVar5,iVar8,*(undefined4 *)(*(int *)(extraout_ECX + 0x48) + 0x18));
  *(undefined4 *)(*(int *)(extraout_ECX + 0x48) + 0x14) = uVar5;
  iVar4 = *(int *)(extraout_ECX + 0x28ac);
  if (iVar4 != 0) {
    func_0x006b4ab0();
    func_0x004013b0(iVar4);
  }
  iVar4 = *(int *)(extraout_ECX + 0x28b0);
  if (iVar4 != 0) {
    func_0x006b4ab0();
    func_0x004013b0(iVar4);
  }
  *(undefined4 *)(extraout_ECX + 0x40) = 3;
  FUN_00a47b66();
LAB_00a48aeb:
  func_0x004ef45b();
  return;
code_r0x00a487b1:
  if (sVar2 == 2) {
    if (*(int *)(extraout_ECX + 0x2870) < *(int *)(extraout_ECX + 0x28a8)) goto LAB_00a48aeb;
    iVar4 = func_0x00401370(0x10);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 4) = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
    iVar3 = *(int *)(extraout_ECX + 0x28a8);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    piVar1 = (int *)(extraout_ECX + 0x2868);
    uVar7 = iVar3 + *piVar1 & 0x80001fff;
    *(int *)(extraout_ECX + 0x28b0) = iVar4;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
    }
    if (*piVar1 < (int)uVar7) {
      func_0x005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
      iVar4 = *piVar1 + 0x869 + extraout_ECX;
      uVar5 = *(undefined4 *)(unaff_EBP + -0x10);
      uVar9 = *(undefined4 *)(unaff_EBP + -0x14);
    }
    else {
      func_0x005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
      func_0x00a2714d(*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x18),
                      *piVar1 + 0x869 + extraout_ECX,piVar1);
      func_0x005f9530(*(undefined4 *)(*(int *)(extraout_ECX + 0x28b0) + 8),
                      *(int *)(extraout_ECX + 0x28b0));
      iVar4 = extraout_ECX + 0x868;
      uVar5 = *(undefined4 *)(unaff_EBP + -0x20);
      uVar9 = *(undefined4 *)(unaff_EBP + -0x24);
    }
    func_0x00a2714d(uVar9,uVar5,iVar4,uVar7 + 0x869 + extraout_ECX);
    iVar4 = *(int *)(extraout_ECX + 0x28a8);
LAB_00a48973:
    *(short *)(extraout_ECX + 0x289c) = *(short *)(extraout_ECX + 0x289c) + 1;
    piVar1 = (int *)(extraout_ECX + 0x2870);
    *piVar1 = *piVar1 - iVar4;
    *(uint *)(extraout_ECX + 0x2868) = uVar7;
    if (*piVar1 == 0) {
      *(uint *)(extraout_ECX + 0x2868) = 0;
      *(undefined4 *)(extraout_ECX + 0x286c) = 1;
    }
  }
  goto LAB_00a48a1c;
}


