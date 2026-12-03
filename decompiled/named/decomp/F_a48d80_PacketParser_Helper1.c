// 00a48d80 PacketParser_Helper1 size=337

void FUN_00a48d80(void)

{
  int *piVar1;
  undefined1 uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar11;
  
  while( true ) {
    iVar9 = *(int *)(unaff_EBP + -0x18);
    *(uint *)(unaff_ESI + 0x2868) = unaff_EBX;
    piVar1 = (int *)(unaff_ESI + 0x2870);
    *piVar1 = *piVar1 - iVar9;
    if (0 < *(short *)(unaff_ESI + 0x2896)) break;
    func_0x005f9530(*(undefined4 *)(*unaff_EDI + 4),*unaff_EDI);
    uVar7 = func_0x00754880();
    *(undefined4 *)(unaff_EBP + -0x18) = uVar7;
    func_0x005f9530(*(undefined4 *)(*unaff_EDI + 4),*unaff_EDI);
    uVar7 = func_0x00754880();
    iVar9 = *(int *)(*unaff_EDI + 4);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(*unaff_EDI + 8) - iVar9;
    }
    func_0x00bb86c0(unaff_ESI + 0x460,iVar9,uVar7,*(undefined4 *)(unaff_EBP + -0x18));
    FUN_00a49ecd(unaff_EDI);
    PostMessageA(*(undefined4 *)(unaff_ESI + 0x10),0x9c41,100,0);
    *(undefined2 *)(unaff_ESI + 0x2894) = 0;
    if (*piVar1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x2868) = 0;
      *(undefined4 *)(unaff_ESI + 0x286c) = 1;
    }
    do {
      while( true ) {
        while (sVar3 = *(short *)(unaff_ESI + 0x2894), sVar3 == 0) {
          if (*(uint *)(unaff_ESI + 0x2870) < 2) goto LAB_00a48ec9;
          uVar10 = 0;
          do {
            uVar8 = *(int *)(unaff_ESI + 0x2868) + 1U & 0x80001fff;
            if ((int)uVar8 < 0) {
              uVar8 = (uVar8 - 1 | 0xffffe000) + 1;
            }
            *(uint *)(unaff_ESI + 0x2868) = uVar8;
            uVar2 = *(undefined1 *)(uVar8 + 0x868 + unaff_ESI);
            *(int *)(unaff_ESI + 0x2870) = *(int *)(unaff_ESI + 0x2870) + -1;
            *(undefined1 *)(unaff_EBP + -0x10 + uVar10) = uVar2;
            uVar10 = uVar10 + 1;
          } while (uVar10 < 2);
          *(undefined2 *)(unaff_ESI + 0x2896) = *(undefined2 *)(unaff_EBP + -0x10);
          *(undefined2 *)(unaff_ESI + 0x2894) = 1;
          if (*(int *)(unaff_ESI + 0x2870) == 0) goto LAB_00a48ec9;
        }
        if (sVar3 != 1) break;
        iVar9 = func_0x00401370(0x10);
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          *(undefined4 *)(iVar9 + 4) = 0;
          *(undefined4 *)(iVar9 + 8) = 0;
          *(undefined4 *)(iVar9 + 0xc) = 0;
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(int *)(unaff_ESI + 0x2898) = iVar9;
        *(undefined2 *)(unaff_ESI + 0x2894) = 2;
      }
    } while (sVar3 != 2);
    sVar3 = *(short *)(unaff_ESI + 0x2896);
    puVar6 = (ushort *)(unaff_ESI + 0x2870);
    iVar9 = *(int *)puVar6;
    *(int *)(unaff_EBP + -0x14) = (int)sVar3;
    if (sVar3 <= iVar9) {
      puVar6 = (ushort *)(unaff_EBP + -0x14);
    }
    uVar4 = *puVar6;
    *(uint *)(unaff_EBP + -0x14) = (uint)uVar4;
    iVar9 = *(int *)(unaff_ESI + 0x2868);
    unaff_EBX = iVar9 + (short)uVar4 & 0x80001fff;
    *(int *)(unaff_EBP + -0x18) = (int)(short)uVar4;
    if ((int)unaff_EBX < 0) {
      unaff_EBX = (unaff_EBX - 1 | 0xffffe000) + 1;
    }
    unaff_EDI = (int *)(unaff_ESI + 0x2898);
    iVar5 = *unaff_EDI;
    if (iVar9 < (int)unaff_EBX) {
      func_0x005f9530(*(undefined4 *)(iVar5 + 8),iVar5);
      iVar9 = *(int *)(unaff_ESI + 0x2868) + 0x869 + unaff_ESI;
      uVar7 = *(undefined4 *)(unaff_EBP + -0x1c);
      uVar11 = *(undefined4 *)(unaff_EBP + -0x20);
    }
    else {
      func_0x005f9530(*(undefined4 *)(iVar5 + 8),iVar5);
      FUN_00a2714d(*(undefined4 *)(unaff_EBP + -0x28),*(undefined4 *)(unaff_EBP + -0x24),
                   *(int *)(unaff_ESI + 0x2868) + 0x869 + unaff_ESI,(int *)(unaff_ESI + 0x2868));
      func_0x005f9530(*(undefined4 *)(*unaff_EDI + 8),*unaff_EDI);
      iVar9 = unaff_ESI + 0x868;
      uVar7 = *(undefined4 *)(unaff_EBP + -0x2c);
      uVar11 = *(undefined4 *)(unaff_EBP + -0x30);
    }
    FUN_00a2714d(uVar11,uVar7,iVar9,unaff_EBX + 0x869 + unaff_ESI);
    *(short *)(unaff_ESI + 0x2896) = *(short *)(unaff_ESI + 0x2896) - *(short *)(unaff_EBP + -0x14);
  }
LAB_00a48ec9:
  func_0x004ef45b();
  return;
}


