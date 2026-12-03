// === GrandFantasia.exe FULL DECOMPILE batch_0587.c (funcs 23441..23480 / 52225) ===

// --- FUN_00a48632 @ 00a48632 (112 bytes) ---

bool __fastcall FUN_00a48632(uint param_1)

{
  int iVar1;
  bool bVar2;
  uint local_c;
  undefined4 uStack_8;
  
  if (*(char *)(param_1 + 8) == '\0') {
    bVar2 = true;
  }
  else {
    *(undefined1 *)(param_1 + 8) = 0;
    uStack_8 = param_1 & 0xffffff;
    local_c = param_1;
    iVar1 = Ordinal_21(*(undefined4 *)(param_1 + 0x44),0xffff,8,(int)&uStack_8 + 3,1);
    if (iVar1 == -1) {
      Ordinal_111();
      OutputDebugStringA("Cannot set keep alive\n");
      bVar2 = false;
    }
    else {
      iVar1 = Ordinal_3(*(undefined4 *)(param_1 + 0x44));
      bVar2 = iVar1 != -1;
      local_c = param_1;
      FUN_00a49e7d(&local_c);
    }
  }
  return bVar2;
}



// --- FUN_00a486a2 @ 00a486a2 (83 bytes) ---

undefined4 __fastcall FUN_00a486a2(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  OutputDebugStringA("Connection closed\n");
  *(undefined4 *)(param_1 + 0x2890) = 0;
  Ordinal_101(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x10),40000,0);
  Ordinal_22(*(undefined4 *)(param_1 + 0x44),1);
  *(undefined1 *)(param_1 + 8) = 0;
  local_8 = param_1;
  FUN_00a49e7d(&local_8);
  return 1;
}



// --- FUN_00a486f5 @ 00a486f5 (145 bytes) ---

void __thiscall FUN_00a486f5(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2;
  FUN_005f9530(*(undefined4 *)(param_2 + 4),param_2);
  iVar2 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(iVar4 + 4),iVar4);
  iVar3 = FUN_00754880();
  if (*(int *)(iVar4 + 4) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4);
  }
  FUN_00bb86c0(param_1 + 0x58,iVar4 + -2,iVar3 + 2,iVar2 + 2);
  FUN_00a49ecd(&param_2);
  puVar1 = (uint *)(param_1 + 0x2890);
  *puVar1 = *puVar1 | 2;
  Ordinal_101(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x10),40000,*puVar1);
  return;
}



// --- FUN_00a48786 @ 00a48786 (873 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 __fastcall FUN_00a48786(int param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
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
    if (2 < *(short *)(param_1 + 0x289c)) {
      iVar4 = *(int *)(param_1 + 0x28ac);
      iVar3 = *(int *)(iVar4 + 4);
      if (iVar3 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar4 + 8) - iVar3;
      }
      FUN_005f9530(iVar3,iVar4);
      uVar5 = FUN_00754880();
      uVar5 = FUN_00bbfc10(uVar5,iVar8,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x10));
      *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x10) = uVar5;
      iVar4 = *(int *)(param_1 + 0x28b0);
      iVar3 = *(int *)(iVar4 + 4);
      if (iVar3 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar4 + 8) - iVar3;
      }
      FUN_005f9530(iVar3,iVar4);
      uVar5 = FUN_00754880();
      uVar5 = FUN_00bbfc10(uVar5,iVar8,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x18));
      *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x14) = uVar5;
      iVar4 = *(int *)(param_1 + 0x28ac);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 0x28b0);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x40) = 3;
          uVar5 = FUN_00a47b66();
          return uVar5;
        }
        FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar4);
      }
      FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar4);
    }
    sVar2 = *(short *)(param_1 + 0x289c);
    if (sVar2 != 0) break;
    iVar4 = 0;
    if (*(uint *)(param_1 + 0x2870) < 8) goto LAB_00a48a3b;
    puVar6 = (undefined1 *)(param_1 + 0x28a4);
    iVar4 = 4;
    do {
      uVar7 = *(int *)(param_1 + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(param_1 + 0x2868) = uVar7;
      *puVar6 = *(undefined1 *)(uVar7 + 0x868 + param_1);
      puVar6 = puVar6 + 1;
      *(int *)(param_1 + 0x2870) = *(int *)(param_1 + 0x2870) + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar6 = (undefined1 *)(param_1 + 0x28a8);
    iVar4 = 4;
    do {
      uVar7 = *(int *)(param_1 + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(param_1 + 0x2868) = uVar7;
      *puVar6 = *(undefined1 *)(uVar7 + 0x868 + param_1);
      puVar6 = puVar6 + 1;
      *(int *)(param_1 + 0x2870) = *(int *)(param_1 + 0x2870) + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *(short *)(param_1 + 0x289c) = *(short *)(param_1 + 0x289c) + 1;
  }
  if (sVar2 != 1) goto code_r0x00a487b1;
  iVar4 = *(int *)(param_1 + 0x2870);
  if (iVar4 < *(int *)(param_1 + 0x28a4)) goto LAB_00a48a3b;
  iVar4 = FUN_00401370(0x10);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
  }
  piVar1 = (int *)(param_1 + 0x2868);
  uVar7 = *(int *)(param_1 + 0x28a4) + *piVar1 & 0x80001fff;
  *(int *)(param_1 + 0x28ac) = iVar4;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
  }
  if (*piVar1 < (int)uVar7) {
    FUN_005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
    iVar4 = *piVar1 + 0x869 + param_1;
    uVar5 = local_30;
    uVar9 = local_2c;
  }
  else {
    FUN_005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
    FUN_00a2714d(local_38,local_34,*piVar1 + 0x869 + param_1,piVar1);
    FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 0x28ac) + 8),*(int *)(param_1 + 0x28ac));
    iVar4 = param_1 + 0x868;
    uVar5 = local_40;
    uVar9 = local_3c;
  }
  FUN_00a2714d(uVar5,uVar9,iVar4,uVar7 + 0x869 + param_1);
  iVar4 = *(int *)(param_1 + 0x28a4);
  goto LAB_00a48973;
code_r0x00a487b1:
  if (sVar2 == 2) {
    iVar4 = *(int *)(param_1 + 0x2870);
    if (iVar4 < *(int *)(param_1 + 0x28a8)) {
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
    piVar1 = (int *)(param_1 + 0x2868);
    uVar7 = *(int *)(param_1 + 0x28a8) + *piVar1 & 0x80001fff;
    *(int *)(param_1 + 0x28b0) = iVar4;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
    }
    if (*piVar1 < (int)uVar7) {
      FUN_005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
      iVar4 = *piVar1 + 0x869 + param_1;
      uVar5 = local_18;
      uVar9 = local_14;
    }
    else {
      FUN_005f9530(*(undefined4 *)(iVar4 + 8),iVar4);
      FUN_00a2714d(local_20,local_1c,*piVar1 + 0x869 + param_1,piVar1);
      FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 0x28b0) + 8),*(int *)(param_1 + 0x28b0));
      iVar4 = param_1 + 0x868;
      uVar5 = local_28;
      uVar9 = local_24;
    }
    FUN_00a2714d(uVar5,uVar9,iVar4,uVar7 + 0x869 + param_1);
    iVar4 = *(int *)(param_1 + 0x28a8);
LAB_00a48973:
    *(short *)(param_1 + 0x289c) = *(short *)(param_1 + 0x289c) + 1;
    piVar1 = (int *)(param_1 + 0x2870);
    *piVar1 = *piVar1 - iVar4;
    *(uint *)(param_1 + 0x2868) = uVar7;
    if (*piVar1 == 0) {
      *(uint *)(param_1 + 0x2868) = 0;
      *(undefined4 *)(param_1 + 0x286c) = 1;
    }
  }
  goto LAB_00a48a1c;
}



// --- FUN_00a48af1 @ 00a48af1 (407 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall FUN_00a48af1(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 *local_1c;
  undefined4 *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  *param_1 = lapis::CTCPSecureConnection::vftable;
  local_8 = 4;
  local_1c = param_1;
  FUN_00bbef80();
  if (param_1[0x12] != 0) {
    FUN_00bbe2c0(param_1[0x12]);
    param_1[0x12] = 0;
  }
  if (param_1[0x13] != 0) {
    FUN_00401430(param_1[0x13]);
    param_1[0x13] = 0;
  }
  FUN_00a24722(*(undefined4 *)param_1[0xa1e],param_1 + 0xa1d);
  while( true ) {
    FUN_00a24722(param_1[0xa1e],param_1 + 0xa1d);
    cVar2 = FUN_00a48f4b(local_24);
    if (cVar2 != '\0') break;
    piVar3 = (int *)FUN_00a491a4();
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_00a491a4();
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      puVar4 = (undefined4 *)FUN_00a491a4();
      *puVar4 = 0;
    }
    FUN_00a48f72();
  }
  FUN_00a492a0();
  FUN_00a24722(*(undefined4 *)param_1[0xa21],param_1 + 0xa20);
  do {
    FUN_00a24722(param_1[0xa21],param_1 + 0xa20);
    cVar2 = FUN_00a48f4b(local_2c);
    if (cVar2 != '\0') {
      FUN_00a492a0();
      FUN_00a48632();
      DestroyWindow((HWND)param_1[4]);
      *(undefined1 *)(param_1 + 2) = 0;
      local_14[0] = param_1;
      FUN_00a49e7d(local_14);
      FUN_00403ea0(1,0);
      FUN_00a49334();
      FUN_00a49334();
      FUN_00403ea0(1,0);
      local_8 = 0xffffffff;
      FUN_00a49f5b();
      return;
    }
    piVar3 = (int *)FUN_00a491a4();
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_00a491a4();
      local_14[0] = (undefined4 *)*piVar3;
      if (local_14[0] != (undefined4 *)0x0) {
        FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_14[0]);
      }
      puVar4 = (undefined4 *)FUN_00a491a4();
      *puVar4 = 0;
    }
    FUN_00a48f72();
  } while( true );
}



// --- FUN_00a48c8a @ 00a48c8a (583 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

uint __fastcall FUN_00a48c8a(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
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
    while (sVar4 = *(short *)(param_1 + 0x2894), sVar4 != 0) {
      if (sVar4 == 1) {
        iVar10 = FUN_00401370(0x10);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          *(undefined4 *)(iVar10 + 4) = 0;
          *(undefined4 *)(iVar10 + 8) = 0;
          *(undefined4 *)(iVar10 + 0xc) = 0;
        }
        local_8 = 0xffffffff;
        *(int *)(param_1 + 0x2898) = iVar10;
        *(undefined2 *)(param_1 + 0x2894) = 2;
      }
      else if (sVar4 == 2) {
        puVar6 = (uint *)(param_1 + 0x2870);
        local_18 = (int)*(short *)(param_1 + 0x2896);
        if ((int)*(short *)(param_1 + 0x2896) <= (int)*puVar6) {
          puVar6 = &local_18;
        }
        uVar5 = (ushort)*puVar6;
        local_18 = (uint)uVar5;
        uVar11 = *(int *)(param_1 + 0x2868) + (int)(short)uVar5 & 0x80001fff;
        if ((int)uVar11 < 0) {
          uVar11 = (uVar11 - 1 | 0xffffe000) + 1;
        }
        piVar1 = (int *)(param_1 + 0x2898);
        iVar10 = *piVar1;
        if (*(int *)(param_1 + 0x2868) < (int)uVar11) {
          FUN_005f9530(*(undefined4 *)(iVar10 + 8),iVar10);
          iVar10 = *(int *)(param_1 + 0x2868) + 0x869 + param_1;
          uVar8 = local_24;
          uVar9 = local_20;
        }
        else {
          FUN_005f9530(*(undefined4 *)(iVar10 + 8),iVar10);
          FUN_00a2714d(local_2c,local_28,*(int *)(param_1 + 0x2868) + 0x869 + param_1,
                       (int *)(param_1 + 0x2868));
          FUN_005f9530(*(undefined4 *)(*piVar1 + 8),*piVar1);
          iVar10 = param_1 + 0x868;
          uVar8 = local_34;
          uVar9 = local_30;
        }
        FUN_00a2714d(uVar8,uVar9,iVar10,uVar11 + 0x869 + param_1);
        *(short *)(param_1 + 0x2896) = *(short *)(param_1 + 0x2896) - (short)local_18;
        uVar7 = (uint)*(ushort *)(param_1 + 0x2896);
        *(uint *)(param_1 + 0x2868) = uVar11;
        piVar2 = (int *)(param_1 + 0x2870);
        *piVar2 = *piVar2 - (int)(short)uVar5;
        if (0 < (short)*(ushort *)(param_1 + 0x2896)) goto LAB_00a48ec9;
        FUN_005f9530(*(undefined4 *)(*piVar1 + 4),*piVar1);
        uVar8 = FUN_00754880();
        FUN_005f9530(*(undefined4 *)(*piVar1 + 4),*piVar1);
        uVar9 = FUN_00754880();
        iVar10 = *(int *)(*piVar1 + 4);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)(*piVar1 + 8) - iVar10;
        }
        FUN_00bb86c0(param_1 + 0x460,iVar10,uVar9,uVar8);
        FUN_00a49ecd(piVar1);
        PostMessageA(*(HWND *)(param_1 + 0x10),0x9c41,100,0);
        *(undefined2 *)(param_1 + 0x2894) = 0;
        if (*piVar2 == 0) {
          *(undefined4 *)(param_1 + 0x2868) = 0;
          *(undefined4 *)(param_1 + 0x286c) = 1;
        }
      }
    }
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x2870) < 2) break;
    uVar11 = 0;
    do {
      uVar7 = *(int *)(param_1 + 0x2868) + 1U & 0x80001fff;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffe000) + 1;
      }
      *(uint *)(param_1 + 0x2868) = uVar7;
      uVar3 = *(undefined1 *)(uVar7 + 0x868 + param_1);
      *(int *)(param_1 + 0x2870) = *(int *)(param_1 + 0x2870) + -1;
      *(undefined1 *)((int)local_14 + uVar11) = uVar3;
      uVar7 = *(uint *)(param_1 + 0x2870);
      uVar11 = uVar11 + 1;
    } while (uVar11 < 2);
    *(undefined2 *)(param_1 + 0x2896) = local_14[0];
    *(undefined2 *)(param_1 + 0x2894) = 1;
  } while (uVar7 != 0);
LAB_00a48ec9:
  return uVar7 & 0xffffff00;
}



// --- FUN_00a48ed1 @ 00a48ed1 (122 bytes) ---

uint __thiscall FUN_00a48ed1(int param_1,int param_2)

{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 < 10000) {
    if (*(int *)(param_1 + 0x40) == 2) {
      while (uVar4 = FUN_00a47ab6(), (short)uVar4 == 1) {
        if ((*(int *)(param_1 + 0x40) == 2) && (in_EAX = FUN_00a48786(), (char)in_EAX == '\0'))
        goto LAB_00a48ede;
        if (*(int *)(param_1 + 0x40) == 4) {
          FUN_00a48c8a();
        }
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x40) + -4;
      if (iVar3 != 0) {
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      while (uVar4 = FUN_00a47ab6(), (short)uVar4 == 1) {
        do {
          cVar1 = FUN_00a48c8a();
        } while (cVar1 != '\0');
      }
    }
    uVar2 = CONCAT31((int3)((uint)uVar4 >> 8),(short)uVar4 != -1) & 0xffff;
  }
  else {
LAB_00a48ede:
    uVar2 = in_EAX & 0xffffff00;
  }
  return uVar2;
}



// --- FUN_00a48f4b @ 00a48f4b (39 bytes) ---

bool __thiscall FUN_00a48f4b(int *param_1,int *param_2)

{
  if ((*param_1 == 0) || (*param_1 != *param_2)) {
    FUN_004dd294();
  }
  return param_1[1] == param_2[1];
}



// --- FUN_00a48f72 @ 00a48f72 (40 bytes) ---

int * __fastcall FUN_00a48f72(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (param_1[1] == *(int *)(*param_1 + 4)) {
    FUN_004dd294();
  }
  param_1[1] = *(int *)param_1[1];
  return param_1;
}



// --- FUN_00a48f9a @ 00a48f9a (34 bytes) ---

void __thiscall FUN_00a48f9a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = *param_3;
  param_1[3] = param_3[1];
  return;
}



// --- FUN_00a48fbc @ 00a48fbc (97 bytes) ---

void __fastcall FUN_00a48fbc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x11) == '\0') {
    iVar1 = *piVar2;
    if (*(char *)(*piVar2 + 0x11) == '\0') {
      do {
        iVar3 = iVar1;
        iVar1 = *(int *)(iVar3 + 8);
      } while (*(char *)(iVar1 + 0x11) == '\0');
      param_1[1] = iVar3;
    }
    else {
      while ((piVar2 = (int *)piVar2[1], *(char *)((int)piVar2 + 0x11) == '\0' &&
             (param_1[1] == *piVar2))) {
        param_1[1] = (int)piVar2;
      }
      if (*(char *)(param_1[1] + 0x11) != '\0') goto LAB_00a48fde;
      param_1[1] = (int)piVar2;
    }
  }
  else {
    iVar1 = piVar2[2];
    param_1[1] = iVar1;
    if (*(char *)(iVar1 + 0x11) != '\0') {
LAB_00a48fde:
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_00a4901d @ 00a4901d (44 bytes) ---

void __thiscall
FUN_00a4901d(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = *param_5;
  *(undefined1 *)(param_1 + 4) = param_6;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}



// --- FUN_00a49049 @ 00a49049 (79 bytes) ---

void __fastcall FUN_00a49049(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x11) == '\0') {
    piVar1 = *(int **)(iVar2 + 8);
    if (*(char *)((int)*(int **)(iVar2 + 8) + 0x11) == '\0') {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while (*(char *)((int)piVar1 + 0x11) == '\0');
      param_1[1] = (int)piVar3;
    }
    else {
      while ((iVar2 = *(int *)(iVar2 + 4), *(char *)(iVar2 + 0x11) == '\0' &&
             (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
      }
      param_1[1] = iVar2;
    }
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_00a49098 @ 00a49098 (27 bytes) ---

void FUN_00a49098(char *param_1,char *param_2)

{
  _vsprintf_s(param_1,200,param_2,&stack0x0000000c);
  return;
}



// --- FUN_00a490b3 @ 00a490b3 (77 bytes) ---

void FUN_00a490b3(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xc) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0xc);
  return;
}



// --- FUN_00a49100 @ 00a49100 (77 bytes) ---

void FUN_00a49100(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x14) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x14);
  return;
}



// --- FUN_00a4914d @ 00a4914d (8 bytes) ---

void FUN_00a4914d(void)

{
  FUN_00a49f30();
  return;
}



// --- FUN_00a49155 @ 00a49155 (8 bytes) ---

void FUN_00a49155(void)

{
  FUN_00a49185();
  return;
}



// --- FUN_00a4915d @ 00a4915d (32 bytes) ---

void __fastcall FUN_00a4915d(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = lapis::CNetworkLostEvent::vftable;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  param_1[3] = (int)lapis::CEvent::vftable;
  return;
}



// --- FUN_00a4917d @ 00a4917d (8 bytes) ---

void FUN_00a4917d(void)

{
  FUN_00a49f33();
  return;
}



// --- FUN_00a49185 @ 00a49185 (30 bytes) ---

int __thiscall FUN_00a49185(int param_1,byte param_2)

{
  FUN_00a4915d();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xc);
  }
  return param_1 + -0xc;
}



// --- FUN_00a491a4 @ 00a491a4 (36 bytes) ---

int __fastcall FUN_00a491a4(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (param_1[1] == *(int *)(*param_1 + 4)) {
    FUN_004dd294();
  }
  return param_1[1] + 8;
}



// --- FUN_00a491c8 @ 00a491c8 (66 bytes) ---

void __thiscall FUN_00a491c8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x11) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
  }
  else {
    piVar2 = *(int **)(param_2 + 4);
    if (param_2 == *piVar2) {
      *piVar2 = (int)piVar1;
    }
    else {
      piVar2[2] = (int)piVar1;
    }
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_00a4920a @ 00a4920a (68 bytes) ---

void __thiscall FUN_00a4920a(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x11) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
  }
  else {
    piVar2 = (int *)param_2[1];
    if (param_2 == (int *)piVar2[2]) {
      piVar2[2] = iVar1;
    }
    else {
      *piVar2 = iVar1;
    }
  }
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a4924e @ 00a4924e (41 bytes) ---

undefined4 * __thiscall FUN_00a4924e(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar2[1] + 0x11) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      if ((uint)puVar2[3] < *param_2) {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  return puVar2;
}



// --- FUN_00a49277 @ 00a49277 (41 bytes) ---

undefined4 * __thiscall FUN_00a49277(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (*param_2 < (uint)puVar2[3]) {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  return puVar1;
}



// --- FUN_00a492a0 @ 00a492a0 (36 bytes) ---

void __fastcall FUN_00a492a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != *(int *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  return;
}



// --- FUN_00a492cd @ 00a492cd (72 bytes) ---

void __thiscall FUN_00a492cd(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  FUN_00a48f72();
  if (param_4 != *(int **)(param_1 + 4)) {
    *(int *)param_4[1] = *param_4;
    *(int *)(*param_4 + 4) = param_4[1];
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a49319 @ 00a49319 (27 bytes) ---

void FUN_00a49319(void)

{
  int iVar1;
  
  iVar1 = FUN_00a490b3(1,0);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// --- FUN_00a49334 @ 00a49334 (16 bytes) ---

void __fastcall FUN_00a49334(int param_1)

{
  FUN_00a492a0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a4934b @ 00a4934b (27 bytes) ---

undefined4 FUN_00a4934b(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_00a4924e(param_2);
  FUN_00a24722(uVar1,extraout_var);
  return param_1;
}



// --- FUN_00a49366 @ 00a49366 (27 bytes) ---

undefined4 FUN_00a49366(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_00a49277(param_2);
  FUN_00a24722(uVar1,extraout_var);
  return param_1;
}



// --- FUN_00a49381 @ 00a49381 (50 bytes) ---

int FUN_00a49381(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_00a49100(1,0);
  if (iVar1 != 0) {
    FUN_00a4901d(param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}



// --- FUN_00a493b3 @ 00a493b3 (52 bytes) ---

void FUN_00a493b3(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00a490b3(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// --- FUN_00a493e7 @ 00a493e7 (41 bytes) ---

void FUN_00a493e7(int param_1)

{
  if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_00a493e7(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00a49419 @ 00a49419 (46 bytes) ---

void FUN_00a49419(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00a49100(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *(undefined1 *)(puVar1 + 4) = 1;
  return;
}



// --- FUN_00a49447 @ 00a49447 (52 bytes) ---

void FUN_00a49447(void)

{
  int *piVar1;
  char cVar2;
  int *in_stack_00000014;
  
  cVar2 = FUN_00a48f4b(&stack0x0000000c);
  piVar1 = in_stack_00000014;
  while (cVar2 == '\0') {
    *piVar1 = *piVar1 + 1;
    FUN_00a49049();
    cVar2 = FUN_00a48f4b(&stack0x0000000c);
  }
  return;
}



// --- FUN_00a4947b @ 00a4947b (48 bytes) ---

void FUN_00a4947b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  int iVar1;
  
  param_3 = param_1;
  param_4 = param_2;
  iVar1 = FUN_006c2eb0(&param_3);
  *param_5 = *param_5 + iVar1;
  return;
}



// --- FUN_00a494ab @ 00a494ab (5 bytes) ---

void __fastcall FUN_00a494ab(int param_1)

{
  FUN_00a492a0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a494b0 @ 00a494b0 (29 bytes) ---

void __fastcall FUN_00a494b0(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  FUN_00a491a4(param_1,iVar1);
  return;
}



