// Address:   0x00a48786
// Name:      FUN_00a48786
// Size:      873 bytes
// Signature: undefined FUN_00a48786()
// Callers:   0x00a48ed1 (FUN_00a48ed1)


/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 FUN_00a48786(void)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
LAB_00a48a1c:
  while( true ) {
    if (2 < *(short *)(in_ECX + 0x289c)) {
      iVar4 = *(int *)(in_ECX + 0x28ac);
      iVar3 = *(int *)(iVar4 + 4);
      if (iVar3 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar4 + 8) - iVar3;
      }
      FUN_005f9530(iVar3,iVar4);
      uVar5 = FUN_00754880();
      uVar5 = FUN_00bbfc10(uVar5,iVar8,*(undefined4 *)(*(int *)(in_ECX + 0x48) + 0x10));
      *(undefined4 *)(*(int *)(in_ECX + 0x48) + 0x10) = uVar5;
      iVar4 = *(int *)(in_ECX + 0x28b0);
      iVar3 = *(int *)(iVar4 + 4);
      if (iVar3 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar4 + 8) - iVar3;
      }
      FUN_005f9530(iVar3,iVar4);
      uVar5 = FUN_00754880();
      uVar5 = FUN_00bbfc10(uVar5,iVar8,*(undefined4 *)(*(int *)(in_ECX + 0x48) + 0x18));
      *(undefined4 *)(*(int *)(in_ECX + 0x48) + 0x14) = uVar5;
      iVar4 = *(int *)(in_ECX + 0x28ac);
      if (iVar4 != 0) {
        FUN_006b4ab0();
        uVar5 = OpDelete_Wrapper(iVar4);
        return uVar5;
      }
      iVar4 = *(int *)(in_ECX + 0x28b0);
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0x40) = 3;
        uVar5 = FUN_00a47b66();
        return uVar5;
      }
      FUN_006b4ab0();
      uVar5 = OpDelete_Wrapper(iVar4);
      return uVar5;
    }
    sVar2 = *(short *)(in_ECX + 0x289c);
    if (sVar2 != 0) break;
    iVar4 = 0;
    if (*(uint *)(in_ECX + 0x2870) < 8) goto LAB_00a48a3b;
    puVar6 = (undefined1 *)(in_ECX + 0x28a4);
    iVar4 = 4;
    do {
      uVar7 = *(int *)(in_ECX + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(in_ECX + 0x2868) = uVar7;
      *puVar6 = *(undefined1 *)(uVar7 + 0x868 + in_ECX);
      puVar6 = puVar6 + 1;
      *(int *)(in_ECX + 0x2870) = *(int *)(in_ECX + 0x2870) + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar6 = (undefined1 *)(in_ECX + 0x28a8);
    iVar4 = 4;
    do {
      uVar7 = *(int *)(in_ECX + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(in_ECX + 0x2868) = uVar7;
      *puVar6 = *(undefined1 *)(uVar7 + 0x868 + in_ECX);
      puVar6 = puVar6 + 1;
      *(int *)(in_ECX + 0x2870) = *(int *)(in_ECX + 0x2870) + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *(short *)(in_ECX + 0x289c) = *(short *)(in_ECX + 0x289c) + 1;
  }
  if (sVar2 != 1) goto code_r0x00a487b1;
  iVar4 = *(int *)(in_ECX + 0x2870);
  if (iVar4 < *(int *)(in_ECX + 0x28a4)) goto LAB_00a48a3b;
  iVar4 = FUN_00401370(0x10);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
  }
  piVar1 = (int *)(in_ECX + 0x2868);
  uVar7 = *(int *)(in_ECX + 0x28a4) + *piVar1 & 0x80001fff;
  *(int *)(in_ECX + 0x28ac) = iVar4;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
  }
  if (*piVar1 < (int)uVar7) {
    FUN_005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
    iVar4 = *piVar1 + 0x869 + in_ECX;
    uVar5 = local_30;
    uVar9 = local_2c;
  }
  else {
    FUN_005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
    FUN_00a2714d(local_38,local_34,*piVar1 + 0x869 + in_ECX,piVar1);
    FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 0x28ac) + 8),*(int *)(in_ECX + 0x28ac));
    iVar4 = in_ECX + 0x868;
    uVar5 = local_40;
    uVar9 = local_3c;
  }
  FUN_00a2714d(uVar5,uVar9,iVar4,uVar7 + 0x869 + in_ECX);
  iVar4 = *(int *)(in_ECX + 0x28a4);
  goto LAB_00a48973;
code_r0x00a487b1:
  if (sVar2 == 2) {
    iVar4 = *(int *)(in_ECX + 0x2870);
    if (iVar4 < *(int *)(in_ECX + 0x28a8)) {
LAB_00a48a3b:
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    iVar4 = FUN_00401370(0x10);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 4) = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
    piVar1 = (int *)(in_ECX + 0x2868);
    uVar7 = *(int *)(in_ECX + 0x28a8) + *piVar1 & 0x80001fff;
    *(int *)(in_ECX + 0x28b0) = iVar4;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
    }
    if (*piVar1 < (int)uVar7) {
      FUN_005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
      iVar4 = *piVar1 + 0x869 + in_ECX;
      uVar5 = local_18;
      uVar9 = local_14;
    }
    else {
      FUN_005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
      FUN_00a2714d(local_20,local_1c,*piVar1 + 0x869 + in_ECX,piVar1);
      FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 0x28b0) + 8),*(int *)(in_ECX + 0x28b0));
      iVar4 = in_ECX + 0x868;
      uVar5 = local_28;
      uVar9 = local_24;
    }
    FUN_00a2714d(uVar5,uVar9,iVar4,uVar7 + 0x869 + in_ECX);
    iVar4 = *(int *)(in_ECX + 0x28a8);
LAB_00a48973:
    *(short *)(in_ECX + 0x289c) = *(short *)(in_ECX + 0x289c) + 1;
    piVar1 = (int *)(in_ECX + 0x2870);
    *piVar1 = *piVar1 - iVar4;
    *(uint *)(in_ECX + 0x2868) = uVar7;
    if (*piVar1 == 0) {
      *(uint *)(in_ECX + 0x2868) = 0;
      *(undefined4 *)(in_ECX + 0x286c) = 1;
    }
  }
  goto LAB_00a48a1c;
}

