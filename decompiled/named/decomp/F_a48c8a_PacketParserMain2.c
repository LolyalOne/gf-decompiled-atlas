// 00a48c8a PacketParserMain2 size=246

void FUN_00a48c8a(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int extraout_ECX;
  int iVar10;
  uint uVar11;
  int unaff_EBP;
  undefined4 uVar12;
  
  func_0x004ef3bc(0x38);
  do {
    while (sVar4 = *(short *)(extraout_ECX + 0x2894), sVar4 != 0) {
      if (sVar4 == 1) {
        iVar10 = func_0x00401370(0x10);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          *(undefined4 *)(iVar10 + 4) = 0;
          *(undefined4 *)(iVar10 + 8) = 0;
          *(undefined4 *)(iVar10 + 0xc) = 0;
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(int *)(extraout_ECX + 0x2898) = iVar10;
        *(undefined2 *)(extraout_ECX + 0x2894) = 2;
      }
      else if (sVar4 == 2) {
        sVar4 = *(short *)(extraout_ECX + 0x2896);
        puVar7 = (ushort *)(extraout_ECX + 0x2870);
        iVar10 = *(int *)puVar7;
        *(int *)(unaff_EBP + -0x14) = (int)sVar4;
        if (sVar4 <= iVar10) {
          puVar7 = (ushort *)(unaff_EBP + -0x14);
        }
        uVar5 = *puVar7;
        *(uint *)(unaff_EBP + -0x14) = (uint)uVar5;
        iVar10 = *(int *)(extraout_ECX + 0x2868);
        uVar11 = iVar10 + (short)uVar5 & 0x80001fff;
        *(int *)(unaff_EBP + -0x18) = (int)(short)uVar5;
        if ((int)uVar11 < 0) {
          uVar11 = (uVar11 - 1 | 0xffffe000) + 1;
        }
        piVar1 = (int *)(extraout_ECX + 0x2898);
        iVar6 = *piVar1;
        if (iVar10 < (int)uVar11) {
          func_0x005f9530(*(undefined4 *)(iVar6 + 8),iVar6);
          iVar10 = *(int *)(extraout_ECX + 0x2868) + 0x869 + extraout_ECX;
          uVar8 = *(undefined4 *)(unaff_EBP + -0x1c);
          uVar12 = *(undefined4 *)(unaff_EBP + -0x20);
        }
        else {
          func_0x005f9530(*(undefined4 *)(iVar6 + 8),iVar6);
          FUN_00a2714d(*(undefined4 *)(unaff_EBP + -0x28),*(undefined4 *)(unaff_EBP + -0x24),
                       *(int *)(extraout_ECX + 0x2868) + 0x869 + extraout_ECX,
                       (int *)(extraout_ECX + 0x2868));
          func_0x005f9530(*(undefined4 *)(*piVar1 + 8),*piVar1);
          iVar10 = extraout_ECX + 0x868;
          uVar8 = *(undefined4 *)(unaff_EBP + -0x2c);
          uVar12 = *(undefined4 *)(unaff_EBP + -0x30);
        }
        FUN_00a2714d(uVar12,uVar8,iVar10,uVar11 + 0x869 + extraout_ECX);
        *(short *)(extraout_ECX + 0x2896) =
             *(short *)(extraout_ECX + 0x2896) - *(short *)(unaff_EBP + -0x14);
        iVar10 = *(int *)(unaff_EBP + -0x18);
        *(uint *)(extraout_ECX + 0x2868) = uVar11;
        piVar2 = (int *)(extraout_ECX + 0x2870);
        *piVar2 = *piVar2 - iVar10;
        if (0 < *(short *)(extraout_ECX + 0x2896)) goto LAB_00a48ec9;
        func_0x005f9530(*(undefined4 *)(*piVar1 + 4),*piVar1);
        uVar8 = func_0x00754880();
        *(undefined4 *)(unaff_EBP + -0x18) = uVar8;
        func_0x005f9530(*(undefined4 *)(*piVar1 + 4),*piVar1);
        uVar8 = func_0x00754880();
        iVar10 = *(int *)(*piVar1 + 4);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)(*piVar1 + 8) - iVar10;
        }
        func_0x00bb86c0(extraout_ECX + 0x460,iVar10,uVar8,*(undefined4 *)(unaff_EBP + -0x18));
        FUN_00a49ecd(piVar1);
        PostMessageA(*(undefined4 *)(extraout_ECX + 0x10),0x9c41,100,0);
        *(undefined2 *)(extraout_ECX + 0x2894) = 0;
        if (*piVar2 == 0) {
          *(undefined4 *)(extraout_ECX + 0x2868) = 0;
          *(undefined4 *)(extraout_ECX + 0x286c) = 1;
        }
      }
    }
    if (*(uint *)(extraout_ECX + 0x2870) < 2) break;
    uVar11 = 0;
    do {
      uVar9 = *(int *)(extraout_ECX + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(extraout_ECX + 0x2868) = uVar9;
      uVar3 = *(undefined1 *)(uVar9 + 0x868 + extraout_ECX);
      *(int *)(extraout_ECX + 0x2870) = *(int *)(extraout_ECX + 0x2870) + -1;
      *(undefined1 *)(unaff_EBP + -0x10 + uVar11) = uVar3;
      uVar11 = uVar11 + 1;
    } while (uVar11 < 2);
    *(undefined2 *)(extraout_ECX + 0x2896) = *(undefined2 *)(unaff_EBP + -0x10);
    *(undefined2 *)(extraout_ECX + 0x2894) = 1;
  } while (*(int *)(extraout_ECX + 0x2870) != 0);
LAB_00a48ec9:
  func_0x004ef45b();
  return;
}


