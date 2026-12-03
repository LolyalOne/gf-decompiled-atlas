// 005f8280 CNetwork_ConnectLogin size=2112

void FUN_005f8280(void)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint *puVar4;
  undefined2 *puVar5;
  char *in_EAX;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int unaff_EBX;
  int iVar10;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar11;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_1c [4];
  undefined1 uStack_18;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *(undefined1 **)(unaff_EBP + 0x10) = auStack_1c;
  uStack_4 = 0xf;
  uStack_8 = 0;
  uStack_18 = 0;
  func_0x005ff060();
  func_0x005fee20();
  uStack_30 = 0x5f82bf;
  func_0x005ff3c0();
  *(undefined1 **)(unaff_EBP + 0x10) = auStack_3c;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  func_0x005ffd10();
  *(undefined4 *)(unaff_EBP + 0x10) = 0;
  func_0x006a42d0();
  uVar11 = 0;
  if (unaff_EBX != 0) {
    do {
      iVar10 = *(int *)(unaff_EBP + 8);
      uVar1 = uVar11 + *(int *)(unaff_EBP + 0xc);
      iVar9 = *(int *)(unaff_ESI + 0x94);
      *(uint *)(unaff_EBP + 0x10) = uVar1;
      if ((iVar9 == 0) || ((uint)(*(int *)(unaff_ESI + 0x98) - iVar9) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(iVar10 + 0x94);
      *(uint *)(unaff_EBP + -0x10) = *(int *)(unaff_ESI + 0x94) + uVar1;
      if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x98) - iVar9) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined1 *)(uVar11 + *(int *)(iVar10 + 0x94)) = **(undefined1 **)(unaff_EBP + -0x10);
      if ((*(int *)(unaff_ESI + 0x84) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0x88) - *(int *)(unaff_ESI + 0x84)) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(iVar10 + 0x84);
      *(uint *)(unaff_EBP + -0x10) = *(int *)(unaff_ESI + 0x84) + uVar1;
      if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x88) - iVar9) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined1 *)(uVar11 + *(int *)(iVar10 + 0x84)) = **(undefined1 **)(unaff_EBP + -0x10);
      if ((*(int *)(unaff_ESI + 0x54) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0x58) - *(int *)(unaff_ESI + 0x54)) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(iVar10 + 0x54);
      *(uint *)(unaff_EBP + -0x10) = *(int *)(unaff_ESI + 0x54) + uVar1;
      if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x58) - iVar9) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined1 *)(uVar11 + *(int *)(iVar10 + 0x54)) = **(undefined1 **)(unaff_EBP + -0x10);
      if ((*(int *)(unaff_ESI + 0x74) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0x78) - *(int *)(unaff_ESI + 0x74)) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(iVar10 + 0x74);
      *(uint *)(unaff_EBP + -0x10) = *(int *)(unaff_ESI + 0x74) + uVar1;
      if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x78) - iVar9) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined1 *)(uVar11 + *(int *)(iVar10 + 0x74)) = **(undefined1 **)(unaff_EBP + -0x10);
      if ((*(int *)(unaff_ESI + 0x24) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 1) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(unaff_ESI + 0x24);
      *(uint *)(unaff_EBP + -0x10) = uVar1 * 2;
      iVar3 = *(int *)(iVar10 + 0x24);
      *(uint *)(unaff_EBP + -0x14) = iVar9 + uVar1 * 2;
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar10 + 0x28) - iVar3 >> 1) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined2 *)(*(int *)(iVar10 + 0x24) + uVar11 * 2) = **(undefined2 **)(unaff_EBP + -0x14);
      if ((*(int *)(unaff_ESI + 100) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0x68) - *(int *)(unaff_ESI + 100) >> 1) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(iVar10 + 100);
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_ESI + 100) + *(int *)(unaff_EBP + -0x10);
      if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x68) - iVar9 >> 1) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined2 *)(*(int *)(iVar10 + 100) + uVar11 * 2) = **(undefined2 **)(unaff_EBP + -0x14);
      if ((*(int *)(unaff_ESI + 4) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4) >> 2) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(unaff_ESI + 4);
      *(uint *)(unaff_EBP + -0x18) = uVar1 * 4;
      iVar3 = *(int *)(iVar10 + 4);
      *(uint *)(unaff_EBP + -0x14) = iVar9 + uVar1 * 4;
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar10 + 8) - iVar3 >> 2) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined4 *)(*(int *)(iVar10 + 4) + uVar11 * 4) = **(undefined4 **)(unaff_EBP + -0x14);
      if ((*(int *)(unaff_ESI + 0xa4) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4) >> 1) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(iVar10 + 0xa4);
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_ESI + 0xa4) + *(int *)(unaff_EBP + -0x10);
      if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0xa8) - iVar9 >> 1) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined2 *)(*(int *)(iVar10 + 0xa4) + uVar11 * 2) = **(undefined2 **)(unaff_EBP + -0x14);
      if ((*(int *)(unaff_ESI + 0x44) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0x48) - *(int *)(unaff_ESI + 0x44) >> 1) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(iVar10 + 0x44);
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_ESI + 0x44) + *(int *)(unaff_EBP + -0x10);
      if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x48) - iVar9 >> 1) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined2 *)(*(int *)(iVar10 + 0x44) + uVar11 * 2) = **(undefined2 **)(unaff_EBP + -0x14);
      if ((*(int *)(unaff_ESI + 0x34) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0x38) - *(int *)(unaff_ESI + 0x34) >> 1) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      iVar9 = *(int *)(iVar10 + 0x34);
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_ESI + 0x34) + *(int *)(unaff_EBP + -0x10);
      if ((iVar9 == 0) || ((uint)(*(int *)(iVar10 + 0x38) - iVar9 >> 1) <= uVar11)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(undefined2 *)(*(int *)(iVar10 + 0x34) + uVar11 * 2) = **(undefined2 **)(unaff_EBP + -0x14);
      if ((*(int *)(unaff_ESI + 0x14) == 0) ||
         (iVar9 = *(int *)(unaff_ESI + 0x18) - *(int *)(unaff_ESI + 0x14),
         *(int *)(unaff_EBP + -0x14) = iVar9,
         iVar9 = (int)((ulonglong)((longlong)iVar9 * -0x6db6db6d) >> 0x20) +
                 *(int *)(unaff_EBP + -0x14), (uint)((iVar9 >> 4) - (iVar9 >> 0x1f)) <= uVar1)) {
        func_0x004dd294();
        iVar10 = *(int *)(unaff_EBP + 8);
      }
      *(uint *)(unaff_EBP + -0x14) = *(int *)(unaff_ESI + 0x14) + uVar1 * 0x1c;
      if ((*(int *)(iVar10 + 0x14) == 0) ||
         ((uint)((*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x14)) / 0x1c) <= uVar11)) {
        func_0x004dd294();
      }
      func_0x004095b0(*(undefined4 *)(unaff_EBP + -0x14),0,0xffffffff);
      uVar8 = *(uint *)(unaff_ESI + 0xb8);
      uVar1 = *(uint *)(unaff_ESI + 0xbc);
      iVar9 = unaff_ESI + 0xb0;
      *(uint *)(unaff_EBP + -0x14) = uVar8;
      if (uVar1 < uVar8) {
        func_0x004dd294();
      }
      if (iVar9 == 0) {
        func_0x004dd294();
      }
      *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(unaff_EBP + -0x3c) = 0;
      if (iVar9 == 0) {
        func_0x004dd294();
      }
      *(int *)(unaff_EBP + -0x44) = iVar9;
      func_0x005fa240(*(undefined4 *)(unaff_EBP + 0x10));
      if (*(int *)(unaff_EBP + -0x44) == 0) {
        func_0x004dd294();
        func_0x004dd294();
      }
      iVar9 = *(int *)(unaff_EBP + 8);
      uVar8 = *(uint *)(iVar9 + 0xb8);
      iVar10 = iVar9 + 0xb0;
      uVar1 = *(uint *)(iVar9 + 0xbc);
      *(uint *)(unaff_EBP + -0x14) = uVar8;
      if (uVar1 < uVar8) {
        func_0x004dd294();
      }
      if (iVar10 == 0) {
        func_0x004dd294();
      }
      *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(unaff_EBP + -0x30) = 0;
      if (iVar10 == 0) {
        func_0x004dd294();
      }
      *(int *)(unaff_EBP + -0x38) = iVar10;
      func_0x005fa240(uVar11);
      puVar4 = *(uint **)(unaff_EBP + -0x38);
      if (puVar4 == (uint *)0x0) {
        func_0x004dd294();
        func_0x004dd294();
      }
      puVar7 = *(uint **)(unaff_EBP + -0x44);
      if ((puVar7 == (uint *)0x0) || (*(int *)(unaff_EBP + -0x40) == 0)) {
        func_0x004dd294();
        puVar7 = *(uint **)(unaff_EBP + -0x44);
      }
      uVar8 = puVar7[2];
      uVar1 = puVar7[3];
      *(uint *)(unaff_EBP + -0x14) = uVar8;
      if (uVar1 < uVar8) {
        func_0x004dd294();
        puVar7 = *(uint **)(unaff_EBP + -0x44);
        uVar8 = *(uint *)(unaff_EBP + -0x14);
      }
      if (*puVar7 <=
          (uint)(((int)(*(int *)(unaff_EBP + -0x40) - uVar8) >> 2) * 0x20 +
                *(int *)(unaff_EBP + -0x3c))) {
        func_0x004dd294();
      }
      if ((**(uint **)(unaff_EBP + -0x40) & 1 << ((byte)*(undefined4 *)(unaff_EBP + -0x3c) & 0x1f))
          == 0) {
        if ((puVar4 == (uint *)0x0) || (*(int *)(unaff_EBP + -0x34) == 0)) {
          func_0x004dd294();
        }
        uVar8 = puVar4[2];
        uVar1 = puVar4[3];
        *(uint *)(unaff_EBP + -0x14) = uVar8;
        if (uVar1 < uVar8) {
          func_0x004dd294();
          uVar8 = *(uint *)(unaff_EBP + -0x14);
        }
        if (*puVar4 <=
            (uint)(((int)(*(int *)(unaff_EBP + -0x34) - uVar8) >> 2) * 0x20 +
                  *(int *)(unaff_EBP + -0x30))) {
          func_0x004dd294();
        }
        **(uint **)(unaff_EBP + -0x34) =
             **(uint **)(unaff_EBP + -0x34) &
             ~(1 << ((byte)*(undefined4 *)(unaff_EBP + -0x30) & 0x1f));
      }
      else {
        if ((puVar4 == (uint *)0x0) || (*(int *)(unaff_EBP + -0x34) == 0)) {
          func_0x004dd294();
        }
        uVar8 = puVar4[2];
        uVar1 = puVar4[3];
        *(uint *)(unaff_EBP + -0x14) = uVar8;
        if (uVar1 < uVar8) {
          func_0x004dd294();
          uVar8 = *(uint *)(unaff_EBP + -0x14);
        }
        if (*puVar4 <=
            (uint)(((int)(*(int *)(unaff_EBP + -0x34) - uVar8) >> 2) * 0x20 +
                  *(int *)(unaff_EBP + -0x30))) {
          func_0x004dd294();
        }
        **(uint **)(unaff_EBP + -0x34) =
             **(uint **)(unaff_EBP + -0x34) | 1 << ((byte)*(undefined4 *)(unaff_EBP + -0x30) & 0x1f)
        ;
      }
      uVar1 = *(uint *)(unaff_EBP + 0x10);
      if ((*(int *)(unaff_ESI + 200) == 0) ||
         ((uint)((*(int *)(unaff_ESI + 0xcc) - *(int *)(unaff_ESI + 200)) / 0x28) <= uVar1)) {
        func_0x004dd294();
      }
      iVar9 = *(int *)(*(int *)(unaff_EBP + 8) + 200);
      *(uint *)(unaff_EBP + 0x10) = *(int *)(unaff_ESI + 200) + uVar1 * 0x28;
      if ((iVar9 == 0) ||
         ((uint)((*(int *)(*(int *)(unaff_EBP + 8) + 0xcc) - iVar9) / 0x28) <= uVar11)) {
        func_0x004dd294();
      }
      puVar5 = *(undefined2 **)(unaff_EBP + 0x10);
      puVar2 = (undefined2 *)(*(int *)(*(int *)(unaff_EBP + 8) + 200) + uVar11 * 0x28);
      *puVar2 = *puVar5;
      func_0x004095b0(puVar5 + 2,0,0xffffffff);
      iVar9 = *(int *)(unaff_EBP + 0x10);
      puVar2[0x10] = *(undefined2 *)(iVar9 + 0x20);
      puVar2[0x11] = *(undefined2 *)(iVar9 + 0x22);
      puVar2[0x12] = *(undefined2 *)(iVar9 + 0x24);
      puVar2[0x13] = *(undefined2 *)(iVar9 + 0x26);
      if ((*(int *)(unaff_ESI + 0xd8) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0xdc) - *(int *)(unaff_ESI + 0xd8) >> 4) <=
          *(int *)(unaff_EBP + 0xc) + uVar11)) {
        func_0x004dd294();
      }
      iVar10 = *(int *)(*(int *)(unaff_EBP + 8) + 0xd8);
      iVar9 = uVar11 + *(int *)(unaff_EBP + 0xc);
      *(int *)(unaff_EBP + 0x10) = iVar9;
      iVar3 = *(int *)(unaff_ESI + 0xd8);
      if ((iVar10 == 0) ||
         ((uint)(*(int *)(*(int *)(unaff_EBP + 8) + 0xdc) - iVar10 >> 4) <= uVar11)) {
        func_0x004dd294();
      }
      func_0x005fc1d0(iVar9 * 0x10 + iVar3);
      if ((*(int *)(unaff_ESI + 0xe8) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 0xec) - *(int *)(unaff_ESI + 0xe8) >> 1) <=
          *(uint *)(unaff_EBP + 0x10))) {
        func_0x004dd294();
      }
      iVar9 = *(int *)(unaff_EBP + 8);
      iVar10 = *(int *)(unaff_ESI + 0xe8);
      iVar3 = *(int *)(unaff_EBP + -0x10);
      if ((*(int *)(iVar9 + 0xe8) == 0) ||
         ((uint)(*(int *)(iVar9 + 0xec) - *(int *)(iVar9 + 0xe8) >> 1) <= uVar11)) {
        func_0x004dd294();
        iVar9 = *(int *)(unaff_EBP + 8);
      }
      *(undefined2 *)(*(int *)(iVar9 + 0xe8) + uVar11 * 2) = *(undefined2 *)(iVar10 + iVar3);
      if ((*(int *)(unaff_ESI + 4) == 0) ||
         ((uint)(*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4) >> 2) <=
          *(uint *)(unaff_EBP + 0x10))) {
        func_0x004dd294();
      }
      *(undefined4 *)(unaff_EBP + 0x10) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_ESI + 4));
      func_0x0067d110(unaff_EBP + -0x24,unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_ESI + 0xf8);
      if ((*(int *)(unaff_EBP + -0x24) == 0) || (*(int *)(unaff_EBP + -0x24) != unaff_ESI + 0xf4)) {
        func_0x004dd294();
      }
      if (*(int *)(unaff_EBP + -0x20) != *(int *)(unaff_EBP + -0x28)) {
        iVar9 = func_0x00401370(0x78);
        *(int *)(unaff_EBP + 0x10) = iVar9;
        *(undefined4 *)(unaff_EBP + -4) = 0;
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          if (*(int *)(unaff_EBP + -0x24) == 0) {
            func_0x004dd294();
          }
          if (*(int *)(unaff_EBP + -0x20) == *(int *)(*(int *)(unaff_EBP + -0x24) + 4)) {
            func_0x004dd294();
          }
          iVar9 = func_0x005fe080(*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0x10));
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (iVar9 != 0) {
          if (*(int *)(unaff_EBP + -0x24) == 0) {
            func_0x004dd294();
          }
          if (*(int *)(unaff_EBP + -0x20) == *(int *)(*(int *)(unaff_EBP + -0x24) + 4)) {
            func_0x004dd294();
          }
          piVar6 = (int *)func_0x005fce00(*(int *)(unaff_EBP + -0x20) + 0xc);
          *piVar6 = iVar9;
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(unaff_EBP + -0x1c));
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


