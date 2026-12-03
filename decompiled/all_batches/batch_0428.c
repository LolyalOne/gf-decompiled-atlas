// === GrandFantasia.exe FULL DECOMPILE batch_0428.c (funcs 17081..17120 / 52225) ===

// --- Catch_All@0086ff08 @ 0086ff08 (6 bytes) ---

undefined4 Catch_All_0086ff08(void)

{
  return 0x86fef7;
}



// --- FUN_0086ff10 @ 0086ff10 (474 bytes) ---

undefined4 __thiscall
FUN_0086ff10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 ****param_8)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined4 ***local_2c [4];
  uint local_1c;
  uint local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f540;
  local_10 = ExceptionList;
  if ((*(uint *)(param_6 + 0x10) & 0x4000) == 0) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x1c))
              (param_2,param_3,param_4,param_5,param_6,param_7,(uint)param_8 & 0xff);
  }
  else {
    ExceptionList = &local_10;
    uVar2 = FUN_0086c840(local_14);
    local_8 = 0;
    FUN_0086fd30(uVar2);
    FUN_0086c7c0();
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    local_8 = 1;
    if ((char)param_8 == '\0') {
      uVar2 = FUN_0086f700(local_4c);
      local_8._0_1_ = 3;
      FUN_004095b0(uVar2,0,0xffffffff);
      uVar2 = param_3;
      uVar6 = param_4;
      uVar5 = param_5;
    }
    else {
      uVar2 = FUN_0086f720(local_4c);
      local_8._0_1_ = 2;
      FUN_004095b0(uVar2,0,0xffffffff);
      uVar2 = param_3;
      uVar6 = param_4;
      uVar5 = param_5;
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    param_3 = uVar2;
    param_4 = uVar6;
    param_5 = uVar5;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    uVar1 = *(uint *)(param_6 + 0x18);
    if (((int)uVar1 < 1) || (uVar1 <= local_1c)) {
      iVar3 = 0;
    }
    else {
      iVar3 = uVar1 - local_1c;
    }
    if ((*(uint *)(param_6 + 0x10) & 0x1c0) != 0x40) {
      puVar4 = (undefined4 *)FUN_0086f540(param_1,&param_3,uVar2,uVar6,uVar5,param_7,iVar3);
      uVar2 = *puVar4;
      uVar6 = puVar4[1];
      uVar5 = puVar4[2];
      iVar3 = 0;
    }
    param_8 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      param_8 = local_2c;
    }
    puVar4 = (undefined4 *)FUN_0086f5b0(param_1,&param_3,uVar2,uVar6,uVar5,param_8,local_1c);
    uVar2 = *puVar4;
    uVar6 = puVar4[1];
    uVar5 = puVar4[2];
    *(undefined4 *)(param_6 + 0x18) = 0;
    FUN_0086f540(param_1,param_2,uVar2,uVar6,uVar5,param_7,iVar3);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_008700f0 @ 008700f0 (1468 bytes) ---

undefined4
FUN_008700f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,char ****param_8,int param_9,
            int param_10,int param_11,size_t param_12)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int *piVar6;
  lconv *plVar7;
  void *pvVar8;
  void *pvVar9;
  size_t sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined *puVar14;
  undefined4 *puVar15;
  char ****ppppcVar16;
  char ****ppppcVar17;
  undefined1 local_68 [4];
  char ***local_64 [5];
  uint local_50;
  char ***local_48 [4];
  size_t local_38;
  uint local_34;
  undefined1 local_30 [12];
  int *local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  char local_14;
  undefined1 local_13;
  undefined1 local_12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f568;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar5 = FUN_0086c840(&local_20);
  local_8 = 0;
  piVar6 = (int *)FUN_0086fd30(uVar5);
  local_8 = 0xffffffff;
  local_24 = piVar6;
  if (local_20 != 0) {
    std::_Lockit::_Lockit((_Lockit *)&local_1c,0);
    iVar13 = *(int *)(local_20 + 4);
    if ((iVar13 != 0) && (iVar13 != -1)) {
      *(int *)(local_20 + 4) = iVar13 + -1;
    }
    puVar15 = (undefined4 *)(~-(uint)(*(int *)(local_20 + 4) != 0) & local_20);
    FUN_00a31c5c();
    if (puVar15 != (undefined4 *)0x0) {
      (**(code **)*puVar15)(1);
    }
  }
  FUN_0086f740(local_68);
  local_8 = 1;
  uVar4 = (**(code **)(*piVar6 + 8))();
  local_1c = CONCAT31(local_1c._1_3_,uVar4);
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (char ***)((uint)local_48[0] & 0xffffff00);
  local_8 = CONCAT31(local_8._1_3_,2);
  if ((*(char *)param_8 == '+') || (local_18 = 0, *(char *)param_8 == '-')) {
    local_18 = 1;
  }
  plVar7 = _localeconv();
  local_14 = *plVar7->decimal_point;
  local_13 = 0x65;
  local_12 = 0;
  pvVar8 = _memchr(param_8,0x65,param_12);
  pvVar9 = _memchr(param_8,(int)local_14,param_12);
  if (pvVar9 == (void *)0x0) {
    param_11 = 0;
  }
  ppppcVar16 = (char ****)local_64[0];
  if (local_50 < 0x10) {
    ppppcVar16 = local_64;
  }
  ppppcVar17 = param_8;
  if (*(char *)ppppcVar16 != '\x7f') {
    ppppcVar16 = (char ****)local_64[0];
    if (local_50 < 0x10) {
      ppppcVar16 = local_64;
    }
    if ('\0' < *(char *)ppppcVar16) {
      FUN_00404210(param_8,param_12);
      if (pvVar8 == (void *)0x0) {
        FUN_0065b4a0(param_11,0x30);
      }
      else {
        if (pvVar9 == (void *)0x0) {
          FUN_0065b4a0(param_9,0x30);
          param_9 = 0;
        }
        FUN_004ffe90((int)pvVar8 - (int)param_8,param_11,0x30);
      }
      if (pvVar9 == (void *)0x0) {
        FUN_0065b4a0(param_9,0x30);
      }
      else {
        FUN_004ffe90(((int)pvVar9 - (int)param_8) + 1,param_10,0x30);
        FUN_004ffe90((int)pvVar9 - (int)param_8,param_9,0x30);
        param_10 = 0;
      }
      param_9 = 0;
      ppppcVar16 = (char ****)local_64[0];
      if (local_50 < 0x10) {
        ppppcVar16 = local_64;
      }
      ppppcVar17 = (char ****)local_48[0];
      if (local_34 < 0x10) {
        ppppcVar17 = local_48;
      }
      sVar10 = _strcspn((char *)ppppcVar17,&local_14);
      cVar1 = *(char *)ppppcVar16;
      param_12 = local_38;
      while (((local_38 = param_12, cVar1 != '\x7f' && ('\0' < cVar1)) &&
             ((uint)(int)cVar1 < sVar10 - local_18))) {
        sVar10 = sVar10 - (int)cVar1;
        FUN_004ffe90(sVar10,1,0);
        if ('\0' < *(char *)((int)ppppcVar16 + 1)) {
          ppppcVar16 = (char ****)((int)ppppcVar16 + 1);
        }
        param_12 = local_38;
        cVar1 = *(char *)ppppcVar16;
      }
      ppppcVar17 = (char ****)local_48[0];
      if (local_34 < 0x10) {
        ppppcVar17 = local_48;
      }
      param_11 = 0;
    }
  }
  uVar12 = *(uint *)(param_6 + 0x18);
  uVar11 = param_9 + param_10 + param_11 + param_12;
  if (((int)uVar12 < 1) || (uVar12 <= uVar11)) {
    param_8 = (char ****)0x0;
  }
  else {
    param_8 = (char ****)(uVar12 - uVar11);
  }
  uVar12 = *(uint *)(param_6 + 0x10) & 0x1c0;
  if (uVar12 != 0x40) {
    if (uVar12 == 0x100) {
      if (local_18 != 0) {
        puVar15 = (undefined4 *)FUN_0086f5b0(param_1,local_30,param_3,param_4,param_5,ppppcVar17,1);
        param_3 = *puVar15;
        param_4 = puVar15[1];
        param_5 = puVar15[2];
        ppppcVar17 = (char ****)((int)ppppcVar17 + 1);
        param_12 = param_12 - 1;
      }
      puVar15 = (undefined4 *)FUN_0086f540(param_1,local_30,param_3,param_4,param_5,param_7,param_8)
      ;
      param_4 = puVar15[1];
      param_3 = *puVar15;
      param_5 = puVar15[2];
      param_8 = (char ****)0x0;
    }
    else {
      puVar15 = (undefined4 *)FUN_0086f540(param_1,local_30,param_3,param_4,param_5,param_7,param_8)
      ;
      param_4 = puVar15[1];
      param_5 = puVar15[2];
      param_3 = *puVar15;
      param_8 = (char ****)0x0;
    }
  }
  pvVar8 = _memchr(ppppcVar17,(int)local_14,param_12);
  if (pvVar8 != (void *)0x0) {
    local_18 = ((int)pvVar8 - (int)ppppcVar17) + 1;
    puVar15 = (undefined4 *)
              FUN_0086f630(param_1,local_30,param_3,param_4,param_5,ppppcVar17,
                           (int)pvVar8 - (int)ppppcVar17,local_1c);
    puVar15 = (undefined4 *)
              FUN_0086f540(param_1,local_30,*puVar15,puVar15[1],puVar15[2],0x30,param_9);
    uVar5 = puVar15[1];
    uVar2 = *puVar15;
    uVar3 = puVar15[2];
    uVar4 = (**(code **)(*local_24 + 4))();
    puVar15 = (undefined4 *)FUN_0086f540(param_1,local_30,uVar2,uVar5,uVar3,uVar4,1);
    puVar15 = (undefined4 *)
              FUN_0086f540(param_1,local_30,*puVar15,puVar15[1],puVar15[2],0x30,param_10);
    param_4 = puVar15[1];
    param_3 = *puVar15;
    param_5 = puVar15[2];
    ppppcVar17 = (char ****)((int)ppppcVar17 + local_18);
    param_12 = param_12 - local_18;
  }
  pvVar8 = _memchr(ppppcVar17,0x65,param_12);
  if (pvVar8 != (void *)0x0) {
    iVar13 = ((int)pvVar8 - (int)ppppcVar17) + 1;
    puVar15 = (undefined4 *)
              FUN_0086f630(param_1,local_30,param_3,param_4,param_5,ppppcVar17,
                           (int)pvVar8 - (int)ppppcVar17,local_1c);
    puVar15 = (undefined4 *)
              FUN_0086f540(param_1,local_30,*puVar15,puVar15[1],puVar15[2],0x30,param_11);
    param_11 = 0;
    puVar14 = &DAT_00ca34ec;
    if ((*(byte *)(param_6 + 0x10) & 4) == 0) {
      puVar14 = &DAT_00ca34e8;
    }
    puVar15 = (undefined4 *)FUN_0086f5b0(param_1,local_30,*puVar15,puVar15[1],puVar15[2],puVar14,1);
    param_3 = *puVar15;
    param_4 = puVar15[1];
    param_5 = puVar15[2];
    ppppcVar17 = (char ****)((int)ppppcVar17 + iVar13);
    param_12 = param_12 - iVar13;
  }
  puVar15 = (undefined4 *)
            FUN_0086f630(param_1,local_30,param_3,param_4,param_5,ppppcVar17,param_12,local_1c);
  puVar15 = (undefined4 *)
            FUN_0086f540(param_1,local_30,*puVar15,puVar15[1],puVar15[2],0x30,param_11);
  uVar5 = puVar15[1];
  uVar2 = *puVar15;
  uVar3 = puVar15[2];
  *(undefined4 *)(param_6 + 0x18) = 0;
  FUN_0086f540(param_1,param_2,uVar2,uVar5,uVar3,param_7,param_8);
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (char ***)((uint)local_48[0] & 0xffffff00);
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_64[0]);
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_008706c0 @ 008706c0 (711 bytes) ---

undefined4
FUN_008706c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,char *param_8,uint param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  char ******ppppppcVar6;
  rsize_t _DstSize;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined1 local_48 [4];
  char *****local_44 [5];
  uint local_30;
  undefined1 local_2c [12];
  int *local_20;
  uint local_1c;
  int local_18;
  char *****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f590;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar5 = FUN_0086c840(&local_1c);
  local_8 = 0;
  local_20 = (int *)FUN_0086fd30(uVar5);
  local_8 = 0xffffffff;
  if (local_1c != 0) {
    std::_Lockit::_Lockit((_Lockit *)&local_18,0);
    iVar9 = *(int *)(local_1c + 4);
    if ((iVar9 != 0) && (iVar9 != -1)) {
      *(int *)(local_1c + 4) = iVar9 + -1;
    }
    puVar7 = (undefined4 *)(~-(uint)(*(int *)(local_1c + 4) != 0) & local_1c);
    FUN_00a31c5c();
    if (puVar7 != (undefined4 *)0x0) {
      (**(code **)*puVar7)(1);
    }
  }
  FUN_0086f740(local_48);
  cVar1 = *param_8;
  local_8 = 1;
  if ((cVar1 == '+') || (cVar1 == '-')) {
    local_18 = 1;
  }
  else if ((cVar1 == '0') && ((param_8[1] == 'x' || (param_8[1] == 'X')))) {
    local_18 = 2;
  }
  else {
    local_18 = 0;
  }
  ppppppcVar6 = (char ******)local_44[0];
  if (local_30 < 0x10) {
    ppppppcVar6 = local_44;
  }
  if (*(char *)ppppppcVar6 != '\x7f') {
    ppppppcVar6 = (char ******)local_44[0];
    if (local_30 < 0x10) {
      ppppppcVar6 = local_44;
    }
    if ('\0' < *(char *)ppppppcVar6) {
      if (local_30 < 0x10) {
        local_14 = (char *****)local_44;
      }
      else {
        local_14 = local_44[0];
      }
      cVar1 = *(char *)local_14;
      uVar8 = param_9;
      while (((cVar1 != '\x7f' && ('\0' < cVar1)) && ((uint)(int)cVar1 < uVar8 - local_18))) {
        uVar8 = uVar8 - (int)cVar1;
        _DstSize = (param_9 - uVar8) + 1;
        _memmove_s(param_8 + uVar8 + 1,_DstSize,param_8 + uVar8,_DstSize);
        param_8[uVar8] = '\0';
        param_9 = param_9 + 1;
        if ('\0' < *(char *)((int)local_14 + 1)) {
          local_14 = (char *****)((int)local_14 + 1);
        }
        cVar1 = *(char *)local_14;
      }
    }
  }
  uVar8 = *(uint *)(param_6 + 0x18);
  if (((int)uVar8 < 1) || (uVar8 <= param_9)) {
    iVar9 = 0;
  }
  else {
    iVar9 = uVar8 - param_9;
  }
  uVar8 = *(uint *)(param_6 + 0x10) & 0x1c0;
  if (uVar8 != 0x40) {
    if (uVar8 == 0x100) {
      puVar7 = (undefined4 *)FUN_0086f5b0(param_1,local_2c,param_3,param_4,param_5,param_8,local_18)
      ;
      param_8 = param_8 + local_18;
      param_9 = param_9 - local_18;
      puVar7 = (undefined4 *)
               FUN_0086f540(param_1,local_2c,*puVar7,puVar7[1],puVar7[2],param_7,iVar9);
      param_3 = *puVar7;
      param_4 = puVar7[1];
      param_5 = puVar7[2];
    }
    else {
      puVar7 = (undefined4 *)FUN_0086f540(param_1,local_2c,param_3,param_4,param_5,param_7,iVar9);
      param_3 = *puVar7;
      param_4 = puVar7[1];
      param_5 = puVar7[2];
    }
    iVar9 = 0;
  }
  uVar4 = (**(code **)(*local_20 + 8))();
  local_20 = (int *)CONCAT31(local_20._1_3_,uVar4);
  puVar7 = (undefined4 *)
           FUN_0086f630(param_1,local_2c,param_3,param_4,param_5,param_8,param_9,local_20);
  uVar5 = *puVar7;
  uVar2 = puVar7[1];
  uVar3 = puVar7[2];
  *(undefined4 *)(param_6 + 0x18) = 0;
  FUN_0086f540(param_1,param_2,uVar5,uVar2,uVar3,param_7,iVar9);
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44[0]);
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00870990 @ 00870990 (99 bytes) ---

void __fastcall FUN_00870990(int *param_1)

{
  char cVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ad38;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  piVar2 = param_1;
  cVar1 = thunk_FUN_004e1a02();
  if (cVar1 == '\0') {
    FUN_0086fec0();
  }
  local_8 = 0xffffffff;
  if (*(int *)(*(int *)(*(int *)*param_1 + 4) + 0x28 + *param_1) != 0) {
    FUN_00a32055(piVar2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00870a00 @ 00870a00 (264 bytes) ---

int * __thiscall FUN_00870a00(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_38 [4];
  uint local_34;
  char local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  uint local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f5b0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffbc;
  local_1c = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_0086fe40(param_1);
  local_8 = 0;
  uVar4 = 0;
  if (local_28 != '\0') {
    uVar2 = FUN_0086c840(local_20);
    local_8._0_1_ = 1;
    piVar3 = (int *)FUN_0086fbd0(uVar2);
    FUN_0086c7c0();
    iVar1 = *(int *)(*param_1 + 4);
    local_24 = CONCAT31(local_24._1_3_,*(undefined1 *)((int)param_1 + iVar1 + 0x30));
    local_34 = local_34 & 0xffffff00;
    local_8 = CONCAT31(local_8._1_3_,2);
    (**(code **)(*piVar3 + 0x1c))
              (local_38,0,local_34,*(undefined4 *)((int)param_1 + iVar1 + 0x28),
               *(int *)(*param_1 + 4) + (int)param_1,local_24,param_2);
    uVar4 = 4;
    if ((char)local_34 == '\0') {
      uVar4 = local_1c;
    }
  }
  local_8 = 0;
  if (uVar4 != 0) {
    uVar4 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 8) | uVar4;
    if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
      uVar4 = uVar4 | 4;
    }
    FUN_0086f100(uVar4,0);
  }
  local_8 = 0xffffffff;
  FUN_00870990();
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00870b08 @ 00870b08 (59 bytes) ---

undefined * Catch_All_00870b08(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_00870b39;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_00870b50 @ 00870b50 (198 bytes) ---

int * __thiscall FUN_00870b50(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f5e7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cb6934;
    param_1[2] = (int)&DAT_00ca34f0;
    param_1[3] = (int)std::basic_ios<char,struct_std::char_traits<char>_>::vftable;
    local_8 = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) =
       std::basic_istream<char,struct_std::char_traits<char>_>::vftable;
  param_1[1] = 0;
  iVar1 = *(int *)(*param_1 + 4);
  FUN_0086f220();
  *(undefined4 *)((int)param_1 + iVar1 + 0x28) = param_2;
  *(undefined4 *)((int)param_1 + iVar1 + 0x2c) = 0;
  uVar2 = FUN_0086fa60(0x20);
  *(undefined1 *)((int)param_1 + iVar1 + 0x30) = uVar2;
  if (*(int *)((int)param_1 + iVar1 + 0x28) == 0) {
    FUN_0086f100(*(uint *)((int)param_1 + iVar1 + 8) | 4,0);
  }
  *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  *(undefined ***)((int)param_1 + *(int *)(param_1[2] + 4) + 8) =
       std::basic_ostream<char,struct_std::char_traits<char>_>::vftable;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) =
       std::basic_iostream<char,struct_std::char_traits<char>_>::vftable;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00870c20 @ 00870c20 (109 bytes) ---

undefined4 __thiscall
FUN_00870c20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  char *_Format;
  int iVar1;
  char local_4c [64];
  undefined1 local_c [8];
  
  _Format = (char *)FUN_0086f350(param_1,local_c,&DAT_00ca34f8,*(undefined4 *)(param_6 + 0x10),
                                 param_8);
  iVar1 = _sprintf_s(local_4c,0x40,_Format);
  FUN_008706c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,local_4c,iVar1);
  return param_2;
}



// --- FUN_00870c90 @ 00870c90 (109 bytes) ---

undefined4 __thiscall
FUN_00870c90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  char *_Format;
  int iVar1;
  char local_4c [64];
  undefined1 local_c [8];
  
  _Format = (char *)FUN_0086f350(param_1,local_c,&DAT_00ca34fc,*(undefined4 *)(param_6 + 0x10),
                                 param_8);
  iVar1 = _sprintf_s(local_4c,0x40,_Format);
  FUN_008706c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,local_4c,iVar1);
  return param_2;
}



// --- FUN_00870d00 @ 00870d00 (113 bytes) ---

undefined4 __thiscall
FUN_00870d00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char *_Format;
  int iVar1;
  char local_44 [64];
  
  _Format = (char *)FUN_0086f350(param_1,&param_8,&DAT_00ca3500,*(undefined4 *)(param_6 + 0x10),
                                 param_8,param_9);
  iVar1 = _sprintf_s(local_44,0x40,_Format);
  FUN_008706c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,local_44,iVar1);
  return param_2;
}



// --- FUN_00870d80 @ 00870d80 (113 bytes) ---

undefined4 __thiscall
FUN_00870d80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char *_Format;
  int iVar1;
  char local_44 [64];
  
  _Format = (char *)FUN_0086f350(param_1,&param_8,&DAT_00ca3504,*(undefined4 *)(param_6 + 0x10),
                                 param_8,param_9);
  iVar1 = _sprintf_s(local_44,0x40,_Format);
  FUN_008706c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,local_44,iVar1);
  return param_2;
}



// --- FUN_00871140 @ 00871140 (91 bytes) ---

undefined4 __thiscall
FUN_00871140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  char local_44 [64];
  
  iVar1 = _sprintf_s(local_44,0x40,"%p",param_8);
  FUN_008706c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,local_44,iVar1);
  return param_2;
}



// --- FUN_008711a0 @ 008711a0 (204 bytes) ---

int FUN_008711a0(uint param_1)

{
  short sVar1;
  
  sVar1 = -1;
  if (param_1 - 0x44c < 6) {
    sVar1 = (short)(param_1 % 10);
  }
  if (param_1 - 0x80e9 < 6) {
    sVar1 = (short)(param_1 % 10) + -1;
  }
  if (param_1 - 0x84d1 < 6) {
    sVar1 = (short)(param_1 % 10) + -1;
  }
  if (param_1 - 0x2af9 < 6) {
    sVar1 = (short)(param_1 % 10) + -1;
  }
  if (param_1 - 0x4a39 < 6) {
    sVar1 = (short)(param_1 % 10) + -1;
  }
  if (5 < sVar1) {
    return -1;
  }
  return (int)sVar1;
}



// --- FUN_00871270 @ 00871270 (456 bytes) ---

byte __thiscall FUN_00871270(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  param_1[0x2c] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2b] = 0;
  bVar2 = FUN_006d36d0(param_1[1],10000,0x4366,"..\\OptionalLuckyBagWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x2711,0x4369,"..\\OptionalLuckyBagWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x29,0x5209,"..\\OptionalLuckyBagWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x2a,0x520a,"..\\OptionalLuckyBagWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2b,0x2711,"..\\OptionalLuckyBagWnd.cpp");
  bVar7 = FUN_0070b400(param_1 + 0x2d,22000,"..\\OptionalLuckyBagWnd.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  local_8 = 0x2af9;
  local_c = 6;
  do {
    if (param_1[1] == 0) {
      bVar11 = false;
    }
    else {
      uVar15 = 0;
      pTVar14 = &CPicture::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar9 = FUN_009c0700(local_8 + 8000);
      iVar10 = ___RTDynamicCast(uVar9,uVar12,pTVar13,pTVar14,uVar15);
      if (iVar10 == 0) {
        FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",local_8 + 8000);
      }
      bVar11 = iVar10 != 0;
    }
    if (param_1[1] == 0) {
      bVar8 = false;
    }
    else {
      uVar15 = 0;
      pTVar14 = &CPicture::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar9 = FUN_009c0700(local_8);
      iVar10 = ___RTDynamicCast(uVar9,uVar12,pTVar13,pTVar14,uVar15);
      if (iVar10 == 0) {
        FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",local_8);
      }
      bVar8 = iVar10 != 0;
    }
    local_8 = local_8 + 1;
    bVar7 = bVar7 & bVar11 & bVar8;
    local_c = local_c + -1;
  } while (local_c != 0);
  (**(code **)(*param_1 + 0x5c))(0);
  if (bVar7 != 0) {
    FUN_009bfcb0();
  }
  return bVar7;
}



// --- FUN_00871440 @ 00871440 (83 bytes) ---

uint __thiscall FUN_00871440(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 - 0x80e9 < 6) {
    iVar1 = param_2 - 0x80e9;
    if (*(int *)(param_1 + 0xbc) == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
    }
    if (*(int *)(param_1 + 0xb0) + iVar1 < (int)param_2) {
      *param_3 = 2;
      return CONCAT31((int3)(param_2 >> 8),1);
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_008714a0 @ 008714a0 (38 bytes) ---

void __fastcall FUN_008714a0(int param_1)

{
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_009c0f00(-(*(int *)(param_1 + 0xd0) != *(int *)(param_1 + 0xd4)) & 3);
  }
  return;
}



// --- FUN_008714d0 @ 008714d0 (191 bytes) ---

uint __thiscall FUN_008714d0(int param_1,undefined1 *param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = param_5;
  uVar3 = param_3;
  if (((param_3 - 0x80e9 < 7) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    iVar1 = param_3 - 0x80e9;
    param_3 = 0;
    uVar3 = FUN_006e3e40(&param_3,uVar3,"..\\OptionalLuckyBagWnd.cpp");
    if ((char)uVar3 != '\0') {
      param_3 = param_1 + 0xb8;
      uVar3 = FUN_007458d0();
      if (*(int *)(param_1 + 0xb0) + iVar1 < (int)uVar3) {
        iVar4 = ___RTDynamicCast(iVar4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
        puVar5 = (undefined4 *)FUN_008c2050(*(int *)(param_1 + 0xb0) + iVar1);
        uVar2 = *puVar5;
        *(undefined4 *)(iVar4 + 0x40) = uVar2;
        *param_2 = 1;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    return uVar3 & 0xffffff00;
  }
  return param_3 & 0xffffff00;
}



// --- FUN_00871590 @ 00871590 (281 bytes) ---

void __fastcall FUN_00871590(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_c;
  
  iVar3 = 0x2af9;
  local_c = 6;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CPicture::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3 + 8000);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",iVar3 + 8000);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(0);
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CPicture::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(iVar3);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",iVar3);
        }
        else {
          (**(code **)(*piVar2 + 0x38))(0);
        }
      }
    }
    iVar3 = iVar3 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 4);
  if (*(char *)(iVar3 + 0x11) != '\0') {
    *(int *)(*(int *)(param_1 + 0xcc) + 4) = *(int *)(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
    *(int *)(*(int *)(param_1 + 0xcc) + 8) = *(int *)(param_1 + 0xcc);
    return;
  }
  FUN_00b521a0(*(undefined4 *)(iVar3 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar3);
}



// --- FUN_008716c0 @ 008716c0 (377 bytes) ---

void __thiscall FUN_008716c0(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_38 [28];
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f608;
  local_10 = ExceptionList;
  if ((ushort)param_2 < 6) {
    iVar3 = (int)(short)(ushort)param_2;
    ExceptionList = &local_10;
    FUN_006d6e80(&param_2,iVar3 + 0x4a39,"..\\OptionalLuckyBagWnd.cpp");
    FUN_006d6e80(&local_14,iVar3 + 0x2af9,"..\\OptionalLuckyBagWnd.cpp");
    FUN_006d6e80(&local_18,iVar3 + 0x44c,"..\\OptionalLuckyBagWnd.cpp");
    piVar1 = param_2;
    if (((param_2 != (int *)0x0) && (local_14 != (int *)0x0)) && (local_18 != 0)) {
      if ((char)param_3 != '\0') {
        local_1c = *(int *)(*(int *)(local_18 + 8) + 0xc) + 6;
        local_18 = *(int *)(*(int *)(local_18 + 8) + 0x10) + 0xd;
        (**(code **)(*param_2 + 0x10))(&local_1c);
        local_1c = local_1c + -7;
        local_18 = local_18 + -0xf;
        (**(code **)(*local_14 + 0x10))(&local_1c);
      }
      (**(code **)(*piVar1 + 0x38))(param_3);
      (**(code **)(*local_14 + 0x38))(param_3);
      FUN_006d6e20(&param_2,0x2712,"..\\OptionalLuckyBagWnd.cpp");
      if (param_2 != (int *)0x0) {
        uVar2 = FUN_005f96d0(0x4368);
        FUN_00409840(uVar2);
        local_8 = 0;
        FUN_004ff500(local_38,"%d,%d",*(undefined4 *)(param_1 + 0xd0),
                     *(undefined4 *)(param_1 + 0xd4));
        FUN_006d5370(local_38,0xff,1);
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00871840 @ 00871840 (2027 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00871840(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  char ****ppppcVar8;
  char ****ppppcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined1 local_a0 [4];
  undefined4 ***local_9c [4];
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84 [4];
  uint local_80;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  char ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f65b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_2c = param_1;
  local_14 = FUN_009d4110();
  if (*(int *)(param_1 + 0xbc) == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
  }
  local_1c = 6;
  if (iVar10 < 1) {
    iVar10 = 1;
  }
  else if (5 < iVar10) goto LAB_008718a7;
  local_1c = iVar10;
LAB_008718a7:
  iVar3 = local_1c;
  if (iVar10 - local_1c < local_14) {
    local_14 = iVar10 - local_1c;
  }
  FUN_009d3f30(iVar10);
  FUN_009d3f70(0);
  FUN_009d4070(iVar3);
  FUN_009d3fb0(local_14);
  FUN_009d42e0();
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar2 = FUN_009c0700(0x5209);
    iVar3 = ___RTDynamicCast(uVar2,uVar13,pTVar14,pTVar15,uVar16);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",0x5209);
    }
    else {
      FUN_009c0f00((-(uint)(local_14 != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar2 = FUN_009c0700(0x520a);
    iVar3 = ___RTDynamicCast(uVar2,uVar13,pTVar14,pTVar15,uVar16);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",0x520a);
    }
    else {
      FUN_009c0f00((local_1c < iVar10 - local_14) - 1U & 3);
    }
  }
  uVar2 = FUN_009d4110();
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  if (*(int *)(param_1 + 0xbc) == 0) {
    local_30 = 0;
    local_14 = 0;
  }
  else {
    local_30 = *(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3;
    local_14 = 0;
  }
  do {
    iVar10 = local_14;
    if (local_30 <= *(int *)(param_1 + 0xb0) + local_14) {
      iVar10 = local_14 + 0x80e9;
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CSlot::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar2 = FUN_009c0700(iVar10);
        piVar4 = (int *)___RTDynamicCast(uVar2,uVar13,pTVar14,pTVar15,uVar16);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",iVar10);
        }
        else {
          iVar10 = local_14 + 0x84d1;
          if (*(int *)(param_1 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CEdit::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            local_24 = iVar10;
            uVar2 = FUN_009c0700(iVar10);
            iVar3 = ___RTDynamicCast(uVar2,uVar13,pTVar14,pTVar15,uVar16);
            if (iVar3 == 0) {
              FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",iVar10);
            }
            else {
              (**(code **)(*piVar4 + 0x38))(0);
              local_50 = 0xf;
              local_54 = 0;
              local_64 = local_64 & 0xffffff00;
              FUN_004096a0(&DAT_00c4f132,0);
              local_8 = 0;
              FUN_009c98d0(local_68);
              if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_64);
              }
            }
          }
        }
      }
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      iVar3 = local_14 + 0x84d1;
      uVar13 = 0;
      uVar2 = FUN_009c0700(local_14 + 0x80e9);
      piVar4 = (int *)___RTDynamicCast(uVar2,uVar13,pTVar14,pTVar15,uVar16);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",iVar10 + 0x80e9);
      }
      else if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CEdit::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar2 = FUN_009c0700(iVar3);
        local_1c = ___RTDynamicCast(uVar2,uVar13,pTVar14,pTVar15,uVar16);
        if (local_1c == 0) {
          FUN_009bfc70("..\\OptionalLuckyBagWnd.cpp",iVar3);
        }
        if (local_1c != 0) {
          uVar11 = *(int *)(param_1 + 0xb0) + local_14;
          local_20 = DAT_00d7c4e4;
          if ((*(int *)(param_1 + 0xbc) == 0) ||
             ((uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 3) <= uVar11)) {
            FUN_004dd294();
          }
          iVar10 = (**(code **)(*local_20 + 0x18))
                             (*(undefined4 *)(*(int *)(param_1 + 0xbc) + uVar11 * 8));
          local_24 = iVar10;
          if (iVar10 != 0) {
            FUN_006829f0(local_a0,iVar10 + 4,&DAT_00c74dd8);
            local_8 = 1;
            local_34 = 0xf;
            local_38 = 0;
            local_48[0] = (char ***)((uint)local_48[0] & 0xffffff00);
            FUN_004095b0(iVar10 + 0x88,0,0xffffffff);
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_009c3c50(0,0,0);
            iVar10 = *(int *)(iVar10 + 0x194);
            if (iVar10 != 0) {
              iVar3 = iVar10 / 0x15180;
              if (iVar10 == iVar3 * 0x15180) {
                iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x289);
                if (*(uint *)(iVar5 + 0x18) < 0x10) {
                  iVar5 = iVar5 + 4;
                }
                else {
                  iVar5 = *(int *)(iVar5 + 4);
                }
              }
              else {
                iVar3 = iVar10 / 0xe10;
                if (iVar10 == iVar3 * 0xe10) {
                  iVar5 = FUN_005f96d0(0x288);
                }
                else {
                  iVar5 = FUN_005f96d0(0x287);
                  iVar3 = iVar10 / 0x3c;
                }
              }
              uVar2 = FUN_004fea80("(%ld%s)",iVar3,iVar5);
              FUN_005efb80(uVar2);
            }
            FUN_009ecf20(0xe);
            ppppuVar6 = (undefined4 ****)local_9c[0];
            if (local_88 < 0x10) {
              ppppuVar6 = local_9c;
            }
            local_28 = FUN_00455150(ppppuVar6);
            local_8._0_1_ = 3;
            iVar3 = FUN_009bbd10(&local_28,1);
            iVar10 = local_28;
            local_8._0_1_ = 2;
            if (local_28 != 0) {
              local_20 = (int *)(uint)*(ushort *)(local_28 + -2);
              piVar7 = (int *)(local_28 + -8);
              LOCK();
              iVar5 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar5 == 2) {
                FUN_00401000();
                FUN_00455030(iVar10,local_20);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar3 != 0) {
              FUN_009c4920(iVar3);
              uVar2 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8._0_1_ = 4;
              (**(code **)(*piVar4 + 0x34))(uVar2);
              local_8._0_1_ = 2;
              FUN_009d79a0();
              (**(code **)(*piVar4 + 0x38))(1);
            }
            FUN_009ecf70(DAT_00d4499c);
            iVar10 = local_2c;
            uVar11 = *(int *)(local_2c + 0xb0) + local_14;
            if ((*(int *)(local_2c + 0xbc) == 0) ||
               ((uint)(*(int *)(local_2c + 0xc0) - *(int *)(local_2c + 0xbc) >> 3) <= uVar11)) {
              FUN_004dd294();
            }
            FUN_009c39f0(*(undefined2 *)(*(int *)(iVar10 + 0xbc) + 4 + uVar11 * 8),0xffffff,0);
            FUN_009d33e0();
            local_8._0_1_ = 5;
            FUN_005ec360();
            ppppcVar9 = (char ****)local_48[0];
            if (local_34 < 0x10) {
              ppppcVar9 = local_48;
            }
            local_50 = 0xf;
            local_54 = 0;
            local_64 = local_64 & 0xffffff00;
            ppppcVar8 = ppppcVar9;
            do {
              cVar1 = *(char *)ppppcVar8;
              ppppcVar8 = (char ****)((int)ppppcVar8 + 1);
            } while (cVar1 != '\0');
            FUN_004096a0(ppppcVar9,(int)ppppcVar8 - (int)((int)ppppcVar9 + 1));
            iVar10 = *(int *)(*(int *)(local_1c + 8) + 0x14);
            iVar3 = *(int *)(*(int *)(local_1c + 8) + 0xc);
            local_8._0_1_ = 6;
            uVar2 = FUN_005ec040(0x47c0);
            uVar11 = FUN_009d3500(iVar10 - iVar3,local_68,0,0,uVar2);
            local_8._0_1_ = 5;
            if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_64);
            }
            FUN_004096a0(&DAT_00c4f132,0);
            uVar12 = 0;
            if (uVar11 != 0) {
              do {
                local_6c = 0xf;
                local_70 = 0;
                local_80 = local_80 & 0xffffff00;
                local_8._0_1_ = 7;
                FUN_009d3070(uVar12,local_84);
                FUN_00404100(local_84,0,0xffffffff);
                local_8._0_1_ = 5;
                if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_80);
                }
                uVar12 = uVar12 + 1;
                local_6c = 0xf;
                local_70 = 0;
                local_80 = local_80 & 0xffffff00;
              } while (uVar12 < uVar11);
            }
            FUN_009c98d0(local_4c);
            switch(*(undefined4 *)(local_24 + 0xe8)) {
            case 0:
              local_18 = 0xffffff;
              break;
            case 1:
              local_18 = 0x939393;
              break;
            case 2:
              local_18 = 0x1ce16f;
              break;
            case 3:
              local_18 = 0xebab21;
              break;
            case 4:
              local_18 = 0x7bff;
              break;
            case 5:
              local_18 = 0xe1ea;
              break;
            case 6:
              local_18 = 0xec14fc;
              break;
            case 7:
              local_18 = 0xff;
            }
            FUN_009c6570(local_18);
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_009d3430();
            if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_48[0]);
            }
            local_34 = 0xf;
            local_38 = 0;
            local_48[0] = (char ***)((uint)local_48[0] & 0xffffff00);
            local_8 = 0xffffffff;
            if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_9c[0]);
            }
            local_8c = 0;
            local_88 = 0xf;
            local_9c[0] = (undefined4 ***)((uint)local_9c[0] & 0xffffff00);
            param_1 = local_2c;
          }
        }
      }
    }
    local_14 = local_14 + 1;
    if (5 < local_14) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00872070 @ 00872070 (123 bytes) ---

void __fastcall FUN_00872070(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_18 [12];
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    iVar2 = 0;
    do {
      local_c = *(int *)(param_1 + 0xcc);
      local_8 = *(int *)(param_1 + 0xb0) + iVar2;
      piVar1 = (int *)FUN_0092c040(local_18,&local_8);
      if ((*piVar1 == 0) || (*piVar1 != param_1 + 200)) {
        FUN_004dd294();
      }
      FUN_008716c0(iVar2,piVar1[1] != local_c);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 6);
  }
  return;
}



// --- FUN_00872100 @ 00872100 (89 bytes) ---

undefined4 FUN_00872100(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_009d4110();
  iVar1 = iVar1 - param_1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar2 = FUN_009d40b0();
  if (iVar2 < iVar1) {
    iVar1 = FUN_009d40b0();
  }
  FUN_009d3fb0(iVar1);
  FUN_00871840();
  FUN_00872070();
  return 1;
}



// --- FUN_00872160 @ 00872160 (42 bytes) ---

undefined4 FUN_00872160(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 22000) {
    FUN_00871840();
    FUN_00872070();
  }
  return 1;
}



// --- FUN_00872190 @ 00872190 (91 bytes) ---

void __fastcall FUN_00872190(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f67b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = COptionalLuckyBagWnd::vftable;
  DAT_00d773a8 = 0;
  local_8 = 1;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 0x32,*(undefined4 *)param_1[0x33],param_1 + 0x32,
               (undefined4 *)param_1[0x33]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x33]);
}



// --- FUN_00872240 @ 00872240 (1119 bytes) ---

undefined4 __thiscall FUN_00872240(int *param_1,uint param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int **ppiVar8;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  int *local_38;
  int **local_34;
  int *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f68d;
  local_10 = ExceptionList;
  piVar6 = *(int **)(*(int *)(param_2 + 8) + 4);
  local_18 = piVar6;
  if (piVar6 < (int *)0x520a) {
    if (piVar6 != (int *)0x5209) {
      if (piVar6 == (int *)0x10cd) {
        local_44 = 0xd8;
        local_40 = 0x10c;
        local_3c = (undefined1 *)0x4367;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_44);
      }
      else {
        ExceptionList = &local_10;
        if ((piVar6 == (int *)0x2711) && (ExceptionList = &local_10, param_1[0x34] == param_1[0x35])
           ) {
          ExceptionList = &local_10;
          cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x10d);
          if (cVar1 != '\0') {
            local_28 = 0x3ea;
            local_24 = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x10d,&local_28);
          }
          cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x10d);
          if (cVar1 != '\0') {
            local_50 = 0;
            local_4c = 0;
            local_48 = 0;
            param_2 = (uint)(short)param_1[0x37];
            local_8 = 0;
            FUN_00ba9d20(&param_2);
            param_2 = (uint)*(short *)((int)param_1 + 0xde);
            FUN_00ba9d20(&param_2);
            local_1c = *(undefined4 *)param_1[0x33];
            local_30 = param_1 + 0x32;
            local_20 = local_30;
            while( true ) {
              local_2c = param_1[0x33];
              cVar1 = FUN_009ef250(&local_30);
              if (cVar1 == '\0') break;
              puVar3 = (undefined4 *)FUN_0087bd80();
              uVar4 = FUN_008c2050(*puVar3);
              FUN_00ba9d20(uVar4);
              puVar3 = (undefined4 *)FUN_0087bd80();
              iVar5 = FUN_008c2050(*puVar3);
              param_2 = (uint)*(short *)(iVar5 + 4);
              FUN_00ba9d20(&param_2);
              FUN_006293d0();
            }
            local_14 = 0x3e9;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x10d,&local_14);
            local_34 = (int **)local_54;
            local_38 = (int *)0x1b7;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x10d,&local_38);
            (**(code **)(*param_1 + 0x5c))(0);
            local_8 = 0xffffffff;
            FUN_006b4ab0();
            piVar6 = local_18;
          }
        }
      }
      goto LAB_008724ac;
    }
    ExceptionList = &local_10;
    iVar5 = FUN_009d4110();
    iVar5 = iVar5 + -1;
  }
  else {
    if (piVar6 != (int *)0x520a) {
      ExceptionList = &local_10;
      if ((piVar6 == (int *)0x520b) &&
         (ExceptionList = &local_10, (**(code **)(*param_1 + 0x5c))(0), DAT_00d76c38 != 0)) {
        FUN_006de890(0x3f,0,0xffffffff,0xffffffff);
      }
      goto LAB_008724ac;
    }
    ExceptionList = &local_10;
    iVar5 = FUN_009d4110();
    iVar5 = iVar5 + 1;
  }
  FUN_009d3fb0(iVar5);
  FUN_00871840();
  FUN_00872070();
LAB_008724ac:
  uVar2 = FUN_008711a0(piVar6);
  param_2 = (uint)uVar2;
  if (uVar2 != 0xffff) {
    iVar5 = (int)(short)uVar2;
    uVar7 = param_1[0x2c] + iVar5;
    if ((param_1[0x2f] != 0) && (uVar7 < (uint)(param_1[0x30] - param_1[0x2f] >> 3))) {
      local_18 = DAT_00d7c4e4;
      if ((param_1[0x2f] == 0) || ((uint)(param_1[0x30] - param_1[0x2f] >> 3) <= uVar7)) {
        FUN_004dd294();
      }
      puVar3 = (undefined4 *)
               (**(code **)(*local_18 + 0x18))(*(undefined4 *)(param_1[0x2f] + uVar7 * 8));
      if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) {
        if (puVar3 != (undefined4 *)0x0) {
          if ((puVar3[0x29] == 0x1d) || (puVar3[0x29] == 0x3f)) {
            FUN_006364d0(*puVar3);
          }
          local_34 = (int **)*puVar3;
          local_38 = (int *)0x101;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_38);
          iVar5 = (**(code **)(*param_1 + 0x20))();
          local_2c = *(undefined4 *)(iVar5 + 4);
          local_30 = *(int **)(iVar5 + 8);
          local_34 = &local_30;
          local_38 = (int *)0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_38);
        }
        ExceptionList = local_10;
        return 0;
      }
      if (puVar3 != (undefined4 *)0x0) {
        local_34 = (int **)param_1[0x33];
        local_18 = (int *)(param_1[0x2c] + iVar5);
        local_38 = param_1 + 0x32;
        ppiVar8 = &local_38;
        FUN_0092c040(&local_30,&local_18);
        cVar1 = FUN_009ef250(ppiVar8);
        if (cVar1 == '\0') {
          if (param_1[0x34] == param_1[0x35]) {
            local_44 = 2;
            local_40 = 0x437b;
            local_3c = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
            ExceptionList = local_10;
            return 1;
          }
          local_18 = (int *)(param_1[0x2c] + iVar5);
          FUN_00846060(&local_44,&local_18);
          uVar4 = 1;
        }
        else {
          local_18 = (int *)(param_1[0x2c] + iVar5);
          FUN_00872b00(&local_18);
          uVar4 = 0;
        }
        FUN_008716c0(param_2,uVar4);
        FUN_008714a0();
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008726a0 @ 008726a0 (199 bytes) ---

void __thiscall FUN_008726a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined2 local_8;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xa4) == 0x3f)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x20))(*(undefined4 *)(iVar1 + 0x16c));
    if (iVar1 == 0) {
      FUN_004fe8f0(0,"OptionalLuckyBag Drop ID not found!","UI.log","..\\OptionalLuckyBagWnd.cpp",
                   0x207);
      return;
    }
    if (iVar1 != -0x4c) {
      *(uint *)(param_1 + 0xd4) = (uint)*(byte *)(iVar1 + 0x30);
      FUN_00b44610();
      for (puVar2 = (undefined4 *)**(undefined4 **)(iVar1 + 0x50);
          puVar2 != *(undefined4 **)(iVar1 + 0x50); puVar2 = (undefined4 *)*puVar2) {
        local_c = puVar2[2];
        local_8 = *(undefined2 *)(puVar2 + 10);
        FUN_00b78910(&local_c);
        if (puVar2 == *(undefined4 **)(iVar1 + 0x50)) {
          FUN_004dd294();
        }
      }
    }
  }
  return;
}



// --- FUN_00872770 @ 00872770 (186 bytes) ---

undefined4 * __fastcall FUN_00872770(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f6bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = COptionalLuckyBagWnd::vftable;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar1 = FUN_006ced20();
  param_1[0x33] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x33] + 4) = param_1[0x33];
  *(undefined4 *)param_1[0x33] = param_1[0x33];
  *(undefined4 *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0x10c);
  if (DAT_00d773a8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of COptionalLuckyBagWnd!","UI.log",
                 "..\\OptionalLuckyBagWnd.cpp",0x2d);
  }
  DAT_00d773a8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00872830 @ 00872830 (523 bytes) ---

undefined4 __thiscall FUN_00872830(int *param_1,int *param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *param_2;
  if (iVar4 < 0x3ea) {
    if (iVar4 == 0x3e9) {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x10d);
      if (cVar2 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x10d,&local_c);
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_00871590();
      return 1;
    }
    if (iVar4 == 0x160) {
      iVar4 = param_2[1];
      if ((iVar4 != 0) && (0 < *(int *)(iVar4 + 0x20))) {
        uVar3 = (uint)*(ushort *)((int)param_1 + 0xde);
        uVar6 = (uint)*(ushort *)(param_1 + 0x37);
        FUN_00604210(uVar6,uVar3);
        iVar5 = FUN_00694510(uVar6,uVar3);
        if ((iVar5 != 0) && (40000 < *(uint *)(iVar5 + 0x5c))) {
          if (DAT_00d76c38 != 0) {
            FUN_006de890(0x3f,1,0xffffffff,0xffffffff);
          }
          FUN_00b44610();
          FUN_0090e670(iVar4 + 0x10);
          param_1[0x35] = *(int *)(iVar4 + 0x20);
          FUN_009d3fb0(0);
          FUN_00871840();
          FUN_008714a0();
          FUN_008716c0(0,0);
          return 1;
        }
      }
    }
    else if (iVar4 == 0x1b6) {
      uVar1 = *(ushort *)(param_2 + 1);
      *(ushort *)(param_1 + 0x37) = uVar1;
      uVar3 = (uint)*(ushort *)(param_2 + 2);
      uVar6 = (uint)uVar1;
      *(ushort *)((int)param_1 + 0xde) = *(ushort *)(param_2 + 2);
      FUN_00604210(uVar6,uVar3);
      iVar4 = FUN_00694510(uVar6,uVar3);
      if ((iVar4 != 0) && (*(uint *)(iVar4 + 0x5c) < 0x9c41)) {
        if (DAT_00d76c38 != 0) {
          FUN_006de890(0x3f,1,0xffffffff,0xffffffff);
        }
        FUN_008726a0(*(undefined4 *)(iVar4 + 0x5c));
        FUN_009d3fb0(0);
        FUN_00871840();
        FUN_008714a0();
        FUN_008716c0(0,0);
        return 1;
      }
    }
  }
  else if (iVar4 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    if (DAT_00d76c38 != 0) {
      FUN_006de890(0x3f,0,0xffffffff,0xffffffff);
    }
  }
  return 1;
}



// --- FUN_00872a40 @ 00872a40 (29 bytes) ---

void FUN_00872a40(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x11);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x11);
  }
  return;
}



// --- FUN_00872a60 @ 00872a60 (96 bytes) ---

void __thiscall FUN_00872a60(int param_1,int *param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x11) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < (uint)puVar1[3]) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((uint)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_00872ac0 @ 00872ac0 (55 bytes) ---

void FUN_00872ac0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    FUN_006293d0();
  }
  return;
}



// --- FUN_00872b00 @ 00872b00 (98 bytes) ---

undefined4 FUN_00872b00(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00872a60(&local_14,param_1);
  param_1 = 0;
  FUN_00872ac0(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_0092c360(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_00872b70 @ 00872b70 (30 bytes) ---

undefined4 __thiscall FUN_00872b70(undefined4 param_1,byte param_2)

{
  FUN_00872190();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00872ba0 @ 00872ba0 (163 bytes) ---

undefined4 * __thiscall
FUN_00872ba0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f6d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_3;
  *(undefined2 *)((int)param_1 + 0xd2) = param_4;
  *param_1 = CElfCardConfirmDlg::vftable;
  *(undefined2 *)(param_1 + 0x35) = param_5;
  *(undefined2 *)((int)param_1 + 0xd6) = param_6;
  param_1[0x36] = param_2;
  local_8 = 0;
  if (DAT_00d773b0 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CRentConfirmDlg!","UI.log",
                 "..\\ElfCardModifyWnd.cpp",0x28);
  }
  DAT_00d773b0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00872c70 @ 00872c70 (126 bytes) ---

undefined4 * __fastcall FUN_00872c70(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f6ea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfCardModifyWnd::vftable;
  FUN_009c0290(0x4f);
  *(undefined2 *)(param_1 + 0x29) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xa6) = 0xffff;
  *(undefined2 *)(param_1 + 0x2a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xaa) = 0xffff;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00872cf0 @ 00872cf0 (130 bytes) ---

void __fastcall FUN_00872cf0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f6fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfCardModifyWnd::vftable;
  local_8 = 0;
  if (((int *)param_1[0x2e] != (int *)0x0) && (DAT_00d773b0 != 0)) {
    (**(code **)(*(int *)param_1[0x2e] + 0x98))(1);
    param_1[0x2e] = 0;
  }
  param_1[0x2e] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00872d90 @ 00872d90 (74 bytes) ---

void __fastcall FUN_00872d90(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xd8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0xb8) = 0;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4f,&local_c);
  FUN_009ce1f0();
  return;
}



