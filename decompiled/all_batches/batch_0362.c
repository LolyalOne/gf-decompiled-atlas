// === GrandFantasia.exe FULL DECOMPILE batch_0362.c (funcs 14441..14480 / 52225) ===

// --- FUN_00777a10 @ 00777a10 (521 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00777a10(int param_1)

{
  int iVar1;
  uint uVar2;
  tm *ptVar3;
  int *piVar4;
  bool bVar5;
  tm local_80;
  undefined1 local_5c [28];
  undefined1 local_40 [4];
  undefined4 local_3c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0648b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf130();
  if (_DAT_00d7136c - *(float *)(param_1 + 0xb4) <= _DAT_00c4688c) {
    ExceptionList = local_10;
    return;
  }
  *(float *)(param_1 + 0xb4) = _DAT_00d7136c;
  FUN_00605bf0();
  local_18 = FUN_00621ae0();
  local_14 = 0;
  __gmtime64_s(&local_80,(__time64_t *)&local_18);
  iVar1 = FUN_00777810(local_40,local_80.tm_hour,local_80.tm_min);
  local_8 = 0;
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x48))(iVar1,DAT_00d44290,1);
  local_8 = 0xffffffff;
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  if (*(char *)(param_1 + 0xac) != '\0') {
    if (((*(char *)(param_1 + 0xad) == '\0') &&
        (((*(int *)(param_1 + 0xcc) != local_80.tm_mday ||
          (*(int *)(param_1 + 200) != local_80.tm_hour)) ||
         (*(int *)(param_1 + 0xc4) != local_80.tm_min)))) &&
       ((*(int *)(param_1 + 0xb8) == local_80.tm_hour &&
        (*(int *)(param_1 + 0xbc) == local_80.tm_min)))) {
      FUN_007772b0();
      ptVar3 = &local_80;
      piVar4 = (int *)(param_1 + 0xc0);
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar4 = ptVar3->tm_sec;
        ptVar3 = (tm *)&ptVar3->tm_min;
        piVar4 = piVar4 + 1;
      }
      local_1c = FUN_00777810(local_5c,local_80.tm_hour,local_80.tm_min);
      local_8 = 1;
      if (*(uint *)(local_1c + 0x18) < 0x10) {
        local_1c = local_1c + 4;
      }
      else {
        local_1c = *(int *)(local_1c + 4);
      }
      local_24 = 2;
      local_20 = 0x3c03;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if (*(char *)(param_1 + 0xac) != '\0') {
      bVar5 = *(char *)(param_1 + 0xad) == '\0';
      if (bVar5) goto LAB_00777bc7;
      if (*(float *)(param_1 + 0xb0) < *(float *)(param_1 + 0xb4) !=
          (NAN(*(float *)(param_1 + 0xb0)) || NAN(*(float *)(param_1 + 0xb4)))) {
        FUN_007773b0();
      }
    }
  }
  bVar5 = *(char *)(param_1 + 0xad) == '\0';
LAB_00777bc7:
  if (bVar5) {
    ExceptionList = local_10;
    return;
  }
  uVar2 = FUN_004dcc30();
  uVar2 = uVar2 & 0x80000001;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
  }
  FUN_009cc260((-(uint)(uVar2 != 0) & 0xff010000) + 0xffffff);
  ExceptionList = local_10;
  return;
}



// --- FUN_00777c20 @ 00777c20 (30 bytes) ---

undefined4 __thiscall FUN_00777c20(undefined4 param_1,byte param_2)

{
  FUN_00777160();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00777c50 @ 00777c50 (120 bytes) ---

undefined4 * __fastcall FUN_00777c50(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c064a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CStarAvenueWnd::vftable;
  FUN_009c0290(0xe5);
  if (DAT_00d76f30 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CStarAvenueWnd!","UI.log",
                 "..\\StarAvenueWnd.cpp",0x41);
  }
  DAT_00d76f30 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00777cf0 @ 00777cf0 (325 bytes) ---

byte __thiscall FUN_00777cf0(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],30000,0x36eb,"..\\StarAvenueWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],21000,0x2ca2,"..\\StarAvenueWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x5209,0x2ca3,"..\\StarAvenueWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x520a,0x368a,"..\\StarAvenueWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x520b,0x36ec,"..\\StarAvenueWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],50000,0x36ee,"..\\StarAvenueWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],51000,0x36ef,"..\\StarAvenueWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],52000,0x36f0,"..\\StarAvenueWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],53000,0x36f1,"..\\StarAvenueWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],54000,0x36f2,"..\\StarAvenueWnd.cpp");
  bVar11 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  if (bVar11 != 0) {
    FUN_009bfcb0();
  }
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar11;
}



// --- FUN_00777e40 @ 00777e40 (22 bytes) ---

void FUN_00777e40(void)

{
  FUN_00604210();
  FUN_00692180();
  return;
}



// --- FUN_00777e60 @ 00777e60 (188 bytes) ---

undefined4 __thiscall FUN_00777e60(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_2 - 50000U < 0x4e21) {
    iVar2 = param_2 % 1000;
    if ((9 < iVar2) && (iVar2 < 0x12)) {
      cVar1 = FUN_006e3e40(param_1 + 0xb8,param_2,"..\\StarAvenueWnd.cpp");
      if ((cVar1 != '\0') && (*(int *)(*(int *)(param_1 + 0xb8) + 0x1c) != 0)) {
        *param_3 = 2;
        return 1;
      }
    }
    if ((0x13 < iVar2) && (iVar2 < 0x18)) {
      cVar1 = FUN_006d6e20((int *)(param_1 + 0xa8),param_2,"..\\StarAvenueWnd.cpp");
      if ((cVar1 != '\0') && (*(int *)(*(int *)(param_1 + 0xa8) + 0x1c) != 0)) {
        *param_3 = 4;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00777f20 @ 00777f20 (169 bytes) ---

uint __thiscall
FUN_00777f20(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_3 - 50000;
  if (uVar1 < 0x4e21) {
    uVar1 = param_3 * 0x10624dd3;
    iVar2 = param_3 % 1000;
    if ((9 < iVar2) && (iVar2 < 0x12)) {
      uVar1 = FUN_006e3e40(param_1 + 0xb8,param_3,"..\\StarAvenueWnd.cpp");
      if (((char)uVar1 != '\0') && (uVar1 = *(uint *)(*(int *)(param_1 + 0xb8) + 0x1c), uVar1 != 0))
      goto LAB_00777f86;
    }
    if ((0x13 < iVar2) && (iVar2 < 0x18)) {
      uVar1 = FUN_006d6e20((int *)(param_1 + 0xa8),param_3,"..\\StarAvenueWnd.cpp");
      if (((char)uVar1 != '\0') && (uVar1 = *(uint *)(*(int *)(param_1 + 0xa8) + 0x1c), uVar1 != 0))
      {
LAB_00777f86:
        *(uint *)(param_5 + 0x40) = uVar1;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00777fd0 @ 00777fd0 (1369 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007783db) */
/* WARNING: Removing unreachable block (ram,0x007784dd) */
/* WARNING: Removing unreachable block (ram,0x007783eb) */
/* WARNING: Removing unreachable block (ram,0x007783fd) */
/* WARNING: Removing unreachable block (ram,0x00778424) */
/* WARNING: Removing unreachable block (ram,0x00778432) */
/* WARNING: Removing unreachable block (ram,0x00778444) */
/* WARNING: Removing unreachable block (ram,0x00778451) */
/* WARNING: Removing unreachable block (ram,0x0077845d) */
/* WARNING: Removing unreachable block (ram,0x00778465) */
/* WARNING: Removing unreachable block (ram,0x00778476) */
/* WARNING: Removing unreachable block (ram,0x00778481) */
/* WARNING: Removing unreachable block (ram,0x0077847c) */
/* WARNING: Removing unreachable block (ram,0x00778484) */
/* WARNING: Removing unreachable block (ram,0x007784b5) */
/* WARNING: Removing unreachable block (ram,0x007784c1) */
/* WARNING: Removing unreachable block (ram,0x007784c9) */
/* WARNING: Removing unreachable block (ram,0x007784d5) */

void __fastcall FUN_00777fd0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_40;
  int local_3c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c064c2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar4 = FUN_009c0700(21000);
    iVar5 = ___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\StarAvenueWnd.cpp",21000);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar4 = FUN_009c0700(0x5209);
    iVar5 = ___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\StarAvenueWnd.cpp",0x5209);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar4 = FUN_009c0700(0x520a);
    iVar5 = ___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\StarAvenueWnd.cpp",0x520a);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar4 = FUN_009c0700(0x520b);
    iVar5 = ___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\StarAvenueWnd.cpp",0x520b);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar4 = FUN_009c0700(0x7531);
    iVar5 = ___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\StarAvenueWnd.cpp",0x7531);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      if (*(uint *)(iVar3 + 0x1564) < 0x10) {
        iVar3 = iVar3 + 0x1550;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x1550);
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar3,DAT_00d44290,1);
    }
  }
  iVar5 = FUN_00b243a0();
  iVar3 = **(int **)(iVar5 + 4);
  do {
    iVar6 = FUN_00b243a0();
    iVar1 = *(int *)(iVar6 + 4);
    if ((iVar5 == 0) || (iVar5 != iVar6)) {
      FUN_004dd294();
    }
    if (iVar3 == iVar1) {
      ExceptionList = local_10;
      return;
    }
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0x10);
    uVar9 = 0;
    if ((iVar1 != 0) && (*(short *)(iVar1 + 4) == 0)) {
      iVar6 = (*(short *)(iVar1 + 6) + 0x32) * 1000;
      FUN_006ae890(iVar1 + 0x18);
      local_8 = 0;
      for (; (local_40 != 0 && (uVar8 = local_3c - local_40 >> 2, uVar9 < uVar8)); uVar9 = uVar9 + 1
          ) {
        if (*(int *)(param_1 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CSlot::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar4 = FUN_009c0700(uVar9 + 10 + iVar6);
          iVar7 = ___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
          *(int *)(param_1 + 0xb8) = iVar7;
          if (iVar7 == 0) {
            FUN_009bfc70("..\\StarAvenueWnd.cpp",uVar9 + 10 + iVar6);
          }
          if (*(int *)(param_1 + 0xb8) != 0) {
            if (uVar8 <= uVar9) {
              FUN_004dd294();
            }
            FUN_006d40c0(*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(local_40 + uVar9 * 4));
            if (uVar8 <= uVar9) {
              FUN_004dd294();
            }
            uVar4 = *(undefined4 *)(local_40 + uVar9 * 4);
            FUN_00604210();
            cVar2 = FUN_00692180(uVar4);
            if ((cVar2 == '\0') || (*(short *)(iVar1 + 4) != 0)) {
              uVar10 = 0xffffffff;
              uVar4 = 0;
            }
            else {
              uVar10 = 1;
              uVar4 = 1;
            }
            FUN_009c3970(uVar4,uVar10);
          }
        }
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      if (*(short *)(iVar1 + 4) == 0) {
        FUN_00778960(iVar1 + 8);
      }
      local_8 = 0xffffffff;
      if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
      local_40 = 0;
      local_3c = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00778540 @ 00778540 (605 bytes) ---

undefined4 __thiscall FUN_00778540(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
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
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x5209) {
    if (uVar1 == 21000) {
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&param_2);
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe2,&local_18);
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe5,&local_20);
      return 1;
    }
    if (uVar1 != 20000) {
      if (uVar1 == 0x4e21) {
        local_54 = 0xd8;
        local_50 = 0xe5;
        local_4c = 0x36f8;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_54);
        return 1;
      }
LAB_00778646:
      if ((((uVar1 - 50000 < 0x4e21) && ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0)) &&
          (9 < uVar1 % 1000)) && (uVar1 % 1000 < 0x12)) {
        cVar2 = FUN_006e3e40(param_1 + 0x2e,uVar1,"..\\StarAvenueWnd.cpp");
        if ((cVar2 != '\0') && (iVar3 = param_1[0x2e], *(int *)(iVar3 + 0x1c) != 0)) {
          local_24 = *(undefined4 *)(iVar3 + 0x1c);
          local_28 = 0x101;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_28);
          iVar3 = (**(code **)(*param_1 + 0x20))();
          local_2c = *(undefined4 *)(iVar3 + 4);
          local_30 = *(undefined4 *)(iVar3 + 8);
          local_34 = &local_30;
          local_38 = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_38);
          return 1;
        }
      }
      return 1;
    }
    local_10 = 0x3ea;
    local_c = 1;
    puVar4 = &local_10;
  }
  else {
    if (uVar1 != 0x5209) {
      if (uVar1 == 0x520a) {
        FUN_00638780(0,0);
      }
      else if (uVar1 != 0x520b) goto LAB_00778646;
      FUN_00777fd0();
      return 1;
    }
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&local_8);
    local_40 = 0x3ea;
    local_3c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe2,&local_40);
    local_48 = 0x3ea;
    local_44 = 1;
    puVar4 = &local_48;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe5,puVar4);
  return 1;
}



// --- FUN_007787a0 @ 007787a0 (17 bytes) ---

undefined4 __thiscall FUN_007787a0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = *param_2;
  if (iVar1 != 0x3e9) {
    if (iVar1 == 0x3ea) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        return 1;
      }
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (iVar1 != 0x3ec) {
      return 1;
    }
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      return 1;
    }
    FUN_00777fd0();
    return 1;
  }
  piVar3 = (int *)FUN_006bc060(0x95);
  if ((piVar3 == (int *)0x0) || (cVar2 = FUN_009bf150(), cVar2 == '\0')) {
    piVar3 = (int *)FUN_006bc060(0xce);
    if ((piVar3 != (int *)0x0) && (cVar2 = FUN_009bf150(), cVar2 != '\0')) {
      iVar1 = *param_1;
      uVar4 = (**(code **)(*piVar3 + 0x20))(0);
      (**(code **)(iVar1 + 0x1c))(uVar4);
      goto LAB_00778898;
    }
    piVar3 = (int *)FUN_006bc060(0xe2);
    if ((piVar3 == (int *)0x0) || (cVar2 = FUN_009bf150(), cVar2 == '\0')) {
      FUN_009bfcb0();
      goto LAB_00778898;
    }
  }
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar3 + 0x20))(0);
  (**(code **)(iVar1 + 0x1c))(uVar4);
LAB_00778898:
  uStack_c = 0x3ea;
  uStack_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x95,&uStack_c);
  uStack_14 = 0x3ea;
  uStack_10 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&uStack_14);
  uStack_1c = 0x3ea;
  uStack_18 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe2,&uStack_1c);
  (**(code **)(*param_1 + 0x5c))(1);
  FUN_00777fd0();
  return 1;
}



// --- FUN_007787b1 @ 007787b1 (353 bytes) ---

undefined4 __fastcall FUN_007787b1(int *param_1)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EBP;
  bool in_ZF;
  
  if (!in_ZF) {
    if (in_EAX == 1) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        return 1;
      }
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (in_EAX != 3) {
      return 1;
    }
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      return 1;
    }
    FUN_00777fd0();
    return 1;
  }
  piVar3 = (int *)FUN_006bc060(0x95);
  if ((piVar3 == (int *)0x0) || (cVar2 = FUN_009bf150(), cVar2 == '\0')) {
    piVar3 = (int *)FUN_006bc060(0xce);
    if ((piVar3 != (int *)0x0) && (cVar2 = FUN_009bf150(), cVar2 != '\0')) {
      iVar1 = *param_1;
      uVar4 = (**(code **)(*piVar3 + 0x20))(0);
      (**(code **)(iVar1 + 0x1c))(uVar4);
      goto LAB_00778898;
    }
    piVar3 = (int *)FUN_006bc060(0xe2);
    if ((piVar3 == (int *)0x0) || (cVar2 = FUN_009bf150(), cVar2 == '\0')) {
      FUN_009bfcb0();
      goto LAB_00778898;
    }
  }
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar3 + 0x20))(0);
  (**(code **)(iVar1 + 0x1c))(uVar4);
LAB_00778898:
  piVar3 = DAT_00d76b9c;
  *(undefined4 *)(unaff_EBP + -8) = 0x3ea;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  (**(code **)(*piVar3 + 0x10))(0x95,unaff_EBP + -8);
  piVar3 = DAT_00d76b9c;
  *(undefined4 *)(unaff_EBP + -0x10) = 0x3ea;
  *(undefined4 *)(unaff_EBP + -0xc) = 1;
  (**(code **)(*piVar3 + 0x10))(0xce,unaff_EBP + -0x10);
  piVar3 = DAT_00d76b9c;
  *(undefined4 *)(unaff_EBP + -0x18) = 0x3ea;
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
  (**(code **)(*piVar3 + 0x10))(0xe2,unaff_EBP + -0x18);
  (**(code **)(*param_1 + 0x5c))(1);
  FUN_00777fd0();
  return 1;
}



// --- FUN_00778920 @ 00778920 (46 bytes) ---

undefined4 * __thiscall FUN_00778920(undefined4 *param_1,byte param_2)

{
  DAT_00d76f30 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00778960 @ 00778960 (292 bytes) ---

int __thiscall FUN_00778960(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 2, uVar7 == 0)) {
      FUN_006b4ae0();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 2;
    }
    if (uVar7 <= uVar5) {
      FUN_005f9820(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) * 4;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 2;
      }
      iVar6 = iVar4 + iVar6 * 4;
      FUN_005f9820(iVar4,iVar6,iVar1);
      uVar3 = FUN_00984f40(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
    }
    cVar2 = FUN_0060dcf0(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_00984f40(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



// --- FUN_00778a90 @ 00778a90 (33 bytes) ---

undefined4 __thiscall FUN_00778a90(int param_1,ushort param_2)

{
  if ((*(uint *)(param_1 + 0x44) != 0) && ((*(uint *)(param_1 + 0x44) & (uint)param_2) != 0)) {
    return 0;
  }
  return 1;
}



// --- FUN_00778ac0 @ 00778ac0 (93 bytes) ---

undefined4 __thiscall FUN_00778ac0(int param_1,int param_2,undefined4 *param_3)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 != 0xc1c) {
    return 0;
  }
  if ((((*(int *)(*(int *)(param_1 + 200) + 0x58) == 0) &&
       (FUN_009c5230(&local_14,0), local_14 < DAT_00d77b5c)) && (DAT_00d77b5c < local_c)) &&
     ((local_10 < DAT_00d77b60 && (DAT_00d77b60 < local_8)))) {
    return 0;
  }
  *param_3 = 9;
  return 1;
}



// --- FUN_00778b20 @ 00778b20 (120 bytes) ---

void __fastcall FUN_00778b20(int param_1)

{
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_009c5230(&local_1c,*(undefined4 *)(*(int *)(param_1 + 200) + 0x68));
  local_8 = local_10 - local_18;
  local_c = local_14 - local_1c;
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x18))(&local_c,0);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x10))(&local_1c);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(1);
  *(int *)(param_1 + 0xc0) =
       *(int *)(*(int *)(param_1 + 200) + 0x68) + *(int *)(*(int *)(param_1 + 200) + 0x58);
  return;
}



// --- FUN_00778ba0 @ 00778ba0 (328 bytes) ---

void __fastcall FUN_00778ba0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 200) + 0x58);
  uVar4 = 0;
  if (*(int *)(*(int *)(param_1 + 200) + 0x50) != 0) {
    local_c = iVar1 * 0x24;
    do {
      local_8 = 0xffffff;
      if ((*(int *)(param_1 + 0xb4) == 0) ||
         ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= uVar4 + iVar1)) {
        FUN_004dd294();
      }
      piVar2 = DAT_00d7c4e4;
      iVar3 = *(int *)(param_1 + 0xb4);
      if (*(char *)(local_c + 0x20 + iVar3) == '\0') {
        local_8 = 0x646464;
switchD_00778c79_default:
        FUN_009c6500(uVar4,local_8);
      }
      else {
        if ((iVar3 == 0) || ((uint)((*(int *)(param_1 + 0xb8) - iVar3) / 0x24) <= uVar4 + iVar1)) {
          FUN_004dd294();
        }
        iVar3 = (**(code **)(*piVar2 + 0xe8))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + local_c));
        if (iVar3 != 0) {
          switch(*(undefined2 *)(iVar3 + 0x20)) {
          case 1:
            local_8 = 0xfffcfc;
            break;
          case 2:
            local_8 = 0x1ce16f;
            break;
          case 3:
            local_8 = 0xebab21;
            break;
          case 4:
            local_8 = 0x7bff;
            break;
          case 5:
            local_8 = 0xe1ea;
            break;
          case 6:
            local_8 = 0xec14fc;
          }
          goto switchD_00778c79_default;
        }
      }
      local_c = local_c + 0x24;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(*(int *)(param_1 + 200) + 0x50));
  }
  return;
}



// --- FUN_00778d10 @ 00778d10 (268 bytes) ---

void __fastcall FUN_00778d10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  iVar1 = *(int *)(iVar1 + 0x354);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0xfaa);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\CollectionPointAbilityWnd.cpp",0xfaa);
    }
    else {
      if ((piVar3 != (int *)0x0) && (iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00778d95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar3 + 0x4c))();
        return;
      }
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xe8))(iVar1);
      if (iVar1 != 0) {
        uVar2 = 0xffffff;
        switch(*(undefined2 *)(iVar1 + 0x20)) {
        case 1:
          uVar2 = 0xfffcfc;
          break;
        case 2:
          uVar2 = 0x1ce16f;
          break;
        case 3:
          uVar2 = 0xebab21;
          break;
        case 4:
          uVar2 = 0x7bff;
          break;
        case 5:
          uVar2 = 0xe1ea;
          break;
        case 6:
          uVar2 = 0xec14fc;
        }
        if (piVar3 != (int *)0x0) {
          if (0xf < *(uint *)(iVar1 + 0x1c)) {
            (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(iVar1 + 8),uVar2,1);
            return;
          }
          (**(code **)(*piVar3 + 0x48))(iVar1 + 8,uVar2,1);
        }
      }
    }
  }
  return;
}



// --- FUN_00778e40 @ 00778e40 (256 bytes) ---

void __fastcall FUN_00778e40(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  uVar1 = *(uint *)(param_1 + 0xc0);
  if ((*(int *)(param_1 + 0xb4) == 0) ||
     ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= uVar1)) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(param_1 + 0xb4);
  if (*(char *)(iVar2 + 0x20 + uVar1 * 0x24) == '\0') {
    local_c = 0x313d;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xc0);
    if ((iVar2 == 0) || ((uint)((*(int *)(param_1 + 0xb8) - iVar2) / 0x24) <= uVar1)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_1 + 0xb4);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (*(int *)(iVar2 + uVar1 * 0x24) != *(int *)(iVar3 + 0x354)) {
      puVar4 = (undefined4 *)FUN_00826950(*(undefined4 *)(param_1 + 0xc0));
      FUN_00637180(*puVar4);
      return;
    }
    local_c = 0x3143;
  }
  local_10 = 2;
  local_8 = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
  return;
}



// --- FUN_00778f40 @ 00778f40 (247 bytes) ---

undefined4 __thiscall
FUN_00778f40(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((param_3 != 0xc1c) || (param_4 != 9)) || (*(int *)(param_5 + 4) != 9)) {
    return 0;
  }
  uVar5 = 0;
  local_8 = param_1;
  if (*(int *)(*(int *)(param_1 + 200) + 0x50) != 0) {
    do {
      iVar2 = *(int *)(param_1 + 200);
      iVar6 = *(int *)(iVar2 + 0x58) + uVar5;
      if (*(int *)(iVar2 + 0x70) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2;
      }
      if (iVar2 <= iVar6) {
        return 1;
      }
      FUN_009c5230(&local_18,uVar5);
      if ((((local_18 < DAT_00d77b5c) && (DAT_00d77b5c < local_10)) &&
          ((local_14 < DAT_00d77b60 &&
           ((DAT_00d77b60 < local_c && (sVar1 = FUN_006aca10(), param_1 = local_8, iVar6 < sVar1))))
          )) && (piVar3 = (int *)FUN_00826950(iVar6), param_1 = local_8,
                *(int *)(param_5 + 0x48) != *piVar3)) {
        puVar4 = (undefined4 *)FUN_00826950(iVar6);
        *(undefined4 *)(param_5 + 0x48) = *puVar4;
        *param_2 = 1;
        param_1 = local_8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(*(int *)(param_1 + 200) + 0x50));
  }
  return 1;
}



// --- FUN_00779040 @ 00779040 (264 bytes) ---

void __fastcall FUN_00779040(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0xc4) != 0) && (iVar1 = *(int *)(param_1 + 200), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    iVar5 = *(int *)(iVar1 + 0x50);
    if (iVar3 < *(int *)(iVar1 + 0x50)) {
      iVar5 = iVar3;
    }
    iVar4 = *(int *)(iVar1 + 0x58);
    if (iVar3 - iVar5 < *(int *)(iVar1 + 0x58)) {
      iVar4 = iVar3 - iVar5;
    }
    FUN_009d3f30(iVar3);
    FUN_009d3f70(0);
    FUN_009d4070(iVar5);
    FUN_009d3fb0(iVar4);
    FUN_009d42e0();
    FUN_009c5230(&local_1c,*(int *)(param_1 + 0xc0) - *(int *)(*(int *)(param_1 + 200) + 0x58));
    local_8 = local_10 - local_18;
    local_c = local_14 - local_1c;
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x18))(&local_c,0);
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x10))(&local_1c);
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(1);
    }
    FUN_00778ba0();
  }
  return;
}



// --- FUN_00779150 @ 00779150 (246 bytes) ---

undefined4 __thiscall FUN_00779150(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1005) {
    if (uVar1 == 0x1004) {
LAB_007791f1:
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
    if (uVar1 == 0xc1c) {
      FUN_00778b20();
      return 1;
    }
    if (uVar1 == 0xce4) {
      if (param_1[0x32] != 0) {
        FUN_009c77b0(1);
        FUN_00779040();
        return 1;
      }
    }
    else if ((uVar1 == 0xd48) && (param_1[0x32] != 0)) {
      FUN_009c7b70(1);
      FUN_00779040();
      return 1;
    }
  }
  else if (uVar1 == 0x1068) {
    FUN_00778e40();
  }
  else {
    if (uVar1 == 0x10cc) {
      local_10 = 0xd8;
      local_c = 0xc6;
      local_8 = 0x3147;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
      return 1;
    }
    if (uVar1 == 0x1130) goto LAB_007791f1;
  }
  return 1;
}



// --- FUN_00779250 @ 00779250 (69 bytes) ---

undefined4 __thiscall FUN_00779250(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 200) != 0)) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_00779040();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_00779040();
  }
  return 1;
}



// --- FUN_007792a0 @ 007792a0 (109 bytes) ---

undefined4 __thiscall FUN_007792a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0xc80) {
    iVar1 = *(int *)(param_1 + 200);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      FUN_00779040();
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
    FUN_00779040();
  }
  return 1;
}



// --- FUN_00779310 @ 00779310 (292 bytes) ---

void __thiscall FUN_00779310(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_1c [12];
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = param_1 + 0xa4;
  FUN_006a22c0(&local_c,&param_2);
  iVar3 = local_c;
  iVar2 = *(int *)(param_1 + 0xa8);
  if ((local_c == 0) || (local_c != iVar1)) {
    FUN_004dd294();
  }
  if (local_8 != iVar2) {
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    *(int *)(local_8 + 0x10) = *(int *)(local_8 + 0x10) + param_3;
  }
  if ((char)param_4 != '\0') {
    param_4 = 8;
    FUN_006a22c0(&local_c,&param_4);
    iVar2 = *(int *)(param_1 + 0xa8);
    if ((local_c == 0) || (local_c != iVar1)) {
      FUN_004dd294();
    }
    if (local_8 != iVar2) {
      param_2 = 0;
      param_4 = 1;
      do {
        if ((short)param_4 != 8) {
          piVar4 = (int *)FUN_006a22c0(local_1c,&param_4);
          iVar2 = *piVar4;
          local_10 = *(int *)(param_1 + 0xa8);
          iVar3 = piVar4[1];
          if ((iVar2 == 0) || (iVar2 != iVar1)) {
            FUN_004dd294();
          }
          if (iVar3 != local_10) {
            if (iVar2 == 0) {
              FUN_004dd294();
            }
            if (iVar3 == *(int *)(iVar2 + 4)) {
              FUN_004dd294();
            }
            param_2 = param_2 + *(int *)(iVar3 + 0x10);
          }
        }
        param_4 = param_4 + 1;
      } while ((short)param_4 < 0xd);
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      *(int *)(local_8 + 0x10) = param_2;
    }
  }
  return;
}



// --- FUN_00779440 @ 00779440 (217 bytes) ---

void FUN_00779440(void)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  
  iVar3 = FUN_00604210();
  puVar6 = *(undefined2 **)(iVar3 + 0x454);
  if (*(undefined2 **)(iVar3 + 0x458) < puVar6) {
    FUN_004dd294();
  }
  while( true ) {
    iVar4 = FUN_00604210();
    puVar1 = *(undefined2 **)(iVar4 + 0x458);
    if (puVar1 < *(undefined2 **)(iVar4 + 0x454)) {
      FUN_004dd294();
    }
    if (iVar3 + 0x450 != iVar4 + 0x450) {
      FUN_004dd294();
    }
    piVar2 = DAT_00d7c4e4;
    if (puVar6 == puVar1) break;
    if (*(undefined2 **)(iVar3 + 0x458) <= puVar6) {
      FUN_004dd294();
    }
    iVar4 = (**(code **)(*piVar2 + 0xb4))(*puVar6);
    if (iVar4 != 0) {
      iVar5 = FUN_005ec360();
      if ((*(uint *)(iVar4 + 0x44) == 0) ||
         ((*(uint *)(iVar4 + 0x44) & (uint)*(ushort *)(iVar5 + 4)) == 0)) {
        FUN_00779310(*(undefined2 *)(iVar4 + 0x22),(int)*(short *)(iVar4 + 0x4a),0);
      }
    }
    if (*(undefined2 **)(iVar3 + 0x458) <= puVar6) {
      FUN_004dd294();
    }
    puVar6 = puVar6 + 1;
  }
  FUN_00779310(0,0,1);
  return;
}



// --- FUN_00779520 @ 00779520 (271 bytes) ---

void __thiscall FUN_00779520(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_10;
  int local_c;
  int local_8;
  
  uVar2 = (uint)param_2;
  param_2 = (int *)((uint)param_2 & 0xffff);
  local_8 = param_1;
  FUN_006a22c0(&local_10,&param_2);
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((local_10 == 0) || (local_10 != param_1 + 0xa4)) {
    FUN_004dd294();
  }
  if (local_c != iVar1) {
    if (local_10 == 0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(local_10 + 4)) {
      FUN_004dd294();
    }
    uVar5 = *(undefined4 *)(local_c + 0x10);
    uVar4 = 0;
    switch(uVar2) {
    case 1:
      uVar4 = 0x2f4e;
      break;
    case 2:
      uVar4 = 0x2fb2;
      break;
    case 3:
      uVar4 = 0x3016;
      break;
    case 4:
      uVar4 = 0x307a;
      break;
    case 5:
      uVar4 = 0x30de;
      break;
    case 6:
      uVar4 = 0x3142;
      break;
    case 7:
      uVar4 = 0x31a6;
      break;
    case 8:
      uVar4 = 0x320a;
      break;
    case 9:
      uVar4 = 0x326e;
      break;
    case 10:
      uVar4 = 0x32d2;
      break;
    case 0xb:
      uVar4 = 0x3336;
      break;
    case 0xc:
      uVar4 = 0x339a;
    }
    param_2 = (int *)0x0;
    cVar3 = FUN_006d6e20(&param_2,uVar4,"..\\CollectionPointAbilityWnd.cpp");
    if (cVar3 != '\0') {
      iVar1 = *param_2;
      uVar5 = FUN_004fea80(&DAT_00c89c54,uVar5,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar5);
    }
  }
  return;
}



// --- FUN_00779660 @ 00779660 (825 bytes) ---

void __fastcall FUN_00779660(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_60 [4];
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_4c;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06518;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c5940();
  uVar4 = 0;
  local_1c = 0;
  do {
    piVar2 = DAT_00d7c4e4;
    if ((*(int *)(param_1 + 0xb4) == 0) ||
       ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= uVar4)) {
      ExceptionList = local_10;
      return;
    }
    local_24 = uVar4;
    if ((*(int *)(param_1 + 0xb4) == 0) ||
       ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= uVar4)) {
      FUN_004dd294();
    }
    local_28 = (**(code **)(*piVar2 + 0xe8))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + local_1c));
    local_18 = 0xffffff;
    if (local_28 != 0) {
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_8 = 0;
      FUN_0077a780(local_60);
      local_11 = 1;
      local_20 = 0;
LAB_00779740:
      if ((local_5c == 0) || ((uint)(local_58 - local_5c >> 1) <= local_20)) goto LAB_0077983d;
      local_2c = local_20 * 2;
      FUN_006a22c0(&local_38,local_2c + local_5c);
      iVar1 = local_38;
      local_44 = *(int *)(param_1 + 0xa8);
      if ((local_38 == 0) || (local_38 != param_1 + 0xa4)) {
        FUN_004dd294();
      }
      iVar5 = local_34;
      if (local_34 == local_44) {
LAB_00779827:
        local_20 = local_20 + 1;
        uVar4 = local_24;
        goto LAB_00779740;
      }
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar5 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      if ((local_5c == 0) || ((uint)(local_58 - local_5c >> 1) <= local_20)) {
        FUN_004dd294();
      }
      iVar3 = local_28;
      local_30 = *(int *)(iVar5 + 0x10);
      local_2c = (uint)*(ushort *)(local_2c + local_5c);
      iVar5 = local_28 + 0x34;
      FUN_006a22c0(&local_40,&local_2c);
      iVar1 = local_40;
      local_4c = *(int *)(iVar3 + 0x38);
      if ((local_40 == 0) || (local_40 != iVar5)) {
        FUN_004dd294();
      }
      iVar5 = local_3c;
      if (local_3c == local_4c) goto LAB_00779827;
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar5 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar5 + 0x10) <= local_30) goto LAB_00779827;
      local_11 = 0;
      uVar4 = local_24;
LAB_0077983d:
      if ((*(int *)(param_1 + 0xb4) == 0) ||
         ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= uVar4)) {
        FUN_004dd294();
      }
      *(undefined1 *)(local_1c + 0x20 + *(int *)(param_1 + 0xb4)) = local_11;
      switch(*(undefined2 *)(local_28 + 0x20)) {
      case 1:
        local_18 = 0xfffcfc;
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
      }
      local_8 = 0xffffffff;
      if (local_5c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
    }
    if (*(int *)(param_1 + 200) != 0) {
      if ((*(int *)(param_1 + 0xb4) == 0) ||
         ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= uVar4)) {
        FUN_004dd294();
      }
      iVar5 = local_1c;
      iVar1 = *(int *)(param_1 + 0xb4);
      if (*(char *)(local_1c + 0x20 + iVar1) == '\0') {
        local_18 = 0x646464;
      }
      if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xb8) - iVar1) / 0x24) <= uVar4)) {
        FUN_004dd294();
      }
      FUN_009c9580(iVar5 + 4 + *(int *)(param_1 + 0xb4),local_18,0,0);
    }
    uVar4 = uVar4 + 1;
    local_1c = local_1c + 0x24;
  } while( true );
}



// --- FUN_007799c0 @ 007799c0 (704 bytes) ---

void __thiscall FUN_007799c0(int param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 local_78 [4];
  int local_74;
  int local_70;
  undefined4 local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0652a;
  local_10 = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  ExceptionList = &local_10;
  local_24 = param_1;
  do {
    piVar3 = DAT_00d7c4e4;
    if ((*(int *)(param_1 + 0xb4) == 0) ||
       ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= local_20)) {
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(param_1 + 0xb4) == 0) ||
       ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= local_20)) {
      FUN_004dd294();
    }
    iVar5 = (**(code **)(*piVar3 + 0xe8))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + local_1c));
    if (iVar5 != 0) {
      local_18 = (uint)param_2;
      iVar1 = iVar5 + 0x34;
      FUN_006a22c0(&local_38,&local_18);
      local_4c = *(int *)(iVar5 + 0x38);
      if ((local_38 == 0) || (local_38 != iVar1)) {
        FUN_004dd294();
      }
      if (local_34 == local_4c) {
        local_18 = 8;
        FUN_006a22c0(&local_40,&local_18);
        local_54 = *(int *)(iVar5 + 0x38);
        if ((local_40 == 0) || (local_40 != iVar1)) {
          FUN_004dd294();
        }
        if (local_3c == local_54) goto LAB_00779c54;
      }
      local_11 = 1;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      local_8 = 0;
      FUN_0077a780(local_78);
      local_18 = 0;
LAB_00779b03:
      uVar6 = local_11;
      if ((local_74 == 0) || ((uint)(local_70 - local_74 >> 1) <= local_18)) goto LAB_00779bf8;
      FUN_006a22c0(&local_48,local_74 + local_18 * 2);
      iVar2 = local_48;
      local_5c = *(int *)(param_1 + 0xa8);
      if ((local_48 == 0) || (local_48 != param_1 + 0xa4)) {
        FUN_004dd294();
      }
      iVar4 = local_44;
      if (local_44 == local_5c) {
        if (local_74 == 0) {
          ExceptionList = local_10;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_74);
      }
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar4 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      if ((local_74 == 0) || ((uint)(local_70 - local_74 >> 1) <= local_18)) {
        FUN_004dd294();
      }
      local_28 = (uint)*(ushort *)(local_74 + local_18 * 2);
      iVar2 = *(int *)(iVar4 + 0x10);
      FUN_006a22c0(&local_30,&local_28);
      iVar4 = local_30;
      local_64 = *(int *)(iVar5 + 0x38);
      if ((local_30 == 0) || (local_30 != iVar1)) {
        FUN_004dd294();
      }
      if (local_2c == local_64) {
LAB_00779bdf:
        local_18 = local_18 + 1;
        param_1 = local_24;
        goto LAB_00779b03;
      }
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (local_2c == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_2c + 0x10) <= iVar2) goto LAB_00779bdf;
      param_1 = local_24;
      uVar6 = 0;
LAB_00779bf8:
      if ((*(int *)(param_1 + 0xb4) == 0) ||
         ((uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x24) <= local_20)) {
        FUN_004dd294();
      }
      *(undefined1 *)(local_1c + 0x20 + *(int *)(param_1 + 0xb4)) = uVar6;
      local_8 = 0xffffffff;
      if (local_74 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_74);
      }
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
    }
LAB_00779c54:
    local_20 = local_20 + 1;
    local_1c = local_1c + 0x24;
  } while( true );
}



// --- FUN_00779c90 @ 00779c90 (218 bytes) ---

void __thiscall FUN_00779c90(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  FUN_00779310(param_2,param_3,1);
  FUN_00779520((int)(short)param_2);
  param_3 = (int *)0x8;
  FUN_006a22c0(&local_c,&param_3);
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((local_c == 0) || (local_c != param_1 + 0xa4)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    local_8 = *(int *)(local_8 + 0x10);
    param_3 = (int *)0x0;
    cVar2 = FUN_006d6e20(&param_3,0x320a,"..\\CollectionPointAbilityWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *param_3;
      uVar3 = FUN_004fea80(&DAT_00c89c54,local_8,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
  }
  FUN_007799c0(param_2);
  FUN_00778ba0();
  return;
}



// --- FUN_00779d70 @ 00779d70 (48 bytes) ---

void FUN_00779d70(void)

{
  uint uVar1;
  
  FUN_00779440();
  uVar1 = 1;
  do {
    FUN_00779520(uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xd);
  FUN_00778d10();
  FUN_00779660();
  return;
}



// --- FUN_00779da0 @ 00779da0 (249 bytes) ---

undefined4 __thiscall FUN_00779da0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      FUN_00779040();
      (**(code **)(*param_1 + 0x5c))(1);
      (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
      return 1;
    }
    if (iVar1 == 0x16a) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xb4))(param_2[1]);
      if (iVar1 != 0) {
        FUN_00779c90(*(undefined2 *)(iVar1 + 0x22),(int)*(short *)(iVar1 + 0x4a));
        return 1;
      }
    }
    else if (iVar1 == 0x16b) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xb4))(param_2[1]);
      if (iVar1 != 0) {
        FUN_00779c90(*(undefined2 *)(iVar1 + 0x22),-(int)*(short *)(iVar1 + 0x4a));
        return 1;
      }
    }
    else if (iVar1 == 0x16d) {
      FUN_00778d10();
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar1 == 0x3ec) {
    FUN_00779d70();
    return 1;
  }
  return 1;
}



// --- FUN_00779ea0 @ 00779ea0 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00779ea0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0653c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCollectionPointAbilityWnd::vftable;
  _DAT_00d76f44 = 0;
  local_8 = 0;
  local_14 = param_1;
  if (param_1[0x2d] != 0) {
    FUN_008bd930(param_1[0x2d],param_1[0x2e],param_1 + 0x2c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  FUN_006a33a0(local_1c,param_1 + 0x29,*(undefined4 *)param_1[0x2a],param_1 + 0x29,
               (undefined4 *)param_1[0x2a]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2a]);
}



// --- FUN_00779f60 @ 00779f60 (347 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00779f60(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_50 [2];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30;
  undefined1 local_2c [12];
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 *local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06572;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CCollectionPointAbilityWnd::vftable;
  iVar2 = FUN_00b28680();
  param_1[0x2a] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2a] + 4) = param_1[0x2a];
  *(undefined4 *)param_1[0x2a] = param_1[0x2a];
  *(undefined4 *)(param_1[0x2a] + 8) = param_1[0x2a];
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  local_8._0_1_ = 2;
  FUN_009c0290(0xc6);
  FUN_009bf5a0();
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x50);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_14 = pcVar4 + 1;
  local_50[0] = 0;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)local_14);
  local_30 = 1;
  local_8._0_1_ = 3;
  FUN_0077acd0(local_50);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  local_14 = (char *)0x1;
  do {
    local_20[0] = local_14._0_2_;
    local_1c = 0;
    FUN_006a3a70(local_2c,local_20);
    local_14 = (char *)((int)local_14 + 1);
  } while (local_14 < 0xd);
  _DAT_00d76f44 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0077a0d0 @ 0077a0d0 (277 bytes) ---

void FUN_0077a0d0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_48 [2];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28;
  int local_20;
  int local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06584;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = FUN_00b24320();
  local_18 = **(int **)(local_1c + 4);
  while( true ) {
    iVar3 = local_18;
    iVar2 = local_1c;
    iVar4 = FUN_00b24320();
    local_20 = *(int *)(iVar4 + 4);
    if ((iVar2 == 0) || (iVar2 != iVar4)) {
      FUN_004dd294();
    }
    if (iVar3 == local_20) {
      ExceptionList = local_10;
      return;
    }
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 0x10);
    if (*(uint *)(iVar2 + 0x1c) < 0x10) {
      pcVar6 = (char *)(iVar2 + 8);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 8);
    }
    if (iVar3 == *(int *)(local_1c + 4)) {
      FUN_004dd294();
    }
    local_48[0] = **(undefined4 **)(iVar3 + 0x10);
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    pcVar5 = pcVar6;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
    local_28 = 0;
    local_8 = 0;
    FUN_0077acd0(local_48);
    local_8 = 0xffffffff;
    if (0xf < local_2c) break;
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_00b36cd0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_0077a1f0 @ 0077a1f0 (676 bytes) ---

byte __thiscall FUN_0077a1f0(int *param_1,undefined4 param_2)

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
  int iVar23;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_0077a0d0();
  bVar2 = FUN_006d36d0(param_1[1],1000,0x3122,"..\\CollectionPointAbilityWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],2000,0x312c,"..\\CollectionPointAbilityWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],3000,0x312d,"..\\CollectionPointAbilityWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x2f44,0x3123,"..\\CollectionPointAbilityWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x2fa8,0x3124,"..\\CollectionPointAbilityWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x300c,0x3125,"..\\CollectionPointAbilityWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x3070,0x3126,"..\\CollectionPointAbilityWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x30d4,0x3127,"..\\CollectionPointAbilityWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x3200,0x312a,"..\\CollectionPointAbilityWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x3138,0x3128,"..\\CollectionPointAbilityWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x319c,0x3129,"..\\CollectionPointAbilityWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x3264,0x340f,"..\\CollectionPointAbilityWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],13000,0x3d21,"..\\CollectionPointAbilityWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x332c,0x3e09,"..\\CollectionPointAbilityWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x3390,0x7db,"..\\CollectionPointAbilityWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x1004,0x128,"..\\CollectionPointAbilityWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x1068,0x312b,"..\\CollectionPointAbilityWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],4000,0x3141,"..\\CollectionPointAbilityWnd.cpp");
  bVar20 = FUN_0070b400(param_1 + 0x31,0xc80,"..\\CollectionPointAbilityWnd.cpp");
  bVar21 = FUN_0070b390(param_1 + 0x32,0xc1c,"..\\CollectionPointAbilityWnd.cpp");
  bVar22 = FUN_006d6e80(param_1 + 0x33,5000,"..\\CollectionPointAbilityWnd.cpp");
  bVar22 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
           bVar22;
  if (bVar22 != 0) {
    iVar23 = param_1[0x2d];
    if (iVar23 != 0) {
      iVar23 = (param_1[0x2e] - iVar23) / 0x24;
    }
    FUN_009c4d60(iVar23);
    FUN_00779d70();
  }
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar22;
}



// --- FUN_0077a4a0 @ 0077a4a0 (102 bytes) ---

undefined4 __thiscall FUN_0077a4a0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_006a22c0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x38);
  if ((local_c == 0) || (local_c != param_1 + 0x34)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  *param_3 = *(undefined4 *)(local_8 + 0x10);
  return 1;
}



// --- FUN_0077a510 @ 0077a510 (70 bytes) ---

undefined4 * FUN_0077a510(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    FUN_004095b0(param_2 + -0x20,0,0xffffffff);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_0077a560 @ 0077a560 (56 bytes) ---

void FUN_0077a560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_3 + 8);
      param_1 = param_1 + 9;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0077a5a0 @ 0077a5a0 (88 bytes) ---

int FUN_0077a5a0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0077a510(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x24) * -0x24;
}



