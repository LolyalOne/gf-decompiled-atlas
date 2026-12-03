// === GrandFantasia.exe FULL DECOMPILE batch_0420.c (funcs 16761..16800 / 52225) ===

// --- FUN_008554a0 @ 008554a0 (131 bytes) ---

void __fastcall FUN_008554a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
LAB_008554b0:
  do {
    iVar2 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x130) + 0x40) - iVar2 >> 2;
    }
    if (iVar2 <= iVar3) {
      return;
    }
    iVar2 = FUN_00993120(iVar3);
    if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)) {
      uVar4 = *(undefined4 *)(iVar2 + 8);
      FUN_00604210(uVar4);
      cVar1 = FUN_0067e760(uVar4);
      if (cVar1 == '\0') {
        uVar4 = *(undefined4 *)(iVar2 + 8);
        FUN_00604210(uVar4);
        cVar1 = FUN_0067f040(uVar4);
        if (cVar1 == '\0') {
          *(undefined1 *)(iVar2 + 0x117) = 0;
          iVar3 = iVar3 + 1;
          goto LAB_008554b0;
        }
      }
      *(undefined1 *)(iVar2 + 0x117) = 1;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}



// --- FUN_00855530 @ 00855530 (225 bytes) ---

void __fastcall FUN_00855530(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e0ea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_14 = FUN_00455150("main.dds");
  local_8 = 0;
  iVar5 = FUN_009bbd10(&local_14,1);
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar5 != 0) {
    FUN_009c4920(iVar5);
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x34))
              ((uint)*(byte *)(param_1 + 0x136) * 0x10 + 0x2c8 + param_1);
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return;
}



// --- FUN_00855620 @ 00855620 (308 bytes) ---

void __thiscall FUN_00855620(int param_1,byte param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  iVar3 = FUN_009935f0(*(undefined4 *)(param_1 + 0x274));
  if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 8), iVar3 != 0)) &&
     (cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x60), cVar2 != '\0')) {
    local_10 = (int *)(uint)param_2;
    local_14 = 0x57;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x60,&local_14);
    local_10 = *(int **)(iVar3 + 8);
    local_14 = 0xfb;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x60,&local_14);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    local_c = *(int *)(iVar1 + 0xc) + 0xc1;
    local_8 = *(int *)(iVar1 + 0x10) + 0xaa;
    local_10 = &local_c;
    local_14 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x60,&local_14);
    if (param_3 == 0) {
      if (*(uint *)(iVar3 + 0x164) < 0x10) {
        local_14 = iVar3 + 0x150;
      }
      else {
        local_14 = *(int *)(iVar3 + 0x150);
      }
    }
    else if (*(uint *)(iVar3 + 0x180) < 0x10) {
      local_14 = iVar3 + 0x16c;
    }
    else {
      local_14 = *(int *)(iVar3 + 0x16c);
    }
    local_10 = (int *)param_3;
    local_18 = 0xfa;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x60,&local_18);
  }
  return;
}



// --- FUN_00855760 @ 00855760 (42 bytes) ---

undefined4 __thiscall FUN_00855760(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_2 + 8) + 4) - 0x15e1U < 0xe) {
    FUN_00855620(1,*(undefined4 *)(param_1 + 0x280));
  }
  return 1;
}



// --- FUN_00855790 @ 00855790 (178 bytes) ---

void __fastcall FUN_00855790(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x17d5);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FamilyWnd.cpp",0x17d5);
    }
    else {
      FUN_00604210();
      iVar3 = FUN_0067fd30();
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00604210(iVar3);
      cVar1 = FUN_0046d9f0(iVar3);
      if ((cVar1 != '\0') && (iVar3 = FUN_00604210(), '\x01' < *(char *)(iVar3 + 0x324))) {
        FUN_009c0f00(0);
        return;
      }
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_00855850 @ 00855850 (1650 bytes) ---

byte __thiscall FUN_00855850(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  int iVar42;
  undefined4 *puVar43;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e0ff;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006e3de0(param_1 + 0x2b,0x67,"..\\FamilyWnd.cpp");
    bVar3 = FUN_006e3de0(param_1 + 0x2c,0x68,"..\\FamilyWnd.cpp");
    bVar4 = FUN_006e3de0(param_1 + 0x2d,0x69,"..\\FamilyWnd.cpp");
    bVar5 = FUN_006e3de0(param_1 + 0x2e,0x6a,"..\\FamilyWnd.cpp");
    bVar6 = FUN_006e3de0(param_1 + 0x35,2000,"..\\FamilyWnd.cpp");
    bVar7 = FUN_006d6e80(param_1 + 0x37,500,"..\\FamilyWnd.cpp");
    bVar8 = FUN_006d6e20(param_1 + 0x38,0x13ed,"..\\FamilyWnd.cpp");
    bVar9 = FUN_006d6e20(param_1 + 0x39,200,"..\\FamilyWnd.cpp");
    bVar10 = FUN_006d6e20(param_1 + 0x3a,0xc9,"..\\FamilyWnd.cpp");
    bVar11 = FUN_006d6e20(param_1 + 0x3b,0xca,"..\\FamilyWnd.cpp");
    bVar12 = FUN_006d6e20(param_1 + 0x3c,0xcb,"..\\FamilyWnd.cpp");
    bVar13 = FUN_006d6dc0(param_1 + 0x45,600,"..\\FamilyWnd.cpp");
    bVar14 = FUN_006d6e20(param_1 + 0x3d,0xcc,"..\\FamilyWnd.cpp");
    bVar15 = FUN_006d6e20(param_1 + 0x43,0xcd,"..\\FamilyWnd.cpp");
    bVar16 = FUN_006d6e20(param_1 + 0x44,0xce,"..\\FamilyWnd.cpp");
    bVar17 = FUN_006e3de0(param_1 + 0x36,0x11f8,"..\\FamilyWnd.cpp");
    bVar18 = FUN_006e3de0(param_1 + 0x2f,0x13ec,"..\\FamilyWnd.cpp");
    bVar19 = FUN_006e3de0(param_1 + 0x30,0x1450,"..\\FamilyWnd.cpp");
    bVar20 = FUN_006e3de0(param_1 + 0x31,0x14b4,"..\\FamilyWnd.cpp");
    bVar21 = FUN_006e3de0(param_1 + 0x33,0x15e0,"..\\FamilyWnd.cpp");
    bVar22 = FUN_006e3de0(param_1 + 0x34,0x157c,"..\\FamilyWnd.cpp");
    bVar23 = FUN_0070b390(param_1 + 0x46,8000,"..\\FamilyWnd.cpp");
    bVar24 = FUN_006d6e80(param_1 + 0x47,9000,"..\\FamilyWnd.cpp");
    bVar25 = FUN_006d6e20(param_1 + 0x48,0x1194,"..\\FamilyWnd.cpp");
    bVar26 = FUN_006e3de0(param_1 + 0x4a,0x206c,"..\\FamilyWnd.cpp");
    bVar27 = FUN_006e3de0(param_1 + 0x49,0x1fa4,"..\\FamilyWnd.cpp");
    bVar28 = FUN_0070b400(param_1 + 0x4b,0x2008,"..\\FamilyWnd.cpp");
    bVar29 = FUN_006d6e20(param_1 + 0x3e,0xd1,"..\\FamilyWnd.cpp");
    bVar30 = FUN_006d6e20(param_1 + 0x3f,0xcf,"..\\FamilyWnd.cpp");
    bVar31 = FUN_006d6e20(param_1 + 0x40,0xd0,"..\\FamilyWnd.cpp");
    bVar32 = FUN_006d36d0(param_1[1],3,0x1ac,"..\\FamilyWnd.cpp");
    bVar33 = FUN_006d36d0(param_1[1],0x6f,0x198,"..\\FamilyWnd.cpp");
    bVar34 = FUN_006d36d0(param_1[1],0xb,0x269f,"..\\FamilyWnd.cpp");
    bVar35 = FUN_006d36d0(param_1[1],0xc,0x26a0,"..\\FamilyWnd.cpp");
    bVar36 = FUN_006d36d0(param_1[1],0x1f41,0x26a2,"..\\FamilyWnd.cpp");
    bVar37 = FUN_006d6e20(param_1 + 0x41,0xd2,"..\\FamilyWnd.cpp");
    bVar38 = FUN_006d36d0(param_1[1],0xe,0x2916,"..\\FamilyWnd.cpp");
    bVar39 = FUN_006d6e20(param_1 + 0x42,0xd3,"..\\FamilyWnd.cpp");
    bVar40 = FUN_006d36d0(param_1[1],0xf,0x291a,"..\\FamilyWnd.cpp");
    bVar41 = FUN_006d36d0(param_1[1],0x16a8,0x2dbe,"..\\FamilyWnd.cpp");
    bVar41 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
             bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21
             & bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 &
             bVar31 & bVar32 & bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39 & bVar40
             & bVar41;
    if (bVar41 != 0) {
      iVar42 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1ac);
      if (*(uint *)(iVar42 + 0x18) < 0x10) {
        iVar42 = iVar42 + 4;
      }
      else {
        iVar42 = *(int *)(iVar42 + 4);
      }
      FUN_009c15e0(iVar42);
      iVar42 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b9);
      if (*(uint *)(iVar42 + 0x18) < 0x10) {
        iVar42 = iVar42 + 4;
      }
      else {
        iVar42 = *(int *)(iVar42 + 4);
      }
      FUN_009c15e0(iVar42);
      iVar42 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26aa);
      if (*(uint *)(iVar42 + 0x18) < 0x10) {
        iVar42 = iVar42 + 4;
      }
      else {
        iVar42 = *(int *)(iVar42 + 4);
      }
      FUN_009c15e0(iVar42);
      iVar42 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3720);
      if (*(uint *)(iVar42 + 0x18) < 0x10) {
        iVar42 = iVar42 + 4;
      }
      else {
        iVar42 = *(int *)(iVar42 + 4);
      }
      FUN_009c15e0(iVar42);
      iVar42 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a8);
      if (*(uint *)(iVar42 + 0x18) < 0x10) {
        iVar42 = iVar42 + 4;
      }
      else {
        iVar42 = *(int *)(iVar42 + 4);
      }
      FUN_009c15e0(iVar42);
      iVar42 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a7);
      if (*(uint *)(iVar42 + 0x18) < 0x10) {
        iVar42 = iVar42 + 4;
      }
      else {
        iVar42 = *(int *)(iVar42 + 4);
      }
      FUN_009c15e0(iVar42);
      (**(code **)(*(int *)param_1[0x44] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      (**(code **)(*(int *)param_1[0x3d] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      (**(code **)(*(int *)param_1[0x43] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      puVar43 = (undefined4 *)FUN_00401370(0x48);
      local_8 = 0;
      if (puVar43 == (undefined4 *)0x0) {
        puVar43 = (undefined4 *)0x0;
      }
      else {
        FUN_00993940();
        *puVar43 = CFamilyWnd::CList::vftable;
      }
      local_8 = 0xffffffff;
      param_1[0x4c] = (int)puVar43;
      if (puVar43 != (undefined4 *)0x0) {
        FUN_00993680(0x44c,0x514,0x4b0,0x13ed,0x13fa,1,0xe,param_1[1]);
        FUN_009c5940();
        FUN_009c4d30(param_1[0x4b],param_1[0x49],param_1[0x4a]);
        FUN_009c5320();
        FUN_00854620();
        bVar2 = FUN_00854430();
        FUN_009bfcb0();
        (**(code **)(*param_1 + 0x5c))(0);
        ExceptionList = local_10;
        return bVar41 & bVar2;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00855ed0 @ 00855ed0 (500 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00855ed0(int param_1,byte param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  uVar3 = *(uint *)(param_1 + 0x2ac);
  local_8 = 0;
  if (uVar3 != 0) {
    uVar3 = (int)(*(int *)(param_1 + 0x2b0) - uVar3) / 0x1c;
  }
  if (param_2 < uVar3) {
    iVar4 = FUN_004fb4e0((uint)param_2);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x48))(iVar4,DAT_00d44290,1);
  }
  if ((*(int *)(param_1 + 700) != 0) &&
     (*(int *)(param_1 + 0x2c0) - *(int *)(param_1 + 700) >> 2 != 0)) {
    bVar5 = -(param_2 != 1) & 3;
    FUN_009c0f00(bVar5);
    FUN_009c0f00(bVar5);
    uVar6 = 0;
    FUN_00604210(0);
    cVar2 = FUN_0067ef70(uVar6);
    if (cVar2 == '\0') {
      FUN_009c0f00(3);
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x42);
      if (cVar2 != '\0') {
        local_10 = 0x3ea;
        local_c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_10);
        local_c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24fb);
        if (*(uint *)(local_c + 0x18) < 0x10) {
          local_c = local_c + 4;
        }
        else {
          local_c = *(int *)(local_c + 4);
        }
        local_10 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      }
    }
    else {
      FUN_009c0f00(0);
    }
    uVar6 = 2;
    FUN_00604210(2);
    cVar2 = FUN_0067ef70(uVar6);
    if (cVar2 == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 0;
    }
    FUN_009c0f00(uVar6);
    if (((*(char *)(param_1 + 0x31c) == '\0') ||
        (fVar1 = *(float *)(param_1 + 0x318) + _DAT_00c46898,
        fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370)))) ||
       (*(char *)(param_1 + 0x31c) == '\0')) {
      FUN_00855790();
    }
    cVar2 = FUN_006e3de0(&local_8,0x16a8,"..\\FamilyWnd.cpp");
    if (cVar2 != '\0') {
      uVar6 = 0xb;
      FUN_00604210(0xb);
      cVar2 = FUN_0067ef70(uVar6);
      if ((cVar2 != '\0') && ('\x05' < DAT_00d7ba0d)) {
        FUN_009c0f00(0);
        return;
      }
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_008560d0 @ 008560d0 (42 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008560d0(int param_1)

{
  float fVar1;
  
  if ((*(char *)(param_1 + 0x31c) != '\0') &&
     (fVar1 = *(float *)(param_1 + 0x318) + _DAT_00c46898,
     fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370)))) {
    FUN_00855790();
  }
  return;
}



// --- FUN_00856100 @ 00856100 (822 bytes) ---

void __thiscall FUN_00856100(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  char ***pppcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 local_50 [4];
  char **local_4c [4];
  int local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e119;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (char **)((uint)local_4c[0] & 0xffffff00);
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    if (param_1[0x34] != 8) {
      FUN_009cf100(local_50);
    }
    switch(param_1[0x34]) {
    case 0:
      if (local_3c != 0) {
        pppcVar2 = (char ***)local_4c[0];
        if (local_38 < 0x10) {
          pppcVar2 = local_4c;
        }
        FUN_00604210(pppcVar2);
        cVar1 = FUN_0067e7d0(pppcVar2);
        if (cVar1 == '\0') {
          pppcVar2 = (char ***)local_4c[0];
          if (local_38 < 0x10) {
            pppcVar2 = local_4c;
          }
          FUN_0063a100(pppcVar2);
        }
        else {
          local_14 = FUN_005f96d0(0x243b);
          local_18 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        }
      }
      break;
    case 1:
      FUN_0063a400(param_3);
      break;
    case 2:
      FUN_0063a200(param_3);
      break;
    case 3:
      FUN_0063a6a0();
      break;
    case 4:
      FUN_0063a180(param_3);
      break;
    case 5:
      if (local_3c == 0) {
        local_24 = FUN_005f96d0(0x2471);
        local_28 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
      }
      else {
        cVar1 = FUN_006d2b00(local_50);
        if (cVar1 == '\0') {
          local_34 = 2;
          local_30 = 0x2471;
          local_2c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
          FUN_006703d0();
          ExceptionList = local_10;
          return;
        }
        local_1c = local_4c[0];
        if (local_38 < 0x10) {
          local_1c = (char **)local_4c;
        }
        local_20 = 0x52;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_20);
        DAT_00d772f8 = 0;
        param_2 = 0x53;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_2);
      }
      break;
    case 6:
      if (*(int *)(DAT_00d772fc + 0x29c) != 0) {
        if (*(uint *)(DAT_00d772fc + 0x2a0) < 0x10) {
          iVar3 = DAT_00d772fc + 0x28c;
        }
        else {
          iVar3 = *(int *)(DAT_00d772fc + 0x28c);
        }
        FUN_0063ce80(iVar3);
        FUN_0085a390();
      }
      break;
    case 7:
      pppcVar2 = (char ***)local_4c[0];
      if (local_38 < 0x10) {
        pppcVar2 = local_4c;
      }
      uVar4 = _atol((char *)pppcVar2);
      FUN_0063aa70(uVar4 & 0xffff);
      break;
    case 8:
      uVar6 = FUN_009cef70();
      FUN_00635fb0(uVar6);
      break;
    case 9:
      uVar5 = FUN_00409840(&DAT_00c4f132);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_0063aaf0(*param_3,param_3[1],uVar5);
      FUN_006703d0();
      break;
    case 10:
      FUN_0063aaf0(0,0,param_3);
      break;
    case 0xb:
      FUN_0063a300(param_3);
      break;
    case 0xc:
      FUN_0063a380(param_3);
    }
    local_8 = 0xffffffff;
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (char **)((uint)local_4c[0] & 0xffffff00);
  }
  else {
    ExceptionList = &local_10;
    if (param_1[0x34] == 1) {
      ExceptionList = &local_10;
      FUN_0063a480(param_3);
    }
  }
  if (*(int **)(DAT_00d772fc + 0x284) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_00d772fc + 0x284) + 0x28))();
    *(undefined4 *)(DAT_00d772fc + 0x284) = 0;
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00856470 @ 00856470 (456 bytes) ---

undefined4 __thiscall FUN_00856470(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e133;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  iVar2 = FUN_009935f0(*(undefined4 *)(iVar2 + 0x114));
  if (((iVar2 != 0) &&
      (iVar2 = ___RTDynamicCast(*(undefined4 *)(iVar2 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                                &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0), iVar2 != 0)) &&
     (iVar4 = *(int *)(*(int *)(param_2 + 8) + 4), iVar4 - 0x13edU < 0x266)) {
    uVar3 = FUN_00854e50(iVar4);
    *(undefined4 *)(param_1 + 0x274) = uVar3;
    sVar1 = FUN_00854ef0(iVar4);
    FUN_00854d80(iVar4);
    iVar4 = *(int *)(param_1 + 0x274);
    if (iVar4 == *(int *)(iVar2 + 8)) {
      FUN_00409840(iVar2 + 0x10);
      local_8 = 0;
      FUN_006d23b0(0xc,*(undefined4 *)(param_1 + 0x274),local_48,0,0,0,0xffffffff);
    }
    else {
      if (iVar4 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = FUN_009935f0(iVar4);
      if (iVar4 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = ___RTDynamicCast(*(undefined4 *)(iVar4 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                               &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
      if (iVar4 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      FUN_00409840(iVar4 + 0x10);
      local_8 = 1;
      if ((*(char *)(iVar4 + 0x116) == '\0') || (*(char *)(iVar4 + 0x117) != '\0')) {
        FUN_006d23b0(3,*(undefined4 *)(iVar4 + 8),local_2c,(int)*(short *)(iVar2 + 0x122),(int)sVar1
                     ,(int)*(char *)(param_1 + 0x135),0xffffffff);
        *(undefined4 *)(param_1 + 0xa8) = 3;
      }
      else {
        FUN_006d23b0(2,*(undefined4 *)(iVar4 + 8),local_2c,(int)*(short *)(iVar2 + 0x122),(int)sVar1
                     ,(int)*(char *)(param_1 + 0x135),0xffffffff);
        *(undefined4 *)(param_1 + 0xa8) = 2;
      }
    }
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00856640 @ 00856640 (693 bytes) ---

void __thiscall FUN_00856640(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d772f8 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    if (*(short *)(DAT_00d772f8 + 0x34) == 1) {
      ExceptionList = &local_10;
      FUN_0063a480(*(undefined4 *)(param_1 + 0x278));
    }
    FUN_009bca80(DAT_00d772f8,1);
    DAT_00d772f8 = (undefined4 *)0x0;
  }
  pcVar6 = "";
  if (param_2 == 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a0);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
  }
  else if (param_2 == 5) {
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x1c) < 0x10) {
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24cc);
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
    if ((*(int *)(iVar2 + 0xfc) < 1) &&
       ((*(int *)(iVar2 + 0xfc) < 0 || (*(uint *)(iVar2 + 0xf8) < 30000)))) {
      local_2c = 2;
      local_28 = 0x261b;
      local_24 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      ExceptionList = local_10;
      return;
    }
    pcVar6 = (char *)FUN_005f96d0(0x217);
  }
  puVar3 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar3 = CFamilyDlg::vftable;
    puVar3[0x34] = param_2;
    DAT_00d772f8 = puVar3;
  }
  local_8 = 0xffffffff;
  if (puVar3 != (undefined4 *)0x0) {
    local_20 = 0;
    local_1c = 0;
    local_34 = 0;
    local_30 = 0xf;
    local_44 = local_44 & 0xffffff00;
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    local_8 = 1;
    cVar1 = FUN_009d02a0(local_48,&local_20,3,0,2,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009ce5a0(iVar2,iVar5,0);
      FUN_009ce3e0(0xc);
      FUN_009ce170();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00856900 @ 00856900 (128 bytes) ---

int FUN_00856900(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_009935f0(param_2);
  if (iVar1 != 0) {
    iVar1 = ___RTDynamicCast(*(undefined4 *)(iVar1 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                             &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
    if (iVar1 != 0) {
      FUN_00409840(iVar1 + 0x10);
      return param_1;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  return param_1;
}



// --- FUN_00856980 @ 00856980 (316 bytes) ---

void __fastcall FUN_00856980(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 local_2c [4];
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e162;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1d7);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  iVar3 = 0;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  uVar8 = 0;
  local_8 = 0;
  switch(*(undefined1 *)(param_1 + 0x134)) {
  case 1:
    uVar8 = 0x32;
    break;
  case 2:
    uVar8 = 0x46;
    break;
  case 3:
    uVar8 = 100;
    break;
  case 4:
  case 5:
  case 6:
    uVar8 = 0x96;
    break;
  case 7:
    uVar8 = 200;
    break;
  case 8:
    uVar8 = 0xe6;
    break;
  case 9:
    uVar8 = 0x10e;
    break;
  case 10:
    uVar8 = 300;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c);
  if (iVar2 != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x130) + 0x40) - iVar2 >> 2;
  }
  uVar5 = FUN_00854d10();
  uVar8 = FUN_004fea80("%d,%d,%d",iVar3,uVar8,uVar5);
  FUN_004ff500(local_2c,uVar8);
  ppppuVar6 = (undefined4 ****)local_28[0];
  if (local_14 < 0x10) {
    ppppuVar6 = local_28;
  }
  (**(code **)(**(int **)(param_1 + 0xec) + 0x48))(ppppuVar6,DAT_00d44290,1);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_00856af0 @ 00856af0 (170 bytes) ---

undefined4 __thiscall FUN_00856af0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (param_3 == 0x259) {
    uVar5 = 0;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(param_1 + 0x134) + '\x01');
    if (iVar2 != 0) {
      uVar5 = *(undefined4 *)(iVar2 + 0x10);
      pcVar3 = (char *)FUN_004fea80("%ld/%ld",*(undefined4 *)(param_1 + 0x154),uVar5);
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    }
    pcVar3 = (char *)FUN_004fea80("%ld/%ld",*(undefined4 *)(param_1 + 0x154),uVar5);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    return 1;
  }
  return 0;
}



// --- FUN_00856ba0 @ 00856ba0 (368 bytes) ---

void FUN_00856ba0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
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
  puStack_c = &LAB_00c0e17f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d772f8 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    FUN_009bca80(DAT_00d772f8,1);
    DAT_00d772f8 = (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  local_14 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar2 = CFamilyDlg::vftable;
    puVar2[0x34] = param_1;
    DAT_00d772f8 = puVar2;
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  if (param_1 == 7) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26cb);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  }
  if (puVar2 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    FUN_009d02a0(local_34,&local_18,3,0,3,0,100,0);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_009ce5a0(iVar3,iVar5,0);
    FUN_009ce170();
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00856d20 @ 00856d20 (367 bytes) ---

void FUN_00856d20(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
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
  puStack_c = &LAB_00c0e19c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d772f8 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    FUN_009bca80(DAT_00d772f8,1);
    DAT_00d772f8 = (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  local_14 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar2 = CFamilyDlg::vftable;
    puVar2[0x34] = param_1;
    DAT_00d772f8 = puVar2;
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  if (param_1 == 8) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26ca);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  }
  if (puVar2 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    FUN_009d02a0(local_34,&local_18,3,0,6,0,0,0);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_009ce5a0(iVar3,iVar5,0);
    FUN_009ce170();
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00856ea0 @ 00856ea0 (573 bytes) ---

void __fastcall FUN_00856ea0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e1ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  switch(*(undefined4 *)(param_1 + 0xa4)) {
  case 0:
    ExceptionList = &local_10;
    FUN_00996140(*(undefined4 *)(param_1 + 0x130),*(undefined1 *)(param_1 + 0x15c));
    break;
  case 1:
    ExceptionList = &local_10;
    FUN_00995a70(*(undefined4 *)(param_1 + 0x130),*(undefined1 *)(param_1 + 0x15a));
    break;
  case 2:
    ExceptionList = &local_10;
    FUN_00995960(*(undefined4 *)(param_1 + 0x130),*(undefined1 *)(param_1 + 0x159));
    break;
  case 3:
    ExceptionList = &local_10;
    FUN_00995f30(*(undefined4 *)(param_1 + 0x130),*(undefined1 *)(param_1 + 0x15b));
    break;
  case 4:
    ExceptionList = &local_10;
    FUN_00854fc0(*(undefined1 *)(param_1 + 0x15d));
    break;
  case 5:
    ExceptionList = &local_10;
    FUN_00995bb0(*(undefined4 *)(param_1 + 0x130),*(undefined1 *)(param_1 + 0x15e));
    break;
  case 6:
    ExceptionList = &local_10;
    FUN_00855180(*(undefined1 *)(param_1 + 0x15f));
    break;
  case 7:
    ExceptionList = &local_10;
    FUN_00855310(*(undefined1 *)(param_1 + 0x160));
  }
  FUN_008554a0();
  if (*(int *)(param_1 + 0x130) != 0) {
    FUN_00995840(*(int *)(param_1 + 0x130),*(undefined1 *)(param_1 + 0x158));
    FUN_009932c0();
    FUN_00993170();
  }
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
  FUN_00856980();
  FUN_00855530();
  iVar2 = FUN_00604210();
  iVar4 = **(int **)(param_1 + 0x100);
  uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 0x394),DAT_00d44290,1);
  (**(code **)(iVar4 + 0x48))(uVar3);
  iVar4 = **(int **)(param_1 + 0x104);
  uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 0x398),DAT_00d44290,1);
  (**(code **)(iVar4 + 0x48))(uVar3);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))
                    ((-(uint)(*(char *)(iVar2 + 0x39c) != '\0') & 0x267) + 0x26b4);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  local_8 = 0;
  ppppuVar6 = (undefined4 ****)local_28[0];
  if (local_14 < 0x10) {
    ppppuVar6 = local_28;
  }
  (**(code **)(**(int **)(param_1 + 0x108) + 0x48))(ppppuVar6,DAT_00d44290,1);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_00857110 @ 00857110 (251 bytes) ---

int FUN_00857110(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  BOOL BVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e1c0;
  local_10 = ExceptionList;
  local_14 = 0;
  if (*(uint *)(param_2 + 0x14) < 0x16) {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      pcVar7 = (char *)(param_2 + 4);
    }
    else {
      pcVar7 = *(char **)(param_2 + 4);
    }
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    pcVar2 = pcVar7;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar2 - (int)(pcVar7 + 1));
    ExceptionList = local_10;
    return param_1;
  }
  uVar6 = 0;
  ExceptionList = &local_10;
  do {
    if (*(uint *)(param_2 + 0x14) < uVar6) {
      FUN_004dd294();
    }
    puVar3 = (undefined4 *)(param_2 + 4);
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar3 = *(undefined4 **)(param_2 + 4);
    }
    BVar4 = IsDBCSLeadByte(*(BYTE *)((int)puVar3 + uVar6));
    if (BVar4 == 0) {
      uVar6 = uVar6 + 1;
    }
    else {
      uVar6 = uVar6 + 2;
    }
  } while (uVar6 < 0x16);
  uVar5 = FUN_006030b0(local_30,0,uVar6);
  local_8 = 0;
  FUN_006829f0(param_1,uVar5,&DAT_00c5747c);
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_00857210 @ 00857210 (76 bytes) ---

void FUN_00857210(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00993560(param_1);
  iVar3 = FUN_00993120(uVar2);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
    *(undefined4 *)(*(int *)(iVar3 + 8) + 0x128) = param_2;
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_00856ea0();
    }
  }
  return;
}



// --- FUN_00857260 @ 00857260 (1437 bytes) ---

void __thiscall FUN_00857260(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  float10 fVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_5c [28];
  undefined1 local_40 [28];
  undefined4 local_24;
  int local_20;
  int *local_1c;
  longlong local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e1ea;
  local_10 = ExceptionList;
  if (param_3 == 0) {
    return;
  }
  ExceptionList = &local_10;
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if ((param_2 == 0) ||
     (iVar2 = ___RTDynamicCast(*(undefined4 *)(param_2 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                               &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0), iVar2 == 0)) {
    FUN_009957e0(param_3,*(undefined4 *)(param_1 + 4),600,100);
    ExceptionList = local_10;
    return;
  }
  uVar11 = 0;
  pTVar10 = &CText::RTTI_Type_Descriptor;
  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar8 = 0;
  uVar3 = FUN_009c0700(param_3);
  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
  if (piVar4 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(iVar2 + 0x116) != '\0') {
    if (*(char *)(iVar2 + 0x117) == '\0') {
      if (*(short *)(iVar2 + 0x184) < 1) {
        pcVar6 = *(code **)(*piVar4 + 0x48);
        uVar3 = 0;
      }
      else {
        local_20 = *DAT_00d7c4e4;
        local_24 = 0;
        local_1c = DAT_00d7c4e4;
        fVar7 = (float10)(**(code **)(local_20 + 100))(*(short *)(iVar2 + 0x184) + 0x1ce);
        local_18 = (longlong)ROUND(fVar7);
        iVar5 = (**(code **)(local_20 + 0x6c))((undefined4)local_18);
        if (iVar5 == 0) {
          pcVar6 = *(code **)(*piVar4 + 0x48);
          uVar3 = local_24;
        }
        else {
          pcVar6 = *(code **)(*piVar4 + 0x48);
          uVar3 = *(undefined4 *)(iVar5 + 4);
        }
      }
      (*pcVar6)(iVar2 + 0x10,uVar3,1);
      (**(code **)(*piVar4 + 0x38))(1);
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(param_3 + 100);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        uVar3 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar2 + 0xe),DAT_00d44290,1);
        (**(code **)(iVar5 + 0x48))(uVar3);
        (**(code **)(*piVar4 + 0x38))(1);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(param_3 + 200);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar4 != (int *)0x0) {
        uVar3 = FUN_006d2660((int)*(short *)(iVar2 + 0xc));
        FUN_00409840(uVar3);
        local_8 = 0;
        FUN_006d5370(local_5c,DAT_00d44290,1);
        (**(code **)(*piVar4 + 0x38))(1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(param_3 + 300);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 0x128),DAT_00d44290,1);
        (**(code **)(iVar5 + 0x48))(uVar3);
        (**(code **)(*piVar4 + 0x38))(1);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(param_3 + 400);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar4 != (int *)0x0) {
        uVar3 = FUN_004fb4e0((int)*(short *)(iVar2 + 0x122));
        FUN_006d5370(uVar3,DAT_00d44290,1);
        (**(code **)(*piVar4 + 0x38))(1);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(param_3 + 500);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar4 != (int *)0x0) {
        if (*(int *)(DAT_00d772fc + 0x280) == 0) {
          FUN_00857110(local_5c,iVar2 + 0x14c);
          local_8 = 1;
        }
        else {
          if (*(int *)(DAT_00d772fc + 0x280) != 1) goto LAB_00857629;
          FUN_00857110(local_5c,iVar2 + 0x168);
          local_8 = 2;
        }
        FUN_006d5370(local_5c,DAT_00d44290,1);
        (**(code **)(*piVar4 + 0x38))(1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
LAB_00857629:
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(param_3 + 600);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar4 == (int *)0x0) {
        ExceptionList = local_10;
        return;
      }
      iVar5 = *(int *)(DAT_00d772fc + 0x2a4);
      if (iVar5 == 0) {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(iVar2 + 0x114));
        if (iVar2 == 0) {
          ExceptionList = local_10;
          return;
        }
        if (*(uint *)(iVar2 + 0x1c) < 0x10) {
          iVar2 = iVar2 + 8;
        }
        else {
          iVar2 = *(int *)(iVar2 + 8);
        }
        (**(code **)(*piVar4 + 0x48))(iVar2,DAT_00d44290,1);
        (**(code **)(*piVar4 + 0x38))(1);
        ExceptionList = local_10;
        return;
      }
      uVar3 = DAT_00d44290;
      if (iVar5 != 1) {
        if (iVar5 != 2) {
          ExceptionList = local_10;
          return;
        }
        FUN_00409840(&DAT_00c4f132);
        local_8 = 3;
        FUN_0060e840(*(undefined2 *)(iVar2 + 0x118),local_40,0);
        FUN_006d5370(local_40,DAT_00d44290,1);
        (**(code **)(*piVar4 + 0x38))(1);
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      goto LAB_008577d1;
    }
    if ((*(char *)(iVar2 + 0x116) != '\0') && (*(char *)(iVar2 + 0x117) == '\0')) {
      ExceptionList = local_10;
      return;
    }
  }
  if (*(char *)(DAT_00d772fc + 0x158) != '\0') {
    ExceptionList = local_10;
    return;
  }
  FUN_009957e0(param_3,*(undefined4 *)(param_1 + 4),600,100);
  (**(code **)(*piVar4 + 0x48))(iVar2 + 0x10,0x404040,1);
  (**(code **)(*piVar4 + 0x38))(1);
  uVar11 = 0;
  pTVar10 = &CText::RTTI_Type_Descriptor;
  pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar8 = 0;
  uVar3 = FUN_009c0700(param_3 + 600);
  piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
  if (piVar4 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  uVar3 = 0x404040;
LAB_008577d1:
  FUN_006d5370(iVar2 + 0x130,uVar3,1);
  (**(code **)(*piVar4 + 0x38))(1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00857800 @ 00857800 (498 bytes) ---

undefined4 * __fastcall FUN_00857800(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e24c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  *param_1 = CFamilyWnd::vftable;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x135) = 0;
  *(undefined1 *)((int)param_1 + 0x136) = 0;
  param_1[0x54] = 0xf;
  param_1[0x53] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x56) = 1;
  *(undefined1 *)((int)param_1 + 0x159) = 0;
  *(undefined1 *)((int)param_1 + 0x15a) = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  *(undefined1 *)((int)param_1 + 0x15d) = 0;
  *(undefined1 *)((int)param_1 + 0x15e) = 0;
  *(undefined1 *)((int)param_1 + 0x15f) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[0x9f] = 1;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa8] = 0xf;
  param_1[0xa7] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0xa3) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0xa9] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  local_8._0_1_ = 4;
  _eh_vector_constructor_iterator_(param_1 + 0xb2,0x10,5,FUN_009d7930,FUN_009d79a0);
  param_1[0xc6] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  *(undefined1 *)(param_1 + 199) = 0;
  FUN_009c0290(0xf);
  FUN_009bf5a0();
  DAT_00d772fc = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00857a00 @ 00857a00 (338 bytes) ---

void __fastcall FUN_00857a00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0e2ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFamilyWnd::vftable;
  local_8 = 5;
  if (param_1[0x4c] != 0) {
    FUN_009937f0();
    if ((undefined4 *)param_1[0x4c] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x4c])(1);
      param_1[0x4c] = 0;
    }
  }
  if (DAT_00d772f8 != (int *)0x0) {
    (**(code **)(*DAT_00d772f8 + 0xa4))();
  }
  DAT_00d772fc = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  _eh_vector_destructor_iterator_(param_1 + 0xb2,0x10,5,FUN_009d79a0);
  if (param_1[0xaf] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xaf]);
  }
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  if (param_1[0xab] != 0) {
    FUN_004fd590(param_1[0xab],param_1[0xac],param_1 + 0xaa,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xab]);
  }
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  if (0xf < (uint)param_1[0xa8]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa3]);
  }
  param_1[0xa8] = 0xf;
  param_1[0xa7] = 0;
  *(undefined1 *)(param_1 + 0xa3) = 0;
  if (0xf < (uint)param_1[0x54]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4f]);
  }
  param_1[0x54] = 0xf;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  local_8 = 0xffffffff;
  FUN_009957d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00857b60 @ 00857b60 (1148 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00857b60(int param_1,undefined4 *param_2,undefined *param_3,undefined1 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int local_54;
  int local_44;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e2d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (DAT_00d772f8 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    if (*(short *)(DAT_00d772f8 + 0x34) == 1) {
      ExceptionList = &local_10;
      FUN_0063a480(*(undefined4 *)(param_1 + 0x278));
    }
    FUN_009bca80(DAT_00d772f8,1);
    DAT_00d772f8 = (undefined4 *)0x0;
  }
  *(undefined **)(param_1 + 0x278) = param_3;
  puVar2 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  local_18 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar2 = CFamilyDlg::vftable;
    puVar2[0x34] = param_2;
    DAT_00d772f8 = puVar2;
    param_2 = puVar2;
  }
  local_8 = 0xffffffff;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  FUN_004ff490(&DAT_00c9a770);
  local_8 = CONCAT31(local_8._1_3_,2);
  switch(uVar3) {
  case 1:
    puVar6 = param_3;
    FUN_00604210(param_3);
    cVar1 = FUN_0067e760(puVar6);
    if (cVar1 != '\0') {
      FUN_0063a480(param_3);
      FUN_00770f50();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    FUN_005000d0(param_4);
    if (param_2 == (undefined4 *)0x0) goto LAB_00857f8f;
    *(undefined1 *)((int)param_2 + 0xbe) = 0;
    break;
  case 2:
    uVar3 = FUN_005f96d0(0x1c0);
    FUN_005000d0(uVar3);
    break;
  case 3:
    uVar3 = FUN_005f96d0(0x1b8);
    FUN_005000d0(uVar3);
    break;
  case 4:
    iVar4 = FUN_009935f0(*(undefined4 *)(local_14 + 0x274));
    if (iVar4 != 0) {
      iVar4 = ___RTDynamicCast(*(undefined4 *)(iVar4 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                               &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
      if (iVar4 == 0) {
        FUN_004fe8f0(0,"Can\'t find FamilyMember","UI.log","..\\FamilyWnd.cpp",0x411);
        param_4 = &DAT_00c4f132;
      }
      else {
        param_4 = (undefined1 *)(iVar4 + 0x10);
      }
      FUN_0084c690(&param_4);
      uVar3 = 0x1b7;
      goto LAB_00857d6f;
    }
    break;
  case 6:
    uVar3 = FUN_005f96d0(0x261a);
    FUN_004fef90(local_38,uVar3);
    break;
  case 9:
    uVar3 = FUN_005f96d0(0x2817);
    FUN_005000d0(uVar3);
    _DAT_00d77348 = param_3;
    _DAT_00d7734c = param_4;
    param_3 = &DAT_00d77348;
    break;
  case 10:
    uVar3 = FUN_005f96d0(0x281a);
    FUN_005000d0(uVar3);
    if ((_DAT_00d77344 & 1) == 0) {
      _DAT_00d77344 = _DAT_00d77344 | 1;
      DAT_00d77340 = 0xf;
      _DAT_00d7733c = 0;
      DAT_00d7732c._0_1_ = 0;
      _atexit((_func_4879 *)&LAB_00c401c0);
    }
    if (param_4 != (undefined1 *)0x0) {
      FUN_005000d0(param_4);
    }
    param_3 = &DAT_00d77328;
    break;
  case 0xb:
    if (param_4 == (undefined1 *)0x0) {
      param_4 = &DAT_00c4f132;
      FUN_0084c690(&param_4);
      uVar3 = 0x2b10;
    }
    else {
      FUN_0084c690(&param_4);
      uVar3 = 0x2b10;
    }
LAB_00857d6f:
    uVar3 = FUN_005f96d0(uVar3);
    FUN_004fef90(local_38,uVar3);
    break;
  case 0xc:
    uVar3 = FUN_005f96d0(0x371c);
    FUN_005000d0(uVar3);
    if ((_DAT_00d77344 & 2) == 0) {
      _DAT_00d77344 = _DAT_00d77344 | 2;
      DAT_00d77324 = 0xf;
      _DAT_00d77320 = 0;
      DAT_00d77310 = (undefined4 *)((uint)DAT_00d77310 & 0xffffff00);
      _atexit((_func_4879 *)&LAB_00c40190);
    }
    FUN_005000d0(param_4);
    puVar2 = DAT_00d77310;
    if (DAT_00d77324 < 0x10) {
      puVar2 = &DAT_00d77310;
    }
    FUN_004ff500(local_38,"%ld,%s",(int)param_3 / 10000,puVar2);
    param_3 = &DAT_00d7730c;
  }
  if (param_2 != (undefined4 *)0x0) {
    local_1c = 0;
    local_18 = (undefined4 *)0x0;
    FUN_009d02a0(local_38,&local_1c,3,param_3,1,0,0,0);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_009ce5a0(iVar4,iVar5,0);
    FUN_009ce170();
  }
LAB_00857f8f:
  if (local_44 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  if (local_54 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00858020 @ 00858020 (623 bytes) ---

int FUN_00858020(int param_1,undefined4 *****param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_ac [12];
  undefined4 local_a0;
  int local_9c;
  int local_98;
  undefined4 ****local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined4 ****local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 ****local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 ****local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e30b;
  local_10 = ExceptionList;
  local_14 = 0;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (param_2 == (undefined4 *****)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_34,0,0xffffffff);
  }
  else {
    local_14 = (int)param_2 >> 0x1f;
    local_18 = param_2;
    iVar1 = FUN_00a2e2e8(local_ac,&local_18);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ec);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_004ff490("%s1,%s2,%s3");
      local_8._0_1_ = 1;
      uVar2 = FUN_004fea80(&DAT_00c48228,local_9c + 1);
      FUN_00409840(uVar2);
      local_8._0_1_ = 2;
      uVar2 = FUN_004fea80(&DAT_00c48228,local_a0);
      FUN_00409840(uVar2);
      local_8._0_1_ = 3;
      uVar2 = FUN_004fea80(&DAT_00c48228,local_98 + 0x76c);
      FUN_00409840(uVar2);
      local_8._0_1_ = 4;
      if (local_54 < 0x10) {
        param_2 = local_68;
      }
      else {
        param_2 = (undefined4 *****)local_68[0];
      }
      FUN_0084c690(&param_2);
      if (local_38 < 0x10) {
        param_2 = local_4c;
      }
      else {
        param_2 = (undefined4 *****)local_4c[0];
      }
      FUN_0084c690(&param_2);
      if (local_70 < 0x10) {
        param_2 = local_84;
      }
      else {
        param_2 = (undefined4 *****)local_84[0];
      }
      FUN_0084c690(&param_2);
      FUN_004fef90(local_34,iVar1);
      if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_84[0]);
      }
      local_70 = 0xf;
      local_74 = 0;
      local_84[0] = (undefined4 ****)((uint)local_84[0] & 0xffffff00);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (undefined4 ****)((uint)local_4c[0] & 0xffffff00);
      if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_68[0]);
      }
      local_54 = 0xf;
      local_58 = 0;
      local_68[0] = (undefined4 ****)((uint)local_68[0] & 0xffffff00);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00770f50();
    }
    else {
      FUN_004fe8f0(0,"FamilyWnd:[Get localtime error]","UI.log","..\\FamilyWnd.cpp",0x57d);
    }
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_34,0,0xffffffff);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008582a0 @ 008582a0 (875 bytes) ---

int FUN_008582a0(int param_1,undefined4 *****param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 local_e4 [4];
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  undefined4 ****local_bc [4];
  undefined4 local_ac;
  uint local_a8;
  undefined4 ****local_a0 [4];
  undefined4 local_90;
  uint local_8c;
  undefined4 ****local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined4 ****local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 ****local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 ****local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e359;
  local_10 = ExceptionList;
  local_14 = 0;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (param_2 == (undefined4 *****)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_34,0,0xffffffff);
  }
  else {
    local_14 = (int)param_2 >> 0x1f;
    local_18 = param_2;
    iVar1 = FUN_00a2e2e8(local_e4,&local_18);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x329);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_004ff490("%s1,%s2,%s3,%s4,%s5");
      local_8._0_1_ = 1;
      uVar2 = FUN_004fea80(&DAT_00c48228,local_d0 + 0x76c);
      FUN_00409840(uVar2);
      local_8._0_1_ = 2;
      if (local_d4 + 1 < 10) {
        ppuVar3 = &PTR_LAB_00c9b114;
      }
      else {
        ppuVar3 = (undefined **)&DAT_00c48228;
      }
      uVar2 = FUN_004fea80(ppuVar3,local_d4 + 1);
      FUN_00409840(uVar2);
      local_8._0_1_ = 3;
      if (local_d8 < 10) {
        ppuVar3 = &PTR_LAB_00c9b114;
      }
      else {
        ppuVar3 = (undefined **)&DAT_00c48228;
      }
      uVar2 = FUN_004fea80(ppuVar3,local_d8);
      FUN_00409840(uVar2);
      local_8._0_1_ = 4;
      if (local_dc < 10) {
        ppuVar3 = &PTR_LAB_00c9b114;
      }
      else {
        ppuVar3 = (undefined **)&DAT_00c48228;
      }
      uVar2 = FUN_004fea80(ppuVar3,local_dc);
      FUN_00409840(uVar2);
      local_8._0_1_ = 5;
      if (local_e0 < 10) {
        ppuVar3 = &PTR_LAB_00c9b114;
      }
      else {
        ppuVar3 = (undefined **)&DAT_00c48228;
      }
      uVar2 = FUN_004fea80(ppuVar3,local_e0);
      FUN_00409840(uVar2);
      local_8._0_1_ = 6;
      if (local_70 < 0x10) {
        param_2 = local_84;
      }
      else {
        param_2 = (undefined4 *****)local_84[0];
      }
      FUN_0084c690(&param_2);
      if (local_54 < 0x10) {
        param_2 = local_68;
      }
      else {
        param_2 = (undefined4 *****)local_68[0];
      }
      FUN_0084c690(&param_2);
      if (local_38 < 0x10) {
        param_2 = local_4c;
      }
      else {
        param_2 = (undefined4 *****)local_4c[0];
      }
      FUN_0084c690(&param_2);
      if (local_a8 < 0x10) {
        param_2 = local_bc;
      }
      else {
        param_2 = (undefined4 *****)local_bc[0];
      }
      FUN_0084c690(&param_2);
      if (local_8c < 0x10) {
        param_2 = local_a0;
      }
      else {
        param_2 = (undefined4 *****)local_a0[0];
      }
      FUN_0084c690(&param_2);
      FUN_004fef90(local_34,iVar1);
      if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_a0[0]);
      }
      local_8c = 0xf;
      local_90 = 0;
      local_a0[0] = (undefined4 ****)((uint)local_a0[0] & 0xffffff00);
      if (0xf < local_a8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_bc[0]);
      }
      local_a8 = 0xf;
      local_ac = 0;
      local_bc[0] = (undefined4 ****)((uint)local_bc[0] & 0xffffff00);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (undefined4 ****)((uint)local_4c[0] & 0xffffff00);
      if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_68[0]);
      }
      local_54 = 0xf;
      local_58 = 0;
      local_68[0] = (undefined4 ****)((uint)local_68[0] & 0xffffff00);
      if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_84[0]);
      }
      local_70 = 0xf;
      local_74 = 0;
      local_84[0] = (undefined4 ****)((uint)local_84[0] & 0xffffff00);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00770f50();
    }
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_34,0,0xffffffff);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00858620 @ 00858620 (1954 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00858620(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (0x1202 < uVar1) {
    if (uVar1 < 0x16a9) {
      if (uVar1 == 0x16a8) {
        FUN_00637cf0();
        return 1;
      }
      if (uVar1 < 0x14b5) {
        if (uVar1 == 0x14b4) {
          uVar6 = 0;
          iVar3 = FUN_00604210(0);
          FUN_00857b60(3,*(undefined4 *)(iVar3 + 0x114),uVar6);
          return 1;
        }
        if (uVar1 == 5000) {
          local_1c = 0x3ea;
          local_18 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_1c);
          return 1;
        }
        if (uVar1 == 0x13ec) {
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x42);
          if (cVar2 == '\0') {
            return 1;
          }
          if ((uint)param_1[0x54] < 0x10) {
            local_8 = param_1 + 0x4f;
          }
          else {
            local_8 = (int *)param_1[0x4f];
          }
          local_c = 0x50;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_c);
          local_10 = (**(code **)(*param_1 + 0x20))();
          local_14 = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_14);
          return 1;
        }
        if (uVar1 == 0x1450) {
          FUN_00856640(0);
          return 1;
        }
      }
      else {
        if (uVar1 == 0x1518) {
          uVar6 = 0;
          iVar3 = FUN_00604210(0);
          FUN_00857b60(2,*(undefined4 *)(iVar3 + 0x114),uVar6);
          return 1;
        }
        if (uVar1 == 0x157c) {
          FUN_00856d20(8);
          return 1;
        }
        if (uVar1 == 0x15e0) {
          FUN_00856ba0(7);
          return 1;
        }
      }
    }
    else {
      if (8000 < uVar1) {
        if (uVar1 == 0x1fa4) {
          param_1[0x9f] = 0;
          FUN_009c77b0(1);
        }
        else {
          if (uVar1 == 0x2008) goto LAB_00858d81;
          if (uVar1 != 0x206c) goto LAB_00858d42;
          param_1[0x9f] = 0;
          FUN_009c7b70(1);
        }
        FUN_009c5320();
        return 1;
      }
      if (uVar1 == 8000) {
LAB_00858d81:
        param_1[0x9f] = 0;
        return 1;
      }
      if (uVar1 == 6000) {
        local_34 = 0xd8;
        local_30 = 0xf;
        local_2c = 0x20e2;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_34);
        return 1;
      }
      if (uVar1 == 0x17d4) {
        local_28 = 0xd8;
        local_24 = 0xf;
        local_20 = 0x20e3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_28);
        return 1;
      }
      if (uVar1 == 0x17d5) {
        iVar4 = FUN_00604210();
        FUN_00604210();
        iVar3 = FUN_0067fd30();
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00604210(iVar3);
        cVar2 = FUN_0046d9f0(iVar3);
        if (cVar2 == '\0') {
          return 1;
        }
        FUN_0063ab80(*(short *)(iVar4 + 0x39e) == 0);
        param_1[0xc6] = _DAT_00d71370;
        *(undefined1 *)(param_1 + 199) = 1;
        param_2 = 0;
        cVar2 = FUN_006e3de0(&param_2,0x17d5,"..\\FamilyWnd.cpp");
        if (cVar2 == '\0') {
          return 1;
        }
        FUN_009c0f00(3);
        return 1;
      }
    }
    goto LAB_00858d42;
  }
  if (uVar1 != 0x1202) {
    if (uVar1 < 0x7d1) {
      if (uVar1 == 2000) {
LAB_00858667:
        bVar5 = (char)param_1[0x56] == '\0';
        *(bool *)(param_1 + 0x56) = bVar5;
        FUN_009c0f00(!bVar5);
        FUN_00856ea0();
        return 1;
      }
      if (uVar1 < 0x68) {
        if (uVar1 == 0x67) {
          FUN_009c0f00(1);
          FUN_009c0fe0();
          return 1;
        }
        if (uVar1 == 10) goto LAB_00858667;
      }
      else if (uVar1 < 0x6b) {
        if (uVar1 == 0x6a) {
          FUN_00995e80(0xe7,param_1[0x2e]);
          return 1;
        }
        if (uVar1 == 0x68) {
          FUN_00995e80(0x23,param_1[0x2c]);
          return 1;
        }
        if (uVar1 == 0x69) {
          FUN_00995e80(100,param_1[0x2d]);
          return 1;
        }
      }
      else {
        if (uVar1 == 0x44c) {
          param_1[0x9f] = 1;
          FUN_00993380();
          FUN_00995dd0(param_1[0x4c],0x13ed,0x13fa,param_1[0x37],param_1[0x9d],param_1[0x38],0xd);
          return 1;
        }
        if (uVar1 == 0x514) {
          param_1[0x9f] = 1;
          FUN_00993400();
          FUN_00995dd0(param_1[0x4c],0x13ed,0x13fa,param_1[0x37],param_1[0x9d],param_1[0x38],0xd);
          return 1;
        }
      }
LAB_00858d42:
      if (0x265 < uVar1 - 0x13ed) {
        return 1;
      }
      param_1[0x9f] = 1;
      FUN_00854d80(uVar1);
      return 1;
    }
    if (uVar1 < 0x10cd) {
      if (uVar1 == 0x10cc) {
        *(bool *)(param_1 + 0x58) = (char)param_1[0x58] == '\0';
        param_1[0x29] = 7;
        FUN_00856ea0();
        return 1;
      }
      if (uVar1 == 4000) {
        param_1[0x29] = 1;
        *(bool *)((int)param_1 + 0x15a) = *(char *)((int)param_1 + 0x15a) == '\0';
        FUN_00856ea0();
        return 1;
      }
      if (uVar1 == 0x1004) {
        *(bool *)((int)param_1 + 0x159) = *(char *)((int)param_1 + 0x159) == '\0';
        param_1[0x29] = 2;
        FUN_00856ea0();
        return 1;
      }
      if (uVar1 == 0x1068) {
        *(bool *)((int)param_1 + 0x15b) = *(char *)((int)param_1 + 0x15b) == '\0';
        param_1[0x29] = 3;
        FUN_00856ea0();
        return 1;
      }
      goto LAB_00858d42;
    }
    if (uVar1 == 0x1130) {
      *(bool *)((int)param_1 + 0x15d) = *(char *)((int)param_1 + 0x15d) == '\0';
      param_1[0x29] = 4;
      FUN_00856ea0();
      return 1;
    }
    if (uVar1 != 0x119e) {
      if (uVar1 == 0x11f8) {
        iVar3 = param_1[0xa9];
        if (iVar3 == 0) {
          param_1[0x29] = 0;
          *(bool *)(param_1 + 0x57) = (char)param_1[0x57] == '\0';
          FUN_00856ea0();
          return 1;
        }
        if (iVar3 != 1) {
          if (iVar3 == 2) {
            param_1[0x29] = 5;
            *(bool *)((int)param_1 + 0x15e) = *(char *)((int)param_1 + 0x15e) == '\0';
          }
          FUN_00856ea0();
          return 1;
        }
        param_1[0x29] = 6;
        *(bool *)((int)param_1 + 0x15f) = *(char *)((int)param_1 + 0x15f) == '\0';
        FUN_00856ea0();
        return 1;
      }
      goto LAB_00858d42;
    }
    if (param_1[0xa0] == 0) {
      param_1[0xa0] = 1;
      uVar6 = 0x26a5;
    }
    else {
      if (param_1[0xa0] != 1) goto LAB_008589af;
      param_1[0xa0] = 0;
      uVar6 = 0x26a4;
    }
    uVar8 = 1;
    iVar3 = *(int *)param_1[0x48];
    uVar7 = DAT_00d44290;
    uVar6 = FUN_005f96d0(uVar6);
    (**(code **)(iVar3 + 0x48))(uVar6,uVar7,uVar8);
LAB_008589af:
    FUN_00856ea0();
    return 1;
  }
  iVar3 = param_1[0xa9];
  if (iVar3 == 0) {
    param_1[0xa9] = 1;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a6);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
  }
  else {
    if (iVar3 == 1) {
      param_1[0xa9] = 2;
      uVar6 = 0x3d4;
    }
    else {
      if (iVar3 != 2) goto LAB_00858a5f;
      param_1[0xa9] = 0;
      uVar6 = 0x1a7;
    }
    iVar3 = FUN_005f96d0(uVar6);
  }
  FUN_009c15e0(iVar3);
LAB_00858a5f:
  FUN_00856ea0();
  return 1;
}



// --- FUN_00858dd0 @ 00858dd0 (644 bytes) ---

void __thiscall FUN_00858dd0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *_Src;
  bool bVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e37d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar1 = FUN_00604210();
  if (*(int *)(param_2 + 0x10) == *(int *)(iVar1 + 0x114)) {
    *(undefined1 *)(param_1 + 0x136) = *(undefined1 *)(param_2 + 0x3c);
  }
  local_1c = FUN_00993560(*(undefined4 *)(param_2 + 0x10));
  bVar4 = -1 < local_1c;
  if (bVar4) {
    puVar2 = (undefined4 *)FUN_00993120(local_1c);
    iVar1 = puVar2[2];
  }
  else {
    puVar2 = (undefined4 *)FUN_00401370(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      *(undefined1 *)(puVar2 + 1) = 1;
      *(undefined2 *)((int)puVar2 + 6) = 0xffff;
      puVar2[2] = 0;
    }
    local_18 = FUN_004d95b0(0x188);
    local_8 = 0;
    if (local_18 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0085a1c0();
    }
    local_8 = 0xffffffff;
  }
  FUN_00604210();
  local_18 = FUN_0067fd30();
  if (*(uint *)(local_18 + 0x18) < 0x10) {
    local_18 = local_18 + 4;
  }
  else {
    local_18 = *(int *)(local_18 + 4);
  }
  (**(code **)(**(int **)(local_14 + 0x110) + 0x48))(local_18,DAT_00d44290,1);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 != 0)) {
    *(bool *)(iVar1 + 0x116) = *(char *)(param_2 + 0x38) != '\0';
    if (*(uint *)(param_2 + 0x2c) < 0x10) {
      _Src = (char *)(param_2 + 0x18);
    }
    else {
      _Src = *(char **)(param_2 + 0x18);
    }
    _strcpy_s((char *)(iVar1 + 0x10),0x104,_Src);
    *(undefined4 *)(iVar1 + 0x124) = *(undefined4 *)(param_2 + 0x40);
    *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)(param_2 + 0x36);
    *(undefined2 *)(iVar1 + 0x120) = *(undefined2 *)(param_2 + 0x3e);
    *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(param_2 + 0x30);
    *(undefined2 *)(iVar1 + 0x114) = *(undefined2 *)(param_2 + 0x32);
    *(ushort *)(iVar1 + 0x122) = (ushort)*(byte *)(param_2 + 0x3c);
    *(undefined2 *)(iVar1 + 0x118) = *(undefined2 *)(param_2 + 0x3a);
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(iVar1 + 300) = *(undefined4 *)(param_2 + 0x44);
    uVar3 = FUN_008582a0(local_38,*(undefined4 *)(param_2 + 0x44));
    local_8 = 1;
    FUN_004095b0(uVar3,0,0xffffffff);
    local_8 = 0xffffffff;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    FUN_004095b0(param_2 + 0x48,0,0xffffffff);
    FUN_004095b0(param_2 + 100,0,0xffffffff);
    *(undefined2 *)(iVar1 + 0x184) = *(undefined2 *)(param_2 + 0x88);
    *(undefined2 *)(iVar1 + 0x186) = *(undefined2 *)(param_2 + 0x8a);
    if (bVar4) {
      puVar2[2] = iVar1;
      FUN_009930e0(local_1c,puVar2);
      ExceptionList = local_10;
      return;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    puVar2[2] = iVar1;
    *puVar2 = uVar3;
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
    FUN_00993980(puVar2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00859060 @ 00859060 (1504 bytes) ---

void __thiscall FUN_00859060(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  char *pcVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_a4;
  int local_94;
  undefined1 local_88 [4];
  undefined4 ***local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  undefined4 ***local_68 [4];
  int local_58;
  uint local_54;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0e3b5;
  local_10 = ExceptionList;
  local_70 = 0xf;
  local_74 = 0;
  local_84[0] = (undefined4 ***)((uint)local_84[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 1;
  local_14 = FUN_004fea80(&DAT_00c48228,(int)*(char *)(param_2 + 0x20));
  FUN_0084c690(&local_14);
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1fd);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_004fef90(local_88,iVar3);
  iVar3 = FUN_00604210();
  ppppuVar8 = (undefined4 ****)local_84[0];
  if (local_70 < 0x10) {
    ppppuVar8 = local_84;
  }
  (**(code **)(**(int **)(param_1 + 0xf0) + 0x48))(ppppuVar8,DAT_00d44290,1);
  iVar4 = *(int *)(param_2 + 0x1c);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0xe4) + 0x48))(iVar4,DAT_00d44290,1);
  *(undefined1 *)(param_1 + 0x134) = *(undefined1 *)(param_2 + 0x20);
  iVar4 = FUN_0067fd30();
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0x110) + 0x48))(iVar4,DAT_00d44290,1);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a1);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar4 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar4 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  pcVar5 = pcVar9;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
  local_8._0_1_ = 2;
  uVar6 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar3 + 0x378));
  FUN_004ff500(local_34,uVar6);
  ppppuVar8 = (undefined4 ****)local_30[0];
  if (local_1c < 0x10) {
    ppppuVar8 = local_30;
  }
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x48))(ppppuVar8,DAT_00d44290,1);
  if (*(int *)(param_2 + 0x4c) == 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26b4);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x48))(iVar3,DAT_00d44290,1);
  }
  else {
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = CONCAT31(local_8._1_3_,3);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xc0))(*(undefined4 *)(param_2 + 0x4c));
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0x1c) < 0x10) {
        pcVar9 = (char *)(iVar3 + 8);
      }
      else {
        pcVar9 = *(char **)(iVar3 + 8);
      }
      pcVar5 = pcVar9;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
    }
    ppppuVar8 = (undefined4 ****)local_4c[0];
    if (local_38 < 0x10) {
      ppppuVar8 = local_4c;
    }
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x48))(ppppuVar8,DAT_00d44290,1);
    local_8._0_1_ = 2;
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
  }
  iVar3 = 0;
  if ((*(char *)(param_2 + 0x20) < '\n') &&
     (iVar4 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(param_2 + 0x20) + '\x01'), iVar4 != 0)) {
    iVar3 = *(int *)(iVar4 + 0x10);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x114) + 8);
  FUN_009cd770(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc));
  FUN_009cd840(0);
  if (iVar3 == 0) {
    iVar7 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_2 + 0x38);
    iVar7 = *(int *)(iVar4 + 8);
    local_18 = *(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0xc);
    iVar7 = FUN_004dcc30();
    iVar7 = iVar7 / iVar3;
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc) <= iVar7) {
      iVar7 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
    }
  }
  FUN_009cdd40(iVar7);
  FUN_009cdba0();
  FUN_00778960(*(undefined4 *)(param_2 + 0x3c));
  uVar1 = *(uint *)(param_1 + 0x2b0);
  if (uVar1 < *(uint *)(param_1 + 0x2ac)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0x2ac);
  if (*(uint *)(param_1 + 0x2b0) < local_14) {
    FUN_004dd294();
  }
  FUN_005fd130(&local_18,param_1 + 0x2a8,local_14,param_1 + 0x2a8,uVar1);
  FUN_005fe5e0(*(undefined4 *)(param_2 + 0x34));
  cVar2 = *(char *)(param_1 + 0x134);
  if (cVar2 == '\x01') {
    *(undefined1 *)(param_1 + 0x135) = 1;
  }
  else if (cVar2 == '\x02') {
    *(undefined1 *)(param_1 + 0x135) = 2;
  }
  else if (cVar2 == '\x03') {
    *(undefined1 *)(param_1 + 0x135) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x135) = 4;
  }
  FUN_00858020(local_6c,*(undefined4 *)(param_2 + 0x18));
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_58 != 0) {
    ppppuVar8 = (undefined4 ****)local_68[0];
    if (local_54 < 0x10) {
      ppppuVar8 = local_68;
    }
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x48))(ppppuVar8,DAT_00d44290,1);
  }
  FUN_004095b0(*(undefined4 *)(param_2 + 0x30),0,0xffffffff);
  FUN_009c5940();
  FUN_009c98d0(param_1 + 0x138);
  if (*(int *)(param_1 + 4) == 0) goto LAB_008595a4;
  uVar13 = 0;
  pTVar12 = &CButton::RTTI_Type_Descriptor;
  pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar10 = 0;
  uVar6 = FUN_009c0700(0x17d5);
  iVar3 = ___RTDynamicCast(uVar6,uVar10,pTVar11,pTVar12,uVar13);
  if (iVar3 == 0) {
    FUN_009bfc70("..\\FamilyWnd.cpp",0x17d5);
    goto LAB_008595a4;
  }
  if (*(short *)(param_2 + 0x54) == 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29dd);
    if (*(uint *)(iVar3 + 0x18) < 0x10) goto LAB_00859544;
    iVar3 = *(int *)(iVar3 + 4);
  }
  else {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29dc);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
LAB_00859544:
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
  }
  FUN_009c15e0(iVar3);
  FUN_00604210();
  iVar3 = FUN_0067fd30();
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_00604210(iVar3);
  cVar2 = FUN_0046d9f0(iVar3);
  if (((cVar2 == '\0') || (*(char *)(param_2 + 0x20) < '\x02')) ||
     (NAN(*(float *)(param_1 + 0x318)) == (*(float *)(param_1 + 0x318) == 0.0))) {
    uVar6 = 3;
  }
  else {
    uVar6 = 0;
  }
  FUN_009c0f00(uVar6);
LAB_008595a4:
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68[0]);
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  if (local_94 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_94);
  }
  if (local_a4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_a4);
  }
  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00859660 @ 00859660 (2144 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_00859660(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  char cVar3;
  undefined4 *******pppppppuVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined1 local_104 [16];
  int local_f4;
  undefined2 local_d4;
  undefined2 local_d2;
  undefined2 local_ce;
  undefined1 local_cc;
  undefined2 local_ca;
  undefined1 local_c8;
  undefined2 local_c6;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 *******local_34 [4];
  int local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e3e5;
  local_10 = ExceptionList;
  iVar11 = *param_2;
  if (iVar11 < 0x18d) {
    if (iVar11 == 0x18c) {
      iVar11 = param_2[1];
      if (*(uint *)(iVar11 + 0x28) < 0x10) {
        iVar11 = iVar11 + 0x14;
      }
      else {
        iVar11 = *(int *)(iVar11 + 0x14);
      }
      uVar13 = 0x19c;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d7c4e4 + 100))(0x19c,iVar11);
      iVar11 = FUN_004dcc30();
      FUN_00857b60(0xc,iVar11 * 10000,uVar13);
      ExceptionList = local_10;
      return 1;
    }
    switch(iVar11) {
    case 0x34:
      piVar2 = (int *)param_1[0xa1];
      if ((piVar2 != (int *)0x0) && (piVar2 != (int *)param_2[1])) {
        ExceptionList = &local_10;
        (**(code **)(*piVar2 + 0x28))();
        param_1[0xa1] = 0;
      }
      param_1[0xa1] = piVar5[1];
      break;
    case 0x48:
      ExceptionList = &local_10;
      iVar11 = FUN_00604210();
      iVar11 = FUN_009935f0(*(undefined4 *)(iVar11 + 0x114));
      if (iVar11 != 0) {
        iVar11 = ___RTDynamicCast(*(undefined4 *)(iVar11 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                                  &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
        if (*(short *)(iVar11 + 0x122) == 1) {
          uVar13 = 0;
        }
        else {
          uVar13 = 3;
        }
        FUN_009c0f00(uVar13);
      }
      FUN_00995ef0(piVar5[1]);
      (**(code **)(*(int *)param_1[0x37] + 0x38))(0);
      iVar11 = param_1[0x4c];
LAB_00859ea6:
      FUN_009958b0(iVar11);
      FUN_00856ea0();
      break;
    case 0x49:
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 *******)((uint)local_34[0] & 0xffffff00);
      local_8 = 0;
      ExceptionList = &local_10;
      FUN_004ff490("%s1,%s2");
      iVar11 = piVar5[1];
      local_8 = CONCAT31(local_8._1_3_,1);
      if (*(uint *)(iVar11 + 0x2c) < 0x10) {
        param_2 = (int *)(iVar11 + 0x18);
      }
      else {
        param_2 = *(int **)(iVar11 + 0x18);
      }
      FUN_0084c690(&param_2);
      iVar11 = piVar5[1];
      if (*(uint *)(iVar11 + 0x48) < 0x10) {
        param_2 = (int *)(iVar11 + 0x34);
      }
      else {
        param_2 = *(int **)(iVar11 + 0x34);
      }
      FUN_0084c690(&param_2);
      uVar13 = FUN_005f96d0(0x1b6);
      FUN_004fef90(local_38,uVar13);
      pppppppuVar4 = local_34[0];
      if (local_20 < 0x10) {
        pppppppuVar4 = local_34;
      }
      FUN_00857b60(1,*(undefined4 *)(piVar5[1] + 0x10),pppppppuVar4);
      FUN_00770f50();
      FUN_006703d0();
      break;
    case 0x4a:
      iVar11 = param_2[1];
      ExceptionList = &local_10;
      FUN_00859060(iVar11);
      FUN_0085a0d0();
      local_8 = 2;
      uVar12 = 0;
      iVar8 = FUN_009d2a70();
      if (iVar8 != 0) {
        do {
          piVar5 = (int *)FUN_0060f2f0(uVar12);
          local_f4 = *piVar5;
          uVar13 = FUN_0060f2a0(uVar12);
          FUN_004095b0(uVar13,0,0xffffffff);
          puVar6 = (undefined2 *)FUN_00629ac0(uVar12);
          local_d4 = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(uVar12);
          local_d2 = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(uVar12);
          local_ce = *puVar6;
          puVar7 = (undefined1 *)FUN_005f9320(uVar12);
          local_cc = *puVar7;
          puVar6 = (undefined2 *)FUN_00629ac0(uVar12);
          local_ca = *puVar6;
          puVar7 = (undefined1 *)FUN_00717d80(uVar12);
          local_c8 = *puVar7;
          puVar6 = (undefined2 *)FUN_00629ac0(uVar12);
          local_c6 = *puVar6;
          puVar9 = (undefined4 *)FUN_0060f2f0(uVar12);
          local_c4 = *puVar9;
          puVar9 = (undefined4 *)FUN_0060f2f0(uVar12);
          local_c0 = *puVar9;
          uVar13 = FUN_0060f2a0(uVar12);
          FUN_004095b0(uVar13,0,0xffffffff);
          uVar13 = FUN_0060f2a0(uVar12);
          FUN_004095b0(uVar13,0,0xffffffff);
          puVar6 = (undefined2 *)FUN_00629ac0(uVar12);
          local_7c = *puVar6;
          puVar6 = (undefined2 *)FUN_00629ac0(uVar12);
          local_7a = *puVar6;
          FUN_00858dd0(local_104);
          cVar3 = *(char *)(iVar11 + 0x10);
          if (((cVar3 == '\0') || (cVar3 == '\b')) && (iVar8 = FUN_009d2a70(), iVar8 != 0)) {
            param_2 = (int *)FUN_0060f2f0(uVar12);
            puVar9 = (undefined4 *)FUN_0060f2f0(uVar12);
            FUN_00857210(*puVar9,*param_2);
          }
          iVar8 = FUN_00604210();
          if (local_f4 == *(int *)(iVar8 + 0x114)) {
            puVar7 = (undefined1 *)FUN_00717d80(uVar12);
            uVar1 = *puVar7;
            *(undefined1 *)((int)param_1 + 0x136) = uVar1;
            FUN_00855ed0(uVar1);
            puVar9 = (undefined4 *)FUN_0060f2f0(uVar12);
            FUN_00858020(local_38,*puVar9);
            local_8._0_1_ = 3;
            if (local_24 != 0) {
              FUN_006d5370(local_38,DAT_00d44290,1);
            }
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_006703d0();
          }
          uVar12 = uVar12 + 1;
          uVar10 = FUN_009d2a70();
        } while (uVar12 < uVar10);
      }
      FUN_0085a110();
      break;
    case 0x4b:
      ExceptionList = &local_10;
      FUN_00858dd0(param_2[1]);
      break;
    case 0x4d:
      ExceptionList = &local_10;
      FUN_009937f0();
      FUN_00633ee0();
      break;
    case 0x4e:
      ExceptionList = &local_10;
      iVar11 = FUN_00717c70();
      if (iVar11 < 1) {
        FUN_00856640(5);
      }
      break;
    case 0x4f:
      ExceptionList = &local_10;
      cVar3 = FUN_009bf150();
      if (cVar3 != '\0') {
        local_70 = 0x3ea;
        local_6c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_70);
      }
      break;
    case 0x51:
      ExceptionList = &local_10;
      FUN_00854980(param_2[1]);
      break;
    case 0x52:
      ExceptionList = &local_10;
      FUN_005000d0(param_2[1]);
      break;
    case 0x53:
      ExceptionList = &local_10;
      FUN_00857b60(6,0,0);
      break;
    case 0xa9:
      if (DAT_00d772f8 != (int *)0x0) {
        ExceptionList = &local_10;
        if ((short)DAT_00d772f8[0x34] == 1) {
          ExceptionList = &local_10;
          FUN_0063a480(param_1[0x9e]);
        }
        (**(code **)(*DAT_00d772f8 + 0xa4))();
        DAT_00d772f8 = (int *)0x0;
      }
      param_1[0xa1] = 0;
      break;
    case 0xfc:
      ExceptionList = &local_10;
      FUN_00855620(0,(int)(short)param_2[1]);
      break;
    case 0xfe:
      iVar11 = param_2[1];
      uVar13 = 0;
      ExceptionList = &local_10;
      iVar8 = FUN_00604210(0);
      FUN_00857b60((int)(short)iVar11,*(undefined4 *)(iVar8 + 0x114),uVar13);
      break;
    case 0xff:
      ExceptionList = &local_10;
      FUN_00856640(0);
      break;
    case 0x100:
      param_2 = (int *)param_2[1];
      uVar12 = 0;
      ExceptionList = &local_10;
      iVar11 = FUN_009d2a70();
      if (iVar11 != 0) {
        param_2 = (int *)((int)param_2 + 0x38);
        do {
          local_1c = (undefined4 *)FUN_0060f2f0(uVar12);
          puVar9 = (undefined4 *)FUN_0060f2f0(uVar12);
          FUN_00857210(*puVar9,*local_1c);
          uVar12 = uVar12 + 1;
          uVar10 = FUN_009d2a70();
        } while (uVar12 < uVar10);
      }
      break;
    case 0x102:
      ExceptionList = &local_10;
      FUN_00856ba0(7);
      break;
    case 0x103:
      ExceptionList = &local_10;
      FUN_00856d20(8);
    }
  }
  else {
    switch(iVar11 + -0x3e9) {
    case 0:
      ExceptionList = &local_10;
      FUN_00604210();
      cVar3 = FUN_0067ec70();
      if (cVar3 != '\0') {
        cVar3 = FUN_009bf710();
        if (cVar3 != '\0') {
          FUN_009bfcb0();
        }
        (**(code **)(*param_1 + 0x5c))(1);
      }
      break;
    case 1:
      ExceptionList = &local_10;
      FUN_009bfbd0("FELLOWSHIP");
      if (DAT_00d772f8 != (int *)0x0) {
        (**(code **)(*DAT_00d772f8 + 0xa4))();
        DAT_00d772f8 = (int *)0x0;
      }
      local_78 = 0x3ea;
      local_74 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_78);
      local_48 = 0x3ea;
      local_44 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x60,&local_48);
      local_54 = param_1[0x2a];
      local_58 = 0xdf;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x46,&local_58);
      (**(code **)(*param_1 + 0x5c))(0);
      break;
    case 3:
      ExceptionList = &local_10;
      FUN_00604210();
      cVar3 = FUN_0067ec70();
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_00854b00();
      FUN_00855ed0(*(undefined1 *)((int)param_1 + 0x136));
      iVar11 = param_1[0x4c];
      goto LAB_00859ea6;
    case 4:
      ExceptionList = &local_10;
      FUN_00604210();
      cVar3 = FUN_0067ec70();
      if (cVar3 != '\0') {
        cVar3 = FUN_009bf150();
        if (cVar3 == '\0') {
          cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x23);
          if (cVar3 == '\0') {
            cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(100);
            if (cVar3 == '\0') {
              cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xe7);
              if (cVar3 == '\0') {
                local_14 = 0x3e9;
                (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_14);
                local_18 = 0x3ec;
                (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_18);
              }
              else {
                local_60 = 0x3ea;
                local_5c = 1;
                (**(code **)(*DAT_00d76b9c + 0x10))(0xe7,&local_60);
              }
            }
            else {
              local_40 = 0x3ea;
              local_3c = 1;
              (**(code **)(*DAT_00d76b9c + 0x10))(100,&local_40);
            }
          }
          else {
            local_50 = 0x3ea;
            local_4c = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_50);
          }
        }
        else {
          local_68 = 0x3ea;
          local_64 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_68);
        }
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0085a000 @ 0085a000 (140 bytes) ---

void FUN_0085a000(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e3f7;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  local_8 = 0;
  FUN_00500860(local_2c);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0085a090 @ 0085a090 (46 bytes) ---

undefined4 * __thiscall FUN_0085a090(undefined4 *param_1,byte param_2)

{
  *param_1 = CFamilyDlg::vftable;
  DAT_00d772f8 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0085a0d0 @ 0085a0d0 (49 bytes) ---

void __fastcall FUN_0085a0d0(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = lapis::CNE_CW_ClientUpdateFamilyMember::vftable;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1f] = 0xf;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  return;
}



// --- FUN_0085a110 @ 0085a110 (105 bytes) ---

void __fastcall FUN_0085a110(undefined4 *param_1)

{
  *param_1 = lapis::CNE_CW_ClientUpdateFamilyMember::vftable;
  if (0xf < (uint)param_1[0x1f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1a]);
  }
  param_1[0x1f] = 0xf;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  if (0xf < (uint)param_1[0x18]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x13]);
  }
  param_1[0x18] = 0xf;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_0085a190 @ 0085a190 (30 bytes) ---

undefined4 __thiscall FUN_0085a190(undefined4 param_1,byte param_2)

{
  FUN_0085a110();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0085a1c0 @ 0085a1c0 (230 bytes) ---

undefined4 * __fastcall FUN_0085a1c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0e442;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = CFamilyWnd::SFamilyMember::vftable;
  param_1[0x52] = 0xf;
  param_1[0x51] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x59] = 0xf;
  param_1[0x58] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  param_1[0x60] = 0xf;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  local_8 = 3;
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(undefined2 *)((int)param_1 + 0x122) = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(param_1 + 0x61) = 0;
  *(undefined2 *)((int)param_1 + 0x186) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0085a2b0 @ 0085a2b0 (156 bytes) ---

void __fastcall FUN_0085a2b0(undefined4 *param_1)

{
  if (0xf < (uint)param_1[0x60]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5b]);
  }
  param_1[0x60] = 0xf;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  if (0xf < (uint)param_1[0x59]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x54]);
  }
  param_1[0x59] = 0xf;
  param_1[0x58] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  if (0xf < (uint)param_1[0x52]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4d]);
  }
  param_1[0x52] = 0xf;
  param_1[0x51] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_0085a360 @ 0085a360 (38 bytes) ---

undefined4 __thiscall FUN_0085a360(undefined4 param_1,byte param_2)

{
  FUN_0085a2b0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x188);
  }
  return param_1;
}



// --- FUN_0085a390 @ 0085a390 (19 bytes) ---

void FUN_0085a390(void)

{
  FUN_004096a0(&DAT_00c4f132,0);
  return;
}



// --- FUN_0085a3b0 @ 0085a3b0 (30 bytes) ---

undefined4 __thiscall FUN_0085a3b0(undefined4 param_1,byte param_2)

{
  FUN_00857a00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0085a3e0 @ 0085a3e0 (39 bytes) ---

undefined4 * __thiscall FUN_0085a3e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CAddDlg::vftable;
  DAT_00d77350 = param_1;
  return param_1;
}



