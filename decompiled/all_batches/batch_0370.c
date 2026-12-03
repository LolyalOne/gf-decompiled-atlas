// === GrandFantasia.exe FULL DECOMPILE batch_0370.c (funcs 14761..14800 / 52225) ===

// --- FUN_00791190 @ 00791190 (410 bytes) ---

undefined4 __thiscall
FUN_00791190(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 local_30 [28];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0728b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (((param_3 - 300U < 10) && (ExceptionList = &local_10, param_4 == 4)) &&
     (ExceptionList = &local_10, *(int *)(param_5 + 4) == 4)) {
    ExceptionList = &local_10;
    piVar2 = (int *)FUN_0060f2f0((int)DAT_00d7ba0f);
    uVar8 = param_3 - 300;
    if ((*piVar2 != 0) && (uVar3 = FUN_007458d0(), param_1 = local_14, uVar8 < uVar3)) {
      *param_2 = 1;
      puVar4 = (undefined4 *)FUN_008c2050(uVar8);
      *(undefined4 *)(param_5 + 0x40) = *puVar4;
      puVar4 = (undefined4 *)FUN_008c2050(uVar8);
      FUN_00605bf0();
      iVar5 = FUN_00621aa0();
      iVar6 = FUN_008c2050(uVar8);
      uVar7 = FUN_006d3880(local_30,*puVar4,*(int *)(iVar6 + 4) - iVar5);
      local_8 = 0;
      FUN_00500040(uVar7);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  if (param_3 == 0x5dc1) {
    iVar5 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
    piVar2 = (int *)(param_1 + 0xa8);
    cVar1 = FUN_006d6e20(piVar2,0x5dc1,"..\\FamilyCropWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(*piVar2 + 0x1c) != 0)) {
      *(undefined4 *)(iVar5 + 0x48) = 0;
      *(undefined1 *)(iVar5 + 0x4c) = 0;
      *(undefined1 *)(iVar5 + 0x4d) = 0;
      *(undefined1 *)(iVar5 + 0x4e) = 0;
      *(undefined1 *)(iVar5 + 0x4f) = 0;
      *(undefined1 *)(iVar5 + 0x50) = 0;
      *(undefined1 *)(iVar5 + 0x51) = 0;
      *(undefined1 *)(iVar5 + 0x52) = 1;
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(*piVar2 + 0x1c);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00791330 @ 00791330 (1297 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00791330(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined **local_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined2 local_98;
  undefined4 local_50;
  undefined1 local_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c072cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*(int *)(param_1 + 0xec) != 0) {
    if ((DAT_00d7bbf8 == 0) ||
       (ExceptionList = &local_10, (uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= param_2)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar8 = *(int *)(DAT_00d7bbf8 + param_2 * 4);
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined2 *)(iVar8 + 4));
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return;
    }
    cVar2 = *(char *)(iVar8 + 0x24);
    iVar9 = 0x470c2;
    if (((cVar2 != '\0') && (cVar2 != '\x01')) && (cVar2 != '\x02')) {
      iVar9 = *(int *)(*(char *)(iVar8 + 0x25) * 0x34 + 0x28 + iVar3);
    }
    if (iVar9 == *(int *)(*(int *)(param_1 + 0xec) + 0x114)) {
      ExceptionList = local_10;
      return;
    }
    (**(code **)(**(int **)(param_1 + 200) + 0x8c))
              (&local_14,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xec) + 0xc) + 8));
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar8 = local_14[1] + -1;
      local_14[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    if (*(undefined4 **)(param_1 + 0xec) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xec))(1);
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
  }
  uVar4 = FUN_009ecf20(4);
  uVar5 = FUN_009ecfc0("dressroom");
  piVar6 = (int *)FUN_009eab30(uVar5);
  piVar7 = *(int **)(param_1 + 200);
  if (piVar7 != piVar6) {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar8 = piVar7[1] + -1;
      piVar7[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    *(int **)(param_1 + 200) = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  FUN_009ecf70(uVar4);
  if (*(int *)(param_1 + 200) != 0) {
    piVar7 = (int *)FUN_00401370(0x118);
    local_8 = 0;
    local_14 = piVar7;
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      FUN_00683780(param_2);
      *piVar7 = (int)CFamilyCrop::vftable;
      *(undefined1 *)(piVar7 + 0x43) = 0;
      piVar7[0x44] = 0;
    }
    local_8 = 0xffffffff;
    *(int **)(param_1 + 0xec) = piVar7;
    if (piVar7 != (int *)0x0) {
      local_a8 = 0;
      local_a4 = 0;
      local_ac = lapis::CNE_CZ_ClientSeeMob::vftable;
      local_50 = 0;
      local_30 = 0xf;
      local_34 = 0;
      local_44 = 0;
      local_8 = 1;
      FUN_00791c60();
      local_98 = (undefined2)param_2;
      cVar2 = (**(code **)(**(int **)(param_1 + 0xec) + 0xc))(&local_ac);
      if (cVar2 == '\0') {
        if (*(undefined4 **)(param_1 + 0xec) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(param_1 + 0xec))(1);
          *(undefined4 *)(param_1 + 0xec) = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return;
      }
      FUN_009ecf20(8);
      param_2 = FUN_00455150(&DAT_00c91650);
      local_8._0_1_ = 2;
      iVar8 = (**(code **)(**(int **)(param_1 + 200) + 0x5c))(&param_2);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      if ((iVar8 != 0) && (iVar3 = FUN_009e9af0("F90015.dds"), iVar3 != 0)) {
        FUN_009f3620(iVar8,iVar3);
      }
      param_2 = FUN_00455150("floor");
      local_8._0_1_ = 3;
      iVar8 = (**(code **)(**(int **)(param_1 + 200) + 0x5c))(&param_2);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      if ((iVar8 != 0) && (iVar3 = FUN_009e9af0("F91012.dds"), iVar3 != 0)) {
        FUN_009f3620(iVar8,iVar3);
      }
      FUN_009ecf70(DAT_00d4499c);
      piVar7 = (int *)FUN_0062ec60();
      (**(code **)(*piVar7 + 0x1c))(0);
      piVar7 = *(int **)(*(int *)(param_1 + 0xec) + 0xc);
      if (piVar7 != (int *)0x0) {
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        puVar10 = (undefined4 *)(*(int *)(param_1 + 200) + 0x30);
        puVar11 = (undefined4 *)(piVar7[2] + 0x30);
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        iVar8 = piVar7[2];
        *(undefined4 *)(iVar8 + 0x54) = 0;
        *(undefined4 *)(iVar8 + 0x58) = 0;
        *(undefined4 *)(iVar8 + 0x5c) = 0;
        FUN_00633a70(0);
        FUN_005f91e0(0x3f800000);
        (**(code **)(*piVar7 + 8))(0);
        local_14 = (int *)(_DAT_00c9c690 / (float)piVar7[6]);
        FUN_004128c0(&DAT_00c8e4c4);
        local_8._0_1_ = 4;
        iVar8 = (**(code **)(*(int *)piVar7[2] + 0x5c))(&param_2);
        local_8._0_1_ = 1;
        FUN_00401710();
        FUN_004128c0(&DAT_00c8e3f4);
        local_8._0_1_ = 5;
        iVar3 = (**(code **)(*(int *)piVar7[2] + 0x5c))(local_1c);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00401710();
        piVar6 = local_14;
        if (((iVar8 != 0) && (iVar3 != 0)) &&
           (piVar1 = (int *)(_DAT_00c46894 / (*(float *)(iVar8 + 0x90) - *(float *)(iVar3 + 0x90))),
           (float)local_14 < (float)piVar1 == (NAN((float)local_14) || NAN((float)piVar1)))) {
          piVar6 = piVar1;
        }
        FUN_005f91e0(piVar6);
        (**(code **)(*piVar7 + 8))(0);
        (**(code **)(**(int **)(local_18 + 200) + 0x88))(piVar7[2],0);
        param_1 = local_18;
      }
      local_8 = 0xffffffff;
      FUN_00791bd0();
    }
    FUN_009f8230(*(undefined4 *)(param_1 + 200),"Camera01");
    iVar8 = *(int *)(*(int *)(param_1 + 0xc0) + 8);
    if (*(int *)(*(int *)(param_1 + 0xcc) + 0x20) != 0) {
      param_2 = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x10);
      FUN_00481920((float)(*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc)) / (float)(int)param_2,1);
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 200) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00791850 @ 00791850 (375 bytes) ---

undefined4 __thiscall FUN_00791850(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    FUN_00791330((int)DAT_00d7ba0f);
    FUN_007903a0();
    (**(code **)(*param_1 + 0x5c))(1);
    param_1 = param_1 + 0x29;
    cVar2 = FUN_006e3de0(param_1,31000,"..\\FamilyCropWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*param_1 + 0x38))(DAT_00d7ba26 != '\0');
    }
    cVar2 = FUN_006e3de0(param_1,0x7919,"..\\FamilyCropWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*param_1 + 0x38))(0);
    }
    cVar2 = FUN_006e3de0(param_1,0x791a,"..\\FamilyCropWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*param_1 + 0x38))(0);
    }
  }
  else if (iVar1 == 0x3ea) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      if (DAT_00d76fdc != (int *)0x0) {
        (**(code **)(*DAT_00d76fdc + 0xa4))();
      }
      (**(code **)(*param_1 + 0x5c))(0);
      if ((DAT_00d76b9c != (int *)0x0) &&
         (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa6), cVar2 == '\0')) {
        FUN_00637d50();
      }
      if (param_1[0x3c] != 0) {
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x46);
        if (cVar2 != '\0') {
          (**(code **)(*DAT_00d76b9c + 0xc))(0x46,1);
        }
        param_1[0x3c] = 0;
        return 1;
      }
    }
  }
  else if ((iVar1 == 0x3ec) && (cVar2 = FUN_009bf150(), cVar2 != '\0')) {
    FUN_00791330((int)DAT_00d7ba0f);
    FUN_007903a0();
    return 1;
  }
  return 1;
}



// --- FUN_007919d0 @ 007919d0 (349 bytes) ---

undefined4 FUN_007919d0(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c072e8;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 4);
  if ((iVar4 - 300U < 10) && (DAT_00d7ba26 != '\0')) {
    ExceptionList = &local_10;
    piVar3 = (int *)FUN_0060f2f0((int)DAT_00d7ba0f);
    iVar1 = *piVar3;
    uVar7 = iVar4 - 300;
    if ((iVar1 != 0) &&
       ((*(int *)(iVar1 + 0x3c) != 0 &&
        (uVar7 < (uint)(*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 3))))) {
      local_18 = DAT_00d77b5c;
      local_14 = DAT_00d77b60;
      iVar4 = FUN_00401370(200);
      local_8 = 0;
      if (iVar4 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        puVar5 = (undefined4 *)FUN_008c2050(uVar7);
        piVar3 = (int *)FUN_0078f410(*puVar5);
      }
      local_8 = 0xffffffff;
      if (piVar3 != (int *)0x0) {
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_8 = 1;
        uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x143);
        FUN_00500860(uVar6);
        (**(code **)(*piVar3 + 0xac))(local_18,local_14,local_28,0);
        local_8 = 0xffffffff;
        FUN_004fdc20();
      }
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x46);
      if (cVar2 != '\0') {
        (**(code **)(*DAT_00d76b9c + 0xc))(0x46,1);
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00791b30 @ 00791b30 (46 bytes) ---

undefined4 * __thiscall FUN_00791b30(undefined4 *param_1,byte param_2)

{
  *param_1 = CFamilyReapCropWnd::vftable;
  DAT_00d76fdc = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00791b70 @ 00791b70 (30 bytes) ---

undefined4 __thiscall FUN_00791b70(undefined4 param_1,byte param_2)

{
  FUN_0078f5c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00791ba0 @ 00791ba0 (33 bytes) ---

void __fastcall FUN_00791ba0(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = lapis::CNE_CZ_ClientSeeMob::vftable;
  param_1[0x17] = 0;
  param_1[0x1f] = 0xf;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  return;
}



// --- FUN_00791bd0 @ 00791bd0 (47 bytes) ---

void __fastcall FUN_00791bd0(undefined4 *param_1)

{
  *param_1 = lapis::CNE_CZ_ClientSeeMob::vftable;
  if (0xf < (uint)param_1[0x1f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1f] = 0xf;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00791c10 @ 00791c10 (67 bytes) ---

undefined4 * __thiscall FUN_00791c10(undefined4 *param_1,byte param_2)

{
  *param_1 = lapis::CNE_CZ_ClientSeeMob::vftable;
  if (0xf < (uint)param_1[0x1f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1f] = 0xf;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00791c60 @ 00791c60 (89 bytes) ---

void __fastcall FUN_00791c60(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  FUN_005fa380();
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// --- FUN_00791cc0 @ 00791cc0 (1 bytes) ---

void FUN_00791cc0(void)

{
  return;
}



// --- FUN_00791cd0 @ 00791cd0 (120 bytes) ---

undefined4 __thiscall FUN_00791cd0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((param_1[0x29] <= param_2) && (param_2 <= param_1[0x2a])) {
    iVar1 = (**(code **)(*param_1 + 0xc4))(param_2);
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
      if (((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 4)) {
        *param_3 = 2;
        return 1;
      }
      if (iVar1 == 1) {
        *param_3 = 3;
        return 1;
      }
      if (iVar1 == 5) {
        *param_3 = 1;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00791d50 @ 00791d50 (25 bytes) ---

uint FUN_00791d50(int param_1)

{
  return (*(int *)(param_1 + 8) << 0x10 | *(uint *)(param_1 + 0xc)) << 0xc |
         *(uint *)(param_1 + 0x10);
}



// --- FUN_00791d70 @ 00791d70 (6 bytes) ---

undefined2 FUN_00791d70(void)

{
  return 0;
}



// --- FUN_00791d80 @ 00791d80 (5 bytes) ---

undefined4 FUN_00791d80(void)

{
  return 0;
}



// --- FUN_00791d90 @ 00791d90 (65 bytes) ---

void __fastcall FUN_00791d90(int *param_1)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    param_1[0x2b] = (int)(float)extraout_ST0;
                    /* WARNING: Could not recover jumptable at 0x00791dcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xbc))();
    return;
  }
  return;
}



// --- FUN_00791de0 @ 00791de0 (25 bytes) ---

undefined4 * __fastcall FUN_00791de0(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CBotPopElfMoodMenu::vftable;
  *(undefined1 *)(param_1 + 0x31) = 0;
  return param_1;
}



// --- FUN_00791e00 @ 00791e00 (5 bytes) ---

undefined1 FUN_00791e00(void)

{
  return 1;
}



// --- FUN_00791e10 @ 00791e10 (161 bytes) ---

void FUN_00791e10(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 - 0x12dU < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x6c + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x418 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x131U < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x74 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x420 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x135U < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x7c + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x428 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x139U < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x84 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x430 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x13cU < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x8c + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x438 + param_1 * 4) = param_2;
  }
  return;
}



// --- FUN_00791ec0 @ 00791ec0 (170 bytes) ---

void FUN_00791ec0(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 - 0x12dU < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x240 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x5ec + param_1 * 4) = param_2;
  }
  if (param_1 - 0x131U < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x248 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x5f4 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x135U < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x250 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x5fc + param_1 * 4) = param_2;
  }
  if (param_1 - 0x139U < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 600 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x604 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x13cU < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x260 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x60c + param_1 * 4) = param_2;
  }
  return;
}



// --- FUN_00791f70 @ 00791f70 (5 bytes) ---

undefined1 FUN_00791f70(void)

{
  return 1;
}



// --- FUN_00791f80 @ 00791f80 (194 bytes) ---

void FUN_00791f80(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 - 0x12dU < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x7c4 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xb70 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x131U < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x7cc + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xb78 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x135U < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x7d4 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xb80 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x139U < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x928 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xcd4 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x13cU < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x930 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xcdc + param_1 * 4) = param_2;
  }
  if (param_1 == 0x13f) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0xe38) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x11e4) = param_2;
  }
  return;
}



// --- FUN_00792050 @ 00792050 (194 bytes) ---

void FUN_00792050(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (param_1 - 0x12dU < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x998 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xd44 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x131U < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x9a0 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xd4c + param_1 * 4) = param_2;
  }
  if (param_1 - 0x135U < 4) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x9a8 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xd54 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x139U < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0xafc + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xea8 + param_1 * 4) = param_2;
  }
  if (param_1 - 0x13cU < 3) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0xb04 + param_1 * 4) = param_2;
    }
    *(undefined4 *)(iVar1 + 0xeb0 + param_1 * 4) = param_2;
  }
  if (param_1 == 0x13f) {
    if (param_3 != '\0') {
      *(undefined4 *)(iVar1 + 0x100c) = param_2;
    }
    *(undefined4 *)(iVar1 + 0x13b8) = param_2;
  }
  return;
}



// --- FUN_00792120 @ 00792120 (94 bytes) ---

undefined4 __thiscall FUN_00792120(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\BotNormalWnd.cpp",0xfe);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
    if ((param_1[0x29] <= iVar1) && (iVar1 <= param_1[0x2a])) {
      iVar1 = (**(code **)(*param_1 + 0xc4))(iVar1);
      if ((iVar1 != 0) && (0 < *(int *)(iVar1 + 8))) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00792180 @ 00792180 (120 bytes) ---

void __fastcall FUN_00792180(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = *(int *)(param_1 + 0xa4);
  if (iVar3 <= *(int *)(param_1 + 0xa8)) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(iVar3);
        iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\BotNormalWnd.cpp",iVar3);
        }
        else if (*(char *)(iVar2 + 0x20) != '\0') {
          FUN_009c2110(3,0);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(param_1 + 0xa8));
  }
  return;
}



// --- FUN_00792200 @ 00792200 (153 bytes) ---

void __thiscall FUN_00792200(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  (**(code **)(*param_1 + 0xb8))();
  uVar1 = FUN_009bf140();
  iVar4 = param_1[0x29];
  if (iVar4 <= param_1[0x2a]) {
    do {
      if (param_1[1] != 0) {
        uVar8 = 0;
        pTVar7 = &CSlot::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar2 = FUN_009c0700(iVar4);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\BotNormalWnd.cpp",iVar4);
        }
        else if (piVar3[0x14] == 3) {
          (**(code **)(*piVar3 + 8))(param_2,uVar1);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= param_1[0x2a]);
  }
  return;
}



// --- FUN_007922a0 @ 007922a0 (231 bytes) ---

void __thiscall FUN_007922a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",param_2);
    }
    else {
      bVar4 = *(int *)(iVar2 + 0x3c) == 1;
      uVar3 = (uint)bVar4;
      iVar2 = FUN_00604210();
      switch(param_2) {
      case 0x1f5:
        *(uint *)(iVar2 + 0x8bc) = uVar3;
        return;
      case 0x1f6:
        *(uint *)(iVar2 + 0x8c4) = uVar3;
        return;
      case 0x1f7:
        *(uint *)(iVar2 + 0x8dc) = uVar3;
        return;
      case 0x1f8:
        *(uint *)(iVar2 + 0x8f4) = uVar3;
        return;
      case 0x1f9:
        *(uint *)(iVar2 + 0x90c) = uVar3;
        return;
      case 0x1fa:
        *(uint *)(iVar2 + 0x920) = uVar3;
        break;
      case 600:
        *(bool *)(iVar2 + 0x8b8) = bVar4;
        return;
      }
    }
  }
  return;
}



// --- FUN_00792410 @ 00792410 (888 bytes) ---

undefined4 __thiscall FUN_00792410(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x121) {
    if (iVar2 == 0x120) {
      (**(code **)(*param_1 + 0xec))
                ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2],
                 *(undefined2 *)((int)param_2 + 10),(short)param_2[3],
                 *(undefined2 *)((int)param_2 + 0xe));
      return 1;
    }
    if (iVar2 < 0x88) {
      if (iVar2 == 0x87) {
        (**(code **)(*param_1 + 0xa8))();
        return 1;
      }
      if (iVar2 == 0x1e) {
        (**(code **)(*param_1 + 0xf4))((short)param_2[1],(short)param_2[2]);
        return 1;
      }
      if (iVar2 == 0x1f) {
        (**(code **)(*param_1 + 0xfc))((short)param_2[1],(short)param_2[2]);
        return 1;
      }
      if (iVar2 == 0x48) {
        local_8 = ((undefined4 *)param_2[1])[1];
        local_c = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
        return 1;
      }
    }
    else {
      if (iVar2 == 0x89) {
        (**(code **)(*param_1 + 0x104))((short)param_2[1]);
        return 1;
      }
      if (iVar2 == 0x11f) {
        (**(code **)(*param_1 + 0xf0))
                  ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2]);
        return 1;
      }
    }
  }
  else if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x7d);
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x7e);
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x7f);
            if (cVar1 == '\0') {
              if (param_1[0x2f] != 0) {
                FUN_009c0f00(1);
              }
              if (param_1[0x30] != 0) {
                FUN_009c0f00(0);
              }
              if (param_1[0x31] != 0) {
                FUN_009c0f00(0);
              }
              if (param_1[0x32] != 0) {
                FUN_009c0f00(0);
              }
              (**(code **)(*param_1 + 0x5c))(1);
              (**(code **)(*param_1 + 0xac))();
              return 1;
            }
          }
        }
      }
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_14);
      local_1c = 0x3ea;
      local_18 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_1c);
      local_24 = 0x3ea;
      local_20 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_24);
      local_2c = 0x3ea;
      local_28 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_2c);
      return 1;
    }
    if (iVar2 == 0x121) {
      iVar2 = FUN_00604210();
      param_2 = (int *)0x0;
      cVar1 = FUN_006e3de0(&param_2,600,"..\\BotNormalWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(*(char *)(iVar2 + 0x8b8) != '\0');
        return 1;
      }
    }
    else if (iVar2 == 0x127) {
      (**(code **)(*param_1 + 0xac))();
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_00604210();
    FUN_00680380(0);
    if (param_1[0x33] != 0) {
      cVar1 = FUN_009bca80(param_1[0x33],0);
      if (cVar1 != '\0') {
        param_1[0x33] = 0;
      }
    }
  }
  else if (iVar2 == 0x3ec) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0xac))();
      return 1;
    }
  }
  return 1;
}



// --- FUN_00792790 @ 00792790 (223 bytes) ---

void __fastcall FUN_00792790(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0730b;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0xe1);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0xe1);
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc);
      uVar5 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x18);
      piVar3 = (int *)FUN_00401370(200);
      local_8 = 0;
      piVar4 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        FUN_00991a40();
        *piVar3 = (int)CBotPopElfMoodMenu::vftable;
        *(undefined1 *)(piVar3 + 0x31) = 0;
        piVar4 = piVar3;
      }
      local_8 = 0xffffffff;
      *(int **)(param_1 + 0xcc) = piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xb8))(uVar1,uVar5,param_1 + 0xd0);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00792870 @ 00792870 (536 bytes) ---

undefined4 __thiscall FUN_00792870(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x120) {
    if (iVar1 == 0x11f) {
      (**(code **)(*param_1 + 0xf0))
                ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2]);
      return 1;
    }
    switch(iVar1) {
    case 0x1e:
      (**(code **)(*param_1 + 0xf4))((short)param_2[1],(short)param_2[2]);
      return 1;
    case 0x1f:
      (**(code **)(*param_1 + 0xfc))((short)param_2[1],(short)param_2[2]);
      return 1;
    case 0x87:
      (**(code **)(*param_1 + 0xa8))();
      return 1;
    case 0x89:
      (**(code **)(*param_1 + 0x104))((short)param_2[1]);
      return 1;
    }
  }
  else if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      (**(code **)(*param_1 + 0xac))();
      return 1;
    }
    if (iVar1 == 0x120) {
      (**(code **)(*param_1 + 0xec))
                ((short)param_2[1],*(undefined2 *)((int)param_2 + 6),(short)param_2[2],
                 *(undefined2 *)((int)param_2 + 10),(short)param_2[3],
                 *(undefined2 *)((int)param_2 + 0xe));
      return 1;
    }
    if (iVar1 == 0x127) {
      (**(code **)(*param_1 + 0xac))();
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    *(undefined1 *)(param_1 + 0x34) = 0;
    FUN_00604210();
    FUN_006801f0(0);
  }
  else if (iVar1 == 0x3ec) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0xac))();
      return 1;
    }
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_c);
      return 1;
    }
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&param_2);
    return 1;
  }
  return 1;
}



// --- FUN_00792b10 @ 00792b10 (234 bytes) ---

void __thiscall FUN_00792b10(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",param_2);
    }
    else {
      uVar3 = (uint)(*(int *)(iVar2 + 0x3c) == 1);
      iVar2 = FUN_00604210();
      if (param_2 < 0x2c26) {
        if (param_2 == 0x2c25) {
          *(uint *)(iVar2 + 0x11e0) = uVar3;
          return;
        }
        if (param_2 == 0x1f5) {
          *(uint *)(iVar2 + 0x101c) = uVar3;
          return;
        }
        if (param_2 == 0x1f6) {
          *(uint *)(iVar2 + 0x1034) = uVar3;
          return;
        }
        if (param_2 == 0x1f8) {
          *(uint *)(iVar2 + 0x104c) = uVar3;
          return;
        }
      }
      else if (param_2 == 21000) {
        *(uint *)(iVar2 + 0x11b0) = uVar3;
      }
      else if (param_2 == 0x5209) {
        *(uint *)(iVar2 + 0x11c4) = uVar3;
        return;
      }
    }
  }
  return;
}



// --- FUN_00792c00 @ 00792c00 (243 bytes) ---

void __fastcall FUN_00792c00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07320;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0x7594);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\BotNormalWnd.cpp",0x7594);
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xc);
      puVar3 = (undefined4 *)FUN_00401370(200);
      local_8 = 0;
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_00991a40();
        *puVar3 = CBotPopElfMoodMenu::vftable;
        *(undefined1 *)(puVar3 + 0x31) = 0;
      }
      local_8 = 0xffffffff;
      *(undefined4 **)(param_1 + 0xbc) = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined1 *)(puVar3 + 0x31) = 1;
        (**(code **)(**(int **)(param_1 + 0xbc) + 0xb8))(uVar4,uVar1,param_1 + 0xc0);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00792d00 @ 00792d00 (97 bytes) ---

uint __thiscall FUN_00792d00(int *param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != (int *)0x0)) && (DAT_00d779dc != param_1)) {
      in_EAX = (**(code **)(*param_1 + 200))(in_EAX,0xffffffff);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00792d70 @ 00792d70 (329 bytes) ---

short FUN_00792d70(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  sVar1 = 0;
  iVar5 = FUN_00604210();
  iVar5 = *(int *)(iVar5 + 0x208);
  iVar2 = **(int **)(iVar5 + 4);
  while( true ) {
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(iVar2 + 0x10);
    for (uVar6 = 0;
        (iVar4 = *(int *)(iVar3 + 8), iVar4 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2))); uVar6 = uVar6 + 1) {
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
      if (((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) == param_2)) &&
         ((*(byte *)(iVar4 + 0x91) & 0x60) == 0)) {
        sVar1 = sVar1 + *(short *)(iVar4 + 0x6c);
      }
    }
    FUN_00b36cd0();
  }
  iVar5 = FUN_006929d0(0);
  if (iVar5 != 0) {
    for (uVar6 = 1;
        (iVar2 = *(int *)(iVar5 + 8), iVar2 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2))); uVar6 = uVar6 + 1) {
      if (uVar6 != 9) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar5 + 8) + uVar6 * 4);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) == param_2)) {
          sVar1 = sVar1 + *(short *)(iVar2 + 0x6c);
        }
      }
    }
    if (param_1 != 0) {
      FUN_009c39f0(sVar1,0xe2ffff,0);
    }
  }
  return sVar1;
}



// --- FUN_00792ec0 @ 00792ec0 (781 bytes) ---

undefined4 __thiscall FUN_00792ec0(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BotNormalWnd.cpp",0x6d1);
  }
  uVar1 = *(uint *)(*(int *)(iVar3 + 8) + 4);
  if (0x96 < uVar1) {
    if (uVar1 < 0x1fb) {
      if (uVar1 < 0x1f5) {
        if (uVar1 < 0x97) {
          return 1;
        }
        if (uVar1 < 0x99) {
          local_3c = 0x3ea;
          local_38 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_3c);
          return 1;
        }
        if (uVar1 != 0x99) {
          return 1;
        }
        iVar3 = FUN_00604210();
        if ((*(char *)(iVar3 + 0xc64) != '\0') && (*(char *)(iVar3 + 0x8b8) != '\0')) {
          local_30 = FUN_005f96d0(0x2c7a);
          local_34 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
          return 0;
        }
        (**(code **)(*param_1 + 0x5c))(0);
        FUN_00680380(1);
        return 1;
      }
    }
    else if (uVar1 != 600) {
      if (uVar1 != 0x2bd) {
        return 1;
      }
      FUN_00792790();
      return 1;
    }
    FUN_007922a0(uVar1);
switchD_00792f11_default:
    return 1;
  }
  if (uVar1 == 0x96) {
    local_48 = 0xd8;
    local_44 = 0x7c;
    local_40 = 0x2983;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_48);
    return 1;
  }
  switch(uVar1 - 0x65) {
  case 0:
    if (*(int *)(param_1[0x2f] + 0x3c) == 1) {
      FUN_009c0fe0();
      return 1;
    }
    FUN_009c0f00(1);
    FUN_009c0fe0();
    FUN_009c0fe0();
    FUN_009c0fe0();
    FUN_009c0fe0();
    break;
  case 1:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar2[1];
    local_14 = *puVar2;
    local_18 = &local_14;
    local_1c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_1c);
    param_2 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&param_2);
    break;
  case 2:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar2[1];
    local_14 = *puVar2;
    local_20 = &local_14;
    local_24 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_24);
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_8);
    break;
  case 3:
    (**(code **)(*param_1 + 0x5c))(0);
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_10 = puVar2[1];
    local_14 = *puVar2;
    local_28 = &local_14;
    local_2c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_2c);
    local_c = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_c);
    break;
  default:
    goto switchD_00792f11_default;
  }
  FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
  return 1;
}



// --- FUN_007931e0 @ 007931e0 (672 bytes) ---

void __thiscall FUN_007931e0(int *param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  char cStack00000007;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_8 = param_1;
  FUN_00604210();
  if ((((param_2 == 0) && (iVar7 = FUN_00694510(param_4,param_3), iVar7 != 0)) &&
      (*(int *)(iVar7 + 0x5c) != 0)) &&
     (iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar7 + 0x5c)), iVar8 != 0)) {
    iVar8 = *(int *)param_1[0x2d];
    local_10 = param_1 + 0x2c;
    while( true ) {
      local_c = param_1[0x2d];
      cVar6 = FUN_009ef250(&local_10);
      if (cVar6 == '\0') break;
      if (param_1 + 0x2c == (int *)0x0) {
        FUN_004dd294();
      }
      if (iVar8 == param_1[0x2d]) {
        FUN_004dd294();
      }
      puVar1 = *(undefined4 **)(iVar8 + 0x10);
      if (((puVar1[2] == 4) || (puVar1[2] == 2)) &&
         ((puVar1[4] == (int)(short)param_4 && (puVar1[3] == (int)(short)param_3)))) {
        if (puVar1 == (undefined4 *)0x0) {
          return;
        }
        cStack00000007 = '\0';
        local_c = 0;
        do {
          iVar8 = local_c;
          iVar9 = FUN_00691ef0(local_c);
          if (iVar9 != 0) {
            for (uVar11 = 0;
                (iVar2 = *(int *)(iVar9 + 8), iVar8 = local_c, iVar2 != 0 &&
                (uVar11 < (uint)(*(int *)(iVar9 + 0xc) - iVar2 >> 2))); uVar11 = uVar11 + 1) {
              if ((iVar2 == 0) || ((uint)(*(int *)(iVar9 + 0xc) - iVar2 >> 2) <= uVar11)) {
                FUN_004dd294();
              }
              piVar4 = local_8;
              iVar8 = *(int *)(*(int *)(iVar9 + 8) + uVar11 * 4);
              if (((iVar8 != 0) && (*(int *)(iVar8 + 0x5c) == *(int *)(iVar7 + 0x5c))) &&
                 ((puVar1[4] != local_c || (puVar1[3] != uVar11)))) {
                puVar1[4] = local_c;
                puVar1[3] = uVar11;
                puVar1[2] = 2;
                iVar7 = *local_8;
                uVar10 = (**(code **)(iVar7 + 0xd4))(puVar1,1);
                (**(code **)(iVar7 + 0xd8))(*puVar1,uVar10);
                (**(code **)(*piVar4 + 0xdc))(*puVar1,puVar1[1],1);
                cStack00000007 = '\x01';
                goto LAB_00793386;
              }
            }
          }
          local_c = iVar8 + 1;
          if (6 < local_c) {
LAB_00793386:
            piVar4 = local_8;
            iVar7 = *(int *)local_8[0x2d];
            piVar12 = local_8 + 0x2c;
            while( true ) {
              iVar8 = local_8[0x2d];
              if ((piVar4 == (int *)0xffffff50) || (piVar12 != local_8 + 0x2c)) {
                FUN_004dd294();
              }
              if (iVar7 == iVar8) break;
              if (piVar4 == (int *)0xffffff50) {
                FUN_004dd294();
              }
              if (iVar7 == piVar4[0x2d]) {
                FUN_004dd294();
              }
              puVar3 = *(undefined4 **)(iVar7 + 0x10);
              if ((((puVar3[2] == 4) || (puVar3[2] == 2)) && (puVar3[4] == (int)(short)param_4)) &&
                 (puVar3[3] == (int)(short)param_3)) {
                if (cStack00000007 == '\0') {
                  puVar3[2] = 4;
                  puVar3[4] = 0;
                  puVar3[3] = puVar1[1];
                }
                else {
                  puVar3[2] = 2;
                  puVar3[4] = puVar1[4];
                  puVar3[3] = puVar1[3];
                }
                iVar8 = *local_8;
                uVar10 = (**(code **)(iVar8 + 0xd4))(puVar1,1);
                piVar5 = local_8;
                (**(code **)(iVar8 + 0xd8))(*puVar3,uVar10);
                (**(code **)(*piVar5 + 0xdc))(*puVar1,puVar1[1],1);
              }
              FUN_00b36cd0();
            }
            return;
          }
        } while( true );
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_00793490 @ 00793490 (312 bytes) ---

void __thiscall FUN_00793490(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_00604210();
  iVar3 = FUN_00694510(param_2,param_3);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
    iVar1 = *(int *)param_1[0x2d];
    while( true ) {
      iVar4 = param_1[0x2d];
      if (param_1 == (int *)0xffffff50) {
        FUN_004dd294();
      }
      if (iVar1 == iVar4) break;
      if (param_1 == (int *)0xffffff50) {
        FUN_004dd294();
      }
      if (iVar1 == param_1[0x2d]) {
        FUN_004dd294();
      }
      puVar2 = *(undefined4 **)(iVar1 + 0x10);
      if (((puVar2 != (undefined4 *)0x0) && (puVar2[2] == 4)) &&
         (puVar2[3] == *(int *)(iVar3 + 0x5c))) {
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c));
        if (iVar4 == 0) {
          return;
        }
        puVar2[3] = (int)(short)param_3;
        puVar2[4] = (int)(short)param_2;
        puVar2[2] = 2;
        puVar2[1] = *(undefined4 *)(iVar3 + 0x5c);
        (**(code **)(*param_1 + 0x108))(*puVar2);
        iVar4 = *param_1;
        uVar5 = (**(code **)(iVar4 + 0xd4))(puVar2,1);
        (**(code **)(iVar4 + 0xd8))(*puVar2,uVar5);
        (**(code **)(*param_1 + 0xdc))(*puVar2,puVar2[1],1);
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_007935d0 @ 007935d0 (669 bytes) ---

void __thiscall FUN_007935d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_20;
  uint local_c;
  
  iVar4 = FUN_00604210();
  local_20 = *(uint *)(iVar4 + 0x208);
  iVar5 = FUN_00694510(param_2,param_3);
  iVar4 = *(int *)param_1[0x2d];
  do {
    iVar1 = param_1[0x2d];
    if (param_1 == (int *)0xffffff50) {
      FUN_004dd294();
    }
    if (iVar4 == iVar1) {
      return;
    }
    if (param_1 == (int *)0xffffff50) {
      FUN_004dd294();
    }
    if (iVar4 == param_1[0x2d]) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(iVar4 + 0x10);
    if ((puVar2 != (undefined4 *)0x0) && ((puVar2[2] == 2 || (puVar2[2] == 4)))) {
      if (((puVar2[4] == (int)(short)param_2) && (puVar2[3] == (int)(short)param_3)) ||
         ((iVar5 != 0 && (puVar2[3] == *(int *)(iVar5 + 0x5c))))) {
        if (puVar2 != (undefined4 *)0x0) {
          bVar3 = false;
          local_c = 0;
          do {
            iVar4 = FUN_00691ef0(local_c);
            if (iVar4 != 0) {
              for (uVar7 = 0;
                  (iVar1 = *(int *)(iVar4 + 8), iVar1 != 0 &&
                  (uVar7 < (uint)(*(int *)(iVar4 + 0xc) - iVar1 >> 2))); uVar7 = uVar7 + 1) {
                if ((iVar1 == 0) || ((uint)(*(int *)(iVar4 + 0xc) - iVar1 >> 2) <= uVar7)) {
                  FUN_004dd294();
                }
                iVar1 = *(int *)(*(int *)(iVar4 + 8) + uVar7 * 4);
                if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) == puVar2[1])) {
                  local_20 = local_c;
                  bVar3 = true;
                  local_c = uVar7;
                  goto LAB_0079374e;
                }
              }
            }
            local_c = local_c + 1;
          } while ((int)local_c < 7);
          puVar2[3] = puVar2[1];
          puVar2[2] = 4;
          puVar2[4] = 0;
          iVar4 = *param_1;
          uVar6 = (**(code **)(iVar4 + 0xd4))(puVar2,1);
          (**(code **)(iVar4 + 0xd8))(*puVar2,uVar6);
          (**(code **)(*param_1 + 0xdc))(*puVar2,puVar2[1],1);
LAB_0079374e:
          iVar4 = *(int *)param_1[0x2d];
          while( true ) {
            iVar1 = param_1[0x2d];
            if (param_1 == (int *)0xffffff50) {
              FUN_004dd294();
            }
            if (iVar4 == iVar1) break;
            if (param_1 == (int *)0xffffff50) {
              FUN_004dd294();
            }
            if (iVar4 == param_1[0x2d]) {
              FUN_004dd294();
            }
            puVar2 = *(undefined4 **)(iVar4 + 0x10);
            if (((puVar2 != (undefined4 *)0x0) && ((puVar2[2] == 2 || (puVar2[2] == 4)))) &&
               (((puVar2[4] == (int)(short)param_2 && (puVar2[3] == (int)(short)param_3)) ||
                ((iVar5 != 0 && (puVar2[3] == *(int *)(iVar5 + 0x5c))))))) {
              if (bVar3) {
                puVar2[2] = 2;
                puVar2[4] = local_20;
                puVar2[3] = local_c;
              }
              else {
                puVar2[2] = 4;
                puVar2[4] = 0;
                puVar2[3] = puVar2[1];
              }
              iVar1 = *param_1;
              uVar6 = (**(code **)(iVar1 + 0xd4))(puVar2,1);
              (**(code **)(iVar1 + 0xd8))(*puVar2,uVar6);
              (**(code **)(*param_1 + 0xdc))(*puVar2,puVar2[1],1);
            }
            FUN_00b36cd0();
          }
        }
        return;
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00793870 @ 00793870 (229 bytes) ---

void __thiscall FUN_00793870(int *param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)param_1[0x2d];
  do {
    iVar4 = param_1[0x2d];
    if (param_1 == (int *)0xffffff50) {
      FUN_004dd294();
    }
    if (iVar1 == iVar4) {
      return;
    }
    if (param_1 == (int *)0xffffff50) {
      FUN_004dd294();
    }
    if (iVar1 == param_1[0x2d]) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(iVar1 + 0x10);
    if ((puVar2 != (undefined4 *)0x0) && (puVar2[2] == 2)) {
      if (puVar2[4] == (int)param_2) {
        puVar2[4] = (int)param_3;
        iVar4 = *param_1;
        uVar3 = (**(code **)(iVar4 + 0xd4))(puVar2,1);
        uVar5 = *puVar2;
      }
      else {
        if (puVar2[4] != (int)param_3) goto LAB_0079393c;
        puVar2[4] = (int)param_2;
        iVar4 = *param_1;
        uVar3 = (**(code **)(iVar4 + 0xd4))(puVar2,1);
        uVar5 = *puVar2;
      }
      (**(code **)(iVar4 + 0xd8))(uVar5,uVar3);
      (**(code **)(*param_1 + 0xdc))(*puVar2,puVar2[1],1);
    }
LAB_0079393c:
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00793960 @ 00793960 (372 bytes) ---

void __fastcall FUN_00793960(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_8;
  
  FUN_00604210();
  iVar1 = *(int *)param_1[0x2d];
  do {
    iVar4 = param_1[0x2d];
    if (param_1 == (int *)0xffffff50) {
      FUN_004dd294();
    }
    if (iVar1 == iVar4) {
      return;
    }
    if (param_1 == (int *)0xffffff50) {
      FUN_004dd294();
    }
    if (iVar1 == param_1[0x2d]) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(iVar1 + 0x10);
    if ((puVar2 != (undefined4 *)0x0) && (puVar2[2] == 4)) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(puVar2[1]);
      if (iVar4 == 0) {
        return;
      }
      local_8 = 0;
      do {
        iVar4 = FUN_00691ef0(local_8);
        if (iVar4 != 0) {
          for (uVar6 = 0;
              (iVar3 = *(int *)(iVar4 + 8), iVar3 != 0 &&
              (uVar6 < (uint)(*(int *)(iVar4 + 0xc) - iVar3 >> 2))); uVar6 = uVar6 + 1) {
            if ((iVar3 == 0) || ((uint)(*(int *)(iVar4 + 0xc) - iVar3 >> 2) <= uVar6)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(*(int *)(iVar4 + 8) + uVar6 * 4);
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) == puVar2[1])) {
              puVar2[4] = local_8;
              puVar2[2] = 2;
              puVar2[3] = uVar6;
              (**(code **)(*param_1 + 0x108))(*puVar2);
              iVar4 = *param_1;
              uVar5 = (**(code **)(iVar4 + 0xd4))(puVar2,1);
              (**(code **)(iVar4 + 0xd8))(*puVar2,uVar5);
              (**(code **)(*param_1 + 0xdc))(*puVar2,*(undefined4 *)(iVar3 + 0x5c),1);
              goto LAB_00793ab7;
            }
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < 7);
    }
LAB_00793ab7:
    FUN_00b36cd0();
  } while( true );
}



