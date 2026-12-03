// === GrandFantasia.exe FULL DECOMPILE batch_0418.c (funcs 16681..16720 / 52225) ===

// --- FUN_0084c9e0 @ 0084c9e0 (251 bytes) ---

void __thiscall FUN_0084c9e0(int *param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (param_2 == 0) {
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = 0x9d72;
    uVar2 = 0;
    FUN_00604210(0,0x9d72,0,0);
    sVar1 = FUN_006912d0(uVar2,uVar3,uVar4,uVar5);
    if (sVar1 < 1) {
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0xbf0b;
      uVar2 = 0;
      FUN_00604210(0,0xbf0b,0,0);
      sVar1 = FUN_006912d0(uVar2,uVar3,uVar4,uVar5);
      if (sVar1 < 1) {
        uVar5 = 0;
        uVar4 = 0;
        uVar3 = 0xa080;
        uVar2 = 0;
        FUN_00604210(0,0xa080,0,0);
        sVar1 = FUN_006912d0(uVar2,uVar3,uVar4,uVar5);
        if (sVar1 < 1) {
          local_10 = 2;
          local_c = 0x238f;
          local_8 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          (**(code **)(*param_1 + 0xa4))();
          return;
        }
      }
    }
    FUN_006374b0((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2));
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0084cae0 @ 0084cae0 (610 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0084cae0(uint param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dd50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x50))(param_1 & 0xffff);
  piVar2 = param_2;
  if ((iVar3 != 0) && (param_2 != (int *)0x0)) {
    iVar4 = FUN_00604210();
    param_2 = (int *)(uint)*(ushort *)(iVar4 + 0x1c);
    sVar1 = *(short *)(iVar3 + 0x44);
    FUN_009ecf20(0xd);
    param_1 = FUN_00455150("main.dds");
    local_8 = 0;
    iVar4 = FUN_009bbd10(&param_1,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(DAT_00d4499c);
    if (iVar4 != 0) {
      FUN_009c4920(iVar4);
      if ((short)param_2 < *(short *)(iVar3 + 0x54)) {
        uVar5 = FUN_009d7950(_DAT_00c9b844,_DAT_00c9b848,_DAT_00c9b84c,_DAT_00c9b850);
        local_8 = 1;
        (**(code **)(*piVar2 + 0x34))(uVar5);
      }
      else {
        iVar3 = (int)(short)param_2 - (int)sVar1;
        if (iVar3 < 5) {
          uVar5 = FUN_009d7950(_DAT_00c9b860,_DAT_00c9b864,_DAT_00c9b868,_DAT_00c9b86c);
          local_8 = 2;
          (**(code **)(*piVar2 + 0x34))(uVar5);
        }
        else if ((iVar3 < 5) || (9 < iVar3)) {
          if (iVar3 < 10) {
            uVar5 = FUN_009d7950(_DAT_00c9b844,_DAT_00c9b848,_DAT_00c9b84c,_DAT_00c9b850);
            local_8 = 5;
            (**(code **)(*piVar2 + 0x34))(uVar5);
          }
          else {
            uVar5 = FUN_009d7950(_DAT_00c9b854,_DAT_00c9b864,_DAT_00c93d68,_DAT_00c9b86c);
            local_8 = 4;
            (**(code **)(*piVar2 + 0x34))(uVar5);
          }
        }
        else {
          uVar5 = FUN_009d7950(_DAT_00c9b858,_DAT_00c9b864,_DAT_00c9b85c,_DAT_00c9b86c);
          local_8 = 3;
          (**(code **)(*piVar2 + 0x34))(uVar5);
        }
      }
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0084cd50 @ 0084cd50 (247 bytes) ---

void __thiscall FUN_0084cd50(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = 0;
  local_c = 0;
  local_8 = 0;
  local_10 = 0;
  if (param_2 == 0) {
    bVar1 = FUN_006e3de0(&local_c,100,"..\\QuestLogWnd.cpp");
    bVar2 = FUN_006e3de0(&local_8,0x65,"..\\QuestLogWnd.cpp");
    param_2 = *(int *)(param_1 + 0x120);
    iVar3 = *(int *)(param_1 + 0x114);
    bVar2 = bVar1 & 1 & bVar2;
    local_10 = *(int *)(param_1 + 0x118);
  }
  else {
    bVar4 = param_2 != 1;
    param_2 = 0;
    if (bVar4) goto LAB_0084ce08;
    bVar1 = FUN_006e3de0(&local_c,0x67,"..\\QuestLogWnd.cpp");
    bVar2 = FUN_006e3de0(&local_8,0x68,"..\\QuestLogWnd.cpp");
    local_10 = *(int *)(param_1 + 0x124);
    iVar3 = *(int *)(param_1 + 0xbc);
    bVar2 = bVar1 & 1 & bVar2;
    param_2 = *(int *)(param_1 + 300);
  }
  if (bVar2 == 0) {
    return;
  }
LAB_0084ce08:
  if (param_2 + -1 < 0) {
    uVar5 = 3;
  }
  else {
    uVar5 = 0;
  }
  FUN_009c0f00(uVar5);
  if (param_2 + 1 <= iVar3 - local_10) {
    FUN_009c0f00(0);
    return;
  }
  FUN_009c0f00(3);
  return;
}



// --- FUN_0084ce50 @ 0084ce50 (123 bytes) ---

undefined4 __fastcall FUN_0084ce50(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined4 *)(param_1 + 0x158));
  if (((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 0x108), iVar1 != 0)) &&
     (*(int *)(iVar3 + 0x10c) - iVar1 >> 4 == 1)) {
    if ((iVar1 == 0) || (*(int *)(iVar3 + 0x10c) - iVar1 >> 4 == 0)) {
      FUN_004dd294();
    }
    sVar2 = FUN_00b3fda0(**(undefined4 **)(iVar3 + 0x108),(*(undefined4 **)(iVar3 + 0x108))[1]);
    if (sVar2 == 0x19) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_0084ced0 @ 0084ced0 (118 bytes) ---

undefined4 FUN_0084ced0(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x50))(param_1);
  if (((iVar3 != 0) && (iVar1 = *(int *)(iVar3 + 0x108), iVar1 != 0)) &&
     (*(int *)(iVar3 + 0x10c) - iVar1 >> 4 == 1)) {
    if ((iVar1 == 0) || (*(int *)(iVar3 + 0x10c) - iVar1 >> 4 == 0)) {
      FUN_004dd294();
    }
    sVar2 = FUN_00b3fda0(**(undefined4 **)(iVar3 + 0x108),(*(undefined4 **)(iVar3 + 0x108))[1]);
    if (sVar2 == 0x19) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_0084cf50 @ 0084cf50 (205 bytes) ---

void __thiscall FUN_0084cf50(int param_1,uint param_2,char param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x18c);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar4)) {
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x18c) + uVar4 * 4);
    if (iVar1 != 0) {
      for (uVar5 = 0;
          (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
          (uVar5 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar5 = uVar5 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        puVar3 = *(ushort **)(*(int *)(iVar1 + 0x30) + uVar5 * 4);
        if ((puVar3 != (ushort *)0x0) && (*puVar3 == param_2)) {
          if (*(int *)(puVar3 + 0x10) == 0) {
            return;
          }
          if (param_3 == '\0') {
            FUN_009c0f00(0);
            return;
          }
          FUN_009c0f00(1);
          return;
        }
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}



// --- FUN_0084d020 @ 0084d020 (412 bytes) ---

void __thiscall FUN_0084d020(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  local_10 = (**(code **)(*DAT_00d7c4e4 + 0x50))(param_2);
  if (iVar2 == 0) {
    return;
  }
  if (local_10 == 0) {
    uVar4 = 0x696;
    pcVar3 = "Can\'t Query MissionList MissionID[%ld]";
  }
  else {
    *(undefined4 *)(param_1 + 0xac) = 8000;
    *(undefined4 *)(param_1 + 0xb0) = 7000;
    *(undefined4 *)(param_1 + 0xb4) = 0x1d4c;
    *(undefined4 *)(param_1 + 0xc0) = 0x1edc;
    *(undefined4 *)(param_1 + 200) = 7999;
    local_8 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0x10);
    local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0xc);
    FUN_00996330(&local_c);
    *(undefined4 *)(param_1 + 0xbc) = 0;
    local_18 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0xc);
    local_14 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0x10);
    local_8 = 0;
    FUN_006d6e20(&local_8,8,"..\\QuestLogWnd.cpp");
    FUN_0099a450(&local_18,1,local_10,local_8);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x4c))(*(undefined4 *)(param_1 + 0x158));
    if (iVar2 != 0) {
      if ((*(byte *)(iVar2 + 0x28) & 1) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 3;
      }
      FUN_009c0f00(uVar4);
      if (*(char *)(param_1 + 0x1a4) == '\0') {
        return;
      }
      if (*(char *)(param_1 + 0xc4) == '\0') {
        return;
      }
      param_2 = 0;
      cVar1 = FUN_006e3de0(&param_2,7999,"..\\QuestLogWnd.cpp");
      if (cVar1 == '\0') {
        return;
      }
      FUN_009c0f00(1);
      return;
    }
    uVar4 = 0x6ac;
    pcVar3 = "Can\'t Query MissionData MissionID[%ld]";
    iVar2 = param_2;
  }
  uVar4 = FUN_004fea80(pcVar3,iVar2,"UI.log","..\\QuestLogWnd.cpp",uVar4);
  FUN_004fe8f0(0,uVar4);
  return;
}



// --- FUN_0084d1c0 @ 0084d1c0 (158 bytes) ---

void __fastcall FUN_0084d1c0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0x124) = 0x1b;
  *(undefined4 *)(param_1 + 0x128) = 0x1b;
  *(undefined4 *)(param_1 + 300) = 0;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xbc) = iVar1;
  if (iVar1 < 0x1b) {
    *(int *)(param_1 + 0x124) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x124) = 0x1b;
  }
  FUN_009d3f70(0);
  FUN_009d3f30(*(undefined4 *)(param_1 + 0xbc));
  FUN_009d4070(*(undefined4 *)(param_1 + 0x124));
  FUN_009d3fb0(*(undefined4 *)(param_1 + 300));
  FUN_009d42e0();
  FUN_0084cd50(1);
  return;
}



// --- FUN_0084d260 @ 0084d260 (387 bytes) ---

void __thiscall FUN_0084d260(int param_1,short param_2,short param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 300);
  if (param_2 < 0) {
    iVar3 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x124);
    iVar4 = param_3 + iVar2;
    if (iVar4 <= iVar3) {
      *(int *)(param_1 + 300) = iVar4;
      goto LAB_0084d2ae;
    }
    param_2 = ((short)iVar2 - (short)iVar3) * *(short *)(param_1 + 0xa8);
  }
  else {
    iVar3 = iVar2 - param_3;
    if (iVar3 < 0) {
      param_2 = *(short *)(param_1 + 0xa8) * (short)iVar2;
      *(undefined4 *)(param_1 + 300) = 0;
      goto LAB_0084d2ae;
    }
  }
  *(int *)(param_1 + 300) = iVar3;
LAB_0084d2ae:
  FUN_009d3fb0(*(undefined4 *)(param_1 + 300));
  FUN_009d42e0();
  if (iVar2 != *(int *)(param_1 + 300)) {
    local_8 = (int)param_2;
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0xc))(&local_c);
    puVar1 = (undefined4 *)(param_1 + 0xa4);
    (*(code *)**(undefined4 **)(param_1 + 0xa4))
              (8000,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
               *(undefined4 *)(param_1 + 0xb8));
    (**(code **)*puVar1)
              (7000,*(undefined4 *)(param_1 + 0xb4),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
               *(undefined4 *)(param_1 + 0xb8));
    (**(code **)*puVar1)
              (0x1edc,*(undefined4 *)(param_1 + 0xc0),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
               *(undefined4 *)(param_1 + 0xb8));
    (**(code **)*puVar1)
              (7999,*(undefined4 *)(param_1 + 200),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
               *(undefined4 *)(param_1 + 0xb8));
    FUN_0084cd50(1);
  }
  return;
}



// --- FUN_0084d3f0 @ 0084d3f0 (895 bytes) ---

void __fastcall FUN_0084d3f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  byte local_5;
  
  local_18 = *(undefined4 *)((*(int **)(param_1 + 0xb8))[2] + 0xc);
  local_14 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0x10);
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_18);
  local_10 = 0;
  local_c = 0;
  do {
    uVar7 = local_c;
    iVar6 = *(int *)(param_1 + 0x18c);
    if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar6 >> 2) <= local_c)) {
      *(uint *)(param_1 + 0x158) = local_10;
      FUN_0084d020(local_10);
      FUN_0084d1c0();
      cVar4 = FUN_009bf150();
      if (cVar4 != '\0') {
        puVar1 = (undefined4 *)(param_1 + 0xa4);
        (*(code *)**(undefined4 **)(param_1 + 0xa4))
                  (8000,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc
                   ,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (7000,*(undefined4 *)(param_1 + 0xb4),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc
                   ,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (0x1edc,*(undefined4 *)(param_1 + 0xc0),
                   *(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (7999,*(undefined4 *)(param_1 + 200),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
                   *(undefined4 *)(param_1 + 0xb8));
        FUN_0084cd50(1);
      }
      return;
    }
    if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar6 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0x18c) + uVar7 * 4);
    for (uVar7 = 0;
        (iVar2 = *(int *)(iVar6 + 0x30), iVar2 != 0 &&
        (uVar7 < (uint)(*(int *)(iVar6 + 0x34) - iVar2 >> 2))); uVar7 = uVar7 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar6 + 0x34) - iVar2 >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      puVar3 = *(ushort **)(*(int *)(iVar6 + 0x30) + uVar7 * 4);
      if ((local_c == 0) && (uVar7 == 0)) {
        local_10 = (uint)*puVar3;
      }
      if (*(uint *)(param_1 + 0x158) == (uint)*puVar3) {
        FUN_0084d020(*(undefined4 *)(param_1 + 0x158));
        FUN_0084d1c0();
        cVar4 = FUN_009bf150();
        if (cVar4 == '\0') {
          return;
        }
        puVar1 = (undefined4 *)(param_1 + 0xa4);
        (*(code *)**(undefined4 **)(param_1 + 0xa4))
                  (8000,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc
                   ,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (7000,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc
                   ,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (0x1edc,*(undefined4 *)(param_1 + 0xc0),
                   *(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (7999,*(undefined4 *)(param_1 + 200),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
                   *(undefined4 *)(param_1 + 0xb8));
        local_c = 0;
        if (*(int *)(param_1 + 4) == 0) {
          local_5 = false;
        }
        else {
          uVar11 = 0;
          pTVar10 = &CButton::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar12 = FUN_009c0700(0x67);
          iVar6 = ___RTDynamicCast(uVar12,uVar8,pTVar9,pTVar10,uVar11);
          if (iVar6 == 0) {
            FUN_009bfc70("..\\QuestLogWnd.cpp",0x67);
          }
          local_5 = iVar6 != 0;
        }
        if (*(int *)(param_1 + 4) == 0) {
          bVar5 = false;
        }
        else {
          uVar11 = 0;
          pTVar10 = &CButton::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar12 = FUN_009c0700(0x68);
          iVar6 = ___RTDynamicCast(uVar12,uVar8,pTVar9,pTVar10,uVar11);
          local_c = iVar6;
          if (iVar6 == 0) {
            FUN_009bfc70("..\\QuestLogWnd.cpp",0x68);
          }
          bVar5 = iVar6 != 0;
        }
        local_10 = *(int *)(param_1 + 300);
        iVar6 = *(int *)(param_1 + 0xbc);
        iVar2 = *(int *)(param_1 + 0x124);
        if ((local_5 & bVar5) == 0) {
          return;
        }
        if ((int)(local_10 + -1) < 0) {
          uVar12 = 3;
        }
        else {
          uVar12 = 0;
        }
        FUN_009c0f00(uVar12);
        if ((int)(local_10 + 1) <= iVar6 - iVar2) {
          FUN_009c0f00(0);
          return;
        }
        FUN_009c0f00(3);
        return;
      }
    }
    local_c = local_c + 1;
  } while( true );
}



// --- FUN_0084d770 @ 0084d770 (173 bytes) ---

uint __thiscall FUN_0084d770(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0x18c);
    if ((iVar2 == 0) || (in_EAX = *(int *)(param_1 + 400) - iVar2 >> 2, in_EAX <= local_8)) {
      return in_EAX & 0xffffff00;
    }
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    in_EAX = *(uint *)(param_1 + 0x18c);
    iVar2 = *(int *)(in_EAX + local_8 * 4);
    for (uVar4 = 0;
        (iVar3 = *(int *)(iVar2 + 0x30), iVar3 != 0 &&
        (in_EAX = *(int *)(iVar2 + 0x34) - iVar3 >> 2, uVar4 < in_EAX)); uVar4 = uVar4 + 1) {
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar3 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      uVar1 = **(ushort **)(*(int *)(iVar2 + 0x30) + uVar4 * 4);
      in_EAX = (uint)uVar1;
      if (param_2 == in_EAX) {
        return CONCAT31((uint3)(byte)(uVar1 >> 8),1);
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



// --- FUN_0084d820 @ 0084d820 (316 bytes) ---

void __thiscall FUN_0084d820(int param_1,short param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x124) < (int)param_2) {
    param_2 = *(short *)(param_1 + 0xbc) - *(short *)(param_1 + 0x124);
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xb8))[2] + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0x10) -
            (int)*(short *)(param_1 + 0xa8) * (int)param_2;
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_c);
  pcVar2 = (code *)**(undefined4 **)(param_1 + 0xa4);
  *(int *)(param_1 + 300) = (int)param_2;
  puVar1 = (undefined4 *)(param_1 + 0xa4);
  (*pcVar2)(8000,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
            *(undefined4 *)(param_1 + 0xb8));
  (**(code **)*puVar1)
            (7000,*(undefined4 *)(param_1 + 0xb4),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
             *(undefined4 *)(param_1 + 0xb8));
  (**(code **)*puVar1)
            (0x1edc,*(undefined4 *)(param_1 + 0xc0),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
             *(undefined4 *)(param_1 + 0xb8));
  (**(code **)*puVar1)
            (7999,*(undefined4 *)(param_1 + 200),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
             *(undefined4 *)(param_1 + 0xb8));
  FUN_0084cd50(1);
  return;
}



// --- FUN_0084d960 @ 0084d960 (237 bytes) ---

void __thiscall FUN_0084d960(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x18c);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= local_8)) {
      *param_2 = 0;
      param_2[1] = 0;
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x18c) + local_8 * 4);
    for (uVar4 = 0;
        (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
        (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      puVar3 = *(ushort **)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      if (param_3 == *puVar3) {
        iVar2 = *(int *)(*(int *)(param_1 + 0xf8) + 8);
        iVar1 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
        *param_2 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
        param_2[1] = ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 6) * *(int *)(puVar3 + 2);
        return;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



// --- FUN_0084da50 @ 0084da50 (595 bytes) ---

void __fastcall FUN_0084da50(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_14 = param_1;
  while( true ) {
    uVar3 = local_c;
    iVar2 = *(int *)(param_1 + 0x18c);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= local_c)) break;
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x18c) + uVar3 * 4);
    local_1c = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar2 + 0x28) + 8) + 0x10);
    local_20 = 0;
    local_18 = iVar2;
    (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))(&local_20);
    (**(code **)(**(int **)(iVar2 + 0x28) + 0xc))(&local_20);
    for (local_8 = 0;
        (uVar3 = local_8, iVar1 = *(int *)(iVar2 + 0x30), iVar1 != 0 &&
        (local_8 < (uint)(*(int *)(iVar2 + 0x34) - iVar1 >> 2))); local_8 = local_8 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar1 >> 2) <= local_8)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 0x30) + uVar3 * 4);
      local_24 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x10);
      local_28 = *(undefined4 *)((*(int **)(iVar2 + 8))[2] + 0xc);
      (**(code **)(**(int **)(iVar2 + 8) + 0x10))(&local_28);
      local_2c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x10);
      local_30 = *(undefined4 *)((*(int **)(iVar2 + 0x20))[2] + 0xc);
      (**(code **)(**(int **)(iVar2 + 0x20) + 0x10))(&local_30);
      for (uVar3 = 0;
          (iVar1 = *(int *)(iVar2 + 0x10), iVar1 != 0 &&
          (uVar3 < (uint)(*(int *)(iVar2 + 0x14) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 0x14) - iVar1 >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0xf8) + 8);
        local_10 = *(int **)(*(int *)(iVar2 + 0x10) + uVar3 * 4);
        if ((*(int *)(iVar2 + 0x10) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        local_38 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar2 + 0x10) + uVar3 * 4) + 8) + 0xc)
        ;
        local_34 = *(undefined4 *)(iVar1 + 0x10);
        (**(code **)(*local_10 + 0x10))(&local_38);
        param_1 = local_14;
      }
      (**(code **)(**(int **)(iVar2 + 8) + 0x38))(0);
      (**(code **)(**(int **)(iVar2 + 0x20) + 0x38))(0);
      for (uVar3 = 0;
          (iVar1 = *(int *)(iVar2 + 0x10), iVar1 != 0 &&
          (uVar3 < (uint)(*(int *)(iVar2 + 0x14) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 0x14) - iVar1 >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        (**(code **)(**(int **)(*(int *)(iVar2 + 0x10) + uVar3 * 4) + 0x38))(0);
      }
      if (*(int *)(iVar2 + 0x1c) != 0) {
        local_3c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x10);
        local_40 = *(undefined4 *)((*(int **)(iVar2 + 0x1c))[2] + 0xc);
        (**(code **)(**(int **)(iVar2 + 0x1c) + 0x10))(&local_40);
        (**(code **)(**(int **)(iVar2 + 0x1c) + 0x38))(0);
      }
      iVar2 = local_18;
    }
    local_c = local_c + 1;
  }
  return;
}



// --- FUN_0084dcb0 @ 0084dcb0 (456 bytes) ---

void __fastcall FUN_0084dcb0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_c;
  uint local_8;
  
  for (uVar6 = 0;
      (iVar2 = *(int *)(param_1 + 0x18c), iVar2 != 0 &&
      (uVar6 < (uint)(*(int *)(param_1 + 400) - iVar2 >> 2))); uVar6 = uVar6 + 1) {
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x18c) + uVar6 * 4);
    if (iVar2 != 0) {
      piVar1 = (int *)(param_1 + 0xa4);
      (**(code **)(*(int *)(param_1 + 0xa4) + 4))
                (*(undefined4 *)(iVar2 + 0x24),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
      (**(code **)(*piVar1 + 4))
                (*(undefined4 *)(iVar2 + 0x28),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
      if (*(char *)(iVar2 + 0x20) != '\0') {
        for (local_c = 0;
            (iVar3 = *(int *)(iVar2 + 0x30), iVar3 != 0 &&
            (local_c < (uint)(*(int *)(iVar2 + 0x34) - iVar3 >> 2))); local_c = local_c + 1) {
          if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar3 >> 2) <= local_c)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(*(int *)(iVar2 + 0x30) + local_c * 4);
          if (iVar3 != 0) {
            (**(code **)(*piVar1 + 4))
                      (*(undefined4 *)(iVar3 + 8),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
            (**(code **)(*piVar1 + 4))
                      (*(undefined4 *)(iVar3 + 0x20),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
            for (local_8 = 0;
                (iVar4 = *(int *)(iVar3 + 0x10), iVar4 != 0 &&
                (local_8 < (uint)(*(int *)(iVar3 + 0x14) - iVar4 >> 2))); local_8 = local_8 + 1) {
              iVar5 = *(int *)(*(int *)(param_1 + 0xf0) + 8);
              if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0x14) - iVar4 >> 2) <= local_8)) {
                FUN_004dd294();
              }
              (**(code **)(*piVar1 + 4))
                        (*(undefined4 *)(*(int *)(iVar3 + 0x10) + local_8 * 4),iVar5 + 0xc);
            }
            (**(code **)(*piVar1 + 4))
                      (*(undefined4 *)(iVar3 + 0x1c),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
          }
        }
      }
    }
  }
  FUN_0084cd50(0);
  return;
}



// --- FUN_0084de80 @ 0084de80 (288 bytes) ---

void __thiscall FUN_0084de80(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x18c);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar4)) {
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x18c) + uVar4 * 4);
    if (iVar1 != 0) {
      for (uVar5 = 0;
          (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
          (uVar5 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar5 = uVar5 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        puVar3 = *(ushort **)(*(int *)(iVar1 + 0x30) + uVar5 * 4);
        if ((puVar3 != (ushort *)0x0) && (*puVar3 == param_2)) {
          for (uVar4 = 0;
              (iVar1 = *(int *)(puVar3 + 8), iVar1 != 0 &&
              (uVar4 < (uint)(*(int *)(puVar3 + 10) - iVar1 >> 2))); uVar4 = uVar4 + 1) {
            if ((iVar1 == 0) || ((uint)(*(int *)(puVar3 + 10) - iVar1 >> 2) <= uVar4)) {
              FUN_004dd294();
            }
            iVar1 = *(int *)(puVar3 + 8);
            if (*(int *)(iVar1 + uVar4 * 4) != 0) {
              if ((iVar1 == 0) || ((uint)(*(int *)(puVar3 + 10) - iVar1 >> 2) <= uVar4)) {
                FUN_004dd294();
              }
              FUN_009cc260(param_3);
            }
          }
          if (*(int *)(puVar3 + 0xe) == 0) {
            return;
          }
          FUN_009cc260(param_3);
          return;
        }
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}



// --- FUN_0084dfb0 @ 0084dfb0 (292 bytes) ---

longlong __fastcall FUN_0084dfb0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int *extraout_EDX;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x18c);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= local_8)) {
      return ZEXT48(param_2) << 0x20;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
      param_2 = extraout_EDX;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x18c) + local_8 * 4);
    for (uVar4 = 0;
        (iVar3 = *(int *)(iVar1 + 0x30), iVar3 != 0 &&
        (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar3 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar3 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      puVar2 = *(ushort **)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      param_2 = (int *)(uint)*puVar2;
      if (param_3 == param_2) {
        iVar3 = *(int *)(puVar2 + 8);
        if ((iVar3 != 0) && (1 < (uint)(*(int *)(puVar2 + 10) - iVar3 >> 2))) {
          if ((iVar3 == 0) || (*(int *)(puVar2 + 10) - iVar3 >> 2 == 0)) {
            FUN_004dd294();
          }
          param_2 = *(int **)(puVar2 + 8);
          if (*(char *)(*param_2 + 0x20) == '\0') {
            if (param_2 == (int *)0x0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(puVar2 + 10) - (int)param_2 >> 2;
            }
            iVar1 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
            return CONCAT44(iVar1 + 0xc,
                            ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 6) *
                            (iVar3 - *(int *)(puVar2 + 2)));
          }
        }
        return ZEXT48(param_2) << 0x20;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



// --- FUN_0084e0e0 @ 0084e0e0 (491 bytes) ---

undefined4 __thiscall FUN_0084e0e0(int param_1,short param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if ((399 < param_2) && ((int)param_2 <= *(int *)(param_1 + 0x110) + 400)) {
    iVar2 = FUN_009c0700((int)param_2);
    if (iVar2 != 0) {
      local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0xc);
      local_8 = *(int *)(*(int *)(iVar2 + 8) + 0x10) + -2;
      (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_c);
      (**(code **)(**(int **)(param_1 + 0x104) + 0x38))(1);
      if (*(int *)(iVar2 + 0x1c) != -1) {
        local_14 = *(undefined4 *)((*(int **)(param_1 + 0xb8))[2] + 0xc);
        local_10 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0x10);
        (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_14);
        uVar3 = *(undefined4 *)(iVar2 + 0x1c);
        *(undefined4 *)(param_1 + 0x158) = uVar3;
        FUN_0084d020(uVar3);
        puVar1 = (undefined4 *)(param_1 + 0xa4);
        (*(code *)**(undefined4 **)(param_1 + 0xa4))
                  (8000,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc
                   ,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (7000,*(undefined4 *)(param_1 + 0xb4),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc
                   ,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (0x1edc,*(undefined4 *)(param_1 + 0xc0),
                   *(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,*(undefined4 *)(param_1 + 0xb8));
        (**(code **)*puVar1)
                  (7999,*(undefined4 *)(param_1 + 200),*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0xc,
                   *(undefined4 *)(param_1 + 0xb8));
        FUN_0084cd50(1);
        FUN_0084d1c0();
        iVar2 = FUN_0084dfb0(*(undefined4 *)(param_1 + 0x158));
        local_8 = local_8 + iVar2;
        (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_c);
        iVar2 = **(int **)(param_1 + 0x104);
        uVar3 = FUN_0084d960(local_1c,*(undefined4 *)(param_1 + 0x158));
        (**(code **)(iVar2 + 0x14))(uVar3);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0084e2d0 @ 0084e2d0 (231 bytes) ---

uint FUN_0084e2d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = FUN_00604210();
  uVar1 = *(uint *)(iVar3 + 0x20c);
  iVar3 = **(int **)(uVar1 + 4);
  while( true ) {
    iVar5 = *(int *)(uVar1 + 4);
    uVar4 = uVar1;
    if (uVar1 == 0) {
      uVar4 = FUN_004dd294();
    }
    if (iVar3 == iVar5) break;
    if (uVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(uVar1 + 4)) {
      FUN_004dd294();
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined2 *)(iVar3 + 0xc));
    if (iVar5 != 0) {
      for (uVar4 = 0;
          (iVar2 = *(int *)(iVar5 + 0xec), iVar2 != 0 &&
          (uVar4 < (uint)(*(int *)(iVar5 + 0xf0) - iVar2 >> 3))); uVar4 = uVar4 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 0xf0) - iVar2 >> 3) <= uVar4)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(iVar5 + 0xec) + uVar4 * 8) == param_1) {
          return CONCAT31((int3)((uint)*(undefined4 *)(*(int *)(iVar5 + 0xec) + 4 + uVar4 * 8) >> 8)
                          ,1);
        }
      }
    }
    FUN_006293d0();
  }
  return uVar4 & 0xffffff00;
}



// --- FUN_0084e3c0 @ 0084e3c0 (97 bytes) ---

void __thiscall FUN_0084e3c0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 == 0) && (param_1[0x34] == 0)) {
    uVar1 = FUN_006bc060(0x16,0,&CFrameWnd::RTTI_Type_Descriptor,&CQuestLogWnd::RTTI_Type_Descriptor
                         ,0);
    iVar2 = ___RTDynamicCast(uVar1);
    if (iVar2 != 0) {
      FUN_00635520(*(undefined4 *)(iVar2 + 0x158),5,0xffff);
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0084e430 @ 0084e430 (1200 bytes) ---

void __fastcall FUN_0084e430(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  FUN_0084da50();
  local_c = 0;
  local_18 = 0;
  do {
    iVar3 = local_c;
    uVar5 = local_18;
    iVar6 = *(int *)(param_1 + 0x18c);
    if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar6 >> 2) <= local_18)) {
      *(int *)(param_1 + 0x114) = local_c / 0x11 + 1 + local_c;
      FUN_0084c890();
      return;
    }
    if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar6 >> 2) <= local_18)) {
      FUN_004dd294();
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0x18c) + uVar5 * 4);
    iVar2 = *(int *)(*(int *)(iVar6 + 0x28) + 8);
    local_1c = (int)(short)((*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10)) + 6);
    local_28 = local_1c * iVar3 + 6;
    local_2c = 0;
    local_8 = iVar6;
    (**(code **)(**(int **)(iVar6 + 0x24) + 0xc))(&local_2c);
    (**(code **)(**(int **)(iVar6 + 0x28) + 0xc))(&local_2c);
    (**(code **)(*(int *)(param_1 + 0xa4) + 4))
              (*(undefined4 *)(iVar6 + 0x24),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
    (**(code **)(*(int *)(param_1 + 0xa4) + 4))
              (*(undefined4 *)(iVar6 + 0x28),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
    local_c = local_c + 1;
    for (local_14 = 0;
        (uVar5 = local_14, iVar3 = *(int *)(iVar6 + 0x30), iVar3 != 0 &&
        (local_14 < (uint)(*(int *)(iVar6 + 0x34) - iVar3 >> 2))); local_14 = local_14 + 1) {
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar6 + 0x34) - iVar3 >> 2) <= local_14)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(iVar6 + 0x30) + uVar5 * 4);
      *(undefined4 *)(iVar3 + 4) = 0;
      if (*(char *)(iVar6 + 0x20) != '\0') {
        local_10 = local_1c * local_c + 3;
        for (uVar5 = 0;
            (iVar6 = local_8, *(int *)(iVar3 + 0x10) != 0 &&
            (uVar5 < (uint)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2)));
            uVar5 = uVar5 + 1) {
          local_2c = 0;
          local_28 = local_10;
          if (uVar5 == 0) {
            (**(code **)(**(int **)(iVar3 + 8) + 0xc))(&local_2c);
            (**(code **)(**(int **)(iVar3 + 0x20) + 0xc))(&local_2c);
            (**(code **)(*(int *)(param_1 + 0xa4) + 4))
                      (*(undefined4 *)(iVar3 + 8),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
            (**(code **)(*(int *)(param_1 + 0xa4) + 4))
                      (*(undefined4 *)(iVar3 + 0x20),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc);
            if (*(int **)(iVar3 + 0x1c) != (int *)0x0) {
              (**(code **)(**(int **)(iVar3 + 0x1c) + 0xc))(&local_2c);
              (**(code **)(*(int *)(param_1 + 0xa4) + 4))
                        (*(undefined4 *)(iVar3 + 0x1c),*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc)
              ;
            }
          }
          if ((*(int *)(iVar3 + 0x10) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          if ((*(int *)(iVar3 + 0x10) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          (**(code **)(**(int **)(*(int *)(iVar3 + 0x10) + uVar5 * 4) + 0xc))(&local_2c);
          local_20 = *(int *)(*(int *)(param_1 + 0xf0) + 8) + 0xc;
          if ((*(int *)(iVar3 + 0x10) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          (**(code **)(*(int *)(param_1 + 0xa4) + 4))
                    (*(undefined4 *)(*(int *)(iVar3 + 0x10) + uVar5 * 4),local_20);
          if ((*(int *)(iVar3 + 0x10) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          if (*(char *)(*(int *)(*(int *)(iVar3 + 0x10) + uVar5 * 4) + 0x20) != '\0') {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          local_10 = local_10 + local_1c;
          local_c = local_c + 1;
        }
      }
      if (*(int *)(*(int *)(iVar3 + 8) + 0x1c) == *(int *)(param_1 + 0x158)) {
        iVar6 = *(int *)(iVar3 + 0x10);
        if (iVar6 == 0) {
LAB_0084e89b:
          uVar7 = 0;
        }
        else if (*(int *)(iVar3 + 0x14) - iVar6 >> 2 == 1) {
          if (*(char *)(*(int *)(iVar3 + 8) + 0x20) == '\0') goto LAB_0084e89b;
          local_3c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0xc);
          local_38 = *(int *)(*(int *)(*(int *)(iVar3 + 8) + 8) + 0x10) + -2;
          (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_3c);
          uVar7 = 1;
        }
        else {
          if ((iVar6 == 0) || ((uint)(*(int *)(iVar3 + 0x14) - iVar6 >> 2) < 2)) goto LAB_0084e89b;
          iVar6 = *(int *)(*(int *)(local_8 + 0x28) + 8);
          local_20 = (uint)(ushort)((*(short *)(iVar6 + 0x18) - *(short *)(iVar6 + 0x10)) + 6);
          if (*(int *)(iVar3 + 0x10) == 0) {
            sVar4 = 0;
          }
          else {
            sVar4 = (short)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2);
          }
          local_24 = (uint)(ushort)(sVar4 - *(short *)(iVar3 + 4));
          local_34 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0xc);
          local_30 = *(int *)(*(int *)(*(int *)(iVar3 + 8) + 8) + 0x10) + -2;
          local_10 = *(uint *)(iVar3 + 0x14);
          if (local_10 < *(uint *)(iVar3 + 0x10)) {
            FUN_004dd294();
          }
          local_44 = iVar3 + 0xc;
          local_40 = local_10;
          if ((*(uint *)(iVar3 + 0x14) < local_10 - 4) || (local_10 - 4 < *(uint *)(iVar3 + 0x10)))
          {
            FUN_004dd294();
          }
          piVar1 = (int *)(local_10 - 4);
          if (*(int **)(local_44 + 8) <= piVar1) {
            FUN_004dd294();
          }
          if (*(char *)(*piVar1 + 0x20) != '\0') {
            local_30 = local_30 + (int)(short)local_24 * (int)(short)local_20;
          }
          (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_34);
          iVar6 = *(int *)(*(int *)(param_1 + 0xf8) + 8);
          local_4c = *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc);
          local_48 = (int)(short)local_20 * *(int *)(iVar3 + 4);
          (**(code **)(**(int **)(param_1 + 0x104) + 0x14))(&local_4c);
          uVar7 = 1;
        }
        (**(code **)(**(int **)(param_1 + 0x104) + 0x38))(uVar7);
        iVar6 = local_8;
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}



// --- FUN_0084e8f0 @ 0084e8f0 (198 bytes) ---

void __thiscall FUN_0084e8f0(int param_1,short param_2,short param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x120);
  if (param_2 < 0) {
    iVar2 = *(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x118);
    iVar3 = param_3 + iVar1;
    if (iVar3 <= iVar2) {
      *(int *)(param_1 + 0x120) = iVar3;
      goto LAB_0084e936;
    }
    param_2 = ((short)iVar1 - (short)iVar2) * 0x10;
  }
  else {
    iVar2 = iVar1 - param_3;
    if (iVar2 < 0) {
      param_2 = (short)iVar1 << 4;
      *(undefined4 *)(param_1 + 0x120) = 0;
      goto LAB_0084e936;
    }
  }
  *(int *)(param_1 + 0x120) = iVar2;
LAB_0084e936:
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x120));
  FUN_009d42e0();
  if (iVar1 != *(int *)(param_1 + 0x120)) {
    local_8 = (int)param_2;
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xf8) + 0xc))(&local_c);
    FUN_0084e430();
    FUN_0084cd50(0);
  }
  return;
}



// --- FUN_0084e9c0 @ 0084e9c0 (373 bytes) ---

void __thiscall FUN_0084e9c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_c;
  int local_8;
  
  if (((299 < param_2) && (param_2 <= *(int *)(param_1 + 0x108) + 300)) ||
     ((0x15d < param_2 && (param_2 <= *(int *)(param_1 + 0x10c) + 0x15e)))) {
    uVar2 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x18c);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar2))
      goto LAB_0084ea7f;
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x18c) + uVar2 * 4);
      if ((iVar1 != 0) &&
         ((*(int *)(iVar1 + 0x1c) == param_2 ||
          (*(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 4) == param_2)))) break;
      uVar2 = uVar2 + 1;
    }
    bVar3 = *(char *)(iVar1 + 0x20) != '\x01';
    *(bool *)(iVar1 + 0x20) = bVar3;
    FUN_009c0f00(!bVar3);
LAB_0084ea7f:
    FUN_0084e430();
    if (*(int *)(param_1 + 0x114) <= *(int *)(param_1 + 0x118)) {
      local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10) -
                *(int *)((*(int **)(param_1 + 0xf8))[2] + 0x10);
      local_c = 0;
      (**(code **)(**(int **)(param_1 + 0xf8) + 0xc))(&local_c);
      FUN_0084e430();
      *(undefined4 *)(param_1 + 0x120) = 0;
      FUN_0084dcb0();
      return;
    }
    iVar1 = *(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x118);
    if ((0 < iVar1) && (*(int *)(param_1 + 0x120) != 0)) {
      *(int *)(param_1 + 0x120) = iVar1;
      local_8 = (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10) -
                *(int *)((*(int **)(param_1 + 0xf8))[2] + 0x10)) + iVar1 * -0x10;
      local_c = 0;
      (**(code **)(**(int **)(param_1 + 0xf8) + 0xc))(&local_c);
      FUN_0084e430();
    }
    FUN_0084dcb0();
  }
  return;
}



// --- FUN_0084eb40 @ 0084eb40 (146 bytes) ---

void __thiscall FUN_0084eb40(int param_1,short param_2)

{
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x118) < (int)param_2) {
    param_2 = *(short *)(param_1 + 0x114) - *(short *)(param_1 + 0x118);
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xf8))[2] + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10) + param_2 * -0x10;
  (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_c);
  *(int *)(param_1 + 0x120) = (int)param_2;
  FUN_0084e430();
  FUN_0084dcb0();
  return;
}



// --- FUN_0084ebe0 @ 0084ebe0 (314 bytes) ---

undefined4 __thiscall FUN_0084ebe0(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  sVar2 = (short)param_2;
  switch(iVar1) {
  case 0x66:
  case 200:
  case 0xca:
    break;
  default:
    if ((299 < iVar1) && (iVar1 <= *(int *)(param_1 + 0x110) + 400)) {
      iVar3 = param_2;
      if (param_2 < 0) {
        iVar3 = -param_2;
      }
      FUN_0084e8f0(param_2 << 4,iVar3);
    }
    if ((6999 < iVar1) && (iVar1 <= *(int *)(param_1 + 0xac))) {
      if (param_2 < 0) {
        FUN_0084d260(*(short *)(param_1 + 0xa8) * sVar2,-param_2);
        return 1;
      }
      FUN_0084d260(*(short *)(param_1 + 0xa8) * sVar2,param_2);
    }
    return 1;
  case 0x69:
  case 0xc9:
  case 0xcb:
    if (param_2 < 0) {
      FUN_0084d260(*(short *)(param_1 + 0xa8) * sVar2,-param_2);
      return 1;
    }
    FUN_0084d260(*(short *)(param_1 + 0xa8) * sVar2,param_2);
    return 1;
  }
  if (param_2 < 0) {
    FUN_0084e8f0(param_2 << 4,-param_2);
    return 1;
  }
  FUN_0084e8f0(param_2 << 4,param_2);
  return 1;
}



// --- FUN_0084ed90 @ 0084ed90 (75 bytes) ---

undefined1 FUN_0084ed90(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 0x66) {
    FUN_0084eb40(param_2);
  }
  else if (iVar1 == 0x69) {
    FUN_0084d820(param_2);
    return 1;
  }
  return 1;
}



// --- FUN_0084ede0 @ 0084ede0 (584 bytes) ---

void __fastcall FUN_0084ede0(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  pvVar2 = *(void **)(param_1 + 0x18c);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 400) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 400);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0x18c);
    if (*(void **)(param_1 + 400) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 400) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 400) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 400) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 0x18c);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x34) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x34) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x30);
    FUN_009c0a70(*(undefined4 *)(iVar5 + 8));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x20));
    for (uVar6 = 0;
        (iVar4 = *(int *)(iVar5 + 0x10), iVar4 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar5 + 0x14) - iVar4 >> 2))); uVar6 = uVar6 + 1) {
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar5 + 0x14) - iVar4 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      FUN_009c0a70(*(undefined4 *)(*(int *)(iVar5 + 0x10) + uVar6 * 4));
    }
    if (*(int *)(iVar5 + 0x1c) != 0) {
      FUN_009c0a70(*(int *)(iVar5 + 0x1c));
    }
    if (*(int *)(iVar5 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(iVar5 + 0x10));
    }
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(undefined4 *)(iVar5 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x24));
  pvVar2 = *(void **)(iVar5 + 0x34);
  if (pvVar2 < *(void **)(iVar5 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x30);
  if (*(void **)(iVar5 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x34) = (void *)((int)pvVar3 + rVar1);
  }
  if (*(int *)(iVar5 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x30));
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_0084f070 @ 0084f070 (1165 bytes) ---

byte __thiscall FUN_0084f070(int *param_1,int *param_2)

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
  int iVar20;
  undefined4 ****ppppuVar21;
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dd62;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x3c,200,"..\\QuestLogWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x3d,0xc9,"..\\QuestLogWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x3e,0xca,"..\\QuestLogWnd.cpp");
  if (param_1[1] == 0) {
    param_2._3_1_ = false;
  }
  else {
    iVar20 = FUN_009c0700(0xcb);
    param_1[0x2e] = iVar20;
    if (iVar20 == 0) {
      FUN_009bfc70("..\\QuestLogWnd.cpp",0xcb);
    }
    param_2._3_1_ = param_1[0x2e] != 0;
  }
  bVar5 = FUN_0070b400(param_1 + 0x3f,0x66,"..\\QuestLogWnd.cpp");
  bVar5 = bVar5 & param_2._3_1_;
  bVar6 = FUN_0070b400(param_1 + 0x40,0x69,"..\\QuestLogWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0x41,1000,"..\\QuestLogWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0x39,0xc1c,"..\\QuestLogWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],7,0x160,"..\\QuestLogWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x189c,0x128,"..\\QuestLogWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0x3a,0x17d4,"..\\QuestLogWnd.cpp");
  bVar12 = FUN_006e3de0(param_1 + 0x3b,0x1838,"..\\QuestLogWnd.cpp");
  bVar13 = FUN_006e3de0(param_1 + 0x34,0x834,"..\\QuestLogWnd.cpp");
  bVar14 = FUN_006e3de0(param_1 + 0x35,0x898,"..\\QuestLogWnd.cpp");
  bVar15 = FUN_006e3de0(param_1 + 0x36,0x8fc,"..\\QuestLogWnd.cpp");
  bVar16 = FUN_006e3de0(param_1 + 0x37,0x960,"..\\QuestLogWnd.cpp");
  bVar17 = FUN_006e3de0(param_1 + 0x38,0x9c4,"..\\QuestLogWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],9,0x35b,"..\\QuestLogWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0x89e,0x2f0c,"..\\QuestLogWnd.cpp");
  bVar19 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19;
  if (bVar19 != 0) {
    iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x162);
    if (*(uint *)(iVar20 + 0x18) < 0x10) {
      iVar20 = iVar20 + 4;
    }
    else {
      iVar20 = *(int *)(iVar20 + 4);
    }
    FUN_009c15e0(iVar20);
    iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x163);
    if (*(uint *)(iVar20 + 0x18) < 0x10) {
      iVar20 = iVar20 + 4;
    }
    else {
      iVar20 = *(int *)(iVar20 + 4);
    }
    FUN_009c15e0(iVar20);
    iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x161);
    if (*(uint *)(iVar20 + 0x18) < 0x10) {
      iVar20 = iVar20 + 4;
    }
    else {
      iVar20 = *(int *)(iVar20 + 4);
    }
    FUN_009c15e0(iVar20);
    iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x174);
    if (*(uint *)(iVar20 + 0x18) < 0x10) {
      iVar20 = iVar20 + 4;
    }
    else {
      iVar20 = *(int *)(iVar20 + 4);
    }
    FUN_009c15e0(iVar20);
    iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x17b);
    if (*(uint *)(iVar20 + 0x18) < 0x10) {
      iVar20 = iVar20 + 4;
    }
    else {
      iVar20 = *(int *)(iVar20 + 4);
    }
    FUN_009c15e0(iVar20);
    iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26d6);
    if (*(uint *)(iVar20 + 0x18) < 0x10) {
      iVar20 = iVar20 + 4;
    }
    else {
      iVar20 = *(int *)(iVar20 + 4);
    }
    FUN_009c15e0(iVar20);
    iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x299d);
    if (*(uint *)(iVar20 + 0x18) < 0x10) {
      iVar20 = iVar20 + 4;
    }
    else {
      iVar20 = *(int *)(iVar20 + 4);
    }
    FUN_009c15e0(iVar20);
    param_2 = (int *)0x0;
    cVar1 = FUN_006e3de0(&param_2,0x6a,"..\\QuestLogWnd.cpp");
    if (cVar1 != '\0') {
      iVar20 = FUN_0060aa80();
      FUN_009c0f00(*(char *)(iVar20 + 0x17a) != '\0');
    }
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e20(&param_2,10,"..\\QuestLogWnd.cpp");
    if (cVar1 != '\0') {
      iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ce);
      if (*(uint *)(iVar20 + 0x18) < 0x10) {
        iVar20 = iVar20 + 4;
      }
      else {
        iVar20 = *(int *)(iVar20 + 4);
      }
      FUN_00409840(iVar20);
      local_8 = 0;
      ppppuVar21 = (undefined4 ****)local_28[0];
      if (local_14 < 0x10) {
        ppppuVar21 = local_28;
      }
      (**(code **)(*param_2 + 0x48))(ppppuVar21,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
    }
    FUN_0084c890();
    FUN_0084d1c0();
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("QUESTLOG",0);
    *(undefined1 *)(param_1 + 0x31) = 1;
  }
  ExceptionList = local_10;
  return bVar19;
}



// --- FUN_0084f500 @ 0084f500 (116 bytes) ---

long FUN_0084f500(int param_1)

{
  int iVar1;
  char ***_Str;
  long lVar2;
  undefined1 local_20 [4];
  char **local_1c [5];
  uint local_8;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    param_1 = CONCAT31(param_1._1_3_,0x2e);
    iVar1 = FUN_004ff830(&param_1,0,1);
    if (iVar1 != -1) {
      FUN_006030b0(local_20,1,iVar1 + -1);
      _Str = (char ***)local_1c[0];
      if (local_8 < 0x10) {
        _Str = local_1c;
      }
      lVar2 = _atol((char *)_Str);
      if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c[0]);
      }
      return lVar2;
    }
  }
  return 0;
}



// --- FUN_0084f580 @ 0084f580 (645 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_0084f580(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dda2;
  local_10 = ExceptionList;
  iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0xc);
  ExceptionList = &local_10;
  iVar6 = FUN_00401370(200);
  iVar10 = 0;
  local_8 = 0;
  if (iVar6 != 0) {
    iVar10 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar10 + 8) = 0x80001;
  FUN_004096a0("main.dds",8);
  uVar7 = _DAT_00c93d44;
  *(int *)(iVar10 + 0xc) = iVar1;
  uVar3 = _DAT_00c9b82c;
  *(int *)(iVar10 + 0x10) = iVar8;
  uVar4 = _DAT_00c9b83c;
  *(int *)(iVar10 + 0x14) = iVar1 + 10;
  uVar2 = _DAT_00c9a03c;
  *(int *)(iVar10 + 0x18) = iVar8 + 10;
  *(undefined4 *)(iVar10 + 4) = param_2;
  *(undefined4 *)(iVar10 + 0x90) = 1;
  *(undefined4 *)(iVar10 + 0x8c) = 0xffffff;
  *(undefined4 *)(iVar10 + 0x68) = 0xca;
  uVar7 = FUN_009d7950(uVar2,uVar4,uVar3,uVar7);
  local_8 = 1;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
  local_8 = 2;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b83c,_DAT_00c9b840,_DAT_00c93d44);
  local_8 = 3;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
  local_8 = 4;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  iVar8 = FUN_00401370(0x54);
  local_8 = 5;
  if (iVar8 == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)FUN_009c0e60(param_1);
  }
  local_8 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    cVar5 = (**(code **)(*piVar9 + 0x30))(iVar10);
    if (cVar5 == '\0') {
      ExceptionList = local_10;
      return (int *)0x0;
    }
    FUN_009c0d50(piVar9,0);
  }
  cVar5 = FUN_009bf150();
  if (cVar5 == '\0') {
    (**(code **)(*piVar9 + 0x38))(0);
  }
  ExceptionList = local_10;
  return piVar9;
}



// --- FUN_0084f810 @ 0084f810 (682 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall
FUN_0084f810(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dde2;
  local_10 = ExceptionList;
  iVar6 = 0;
  iVar5 = 0;
  iVar7 = 0;
  if (param_5 == 0) {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0xc) + 5;
    iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10) + -2;
  }
  else if (param_5 == 1) {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0xc);
    iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xf4) + 8) + 0x10) + 3;
  }
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar2 != 0) {
    iVar6 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar6 + 8) = 0x10000001;
  FUN_004096a0("main.dds",8);
  *(int *)(iVar6 + 0xc) = iVar5;
  *(int *)(iVar6 + 0x10) = iVar7;
  *(int *)(iVar6 + 0x14) = iVar5 + 0x10;
  *(int *)(iVar6 + 0x18) = iVar7 + 0x10;
  *(undefined4 *)(iVar6 + 4) = param_3;
  switch(param_2) {
  case 0:
    uVar3 = FUN_009d7950(_DAT_00c9b860,_DAT_00c9b864,_DAT_00c9b868,_DAT_00c9b86c);
    local_8 = 1;
    FUN_009d79b0(uVar3);
    break;
  case 1:
    uVar3 = FUN_009d7950(_DAT_00c9b858,_DAT_00c9b864,_DAT_00c9b85c,_DAT_00c9b86c);
    local_8 = 2;
    FUN_009d79b0(uVar3);
    break;
  case 2:
    uVar3 = FUN_009d7950(_DAT_00c9b854,_DAT_00c9b864,_DAT_00c93d68,_DAT_00c9b86c);
    local_8 = 3;
    FUN_009d79b0(uVar3);
    break;
  case 3:
    uVar3 = FUN_009d7950(_DAT_00c9b844,_DAT_00c9b848,_DAT_00c9b84c,_DAT_00c9b850);
    local_8 = 4;
    FUN_009d79b0(uVar3);
    break;
  default:
    goto switchD_0084f8eb_default;
  }
  local_8 = 0xffffffff;
  FUN_009d79a0();
switchD_0084f8eb_default:
  iVar5 = FUN_00401370(0x40);
  local_8 = 5;
  if (iVar5 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_009d08d0(param_1);
  }
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar4 + 0x30))(iVar6);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return (int *)0x0;
    }
    piVar4[7] = param_4;
  }
  if (param_5 == 0) {
    FUN_009c0d50(piVar4,0);
  }
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    (**(code **)(*piVar4 + 0x38))(0);
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_0084fad0 @ 0084fad0 (590 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_0084fad0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0de22;
  local_10 = ExceptionList;
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0xc);
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(200);
  iVar7 = 0;
  local_8 = 0;
  if (iVar3 != 0) {
    iVar7 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar7 + 8) = 0x20001;
  FUN_004096a0("main.dds",8);
  *(int *)(iVar7 + 0xc) = iVar1 + 5;
  *(int *)(iVar7 + 0x10) = iVar5 + -2;
  *(int *)(iVar7 + 0x14) = iVar1 + 0x14;
  *(int *)(iVar7 + 0x18) = iVar5 + 0xd;
  *(undefined4 *)(iVar7 + 4) = param_2;
  *(undefined4 *)(iVar7 + 0x90) = 1;
  *(undefined4 *)(iVar7 + 0x8c) = 0xffffff;
  *(undefined4 *)(iVar7 + 0x68) = 0xca;
  uVar4 = FUN_009d7950(0,0,0,0);
  local_8 = 1;
  FUN_009d79b0(uVar4);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar4 = FUN_009d7950(0,0,0,0);
  local_8 = 2;
  FUN_009d79b0(uVar4);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar4 = FUN_009d7950(_DAT_00c5fb14,_DAT_00ca2530,_DAT_00ca09e4,_DAT_00ca2534);
  local_8 = 3;
  FUN_009d79b0(uVar4);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar4 = FUN_009d7950(0,0,0,0);
  local_8 = 4;
  FUN_009d79b0(uVar4);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  iVar5 = FUN_00401370(0x54);
  local_8 = 5;
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_009c0e60(param_1);
  }
  local_8 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar6 + 0x30))(iVar7);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return (int *)0x0;
    }
    FUN_009c0d50(piVar6,0);
    piVar6[7] = param_3;
  }
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    (**(code **)(*piVar6 + 0x38))(0);
  }
  ExceptionList = local_10;
  return piVar6;
}



// --- FUN_0084fd20 @ 0084fd20 (369 bytes) ---

void FUN_0084fd20(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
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
  puStack_c = &LAB_00c0de3f;
  local_10 = ExceptionList;
  if (DAT_00d772e4 != (undefined4 *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  local_14 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar1 = CMessageDlg::vftable;
    puVar1[0x34] = param_1;
    DAT_00d772e4 = puVar1;
  }
  local_8 = 0xffffffff;
  puVar2 = &DAT_00c4f132;
  if (puVar1 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (param_1 == 0) {
    uVar5 = 0x16e;
  }
  else {
    if (param_1 != 1) goto LAB_0084fdd3;
    uVar5 = 0x16f;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar5);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    puVar2 = (undefined1 *)(iVar3 + 4);
  }
  else {
    puVar2 = *(undefined1 **)(iVar3 + 4);
  }
LAB_0084fdd3:
  local_18 = 0;
  local_14 = (undefined4 *)0x0;
  FUN_00409840(puVar2);
  local_8 = 1;
  FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
  local_8 = 0xffffffff;
  if (local_1c < 0x10) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009ce5a0(iVar4,iVar3,0);
    FUN_009ce3e0(0xc);
    FUN_009ce170();
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_0084fea0 @ 0084fea0 (242 bytes) ---

undefined4 __thiscall
FUN_0084fea0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_5;
  iVar3 = param_3;
  if ((param_3 < 7000) || (*(int *)(param_1 + 0xb4) < param_3)) {
    if ((0x1edb < param_3) && (param_3 <= *(int *)(param_1 + 0xc0))) {
      param_3 = 0;
      cVar2 = FUN_006e3de0(&param_3,iVar3,"..\\QuestLogWnd.cpp");
      if ((cVar2 != '\0') && (iVar3 = *(int *)(param_3 + 0x1c), iVar3 != 0)) {
        if (*(char *)(param_1 + 0x1a4) == '\0') {
          if (iVar3 - 0xc351U < 10000) {
            uVar4 = 0x294d;
          }
          else {
            if (0x159e < iVar3 - 0xea61U) {
              return 0;
            }
            uVar4 = 0x294c;
          }
        }
        else {
          uVar4 = 0x2934;
        }
        uVar4 = FUN_005f96d0(uVar4);
        FUN_005000d0(uVar4);
        return 1;
      }
    }
  }
  else if (((param_4 == 2) && (*(int *)(param_5 + 4) == 2)) &&
          (iVar3 = FUN_009c0700(param_3), iVar3 != 0)) {
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar1 + 0x48) = 0;
    return 1;
  }
  return 0;
}



// --- FUN_0084ffa0 @ 0084ffa0 (1193 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_0084ffa0(uint param_1)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 *******pppppppuVar6;
  ushort uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 local_98 [28];
  undefined1 local_7c [4];
  undefined4 *******local_78 [5];
  uint local_64;
  undefined1 local_60 [4];
  undefined4 *******local_5c [5];
  uint local_48;
  undefined4 *******local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *local_20;
  uint local_1c [2];
  undefined4 *******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0de77;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d7c4e4 + 100))(0x98);
  sVar2 = FUN_004dcc30();
  uVar14 = 0;
  uVar13 = 0;
  uVar8 = 0x9d72;
  uVar12 = 0x9d72;
  uVar11 = 0;
  FUN_00604210(0,0x9d72,0,0);
  sVar3 = FUN_006912d0(uVar11,uVar12,uVar13,uVar14);
  if (sVar3 < sVar2) {
    uVar14 = 0;
    uVar13 = 0;
    uVar8 = 0xbf0b;
    uVar12 = 0xbf0b;
    uVar11 = 0;
    FUN_00604210(0,0xbf0b,0,0);
    sVar3 = FUN_006912d0(uVar11,uVar12,uVar13,uVar14);
    if (sVar3 < sVar2) {
      uVar14 = 0;
      uVar13 = 0;
      uVar8 = 0xa080;
      uVar12 = 0xa080;
      uVar11 = 0;
      FUN_00604210(0,0xa080,0,0);
      sVar3 = FUN_006912d0(uVar11,uVar12,uVar13,uVar14);
      if (sVar3 < sVar2) {
        local_28 = 2;
        local_24 = 0x238f;
        local_20 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        ExceptionList = local_10;
        return;
      }
    }
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar8);
  if (iVar4 != 0) {
    uVar14 = 1;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = uVar8;
    FUN_00604210(0,uVar8,0,1);
    sVar3 = FUN_006912d0(uVar12,uVar11,uVar13,uVar14);
    uVar1 = param_1;
    if (sVar3 < sVar2) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_00409840(iVar5);
      local_8 = 0;
      if (*(uint *)(iVar4 + 0xa0) < 0x10) {
        iVar4 = iVar4 + 0x8c;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x8c);
      }
      FUN_004ff500(local_7c,&DAT_00c4f13c,iVar4);
      local_14 = local_78[0];
      if (local_64 < 0x10) {
        local_14 = local_78;
      }
      local_1c[1] = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,local_1c + 1);
      puVar10 = &param_1;
      puVar9 = local_1c;
      uVar11 = 0;
      local_1c[0] = 0;
      param_1 = 0;
      FUN_00604210(0,uVar8,puVar9,puVar10);
      FUN_00691bf0(uVar11,uVar8,puVar9,puVar10);
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_20 = (undefined1 *)(param_1 & 0xffff);
      local_24 = local_1c[0] & 0xffff;
      local_28 = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
      local_1c[1] = 0xf5;
      local_14 = (undefined4 *******)0x0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_1c + 1);
      local_1c[1] = 0x10b;
      local_14 = (undefined4 *******)0xe;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_1c + 1);
      if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_78[0]);
      }
    }
    else {
      local_2c = 0xf;
      local_30 = 0;
      local_40[0] = (undefined4 *******)((uint)local_40[0] & 0xffffff00);
      uVar7 = (ushort)param_1;
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      if ((uVar7 < 0xc351) || (60000 < uVar7)) {
        if (uVar7 < 0xea61) {
          ExceptionList = local_10;
          return;
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x48))(param_1 & 0xffff);
      }
      else {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x10))(param_1 & 0xffff);
      }
      if (iVar5 != 0) {
        if (*(uint *)(iVar5 + 0x3c) < 0x10) {
          iVar5 = iVar5 + 0x28;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x28);
        }
        FUN_005000d0(iVar5);
        uVar8 = FUN_005f96d0(0x2935);
        FUN_00409840(uVar8);
        local_8._0_1_ = 2;
        if (*(uint *)(iVar4 + 0xa0) < 0x10) {
          iVar4 = iVar4 + 0x8c;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x8c);
        }
        pppppppuVar6 = local_40[0];
        if (local_2c < 0x10) {
          pppppppuVar6 = local_40;
        }
        FUN_004ff500(local_60,"%s,%d,%s",pppppppuVar6,(int)sVar2,iVar4);
        if (DAT_00d772e8 == 0) {
          param_1 = FUN_00401370(0xd8);
          local_8._0_1_ = 3;
          if (param_1 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_0084c810(*(undefined2 *)(local_1c[0] + 0x158),uVar1);
          }
          local_8._0_1_ = 2;
          if (iVar4 != 0) {
            local_1c[1] = 0;
            local_14 = (undefined4 *******)0x0;
            if (local_48 < 0x10) {
              local_5c[0] = local_5c;
            }
            FUN_00409840(local_5c[0]);
            local_8._0_1_ = 4;
            FUN_009d02a0(local_98,local_1c + 1,3,0,1,0,0,0);
            local_8._0_1_ = 2;
            FUN_006703d0();
            uVar12 = 0;
            uVar8 = FUN_005f96d0(0x24f);
            uVar11 = FUN_005f96d0(0x127);
            FUN_009ce5a0(uVar11,uVar8,uVar12);
            FUN_009ce170();
            *(undefined1 *)(iVar4 + 0xbe) = 1;
          }
        }
        else {
          FUN_009cf090(local_60);
          iVar4 = DAT_00d772e8;
          *(undefined2 *)(DAT_00d772e8 + 0xd0) = *(undefined2 *)(local_1c[0] + 0x158);
          *(ushort *)(iVar4 + 0xd2) = uVar7;
          FUN_009ce170();
        }
        FUN_006703d0();
      }
      FUN_006703d0();
    }
    ExceptionList = local_10;
    return;
  }
  local_28 = 2;
  local_24 = 0x238f;
  local_20 = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  ExceptionList = local_10;
  return;
}



// --- FUN_00850460 @ 00850460 (439 bytes) ---

void __fastcall FUN_00850460(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint local_1c;
  uint local_14;
  undefined2 *local_c;
  uint local_8;
  
  local_14 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0x18c);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= local_14)) {
      return;
    }
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar2 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x18c) + local_14 * 4);
    local_8 = 0;
    uVar1 = local_8;
    while( true ) {
      local_8 = uVar1;
      iVar8 = *(int *)(iVar2 + 0x30);
      if (iVar8 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar2 + 0x34) - iVar8 >> 2;
      }
      if (iVar7 - 1U <= local_8) break;
      if ((iVar8 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar8 >> 2) <= local_8)) {
        FUN_004dd294();
      }
      puVar3 = *(undefined2 **)(*(int *)(iVar2 + 0x30) + local_8 * 4);
      uVar1 = local_8 + 1;
      local_1c = local_8;
      local_c = puVar3;
      for (uVar9 = uVar1;
          (iVar8 = *(int *)(iVar2 + 0x30), iVar8 != 0 &&
          (uVar9 < (uint)(*(int *)(iVar2 + 0x34) - iVar8 >> 2))); uVar9 = uVar9 + 1) {
        if ((iVar8 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar8 >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        puVar4 = *(undefined2 **)(*(int *)(iVar2 + 0x30) + uVar9 * 4);
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*local_c);
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*puVar4);
        if ((iVar8 == 0) && (iVar7 == 0)) break;
        sVar5 = FUN_0084f500(iVar7 + 4);
        sVar6 = FUN_0084f500(iVar8 + 4);
        if (sVar5 < sVar6) {
          local_1c = uVar9;
          local_c = puVar4;
        }
      }
      if (local_8 != local_1c) {
        if ((*(int *)(iVar2 + 0x30) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x34) - *(int *)(iVar2 + 0x30) >> 2) <= local_1c)) {
          FUN_004dd294();
        }
        *(undefined2 **)(*(int *)(iVar2 + 0x30) + local_1c * 4) = puVar3;
        if ((*(int *)(iVar2 + 0x30) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x34) - *(int *)(iVar2 + 0x30) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        *(undefined2 **)(*(int *)(iVar2 + 0x30) + local_8 * 4) = local_c;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}



// --- FUN_00850630 @ 00850630 (338 bytes) ---

int * __thiscall
FUN_00850630(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,short param_6,int param_7,undefined4 param_8,undefined2 param_9,
            undefined4 param_10)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0de97;
  local_10 = ExceptionList;
  iVar3 = 0;
  piVar4 = (int *)0x0;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar2 != 0) {
    iVar3 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = *param_3;
    *(undefined4 *)(iVar3 + 0x10) = param_3[1];
    *(undefined4 *)(iVar3 + 0x14) = param_3[2];
    *(undefined4 *)(iVar3 + 0x18) = param_3[3];
    *(undefined4 *)(iVar3 + 8) = 0x2000001;
    *(int *)(iVar3 + 4) = (int)param_6;
    FUN_004095b0(param_4,0,0xffffffff);
    *(undefined4 *)(iVar3 + 0x8c) = param_8;
    *(undefined2 *)(iVar3 + 0x88) = param_9;
    *(undefined4 *)(iVar3 + 0x94) = param_10;
    *(undefined4 *)(iVar3 + 0x90) = param_5;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar4 + 0x30))(iVar3);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return (int *)0x0;
      }
      piVar4[7] = param_7;
    }
    if (param_2 == 0) {
      FUN_009c0d50(piVar4,0);
    }
  }
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    (**(code **)(*piVar4 + 0x38))(0);
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_00850790 @ 00850790 (286 bytes) ---

void __thiscall FUN_00850790(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = param_1 + 0x198;
  FUN_00670400(&local_1c,&param_2);
  iVar3 = *(int *)(param_1 + 0x19c);
  if ((local_1c == 0) || (local_1c != param_1 + 0x198)) {
    FUN_004dd294();
  }
  if (local_18 != iVar3) {
    iVar3 = FUN_00604210();
    local_14 = *(int *)(iVar3 + 0x20c);
    local_10 = **(int **)(local_14 + 4);
    local_8 = local_14;
    while( true ) {
      iVar2 = local_10;
      iVar1 = local_14;
      iVar3 = *(int *)(local_8 + 4);
      if ((local_14 == 0) || (local_14 != local_8)) {
        FUN_004dd294();
      }
      if (iVar2 == iVar3) break;
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined2 *)(iVar2 + 0xc));
      if (iVar3 != 0) {
        for (uVar4 = 0;
            (iVar1 = *(int *)(iVar3 + 0xec), iVar1 != 0 &&
            (uVar4 < (uint)(*(int *)(iVar3 + 0xf0) - iVar1 >> 3))); uVar4 = uVar4 + 1) {
          if ((iVar1 == 0) || ((uint)(*(int *)(iVar3 + 0xf0) - iVar1 >> 3) <= uVar4)) {
            FUN_004dd294();
          }
          local_20 = *(undefined4 *)(*(int *)(iVar3 + 0xec) + 4 + uVar4 * 8);
          if (*(int *)(*(int *)(iVar3 + 0xec) + uVar4 * 8) == param_2) {
            return;
          }
        }
      }
      FUN_006293d0();
    }
    FUN_006a3000(local_24,local_1c,local_18);
  }
  return;
}



// --- FUN_008508b0 @ 008508b0 (543 bytes) ---

void __thiscall FUN_008508b0(int param_1,int param_2,int *param_3,short param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *******pppppppuVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 local_3c [4];
  undefined4 ******local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dea9;
  local_10 = ExceptionList;
  uVar7 = 0;
  if (param_2 == 0) {
    return;
  }
  if (param_3 == (int *)0x0) {
    return;
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ******)((uint)local_38[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (param_3[8] == 4) {
    uVar9 = 0x108;
  }
  else {
    if (param_3[8] != 5) goto LAB_00850942;
    uVar9 = 0x109;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar9);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_005000d0(iVar3);
LAB_00850942:
  param_3 = (int *)0xffffff;
  if (param_4 == 4) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x16d);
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
  else if (param_4 == 7) {
    uVar9 = FUN_005f96d0(0x2aa1);
    FUN_005000d0(uVar9);
  }
  else {
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x16c);
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x170) - iVar3 >> 2) <= uVar7))
      goto LAB_008509fa;
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x170) - iVar3 >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      if (*piVar2 == *(int *)(*(int *)(param_1 + 0x16c) + uVar7 * 4)) break;
      uVar7 = uVar7 + 1;
    }
    param_3 = (int *)0xffff;
  }
LAB_008509fa:
  if (*(int *)(param_2 + 0x1c) == 0) {
    pppppppuVar5 = (undefined4 *******)local_38[0];
    if (local_24 < 0x10) {
      pppppppuVar5 = local_38;
    }
    uVar9 = FUN_009f6dc0(1,pppppppuVar5);
    uVar8 = FUN_009f32a0(uVar9);
    local_1c = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10);
    local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x14) + -5;
    local_20 = local_18 - (int)uVar8;
    local_14 = (int)((ulonglong)uVar8 >> 0x20) + local_1c;
    uVar9 = FUN_00850630(0,&local_20,local_3c,1,*(short *)(param_1 + 0x110) + 400,*piVar2,0xffffff,1
                         ,0);
    *(undefined4 *)(param_2 + 0x1c) = uVar9;
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  }
  pppppppuVar5 = (undefined4 *******)local_38[0];
  if (local_24 < 0x10) {
    pppppppuVar5 = local_38;
  }
  (**(code **)(**(int **)(param_2 + 0x1c) + 0x48))(pppppppuVar5,param_3,1);
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38[0]);
}



// --- FUN_00850ae0 @ 00850ae0 (210 bytes) ---

undefined4 __thiscall FUN_00850ae0(int param_1,short param_2,int param_3)

{
  int iVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00670400(&local_c,&param_3);
  local_10 = *(int *)(param_1 + 0x19c);
  if ((local_c == 0) || (local_c != param_1 + 0x198)) {
    FUN_004dd294();
  }
  iVar1 = local_8;
  if (local_8 == local_10) {
    local_c = param_3;
    local_8 = CONCAT22(local_8._2_2_,param_2);
    FUN_006a3b30(local_18,&local_c);
    return 1;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (iVar1 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  if (*(short *)(iVar1 + 0x10) == param_2) {
    if (iVar1 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if (*(short *)(iVar1 + 0x10) != 0) {
      return 0;
    }
  }
  FUN_006a3000(local_14,local_c,iVar1);
  local_c = param_3;
  local_8 = CONCAT22(local_8._2_2_,param_2);
  FUN_006a3b30(local_18,&local_c);
  return 1;
}



