// Address:   0x00a48c8a
// Name:      FUN_00a48c8a
// Size:      583 bytes
// Signature: undefined FUN_00a48c8a()
// Callers:   0x00a48ed1 (FUN_00a48ed1)


/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

ushort FUN_00a48c8a(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_18;
  undefined2 local_14 [6];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0xa48c96;
  do {
    while (sVar4 = *(short *)(in_ECX + 0x2894), sVar4 != 0) {
      if (sVar4 == 1) {
        iVar11 = FUN_00401370(0x10);
        if (iVar11 == 0) {
          iVar11 = 0;
        }
        else {
          *(undefined4 *)(iVar11 + 4) = 0;
          *(undefined4 *)(iVar11 + 8) = 0;
          *(undefined4 *)(iVar11 + 0xc) = 0;
        }
        local_8 = 0xffffffff;
        *(int *)(in_ECX + 0x2898) = iVar11;
        *(undefined2 *)(in_ECX + 0x2894) = 2;
      }
      else if (sVar4 == 2) {
        puVar7 = (uint *)(in_ECX + 0x2870);
        local_18 = (int)*(short *)(in_ECX + 0x2896);
        if ((int)*(short *)(in_ECX + 0x2896) <= (int)*puVar7) {
          puVar7 = &local_18;
        }
        uVar5 = (ushort)*puVar7;
        local_18 = (uint)uVar5;
        uVar12 = *(int *)(in_ECX + 0x2868) + (int)(short)uVar5 & 0x80001fff;
        if ((int)uVar12 < 0) {
          uVar12 = (uVar12 - 1 | 0xffffe000) + 1;
        }
        piVar1 = (int *)(in_ECX + 0x2898);
        iVar11 = *piVar1;
        if (*(int *)(in_ECX + 0x2868) < (int)uVar12) {
          FUN_005f9530(*(undefined4 *)(iVar11 + 8),iVar11);
          iVar11 = *(int *)(in_ECX + 0x2868) + 0x869 + in_ECX;
          uVar8 = local_24;
          uVar9 = local_20;
        }
        else {
          FUN_005f9530(*(undefined4 *)(iVar11 + 8),iVar11);
          FUN_00a2714d(local_2c,local_28,*(int *)(in_ECX + 0x2868) + 0x869 + in_ECX,
                       (int *)(in_ECX + 0x2868));
          FUN_005f9530(*(undefined4 *)(*piVar1 + 8),*piVar1);
          iVar11 = in_ECX + 0x868;
          uVar8 = local_34;
          uVar9 = local_30;
        }
        FUN_00a2714d(uVar8,uVar9,iVar11,uVar12 + 0x869 + in_ECX);
        *(short *)(in_ECX + 0x2896) = *(short *)(in_ECX + 0x2896) - (short)local_18;
        uVar6 = *(ushort *)(in_ECX + 0x2896);
        *(uint *)(in_ECX + 0x2868) = uVar12;
        piVar2 = (int *)(in_ECX + 0x2870);
        *piVar2 = *piVar2 - (int)(short)uVar5;
        if (0 < (short)uVar6) goto LAB_00a48ec9;
        FUN_005f9530(*(undefined4 *)(*piVar1 + 4),*piVar1);
        uVar8 = FUN_00754880();
        FUN_005f9530(*(undefined4 *)(*piVar1 + 4),*piVar1);
        uVar9 = FUN_00754880();
        iVar11 = *(int *)(*piVar1 + 4);
        if (iVar11 == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(*piVar1 + 8) - iVar11;
        }
        FUN_00bb86c0(in_ECX + 0x460,iVar11,uVar9,uVar8);
        FUN_00a49ecd(piVar1);
        PostMessageA(*(HWND *)(in_ECX + 0x10),0x9c41,100,0);
        *(undefined2 *)(in_ECX + 0x2894) = 0;
        if (*piVar2 == 0) {
          *(undefined4 *)(in_ECX + 0x2868) = 0;
          *(undefined4 *)(in_ECX + 0x286c) = 1;
        }
      }
    }
    uVar6 = 0;
    if (*(uint *)(in_ECX + 0x2870) < 2) break;
    uVar12 = 0;
    do {
      uVar10 = *(int *)(in_ECX + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(in_ECX + 0x2868) = uVar10;
      uVar3 = *(undefined1 *)(uVar10 + 0x868 + in_ECX);
      *(int *)(in_ECX + 0x2870) = *(int *)(in_ECX + 0x2870) + -1;
      *(undefined1 *)((int)local_14 + uVar12) = uVar3;
      uVar12 = uVar12 + 1;
    } while (uVar12 < 2);
    *(undefined2 *)(in_ECX + 0x2896) = local_14[0];
    *(undefined2 *)(in_ECX + 0x2894) = 1;
    uVar6 = 0;
  } while (*(int *)(in_ECX + 0x2870) != 0);
LAB_00a48ec9:
  return uVar6 & 0xff00;
}

