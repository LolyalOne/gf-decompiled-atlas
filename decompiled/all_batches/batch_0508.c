// === GrandFantasia.exe FULL DECOMPILE batch_0508.c (funcs 20281..20320 / 52225) ===

// --- FUN_009912d0 @ 009912d0 (371 bytes) ---

void FUN_009912d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_3c [4];
  undefined4 **local_38 [5];
  uint local_24;
  undefined4 local_20;
  undefined4 **local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18f68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  FUN_00604210(param_1);
  cVar1 = FUN_0067e760(uVar3);
  if (cVar1 != '\0') {
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x243b);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    ExceptionList = local_10;
    return;
  }
  uVar3 = param_1;
  FUN_00604210(param_1);
  cVar1 = FUN_0067f040(uVar3);
  if (cVar1 == '\0') {
    if (DAT_00d77948 != 0) {
      if (*(int *)(DAT_00d77948 + 0xf4) != 0) {
        ExceptionList = local_10;
        return;
      }
      if ((*(char *)(DAT_00d77948 + 0xb5) == '\0') && (0 < *(int *)(DAT_00d77948 + 0xa8))) {
        FUN_00634590(1,*(int *)(DAT_00d77948 + 0xa8),0);
      }
    }
    FUN_0063cde0(param_1,param_2,param_3,param_4);
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24bc);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    FUN_004ff500(local_3c,param_2);
    local_1c = local_38[0];
    if (local_24 < 0x10) {
      local_1c = local_38;
    }
    local_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00991460 @ 00991460 (342 bytes) ---

void FUN_00991460(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_40 [4];
  undefined4 **local_3c [5];
  uint local_28;
  undefined4 local_24;
  undefined4 **local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18f7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  FUN_00604210(param_1);
  cVar1 = FUN_0067e760(uVar3);
  if (cVar1 != '\0') {
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x243b);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    ExceptionList = local_10;
    return;
  }
  FUN_00604210(param_1);
  cVar1 = FUN_0067f040(param_1);
  if (cVar1 == '\0') {
    FUN_0063a100(param_2);
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x244d);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    iVar2 = FUN_00604210();
    uVar3 = FUN_004fea80("%s,%s",param_2,*(undefined4 *)(iVar2 + 0x110));
    FUN_004ff500(local_40,uVar3);
    local_20 = local_3c[0];
    if (local_28 < 0x10) {
      local_20 = local_3c;
    }
    local_24 = 1;
    local_1c = 0xe;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009915d0 @ 009915d0 (349 bytes) ---

void FUN_009915d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_40 [4];
  undefined4 **local_3c [5];
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18f8c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  FUN_00604210(param_1);
  cVar1 = FUN_0067e760(uVar3);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x243b);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_14 = (undefined4 **)(iVar2 + 4);
    }
    else {
      local_14 = *(undefined4 ***)(iVar2 + 4);
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    ExceptionList = local_10;
    return;
  }
  uVar3 = param_1;
  FUN_00604210(param_1);
  cVar1 = FUN_0067f040(uVar3);
  if (cVar1 == '\0') {
    local_1c = param_2;
    local_24 = 0x5c;
    local_20 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_24);
    FUN_00634b70(param_1);
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2415);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    FUN_004ff500(local_40,&DAT_00c4f13c,param_2);
    local_14 = local_3c[0];
    if (local_28 < 0x10) {
      local_14 = local_3c;
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00991740 @ 00991740 (387 bytes) ---

void FUN_00991740(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_64 [16];
  undefined *puStack_54;
  undefined4 ***pppuStack_50;
  undefined1 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 local_3c [4];
  undefined4 ***local_38 [5];
  uint local_24;
  undefined4 local_20;
  undefined4 ***local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18f9e;
  local_10 = ExceptionList;
  uStack_44 = param_1;
  puStack_48 = (undefined4 *)0x991765;
  ExceptionList = &local_10;
  FUN_00604210();
  puStack_48 = (undefined4 *)0x99176c;
  cVar1 = FUN_0067e7d0();
  if (cVar1 != '\0') {
    uStack_44 = 0x243b;
    puStack_48 = (undefined4 *)0x991782;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_14 = (undefined1 *)(iVar2 + 4);
    }
    else {
      local_14 = *(undefined1 **)(iVar2 + 4);
    }
    puStack_48 = &local_18;
    local_18 = 3;
    puStack_4c = (undefined1 *)0x7;
    pppuStack_50 = (undefined4 ***)0x9917ad;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    pppuStack_50 = (undefined4 ***)0x2;
    puStack_54 = (undefined *)0x9917bf;
    (**(code **)(*DAT_00d76b9c + 0x80))();
    ExceptionList = local_10;
    return;
  }
  uStack_44 = param_1;
  puStack_48 = (undefined4 *)0x9917d4;
  FUN_00604210();
  puStack_48 = (undefined4 *)0x9917db;
  cVar1 = FUN_0067fbe0();
  if (cVar1 != '\0') {
    uStack_44 = 0x3fd5;
    puStack_48 = (undefined4 *)0x9917f5;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      puStack_48 = (undefined4 *)(iVar2 + 4);
    }
    else {
      puStack_48 = *(undefined4 **)(iVar2 + 4);
    }
    puStack_4c = (undefined1 *)0x99180c;
    FUN_00409840();
    puStack_4c = local_3c;
    puStack_48 = (undefined4 *)param_1;
    local_8 = 0;
    pppuStack_50 = (undefined4 ***)0x99181d;
    FUN_004ff500();
    local_1c = local_38[0];
    if (local_24 < 0x10) {
      local_1c = local_38;
    }
    puStack_48 = &local_20;
    local_20 = 3;
    puStack_4c = (undefined1 *)0x7;
    pppuStack_50 = (undefined4 ***)0x991849;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    if (local_24 < 0x10) {
      ExceptionList = local_10;
      return;
    }
    pppuStack_50 = local_38[0];
                    /* WARNING: Subroutine does not return */
    puStack_54 = &UNK_00991858;
    FUN_004013b0();
  }
  if ((DAT_00d7754c != 0) && (*(int *)(DAT_00d7754c + 0xd0) == 1)) {
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d7573c == 0) {
    uStack_44 = 0x99188a;
    FUN_005ef380();
  }
  uStack_44 = 3;
  puStack_48 = (undefined4 *)0x991897;
  iVar2 = FUN_00a32470();
  uStack_44 = 0;
  puStack_48 = (undefined4 *)0x0;
  local_14 = auStack_64;
  if (iVar2 == 0) {
    FUN_00409840(param_1);
  }
  else {
    local_14 = auStack_64;
    FUN_00409840(param_1);
    if (param_2 != '\0') {
      uVar3 = 8;
      goto LAB_009918be;
    }
  }
  uVar3 = 2;
LAB_009918be:
  FUN_00639520(uVar3);
  ExceptionList = local_10;
  return;
}



// --- FUN_009918e0 @ 009918e0 (339 bytes) ---

void FUN_009918e0(undefined1 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18fbb;
  local_10 = ExceptionList;
  if (DAT_00d7794c == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00401370(0xd8);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_009ce420();
      *puVar2 = CSetPVPWnd::vftable;
      *(undefined1 *)(puVar2 + 0x34) = param_1;
      DAT_00d7794c = puVar2;
    }
    local_8 = 0xffffffff;
    if (puVar2 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = (undefined4 *)0x0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30ce);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
      cVar1 = FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        FUN_009ce5a0(iVar3,iVar4,0);
        FUN_009ce170();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00991a40 @ 00991a40 (137 bytes) ---

undefined4 * __fastcall FUN_00991a40(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18fd8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CListWnd::vftable;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)((int)param_1 + 0xaa) = 0;
  param_1[0x2b] = 200;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00991ad0 @ 00991ad0 (11 bytes) ---

void __fastcall FUN_00991ad0(undefined4 *param_1)

{
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00991ae0 @ 00991ae0 (276 bytes) ---

char __thiscall FUN_00991ae0(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    uVar8 = 0;
    pTVar7 = &CEdit::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    *(undefined2 *)(param_1 + 0xa8) = 0;
    uVar3 = FUN_009c0700(200);
    iVar4 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    while (iVar4 != 0) {
      *(short *)(param_1 + 0xa8) = *(short *)(param_1 + 0xa8) + 1;
      uVar8 = 0;
      pTVar7 = &CEdit::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar3 = FUN_009c0700(*(ushort *)(param_1 + 0xa8) + 200);
      iVar4 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    }
    cVar2 = FUN_0070b390(param_1 + 0xa4,200,"..\\ListWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c4ca0(1);
    }
    cVar2 = FUN_0070b400((undefined4 *)(param_1 + 0xb8),0x12d,"..\\ListWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
    }
    cVar2 = FUN_006d6e80((undefined4 *)(param_1 + 0xb4),300,"..\\ListWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
    }
    *(undefined1 *)(param_1 + 0xd) = 1;
    return cVar1;
  }
  *(undefined1 *)(param_1 + 0xd) = 1;
  return '\0';
}



// --- FUN_00991c10 @ 00991c10 (83 bytes) ---

void __thiscall FUN_00991c10(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009bf140();
  if (((cVar1 == '\0') || ((char)param_1[0x2c] == '\0')) &&
     (((*(byte *)(DAT_00d71368 + 0x21) & 2) == 0 || ((*(byte *)(DAT_00d71368 + 0x41) & 2) != 0)))) {
    cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
    if (cVar1 != '\0') {
      return;
    }
    if ((DAT_00d77b64 & 7) == 0) {
      return;
    }
  }
  FUN_009bca80(param_1,0);
  return;
}



// --- FUN_00991c70 @ 00991c70 (497 bytes) ---

void __thiscall FUN_00991c70(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar6 = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    local_14 = param_1;
    uVar3 = FUN_009c0700(param_2 + 200);
    local_c = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (local_c == (int *)0x0) {
      FUN_009bfc70("..\\ListWnd.cpp",param_2 + 200);
    }
    else {
      local_8 = 0;
      param_2 = 0;
      uVar7 = iVar6 * 200;
      uVar4 = FUN_00845270();
      if (uVar7 < uVar4) {
        uVar4 = uVar7 + 200;
        iVar6 = iVar6 * 0x1900;
        do {
          if (uVar4 <= uVar7) break;
          if ((*(int *)(param_3 + 4) == 0) ||
             ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 5) <= uVar7)) {
            FUN_004dd294();
          }
          local_10 = *(int *)(param_3 + 4);
          if ((local_10 == 0) || ((uint)(*(int *)(param_3 + 8) - local_10 >> 5) <= uVar7)) {
            FUN_004dd294();
          }
          FUN_009c9580(iVar6 + 4 + *(int *)(param_3 + 4),*(undefined4 *)(iVar6 + local_10),0,0);
          if ((*(int *)(param_3 + 4) == 0) ||
             ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 5) <= uVar7)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(param_3 + 4);
          if (param_2 < *(uint *)(iVar6 + 0x18 + iVar1)) {
            if ((iVar1 == 0) || ((uint)(*(int *)(param_3 + 8) - iVar1 >> 5) <= uVar7)) {
              FUN_004dd294();
            }
            param_2 = *(uint *)(iVar6 + 0x18 + *(int *)(param_3 + 4));
          }
          local_8 = local_8 + 1;
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x20;
          uVar5 = FUN_00845270();
        } while (uVar7 < uVar5);
      }
      if (param_2 < param_4) {
        param_2 = param_4;
      }
      if ((*(char *)(local_14 + 0xc0) != '\0') && (10 < local_8)) {
        local_8 = 10;
        (**(code **)(**(int **)(local_14 + 0xb4) + 0x38))(1);
      }
      iVar6 = local_8;
      piVar2 = local_c;
      FUN_009c9520(local_8 + -1);
      FUN_009c6430(1,2);
      FUN_009c66f0(0x13a1f3);
      local_18 = *(int *)(piVar2[2] + 0x18) - *(int *)(piVar2[2] + 0x10);
      local_1c = param_2 * 7;
      (**(code **)(*piVar2 + 0x18))(&local_1c,0);
      local_20 = (iVar6 + -1) * piVar2[0x13] + 1;
      local_24 = 0;
      (**(code **)(*piVar2 + 0xc))(&local_24);
    }
  }
  return;
}



// --- FUN_00991e70 @ 00991e70 (454 bytes) ---

void __thiscall FUN_00991e70(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_18 [4];
  int *local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_009c0700(0x78);
    local_8 = (int *)___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (local_8 == (int *)0x0) {
      FUN_009bfc70("..\\ListWnd.cpp",0x78);
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      local_18[0] = (param_2 + (*(int *)(local_8[2] + 0x14) - *(int *)(local_8[2] + 0xc)) * -2) -
                    (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc));
      local_18[1] = 0;
      (**(code **)(*local_8 + 0xc))(local_18);
      cVar2 = FUN_006d6e80(&local_8,0x96,"..\\ListWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(*local_8 + 0xc))(local_18);
      }
      cVar2 = FUN_006d6e80(&local_8,0xb4,"..\\ListWnd.cpp");
      if (cVar2 != '\0') {
        (**(code **)(*local_8 + 0xc))(local_18);
      }
      local_18[2] = 0;
      local_18[3] = 0;
      cVar2 = FUN_006d6e80(&local_8,0x6e,"..\\ListWnd.cpp");
      if (cVar2 != '\0') {
        iVar1 = local_8[2];
        local_18[3] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
        local_18[2] = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + local_18[0];
        (**(code **)(*local_8 + 0x18))(local_18 + 2,0);
      }
      cVar2 = FUN_006d6e80(&local_8,0x8c,"..\\ListWnd.cpp");
      if (cVar2 != '\0') {
        iVar1 = local_8[2];
        local_18[3] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
        local_18[2] = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + local_18[0];
        (**(code **)(*local_8 + 0x18))(local_18 + 2,0);
      }
      cVar2 = FUN_006d6e80(&local_8,0xaa,"..\\ListWnd.cpp");
      if (cVar2 != '\0') {
        iVar1 = local_8[2];
        local_18[3] = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
        local_18[2] = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + local_18[0];
        (**(code **)(*local_8 + 0x18))(local_18 + 2,0);
      }
    }
  }
  return;
}



// --- FUN_00992040 @ 00992040 (141 bytes) ---

void __fastcall FUN_00992040(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0xc0) != '\0') {
    iVar1 = *(int *)(param_1 + 0xa4);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar4 = *(int *)(iVar1 + 0x50);
    if (iVar2 < *(int *)(iVar1 + 0x50)) {
      iVar4 = iVar2;
    }
    iVar3 = *(int *)(iVar1 + 0x58);
    if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
      iVar3 = iVar2 - iVar4;
    }
    FUN_009d3f30(iVar2);
    FUN_009d3f70(0);
    FUN_009d4070(iVar4);
    FUN_009d3fb0(iVar3);
    *(int *)(param_1 + 0xbc) = iVar3;
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_009920d0 @ 009920d0 (134 bytes) ---

undefined4 __thiscall FUN_009920d0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ListWnd.cpp",0x1da);
  }
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x12e) {
    if (*(char *)(param_1 + 0xc0) != '\0') {
      FUN_009c7b70(1);
      FUN_00992040();
    }
  }
  else if ((iVar1 == 0x12f) && (*(char *)(param_1 + 0xc0) != '\0')) {
    FUN_009c77b0(1);
    FUN_00992040();
    return 1;
  }
  return 1;
}



// --- FUN_00992160 @ 00992160 (1609 bytes) ---

void __thiscall FUN_00992160(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar7 = 0;
  local_8 = param_1;
  if (*(int *)(param_1 + 0xa4) == 0) {
    FUN_004fe8f0(0,"ERROR : Child control can not found!","UI.log","..\\ListWnd.cpp",0x101);
  }
  iVar5 = param_2[1];
  if ((iVar5 != 0) && (param_2[2] - iVar5 >> 5 != 0)) {
    local_c = 0;
    iVar1 = FUN_00845270();
    if (iVar1 != 0) {
      local_14 = (int *)0x0;
      do {
        if ((iVar5 == 0) || ((uint)(param_2[2] - iVar5 >> 5) <= uVar7)) {
          FUN_004dd294();
        }
        iVar5 = param_2[1];
        if (local_c < *(uint *)(iVar5 + 0x18 + (int)local_14)) {
          if ((iVar5 == 0) || ((uint)(param_2[2] - iVar5 >> 5) <= uVar7)) {
            FUN_004dd294();
          }
          iVar5 = param_2[1];
          local_c = *(uint *)(iVar5 + 0x18 + (int)local_14);
        }
        local_14 = (int *)((int)local_14 + 0x20);
        uVar7 = uVar7 + 1;
        uVar2 = FUN_00845270();
      } while (uVar7 < uVar2);
    }
    uVar7 = local_c;
    if (local_c < param_3) {
      uVar7 = param_3;
    }
    if (*(int *)(local_8 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CEdit::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(200);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\ListWnd.cpp",200);
      }
      else {
        local_14 = (int *)(*(int *)(piVar4[2] + 0x18) - *(int *)(piVar4[2] + 0x10));
        local_18 = uVar7 * 7;
        (**(code **)(*piVar4 + 0x18))(&local_18,0);
      }
    }
    uVar7 = 0;
    local_c = 0;
    if (*(short *)(local_8 + 0xa8) != 0) {
      local_14 = (int *)0x0;
      piVar4 = param_2;
      do {
        if (*(int *)(local_8 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CEdit::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar3 = FUN_009c0700(uVar7 + 200);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\ListWnd.cpp",uVar7 + 200);
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
          }
        }
        uVar2 = FUN_00845270();
        if (local_14 < uVar2) {
          FUN_00991c70(uVar7,param_2,param_3);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x38))(1);
          }
          local_c = local_c + 1;
        }
        local_14 = (int *)((int)local_14 + 200);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(local_8 + 0xa8));
    }
    iVar5 = local_8;
    *(undefined2 *)(local_8 + 0xaa) = (undefined2)local_c;
    if (*(int *)(local_8 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CEdit::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(200);
      local_14 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\ListWnd.cpp",200);
      }
      else {
        iVar1 = local_14[2];
        local_10 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
        iVar1 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
        if (*(int *)(iVar5 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CPicture::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar3 = FUN_009c0700(0x6e);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\ListWnd.cpp",0x6e);
          }
          else {
            iVar5 = (*(int *)(piVar4[2] + 0xc) - *(int *)(piVar4[2] + 0x14)) + local_10;
            local_20 = local_10;
            local_1c = *(int *)(piVar4[2] + 0x18) - *(int *)(piVar4[2] + 0x10);
            (**(code **)(*piVar4 + 0x18))(&local_20,0);
            if (*(int *)(local_8 + 4) != 0) {
              uVar11 = 0;
              pTVar10 = &CPicture::RTTI_Type_Descriptor;
              pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar8 = 0;
              uVar3 = FUN_009c0700(0x78);
              piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
              if (piVar4 == (int *)0x0) {
                FUN_009bfc70("..\\ListWnd.cpp",0x78);
              }
              else {
                local_1c = 0;
                local_20 = iVar5;
                (**(code **)(*piVar4 + 0xc))(&local_20);
                local_28 = *(int *)(piVar4[2] + 0x14);
                local_24 = *(undefined4 *)(piVar4[2] + 0x10);
                (**(code **)(**(int **)(local_8 + 0xb4) + 0x10))(&local_28);
              }
            }
            if (*(int *)(local_8 + 4) != 0) {
              uVar11 = 0;
              pTVar10 = &CPicture::RTTI_Type_Descriptor;
              pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar8 = 0;
              uVar3 = FUN_009c0700(0x82);
              piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
              if (piVar4 == (int *)0x0) {
                FUN_009bfc70("..\\ListWnd.cpp",0x82);
              }
              else {
                iVar6 = piVar4[2];
                local_20 = *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc);
                iVar6 = (*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0x18)) + iVar1;
                local_1c = iVar1;
                (**(code **)(*piVar4 + 0x18))(&local_20,0);
                if (*(int *)(local_8 + 4) != 0) {
                  uVar11 = 0;
                  pTVar10 = &CPicture::RTTI_Type_Descriptor;
                  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar8 = 0;
                  uVar3 = FUN_009c0700(0x8c);
                  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
                  if (piVar4 == (int *)0x0) {
                    FUN_009bfc70("..\\ListWnd.cpp",0x8c);
                  }
                  else {
                    local_20 = local_10;
                    local_1c = iVar1;
                    (**(code **)(*piVar4 + 0x18))(&local_20,0);
                  }
                }
                if (*(int *)(local_8 + 4) != 0) {
                  uVar11 = 0;
                  pTVar10 = &CPicture::RTTI_Type_Descriptor;
                  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar8 = 0;
                  uVar3 = FUN_009c0700(0x96);
                  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
                  if (piVar4 == (int *)0x0) {
                    FUN_009bfc70("..\\ListWnd.cpp",0x96);
                  }
                  else {
                    local_1c = 0;
                    local_20 = iVar5;
                    (**(code **)(*piVar4 + 0xc))(&local_20);
                    local_20 = *(int *)(piVar4[2] + 0x14) - *(int *)(piVar4[2] + 0xc);
                    local_1c = iVar1;
                    (**(code **)(*piVar4 + 0x18))(&local_20,0);
                  }
                }
                if (*(int *)(local_8 + 4) != 0) {
                  uVar11 = 0;
                  pTVar10 = &CPicture::RTTI_Type_Descriptor;
                  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar8 = 0;
                  uVar3 = FUN_009c0700(0xa0);
                  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
                  if (piVar4 == (int *)0x0) {
                    FUN_009bfc70("..\\ListWnd.cpp",0xa0);
                  }
                  else {
                    local_20 = 0;
                    local_1c = iVar6;
                    (**(code **)(*piVar4 + 0xc))(&local_20);
                  }
                }
                if (*(int *)(local_8 + 4) != 0) {
                  uVar11 = 0;
                  pTVar10 = &CPicture::RTTI_Type_Descriptor;
                  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar8 = 0;
                  uVar3 = FUN_009c0700(0xaa);
                  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
                  if (piVar4 == (int *)0x0) {
                    FUN_009bfc70("..\\ListWnd.cpp",0xaa);
                  }
                  else {
                    (**(code **)(*piVar4 + 0xc))(&local_20);
                    local_20 = local_10;
                    local_1c = *(int *)(piVar4[2] + 0x18) - *(int *)(piVar4[2] + 0x10);
                    (**(code **)(*piVar4 + 0x18))(&local_20,0);
                  }
                }
                if (*(int *)(local_8 + 4) != 0) {
                  uVar11 = 0;
                  pTVar10 = &CPicture::RTTI_Type_Descriptor;
                  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar8 = 0;
                  uVar3 = FUN_009c0700(0xb4);
                  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
                  if (piVar4 == (int *)0x0) {
                    FUN_009bfc70("..\\ListWnd.cpp",0xb4);
                  }
                  else {
                    local_20 = iVar5;
                    local_1c = iVar6;
                    (**(code **)(*piVar4 + 0xc))(&local_20);
                  }
                }
                local_28 = 2;
                local_24 = 0;
                (**(code **)(*local_14 + 0xc))(&local_28);
                iVar5 = (*(int **)(local_8 + 4))[2];
                local_24 = *(int *)(piVar4[2] + 0x18) - *(int *)(iVar5 + 0x10);
                local_28 = *(int *)(piVar4[2] + 0x14) - *(int *)(iVar5 + 0xc);
                (**(code **)(**(int **)(local_8 + 4) + 0x14))(&local_28);
                FUN_00992040();
              }
            }
          }
        }
      }
    }
  }
  return;
}



// --- FUN_009927b0 @ 009927b0 (118 bytes) ---

undefined4 __thiscall FUN_009927b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  if (((*(char *)(param_1 + 0xc0) != '\0') &&
      (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28), iVar1 != 0)) &&
     ((uVar2 = *(uint *)(*(int *)(iVar1 + 8) + 4), uVar2 == 200 ||
      ((299 < uVar2 && (uVar2 < 0x12e)))))) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_00992040();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_00992040();
  }
  return 1;
}



// --- FUN_00992830 @ 00992830 (327 bytes) ---

undefined4 __thiscall FUN_00992830(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18fea;
  local_10 = ExceptionList;
  if (param_1[1] != 0) {
    uVar7 = 0;
    pTVar6 = &CEdit::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(200);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ListWnd.cpp",200);
    }
    else {
      iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
      if (iVar3 < 300) {
        iVar3 = (iVar3 + -200) * 200;
        FUN_009c6840(local_2c,*(int *)(iVar2 + 0x58) + param_3);
        local_8 = 0;
        if (*(char *)((int)param_1 + 0xc1) != '\0') {
          iVar3 = *(int *)(iVar2 + 0x58);
        }
        (**(code **)(*param_1 + 0xb0))(iVar3 + param_3);
        (**(code **)(*param_1 + 0xb4))(local_2c);
        *(undefined1 *)(param_1 + 0x2c) = 1;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28);
        }
      }
      else if (iVar3 == 0x12d) {
        iVar2 = param_1[0x2f] - param_3;
        if (iVar2 < 1) {
          FUN_009c7b70(-iVar2);
          param_1[0x2f] = param_3;
        }
        else {
          FUN_009c77b0(iVar2);
          param_1[0x2f] = param_3;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00992980 @ 00992980 (357 bytes) ---

char __thiscall
FUN_00992980(int *param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  char cVar2;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18ffc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("ListWnd.xml",0xb);
  local_8 = 0;
  local_11 = FUN_009bc870(local_30,param_1,0);
  local_8 = 0xffffffff;
  if (local_18 < 0x10) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    FUN_009ecf70(DAT_00d4499c);
    if (local_11 != '\0') {
      *(undefined1 *)(param_1 + 0x30) = param_5;
      FUN_00992160(param_4,0);
      iVar1 = *(int *)(param_1[1] + 8);
      if (DAT_00d779c4 < (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + param_2) {
        param_2 = (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x14)) + DAT_00d779c4;
      }
      if (DAT_00d779c8 < (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + param_3) {
        param_3 = (*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0x18)) + DAT_00d779c8;
      }
      (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
      if ((char)param_1[0x30] == '\0') {
        cVar2 = FUN_0070b400(param_1 + 0x2e,0x12d,"..\\ListWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*(int *)param_1[0x2e] + 0x38))(0);
        }
        cVar2 = FUN_006d6e80(param_1 + 0x2d,300,"..\\ListWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*(int *)param_1[0x2d] + 0x38))(0);
        }
      }
    }
    ExceptionList = local_10;
    return local_11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_00992af0 @ 00992af0 (306 bytes) ---

void __thiscall
FUN_00992af0(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_70;
  undefined1 *local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *local_5c;
  undefined4 local_58;
  undefined1 local_48 [8];
  undefined4 local_40;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c19016;
  local_10 = ExceptionList;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  local_14 = 0;
  local_58 = 0x992b2e;
  ExceptionList = &local_10;
  local_18 = param_1;
  iVar3 = FUN_00916b70();
  puVar1 = (undefined4 *)param_4;
  if (iVar3 != 0) {
    iVar3 = 0;
    do {
      if ((*(int *)(param_4 + 4) == 0) ||
         ((uint)((*(int *)(param_4 + 8) - *(int *)(param_4 + 4)) / 0x1c) <= local_14)) {
        local_58 = 0x992b61;
        FUN_004dd294();
      }
      local_58 = 0xf;
      local_5c = (undefined *)0x0;
      local_6c = (undefined1 *)((uint)local_6c & 0xffffff00);
      FUN_004095b0(*(int *)(param_4 + 4) + iVar3,0,0xffffffff);
      local_58 = FUN_00845a90(local_48,0xffffff);
      local_8._0_1_ = 1;
      local_5c = (undefined *)0x992ba2;
      FUN_00846f80();
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_2c) {
        local_58 = local_40;
                    /* WARNING: Subroutine does not return */
        local_5c = &UNK_00992bb4;
        FUN_004013b0();
      }
      local_14 = local_14 + 1;
      iVar3 = iVar3 + 0x1c;
      local_58 = 0x992bc5;
      uVar4 = FUN_00916b70();
      param_1 = local_18;
      puVar1 = &uStack_70;
    } while (local_14 < uVar4);
  }
  param_4 = (undefined1 *)puVar1;
  local_58 = param_5;
  local_5c = local_28;
  uStack_60 = param_3;
  uStack_64 = param_2;
  uStack_68 = 0x992bed;
  uVar2 = (**(code **)(*param_1 + 0xa8))();
  param_4 = (undefined1 *)CONCAT13(uVar2,param_4._0_3_);
  if (local_24 == 0) {
    ExceptionList = local_10;
    return;
  }
  uStack_68 = param_4;
  local_6c = local_28;
  uStack_70 = local_20;
  FUN_00845f30(local_24);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_24);
}



// --- FUN_00992c30 @ 00992c30 (283 bytes) ---

void FUN_00992c30(undefined1 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_70 [4];
  undefined *local_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined *local_5c;
  undefined1 *local_58;
  undefined1 local_48 [8];
  undefined4 local_40;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c19030;
  local_10 = ExceptionList;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  local_14 = 0;
  local_58 = (undefined1 *)0x992c6c;
  ExceptionList = &local_10;
  iVar2 = FUN_00916b70();
  puVar1 = param_1;
  if (iVar2 != 0) {
    iVar2 = 0;
    do {
      if ((*(int *)(param_1 + 4) == 0) ||
         ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c) <= local_14)) {
        local_58 = (undefined1 *)0x992c9f;
        FUN_004dd294();
      }
      local_58 = (undefined1 *)0xf;
      local_5c = (undefined *)0x0;
      local_6c = (undefined *)((uint)local_6c & 0xffffff00);
      FUN_004095b0(*(int *)(param_1 + 4) + iVar2,0,0xffffffff);
      local_58 = (undefined1 *)FUN_00845a90(local_48,0xffffff);
      local_8._0_1_ = 1;
      local_5c = (undefined *)0x992ce0;
      FUN_00846f80();
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_2c) {
        local_58 = (undefined1 *)local_40;
                    /* WARNING: Subroutine does not return */
        local_5c = &UNK_00992cf2;
        FUN_004013b0();
      }
      local_14 = local_14 + 1;
      iVar2 = iVar2 + 0x1c;
      local_58 = (undefined1 *)0x992d03;
      uVar3 = FUN_00916b70();
      puVar1 = auStack_70;
    } while (local_14 < uVar3);
  }
  param_1 = puVar1;
  local_58 = (undefined1 *)0x0;
  local_5c = local_28;
  uStack_60 = 0x992d19;
  FUN_00992160();
  if (local_24 != 0) {
    local_58 = param_1;
    local_5c = local_28;
    uStack_60 = local_20;
    iStack_64 = local_24;
    iStack_68 = 0x992d32;
    FUN_00845f30();
    iStack_68 = local_24;
                    /* WARNING: Subroutine does not return */
    local_6c = &UNK_00992d3b;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00992d60 @ 00992d60 (33 bytes) ---

undefined4 * __thiscall FUN_00992d60(undefined4 *param_1,undefined4 param_2)

{
  FUN_009bf5e0();
  param_1[0x29] = param_2;
  *param_1 = CChannelGroupContentWnd::vftable;
  return param_1;
}



// --- FUN_00992da0 @ 00992da0 (343 bytes) ---

byte __thiscall FUN_00992da0(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  int iVar12;
  undefined4 uVar13;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  param_2._3_1_ = 1;
  uVar6 = 2000;
  do {
    if (*(int *)(param_1 + 4) == 0) {
      bVar8 = false;
    }
    else {
      uVar13 = 0;
      pTVar11 = &CButton::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar5 = FUN_009c0700(uVar6);
      iVar7 = ___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar13);
      if (iVar7 == 0) {
        FUN_009bfc70("..\\ChannelGroupContentWnd.cpp",uVar6);
      }
      bVar8 = iVar7 != 0;
    }
    param_2._3_1_ = param_2._3_1_ & bVar8;
    if (param_2._3_1_ != 0) {
      cVar1 = FUN_007002c0(*(undefined4 *)(param_1 + 0xa4),uVar6 - 2000);
      FUN_009c0f00(cVar1 != '\0');
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x7df);
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x834,0x127,"..\\ChannelGroupContentWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x82a,0x128,"..\\ChannelGroupContentWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x44c,0x1e8,"..\\ChannelGroupContentWnd.cpp");
  bVar4 = param_2._3_1_ & bVar2 & bVar3 & bVar4;
  iVar7 = 1000;
  param_2 = 0xf;
  do {
    if (iVar7 == 0x3f5) {
      iVar12 = 0x2696;
LAB_00992ecf:
      uVar5 = *(undefined4 *)(param_1 + 4);
    }
    else {
      if (iVar7 != 0x3f6) {
        iVar12 = iVar7 + -0x2b2;
        goto LAB_00992ecf;
      }
      uVar5 = *(undefined4 *)(param_1 + 4);
      iVar12 = 0x25a0;
    }
    bVar2 = FUN_006d36d0(uVar5,iVar7,iVar12,"..\\ChannelGroupContentWnd.cpp");
    bVar4 = bVar4 & bVar2;
    iVar7 = iVar7 + 1;
    param_2 = param_2 + -1;
    if (param_2 == 0) {
      FUN_009bfcb0();
      return bVar4;
    }
  } while( true );
}



// --- FUN_00992f00 @ 00992f00 (146 bytes) ---

void __fastcall FUN_00992f00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar3 = 0;
  uVar4 = 2000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(uVar4);
      iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ChannelGroupContentWnd.cpp",uVar4);
      }
      else if (*(int *)(iVar2 + 0x3c) == 1) {
        iVar3 = iVar3 + (1 << ((char)uVar4 + 0x30U & 0x1f));
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x7df);
  FUN_00700250(*(undefined4 *)(param_1 + 0xa4),iVar3);
  return;
}



// --- FUN_00992fa0 @ 00992fa0 (175 bytes) ---

undefined4 __thiscall FUN_00992fa0(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ChannelGroupContentWnd.cpp",0x4e);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 != 0x82a) {
    if (iVar1 == 0x834) {
      FUN_00992f00();
    }
    else if (iVar1 != 0x83e) {
      if (0xe < iVar1 - 1000U) {
        return 1;
      }
      param_2 = 0;
      cVar2 = FUN_006e3de0(&param_2,iVar1 + 1000,"..\\ChannelGroupContentWnd.cpp");
      if (cVar2 == '\0') {
        return 1;
      }
      if (*(int *)(param_2 + 0x3c) != 1) {
        FUN_009c0f00(1);
        return 1;
      }
      FUN_009c0f00(0);
      return 1;
    }
  }
  FUN_009bca80(param_1,0);
  return 1;
}



// --- FUN_00993050 @ 00993050 (138 bytes) ---

void __fastcall FUN_00993050(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pTVar5 = &CButton::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(*(undefined4 *)(param_1 + 0x20));
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x2c) + -1 < 0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 0;
    }
    FUN_009c0f00(uVar1);
  }
  uVar6 = 0;
  pTVar5 = &CButton::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(*(undefined4 *)(param_1 + 0x24));
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x18) < *(int *)(param_1 + 0x2c) + 1) {
      FUN_009c0f00(3);
      return;
    }
    FUN_009c0f00(0);
  }
  return;
}



// --- FUN_009930e0 @ 009930e0 (63 bytes) ---

void __thiscall FUN_009930e0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x40) - iVar1 >> 2))) {
    *(undefined4 *)(iVar1 + param_2 * 4) = param_3;
    return;
  }
  FUN_004dd294();
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + param_2 * 4) = param_3;
  return;
}



// --- FUN_00993120 @ 00993120 (78 bytes) ---

undefined4 __thiscall FUN_00993120(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x40) - iVar1 >> 2;
  }
  if (((int)param_2 < iVar2) && (-1 < (int)param_2)) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x40) - iVar1 >> 2) <= param_2)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(param_1 + 0x3c) + param_2 * 4);
  }
  return 0;
}



// --- FUN_00993170 @ 00993170 (226 bytes) ---

void __fastcall FUN_00993170(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_10;
  int local_8;
  
  uVar4 = param_1[0xb];
  local_10 = param_1[6] + uVar4;
  iVar2 = param_1[0xf];
  local_8 = param_1[3];
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1[0x10] - iVar2 >> 2;
  }
  if (iVar3 <= local_10) {
    if (iVar2 != 0) {
      iVar2 = param_1[0x10] - iVar2 >> 2;
    }
    local_10 = iVar2 + -1;
  }
  sVar1 = 0;
  if (-1 < param_1[6]) {
    do {
      if (local_10 < (int)uVar4) break;
      if ((param_1[0xf] == 0) || ((uint)(param_1[0x10] - param_1[0xf] >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(param_1[0xf] + uVar4 * 4);
      if (iVar2 == 0) {
LAB_00993212:
        sVar1 = sVar1 + 1;
        local_8 = local_8 + param_1[5];
      }
      else {
        if (*(char *)(iVar2 + 4) != '\0') {
          (**(code **)(*param_1 + 4))(iVar2,local_8);
          *(short *)(iVar2 + 6) = sVar1;
          goto LAB_00993212;
        }
        *(undefined2 *)(iVar2 + 6) = 0xffff;
      }
      uVar4 = uVar4 + 1;
    } while ((int)sVar1 <= param_1[6]);
  }
  if (local_8 <= param_1[4]) {
    do {
      (**(code **)(*param_1 + 4))(0,local_8);
      local_8 = local_8 + param_1[5];
    } while (local_8 <= param_1[4]);
  }
  FUN_00993050();
  return;
}



// --- FUN_00993260 @ 00993260 (86 bytes) ---

int __fastcall FUN_00993260(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 0x3c), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x40) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x40) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + uVar3 * 4);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 4) != '\0')) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}



// --- FUN_009932c0 @ 009932c0 (184 bytes) ---

void __fastcall FUN_009932c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x18) < 1) {
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    iVar1 = FUN_00993260();
    *(int *)(param_1 + 0x30) = iVar1;
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    *(int *)(param_1 + 0x30) = iVar1;
    if (*(int *)(param_1 + 0x1c) < iVar1) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x1c);
      goto LAB_009932fd;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  *(int *)(param_1 + 0x18) = iVar1;
LAB_009932fd:
  if ((*(int *)(param_1 + 0x18) < *(int *)(param_1 + 0x30)) &&
     (iVar1 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x18), iVar1 < *(int *)(param_1 + 0x2c))
     ) {
    *(int *)(param_1 + 0x2c) = iVar1;
  }
  uVar6 = 0;
  pTVar5 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar2 = FUN_009c0700(*(undefined4 *)(param_1 + 0x28));
  iVar1 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    FUN_009d3f70(0);
    FUN_009d3f30(*(undefined4 *)(param_1 + 0x30));
    FUN_009d4070(*(undefined4 *)(param_1 + 0x18));
    FUN_009d3fb0(*(undefined4 *)(param_1 + 0x2c));
    FUN_009d42e0();
  }
  FUN_00993050();
  return;
}



// --- FUN_00993380 @ 00993380 (47 bytes) ---

undefined4 __fastcall FUN_00993380(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c) + -1;
  if (iVar1 < 0) {
    return 0;
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  FUN_00993170();
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x2c));
  FUN_009d42e0();
  return 1;
}



// --- FUN_009933b0 @ 009933b0 (76 bytes) ---

undefined4 __thiscall FUN_009933b0(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x2c) + -1 < 0) {
    return 0;
  }
  uVar1 = *(int *)(param_1 + 0x2c) - param_2;
  *(uint *)(param_1 + 0x2c) = ((int)uVar1 < 0) - 1 & uVar1;
  FUN_00993170();
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x2c));
  FUN_009d42e0();
  return 1;
}



// --- FUN_00993400 @ 00993400 (57 bytes) ---

undefined4 __fastcall FUN_00993400(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c) + 1;
  if (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x18) < iVar1) {
    return 0;
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  FUN_00993170();
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x2c));
  FUN_009d42e0();
  return 1;
}



// --- FUN_00993440 @ 00993440 (80 bytes) ---

undefined4 __thiscall FUN_00993440(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x18);
  if (iVar1 < *(int *)(param_1 + 0x2c) + 1) {
    return 0;
  }
  param_2 = *(int *)(param_1 + 0x2c) + param_2;
  if (iVar1 < param_2) {
    *(int *)(param_1 + 0x2c) = iVar1;
  }
  else {
    *(int *)(param_1 + 0x2c) = param_2;
  }
  FUN_00993170();
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x2c));
  FUN_009d42e0();
  return 1;
}



// --- FUN_00993490 @ 00993490 (36 bytes) ---

void __thiscall FUN_00993490(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x18);
  if (iVar1 < param_2) {
    param_2 = iVar1;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  FUN_00993170();
  return;
}



// --- FUN_009934c0 @ 009934c0 (156 bytes) ---

int __thiscall FUN_009934c0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x3c);
  if (*(int **)(param_1 + 0x40) < piVar2) {
    FUN_004dd294();
  }
  do {
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 < *(int **)(param_1 + 0x3c)) {
      FUN_004dd294();
    }
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (piVar2 == piVar1) {
      return 0;
    }
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x40) <= piVar2) {
      FUN_004dd294();
    }
    if (*piVar2 != 0) {
      if (*(int **)(param_1 + 0x40) <= piVar2) {
        FUN_004dd294();
      }
      if (*(int *)*piVar2 == param_2) {
        if (*(int **)(param_1 + 0x40) <= piVar2) {
          FUN_004dd294();
        }
        return *piVar2;
      }
    }
    if (*(int **)(param_1 + 0x40) <= piVar2) {
      FUN_004dd294();
    }
    piVar2 = piVar2 + 1;
  } while( true );
}



// --- FUN_00993560 @ 00993560 (135 bytes) ---

int __thiscall FUN_00993560(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_8;
  
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  local_8 = 0;
  if (*(undefined4 **)(param_1 + 0x40) < puVar2) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined4 **)(param_1 + 0x40);
    if (puVar1 < *(undefined4 **)(param_1 + 0x3c)) {
      FUN_004dd294();
    }
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (puVar2 == puVar1) break;
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(param_1 + 0x40) <= puVar2) {
      FUN_004dd294();
    }
    if (param_2 == *(int *)*puVar2) {
      return local_8;
    }
    if (*(undefined4 **)(param_1 + 0x40) <= puVar2) {
      FUN_004dd294();
    }
    puVar2 = puVar2 + 1;
    local_8 = local_8 + 1;
  }
  return -1;
}



// --- FUN_009935f0 @ 009935f0 (129 bytes) ---

undefined4 __thiscall FUN_009935f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  if (*(undefined4 **)(param_1 + 0x40) < puVar2) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined4 **)(param_1 + 0x40);
    if (puVar1 < *(undefined4 **)(param_1 + 0x3c)) {
      FUN_004dd294();
    }
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (puVar2 == puVar1) break;
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(param_1 + 0x40) <= puVar2) {
      FUN_004dd294();
    }
    if (*(int *)*puVar2 == param_2) {
      if (*(undefined4 **)(param_1 + 0x40) <= puVar2) {
        FUN_004dd294();
      }
      return *puVar2;
    }
    if (*(undefined4 **)(param_1 + 0x40) <= puVar2) {
      FUN_004dd294();
    }
    puVar2 = puVar2 + 1;
  }
  return 0;
}



// --- FUN_00993680 @ 00993680 (161 bytes) ---

undefined4 __thiscall
FUN_00993680(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  if ((((param_2 < 1) || (param_3 < 1)) || (param_4 < 1)) ||
     (((param_5 < 1 || (param_6 < 1)) || ((param_7 < 1 || (param_8 < 1)))))) {
    FUN_004fe8f0(0,"ERROR : CxNameViewer::CxNameViewer initdata error","UI.log",
                 "..\\NameListMgr.cpp",0xb0);
  }
  else if (param_9 != 0) {
    *(int *)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x24) = param_3;
    *(int *)(param_1 + 0x28) = param_4;
    *(int *)(param_1 + 0xc) = param_5;
    *(int *)(param_1 + 0x10) = param_6;
    *(int *)(param_1 + 0x14) = param_7;
    *(int *)(param_1 + 0x1c) = param_8;
    *(int *)(param_1 + 0x18) = param_8;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(int *)(param_1 + 4) = param_9;
    FUN_009932c0();
    return 1;
  }
  return 0;
}



// --- FUN_00993730 @ 00993730 (139 bytes) ---

uint __thiscall FUN_00993730(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)(param_1 + 0x3c);
  if (*(undefined4 **)(param_1 + 0x40) < puVar7) {
    FUN_004dd294();
  }
  while( true ) {
    puVar2 = *(undefined4 **)(param_1 + 0x40);
    puVar6 = puVar2;
    if (puVar2 < *(undefined4 **)(param_1 + 0x3c)) {
      puVar6 = (undefined4 *)FUN_004dd294();
    }
    if (param_1 == -0x38) {
      puVar6 = (undefined4 *)FUN_004dd294();
    }
    if (puVar7 == puVar2) break;
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(param_1 + 0x40) <= puVar7) {
      FUN_004dd294();
    }
    piVar3 = (int *)*puVar7;
    if (param_2 == *piVar3) {
      piVar4 = (int *)piVar3[2];
      piVar1 = piVar4 + 1;
      LOCK();
      iVar5 = *piVar1 + -1;
      *piVar1 = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(piVar3);
    }
    if (*(undefined4 **)(param_1 + 0x40) <= puVar7) {
      FUN_004dd294();
    }
    puVar7 = puVar7 + 1;
  }
  return (uint)puVar6 & 0xffffff00;
}



// --- FUN_009937f0 @ 009937f0 (234 bytes) ---

void __fastcall FUN_009937f0(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x3c);
  if (*(int **)(param_1 + 0x40) < piVar4) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0x40);
    if (piVar1 < *(int **)(param_1 + 0x3c)) {
      FUN_004dd294();
    }
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (piVar4 == piVar1) {
      _Src = *(void **)(param_1 + 0x40);
      if (_Src < *(void **)(param_1 + 0x3c)) {
        FUN_004dd294();
      }
      _Dst = *(void **)(param_1 + 0x3c);
      if (*(void **)(param_1 + 0x40) < _Dst) {
        FUN_004dd294();
      }
      if (_Dst != _Src) {
        iVar3 = *(int *)(param_1 + 0x40) - (int)_Src >> 2;
        _DstSize = iVar3 * 4;
        if (0 < iVar3) {
          _memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0x40) = (void *)(_DstSize + (int)_Dst);
      }
      return;
    }
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x40) <= piVar4) {
      FUN_004dd294();
    }
    if (*(int *)(*piVar4 + 8) != 0) break;
    if (*(int **)(param_1 + 0x40) <= piVar4) {
      FUN_004dd294();
    }
    piVar4 = piVar4 + 1;
  }
  if (*(int **)(param_1 + 0x40) <= piVar4) {
    FUN_004dd294();
  }
  piVar2 = *(int **)(*piVar4 + 8);
  piVar1 = piVar2 + 1;
  LOCK();
  iVar3 = *piVar1 + -1;
  *piVar1 = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*piVar2 + 4))();
  }
  if (*(int **)(param_1 + 0x40) <= piVar4) {
    FUN_004dd294();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*piVar4);
}



