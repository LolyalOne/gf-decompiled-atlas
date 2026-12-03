// === GrandFantasia.exe FULL DECOMPILE batch_0413.c (funcs 16481..16520 / 52225) ===

// --- FUN_00839080 @ 00839080 (219 bytes) ---

undefined4 __thiscall FUN_00839080(int param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = *param_2;
  if (iVar3 == 1) {
    FUN_00838ee0(param_2[1],param_2[2],1);
  }
  else {
    if (iVar3 == 0xd2) {
      pcVar1 = (char *)param_2[1];
      pcVar4 = pcVar1;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar1,(int)pcVar4 - (int)(pcVar1 + 1));
      FUN_00838ee0(param_2[1],param_2[2],0);
      return 1;
    }
    if (iVar3 == 0x3ec) {
      iVar3 = FUN_0060aa80();
      if ((*(byte *)(iVar3 + 0xd4) & 0x40) == 0) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2555);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        cVar2 = FUN_005ebf40(param_1 + 0xb0,iVar3);
        if (cVar2 != '\0') {
          *(undefined4 *)(param_1 + 0xcc) = 0x3f800000;
          *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
          return 1;
        }
      }
    }
  }
  return 1;
}



// --- FUN_00839160 @ 00839160 (83 bytes) ---

undefined4 * __thiscall FUN_00839160(undefined4 *param_1,byte param_2)

{
  *param_1 = CNotifyWnd::vftable;
  if (0xf < (uint)param_1[0x32]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x32] = 0xf;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008391c0 @ 008391c0 (100 bytes) ---

undefined4 * __fastcall FUN_008391c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ced8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CZoneMapOptionWnd::vftable;
  FUN_009c0290(0x12);
  FUN_009bf5a0();
  param_1[0x29] = 0x1010101;
  *(undefined2 *)(param_1 + 0x2a) = 0x101;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00839240 @ 00839240 (9 bytes) ---

void FUN_00839240(void)

{
  FUN_009bfd00();
  return;
}



// --- FUN_00839250 @ 00839250 (84 bytes) ---

void __thiscall FUN_00839250(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_009bf140();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x10))(param_2);
    if ((cVar1 == '\0') && ((DAT_00d77b64 & 3) != 0)) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x12,&local_c);
    }
  }
  return;
}



// --- FUN_008392b0 @ 008392b0 (195 bytes) ---

undefined4 __thiscall FUN_008392b0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    (**(code **)(*param_1 + 0x5c))(1);
    FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0x11);
  }
  else {
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      (**(code **)(*DAT_00d76b9c + 0x80))(0);
      return 1;
    }
    if (iVar1 == 0x3ed) {
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x12,&param_2);
        return 1;
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x12,&local_c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00839380 @ 00839380 (359 bytes) ---

void __fastcall FUN_00839380(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_c;
  
  iVar2 = FUN_006bc060(0xd);
  if ((iVar2 != 0) && (iVar2 = FUN_006bc060(0x11), iVar2 != 0)) {
    uVar5 = 0x10;
    local_c = 0;
    iVar2 = 2000;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CButton::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(iVar2);
        local_c = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (local_c == 0) {
          FUN_009bfc70("..\\ZoneMapOptionWnd.cpp",iVar2);
        }
      }
      if (*(int *)(local_c + 0x3c) == 1) {
        *(undefined1 *)(param_1 + -0x72c + iVar2) = 1;
        switch(iVar2) {
        case 2000:
          uVar5 = uVar5 | 0x40000;
          break;
        case 0x7d1:
          uVar5 = uVar5 | 2;
          break;
        case 0x7d2:
          uVar5 = uVar5 | 0x1000;
          break;
        case 0x7d3:
          uVar5 = uVar5 | 0x2000;
          break;
        case 0x7d5:
          uVar3 = 1;
          goto LAB_0083945b;
        }
      }
      else {
        *(undefined1 *)(param_1 + -0x72c + iVar2) = 0;
        if (iVar2 == 0x7d5) {
          uVar3 = 0;
LAB_0083945b:
          FUN_00839b80(uVar3);
        }
      }
      iVar1 = iVar2 + -1999;
      iVar2 = iVar2 + 1;
    } while (iVar1 < 6);
    FUN_00865530(uVar5);
    FUN_00839ae0(uVar5);
    iVar2 = FUN_0060aa80();
    *(undefined1 *)(iVar2 + 0x174) = *(undefined1 *)(param_1 + 0xa4);
    *(undefined1 *)(iVar2 + 0x175) = *(undefined1 *)(param_1 + 0xa5);
    *(undefined1 *)(iVar2 + 0x176) = *(undefined1 *)(param_1 + 0xa6);
    *(undefined1 *)(iVar2 + 0x177) = *(undefined1 *)(param_1 + 0xa7);
    *(undefined1 *)(iVar2 + 0x179) = *(undefined1 *)(param_1 + 0xa9);
    piVar4 = (int *)FUN_0060aa80();
    (**(code **)(*piVar4 + 0x10))("client.ini");
  }
  return;
}



// --- FUN_00839500 @ 00839500 (667 bytes) ---

byte __thiscall FUN_00839500(int *param_1,int param_2)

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
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d36d0(param_1[1],0x83e,0x128,"..\\ZoneMapOptionWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x834,0x127,"..\\ZoneMapOptionWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x44c,0x184,"..\\ZoneMapOptionWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],1000,0x185,"..\\ZoneMapOptionWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x3e9,0x186,"..\\ZoneMapOptionWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0x3ea,0x187,"..\\ZoneMapOptionWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0x3eb,0x188,"..\\ZoneMapOptionWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0x3ed,0x2932,"..\\ZoneMapOptionWnd.cpp");
    bVar9 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
    iVar10 = FUN_0060aa80();
    *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(iVar10 + 0x174);
    *(undefined1 *)((int)param_1 + 0xa5) = *(undefined1 *)(iVar10 + 0x175);
    *(undefined1 *)((int)param_1 + 0xa6) = *(undefined1 *)(iVar10 + 0x176);
    *(undefined1 *)((int)param_1 + 0xa7) = *(undefined1 *)(iVar10 + 0x177);
    *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(iVar10 + 0x178);
    *(undefined1 *)((int)param_1 + 0xa9) = *(undefined1 *)(iVar10 + 0x179);
    param_2 = 2000;
    local_8 = 6;
    do {
      if (param_1[1] == 0) {
        bVar12 = false;
      }
      else {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar11 = FUN_009c0700(param_2);
        iVar10 = ___RTDynamicCast(uVar11,uVar13,pTVar14,pTVar15,uVar16);
        if (iVar10 == 0) {
          FUN_009bfc70("..\\ZoneMapOptionWnd.cpp",param_2);
        }
        bVar12 = iVar10 != 0;
      }
      bVar9 = bVar9 & bVar12;
      if (bVar9 != 0) {
        FUN_009c0f00(*(char *)((int)param_1 + param_2 + -0x72c) != '\0');
      }
      param_2 = param_2 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (param_1[1] != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar11 = FUN_009c0700(0x7d4);
      iVar10 = ___RTDynamicCast(uVar11,uVar13,pTVar14,pTVar15,uVar16);
      if (iVar10 == 0) {
        FUN_009bfc70("..\\ZoneMapOptionWnd.cpp",0x7d4);
      }
      else {
        FUN_009c0f00(3);
      }
    }
    if (param_1[1] != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar11 = FUN_009c0700(0x7d6);
      iVar10 = ___RTDynamicCast(uVar11,uVar13,pTVar14,pTVar15,uVar16);
      if (iVar10 == 0) {
        FUN_009bfc70("..\\ZoneMapOptionWnd.cpp",0x7d6);
      }
      else {
        FUN_009c0f00(3);
      }
    }
    if (bVar9 != 0) {
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_009bfcb0();
      FUN_00839380();
    }
    return bVar9;
  }
  return 0;
}



// --- FUN_008397a0 @ 008397a0 (475 bytes) ---

uint FUN_008397a0(int param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  local_8 = 0;
  if (uVar1 < 0x7d5) {
    if (uVar1 == 0x7d4) {
      uVar1 = FUN_006e3de0(&local_8,0x7d4,"..\\ZoneMapOptionWnd.cpp");
      if ((char)uVar1 != '\0') {
        uVar1 = FUN_009c0f00(0);
        return uVar1 & 0xffffff00;
      }
    }
    else {
      uVar1 = uVar1 - 1000;
      switch(uVar1) {
      case 0:
        uVar1 = FUN_006e3de0(&local_8,2000,"..\\ZoneMapOptionWnd.cpp");
        if ((char)uVar1 != '\0') {
          if (*(int *)(local_8 + 0x3c) == 1) {
            uVar1 = FUN_009c0f00(0);
            return uVar1 & 0xffffff00;
          }
LAB_0083980f:
          uVar1 = FUN_009c0f00(1);
          return uVar1 & 0xffffff00;
        }
        break;
      case 1:
        uVar1 = FUN_006e3de0(&local_8,0x7d1,"..\\ZoneMapOptionWnd.cpp");
        if ((char)uVar1 != '\0') {
          if (*(int *)(local_8 + 0x3c) == 1) {
            uVar1 = FUN_009c0f00(0);
            return uVar1 & 0xffffff00;
          }
          goto LAB_0083980f;
        }
        break;
      case 2:
        uVar1 = FUN_006e3de0(&local_8,0x7d2,"..\\ZoneMapOptionWnd.cpp");
        if ((char)uVar1 != '\0') {
          uVar1 = FUN_006d5290(*(int *)(local_8 + 0x3c) != 1);
          return uVar1 & 0xffffff00;
        }
        break;
      case 3:
        uVar1 = FUN_006e3de0(&local_8,0x7d3,"..\\ZoneMapOptionWnd.cpp");
        if ((char)uVar1 != '\0') {
          uVar1 = FUN_006d5290(*(int *)(local_8 + 0x3c) != 1);
          return uVar1 & 0xffffff00;
        }
        break;
      case 5:
        uVar1 = FUN_006e3de0(&local_8,0x7d5,"..\\ZoneMapOptionWnd.cpp");
        if ((char)uVar1 != '\0') {
          uVar1 = FUN_006d5290(*(int *)(local_8 + 0x3c) != 1);
          return uVar1 & 0xffffff00;
        }
      }
    }
  }
  else if (uVar1 == 0x834) {
    FUN_00839380();
    local_18 = 0x3ea;
    local_14 = 1;
    uVar1 = (**(code **)(*DAT_00d76b9c + 0x10))(0x12,&local_18);
  }
  else if ((uVar1 == 0x83e) || (uVar1 = uVar1 - 0x848, uVar1 == 0)) {
    local_10 = 0x3ea;
    local_c = 1;
    uVar1 = (**(code **)(*DAT_00d76b9c + 0x10))(0x12,&local_10);
    return uVar1 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_008399a0 @ 008399a0 (67 bytes) ---

void __thiscall FUN_008399a0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00638290((short)param_1[0x34],param_1[0x35],param_1[0x36]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00839a10 @ 00839a10 (16 bytes) ---

void __thiscall FUN_00839a10(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



// --- FUN_00839a20 @ 00839a20 (25 bytes) ---

void __thiscall FUN_00839a20(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  *(undefined4 *)(param_1 + 0x90) = param_3;
  return;
}



// --- FUN_00839a40 @ 00839a40 (12 bytes) ---

void __thiscall FUN_00839a40(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// --- FUN_00839a50 @ 00839a50 (24 bytes) ---

void __fastcall FUN_00839a50(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  FUN_009bfcb0();
  return;
}



// --- FUN_00839a70 @ 00839a70 (99 bytes) ---

void __thiscall FUN_00839a70(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 < 0x141) {
    if ((iVar1 == 0x140) || (iVar1 == 100)) {
      *param_2 = 0x5a;
      return;
    }
    if (iVar1 == 0x65) {
      *param_2 = 0xffffffd8;
      *param_3 = 0xffffffe2;
      return;
    }
  }
  else if ((iVar1 == 0x142) || (iVar1 == 0x20c)) {
    *param_2 = 0x79;
    *param_3 = 0xffffff8a;
  }
  return;
}



// --- FUN_00839ae0 @ 00839ae0 (19 bytes) ---

void __thiscall FUN_00839ae0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x15c) = param_2 | 8;
  return;
}



// --- FUN_00839b00 @ 00839b00 (29 bytes) ---

undefined4 __thiscall FUN_00839b00(int param_1,byte param_2)

{
  return CONCAT31((int3)(char)((ushort)*(short *)(param_1 + 0x32c) >> 8),
                  (1 << (param_2 & 0x1f) & (int)*(short *)(param_1 + 0x32c)) == 0);
}



// --- FUN_00839b20 @ 00839b20 (48 bytes) ---

void __thiscall FUN_00839b20(int param_1,byte param_2,char param_3)

{
  ushort uVar1;
  
  uVar1 = (ushort)(1 << (param_2 & 0x1f));
  *(ushort *)(param_1 + 0x32c) = *(ushort *)(param_1 + 0x32c) | uVar1;
  if (param_3 == '\0') {
    *(ushort *)(param_1 + 0x32c) = *(ushort *)(param_1 + 0x32c) ^ uVar1;
  }
  return;
}



// --- FUN_00839b50 @ 00839b50 (33 bytes) ---

void __fastcall FUN_00839b50(int param_1)

{
  FUN_009bccf0(param_1);
  if (*(int *)(param_1 + 0x2cc) != 0) {
    FUN_009bccf0(*(int *)(param_1 + 0x2cc));
  }
  return;
}



// --- FUN_00839b80 @ 00839b80 (16 bytes) ---

void __thiscall FUN_00839b80(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c4) = param_2;
  return;
}



// --- FUN_00839b90 @ 00839b90 (196 bytes) ---

int FUN_00839b90(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0cef8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_2 = FUN_00455150(param_2);
  local_8 = 0;
  piVar5 = (int *)FUN_009bbd10(&param_2,1);
  piVar3 = (int *)*param_1;
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *param_1 = (int)piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  iVar4 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar3 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      param_2 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00839c60 @ 00839c60 (66 bytes) ---

void __fastcall FUN_00839c60(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((((*(char *)(param_1 + 0x148) != '\0') && (uVar1 = *(uint *)(param_1 + 0x7c), uVar1 != 0)) &&
      (uVar1 <= *(ushort *)(param_1 + 0x76))) && (uVar2 = 0, uVar1 != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x70) + uVar2 * 4) != 0) {
        FUN_0047d4c0(DAT_00d6fcd8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x7c));
  }
  return;
}



// --- FUN_00839cb0 @ 00839cb0 (65 bytes) ---

void __fastcall FUN_00839cb0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  
  FUN_009bf130();
  if (*(int *)(param_1 + 0x2cc) != 0) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') goto LAB_00839cd6;
  }
  FUN_00839c60();
LAB_00839cd6:
  puVar1 = *(undefined4 **)(param_1 + 0xa8);
  if ((puVar1 != (undefined4 *)0x0) && (*(char *)(puVar1 + 8) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00839ced. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar1)();
    return;
  }
  return;
}



// --- FUN_00839d00 @ 00839d00 (116 bytes) ---

void __fastcall FUN_00839d00(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0xbb9;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\ZoneMapFrameWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x4c))();
        (**(code **)(*piVar2 + 0x38))(0);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xbc2);
  return;
}



// --- FUN_00839d80 @ 00839d80 (133 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00839d80(int param_1,int param_2,int param_3)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0x2332) {
    local_14 = (float)(100 - param_3) * _DAT_00c48178;
    *(float *)(param_1 + 0x2b4) = local_14;
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(&local_14);
    if (*(int *)(param_1 + 0x2cc) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2cc) + 4) + 0x20))(&local_14);
    }
    if (*(int **)(param_1 + 0x2b8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2b8) + 0x20))(&DAT_00ca1ea4);
    }
  }
  return 1;
}



// --- FUN_00839e10 @ 00839e10 (166 bytes) ---

int * FUN_00839e10(int *param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = FUN_004dcc30();
  *param_1 = (int)sVar1;
  sVar2 = FUN_004dcc30();
  param_1[1] = (int)sVar2;
  if (sVar1 < 0) {
    *param_1 = 0;
  }
  if (sVar2 < 0) {
    param_1[1] = 0;
  }
  sVar1 = FUN_004dcc30();
  if ((int)sVar1 < *param_1) {
    *param_1 = (int)sVar1;
  }
  sVar1 = FUN_004dcc30();
  if ((int)sVar1 < param_1[1]) {
    param_1[1] = (int)sVar1;
  }
  return param_1;
}



// --- FUN_00839ec0 @ 00839ec0 (1024 bytes) ---

undefined4 __thiscall
FUN_00839ec0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0cf0a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[0x21] = param_3;
  param_1[0x22] = param_4;
  FUN_009ecf20(0x10);
  param_2 = FUN_00455150("map001.dds");
  local_8 = 0;
  piVar5 = (int *)FUN_009bbd10(&param_2,0);
  piVar3 = (int *)param_1[0x27];
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[0x27] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  iVar4 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar3 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  *(ushort *)(param_1[0x27] + 0x1c) = *(ushort *)(param_1[0x27] + 0x1c) & 0xfff5 | 4;
  FUN_00506500(1);
  FUN_00839b90(param_1 + 0x28,"map014.dds");
  FUN_00839b90(param_1 + 0x29,"map012.dds");
  FUN_00839b90(param_1 + 0x2a,"map013.dds");
  FUN_00839b90(param_1 + 0x2b,"map015.dds");
  FUN_00839b90(param_1 + 0x2c,"map016.dds");
  FUN_00839b90(param_1 + 0x2d,"map019.dds");
  FUN_00839b90(param_1 + 0x2e,"map011.dds");
  FUN_00839b90(param_1 + 0x2f,"map017.dds");
  FUN_00839b90(param_1 + 0x30,"map018.dds");
  FUN_00839b90(param_1 + 0x31,"map022.dds");
  FUN_00839b90(param_1 + 0x32,"map020.dds");
  FUN_00839b90(param_1 + 0x33,"map021.dds");
  FUN_00839b90(param_1 + 0x34,"map023.dds");
  FUN_00839b90(param_1 + 0x35,"map024.dds");
  FUN_00839b90(param_1 + 0x36,"map028.dds");
  FUN_00839b90(param_1 + 0x37,"map031.dds");
  FUN_00839b90(param_1 + 0x38,"map017.dds");
  FUN_00839b90(param_1 + 0x39,"map027.dds");
  FUN_00839b90(param_1 + 0x3a,"map025.dds");
  FUN_00839b90(param_1 + 0x3b,"map026.dds");
  FUN_00839b90(param_1 + 0x3d,"map002.dds");
  FUN_00839b90(param_1 + 0x3e,"map005.dds");
  FUN_00839b90(param_1 + 0x3f,"map032.dds");
  FUN_00839b90(param_1 + 0x40,"map033.dds");
  FUN_00839b90(param_1 + 0x41,"map034.dds");
  FUN_00839b90(param_1 + 0x42,"map035.dds");
  FUN_00839b90(param_1 + 0x43,"map002.dds");
  FUN_00839b90(param_1 + 0x44,"map036.dds");
  FUN_00839b90(param_1 + 0x45,"map037.dds");
  FUN_00839b90(param_1 + 0x46,"map038.dds");
  FUN_00839b90(param_1 + 0x47,"map003.dds");
  FUN_00839b90(param_1 + 0x48,"map042.dds");
  FUN_00839b90(param_1 + 0x49,"map043.dds");
  FUN_00839b90(param_1 + 0x4a,"map044.dds");
  FUN_00839b90(param_1 + 0x4b,"map045.dds");
  FUN_00839b90(param_1 + 0x4c,"map044.dds");
  FUN_00839b90(param_1 + 0x4d,"map042.dds");
  FUN_00839b90(param_1 + 0x3c,"map051.dds");
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0083a2c0 @ 0083a2c0 (199 bytes) ---

void FUN_0083a2c0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  ushort uVar7;
  DWORD DVar8;
  DWORD DVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + uVar10 * 4);
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0x18);
        if (iVar5 != 0) {
          uVar3 = *(undefined2 *)(iVar5 + -2);
          piVar1 = (int *)(iVar5 + -8);
          LOCK();
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 2) {
            DVar8 = GetCurrentThreadId();
            do {
              DVar9 = 0;
              LOCK();
              DVar6 = DVar8;
              if (DAT_00d5a270 != 0) {
                DVar9 = DAT_00d5a270;
                DVar6 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar6;
              UNLOCK();
            } while (DVar9 != 0);
            FUN_00455030(iVar5,uVar3);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar4);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(param_1 + 10));
  }
  uVar7 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar10 = (uint)uVar7;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar10 * 4) = 0;
    } while (uVar7 < *(ushort *)(param_1 + 10));
  }
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_008453d0();
  return;
}



// --- FUN_0083a390 @ 0083a390 (110 bytes) ---

void FUN_0083a390(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_00845320(&param_1);
  FUN_00845320(&param_1);
  iVar5 = param_1;
  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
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
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_0083a410 @ 0083a410 (115 bytes) ---

undefined4 * FUN_0083a410(int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  if (*param_2 == (uint)*(ushort *)(param_1 + 10)) {
    puVar2 = (undefined4 *)FUN_00401370(0x1c);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[3] = 0;
      puVar2[2] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0xffffffff;
      puVar2[6] = 0;
    }
    if (puVar2 != (undefined4 *)0x0) {
      param_2 = puVar2;
      FUN_0043d110(&param_2);
    }
    *puVar1 = *puVar1 + 1;
    return puVar2;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + *param_2 * 4);
  *param_2 = *param_2 + 1;
  return puVar2;
}



// --- FUN_0083a490 @ 0083a490 (442 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0083a4da) */

void __thiscall FUN_0083a490(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if ((param_2 != 0) && (local_8 = param_1, FUN_00839d00(), *(char *)(param_1 + 0x225) == '\0')) {
    puVar6 = (undefined4 *)**(undefined4 **)(param_2 + 0x194);
    local_c = 0;
    for (; puVar6 != *(undefined4 **)(param_2 + 0x194); puVar6 = (undefined4 *)*puVar6) {
      iVar5 = (int)(short)local_c;
      if (*(int *)(local_8 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CText::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar2 = FUN_009c0700(iVar5 + 0xbb9);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\ZoneMapFrameWnd.cpp",iVar5 + 0xbb9);
        }
        else {
          if (puVar6 == *(undefined4 **)(param_2 + 0x194)) {
            FUN_004dd294();
          }
          local_10 = FUN_004dcc30();
          local_10 = local_10 & 0xffff;
          if (puVar6 == *(undefined4 **)(param_2 + 0x194)) {
            FUN_004dd294();
          }
          local_18 = (int)(short)local_10;
          sVar1 = FUN_004dcc30();
          local_14 = (int)sVar1;
          (**(code **)(*piVar3 + 0x10))(&local_18);
          if (puVar6 == *(undefined4 **)(param_2 + 0x194)) {
            FUN_004dd294();
          }
          if ((uint)puVar6[10] < 0x10) {
            puVar4 = puVar6 + 5;
          }
          else {
            puVar4 = (undefined4 *)puVar6[5];
          }
          (**(code **)(*piVar3 + 0x48))(puVar4,DAT_00d44290,1);
          local_28 = *(undefined4 *)(local_8 + 0x2b4);
          local_24 = *(undefined4 *)(local_8 + 0x2b4);
          local_20 = *(undefined4 *)(local_8 + 0x2b4);
          local_1c = *(undefined4 *)(local_8 + 0x2b4);
          (**(code **)(*piVar3 + 0x20))(&local_28);
          (**(code **)(*piVar3 + 0x38))(1);
        }
      }
      local_c = local_c + 1;
      if (puVar6 == *(undefined4 **)(param_2 + 0x194)) {
        FUN_004dd294();
      }
    }
    (**(code **)(**(int **)(local_8 + 0xa8) + 0x38))(0);
  }
  return;
}



// --- FUN_0083a650 @ 0083a650 (158 bytes) ---

undefined4 * __thiscall
FUN_0083a650(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_5 < 0x11) {
    if (param_5 == 0x10) {
      iVar1 = param_1 + 0x2c;
      param_1 = param_1 + 0x1c;
      goto LAB_0083a6b3;
    }
    if (param_5 == 2) {
      iVar1 = param_1 + 0x40;
      param_1 = param_1 + 0x30;
      goto LAB_0083a6b3;
    }
    if (param_5 != 4) {
      if (param_5 != 8) {
        return (undefined4 *)0x0;
      }
      iVar1 = param_1 + 0x18;
      param_1 = param_1 + 8;
      goto LAB_0083a6b3;
    }
  }
  else if (param_5 != 0x40) {
    if (param_5 == 0x40000) {
      iVar1 = param_1 + 0x54;
      param_1 = param_1 + 0x44;
      goto LAB_0083a6b3;
    }
    if (param_5 != 0x80000) {
      return (undefined4 *)0x0;
    }
  }
  iVar1 = param_1 + 0x68;
  param_1 = param_1 + 0x58;
LAB_0083a6b3:
  puVar2 = (undefined4 *)FUN_0083a410(param_1,iVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_3;
    puVar2[2] = param_4;
    *puVar2 = param_2;
    puVar2[3] = param_5;
    FUN_00413100(param_6);
    puVar2[4] = param_7;
  }
  return puVar2;
}



// --- FUN_0083a6f0 @ 0083a6f0 (378 bytes) ---

undefined4 FUN_0083a6f0(uint *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  sVar1 = (short)param_1[1];
  if (((sVar1 == 3) || (sVar1 == 6)) || (sVar1 == 10)) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x20);
    return *(undefined4 *)(iVar8 + 4);
  }
  iVar5 = FUN_00604210();
  iVar8 = *(int *)(iVar5 + 0x20c);
  iVar2 = **(int **)(iVar8 + 4);
  do {
    iVar6 = *(int *)(*(int *)(iVar5 + 0x20c) + 4);
    if ((iVar8 == 0) || (iVar8 != *(int *)(iVar5 + 0x20c))) {
      FUN_004dd294();
    }
    piVar4 = DAT_00d7c4e4;
    if (iVar2 == iVar6) {
      if (((short)param_1[1] != 2) && ((short)param_1[1] != 5)) {
        return 0xffffff;
      }
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x13);
      return *(undefined4 *)(iVar8 + 4);
    }
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    iVar6 = (**(code **)(*piVar4 + 0x50))(*(undefined2 *)(iVar2 + 0xc));
    if (iVar6 != 0) {
      iVar10 = 0;
      for (uVar9 = 0;
          (iVar3 = *(int *)(iVar6 + 0x108), iVar3 != 0 &&
          (uVar9 < (uint)(*(int *)(iVar6 + 0x10c) - iVar3 >> 4))); uVar9 = uVar9 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar6 + 0x10c) - iVar3 >> 4) <= uVar9)) {
          FUN_004dd294();
        }
        uVar7 = FUN_00b3fde0(*(undefined4 *)(iVar10 + *(int *)(iVar6 + 0x108)),
                             *(undefined4 *)(iVar10 + 4 + *(int *)(iVar6 + 0x108)));
        if ((uVar7 & 0xffff) == *param_1) {
          iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x23);
          return *(undefined4 *)(iVar8 + 4);
        }
        iVar10 = iVar10 + 0x10;
      }
    }
    FUN_006293d0();
  } while( true );
}



// --- FUN_0083a870 @ 0083a870 (1821 bytes) ---

void __fastcall FUN_0083a870(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *pvVar2;
  void *_Dst;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c0d18e;
  local_10 = ExceptionList;
  local_8 = 0x2d;
  ExceptionList = &local_10;
  FUN_0083a2c0((undefined4 *)(param_1 + 0x30));
  FUN_0083a2c0((undefined4 *)(param_1 + 0x44));
  FUN_0083a2c0((undefined4 *)(param_1 + 8));
  FUN_0083a2c0((undefined4 *)(param_1 + 0x1c));
  FUN_0083a2c0((undefined4 *)(param_1 + 0x58));
  uVar5 = 0;
  if (*(short *)(param_1 + 0x76) != 0) {
    local_14 = (void *)0x0;
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x70) + uVar5 * 4);
      local_8._0_1_ = 0x2e;
      FUN_0060d6b0(uVar5,&local_14);
      local_8 = CONCAT31(local_8._1_3_,0x2d);
      piVar3 = piVar1 + 1;
      LOCK();
      iVar4 = *piVar3 + -1;
      *piVar3 = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 0x76));
  }
  FUN_004fb700();
  FUN_004fc0f0();
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  pvVar2 = *(void **)(param_1 + 0x140);
  if (pvVar2 < *(void **)(param_1 + 0x13c)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 0x13c);
  if (*(void **)(param_1 + 0x140) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != pvVar2) {
    iVar4 = *(int *)(param_1 + 0x140) - (int)pvVar2 >> 2;
    _DstSize = iVar4 * 4;
    local_14 = (void *)(_DstSize + (int)_Dst);
    if (0 < iVar4) {
      _memmove_s(_Dst,_DstSize,pvVar2,_DstSize);
    }
    *(void **)(param_1 + 0x140) = local_14;
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x13c));
  }
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  piVar3 = *(int **)(param_1 + 0x134);
  local_8._0_1_ = 0x2b;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x130);
  local_8._0_1_ = 0x2a;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 300);
  local_8._0_1_ = 0x29;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x128);
  local_8._0_1_ = 0x28;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x124);
  local_8._0_1_ = 0x27;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x120);
  local_8._0_1_ = 0x26;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x11c);
  local_8._0_1_ = 0x25;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x118);
  local_8._0_1_ = 0x24;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x114);
  local_8._0_1_ = 0x23;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x110);
  local_8._0_1_ = 0x22;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x10c);
  local_8._0_1_ = 0x21;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x108);
  local_8._0_1_ = 0x20;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x104);
  local_8._0_1_ = 0x1f;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x100);
  local_8._0_1_ = 0x1e;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xfc);
  local_8._0_1_ = 0x1d;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xf8);
  local_8._0_1_ = 0x1c;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xf4);
  local_8._0_1_ = 0x1b;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xf0);
  local_8._0_1_ = 0x1a;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xec);
  local_8._0_1_ = 0x19;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xe8);
  local_8._0_1_ = 0x18;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xe4);
  local_8._0_1_ = 0x17;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xe0);
  local_8._0_1_ = 0x16;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xdc);
  local_8._0_1_ = 0x15;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xd8);
  local_8._0_1_ = 0x14;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xd4);
  local_8._0_1_ = 0x13;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xd0);
  local_8._0_1_ = 0x12;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xcc);
  local_8._0_1_ = 0x11;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 200);
  local_8._0_1_ = 0x10;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xc4);
  local_8._0_1_ = 0xf;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xc0);
  local_8._0_1_ = 0xe;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xbc);
  local_8._0_1_ = 0xd;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xb8);
  local_8._0_1_ = 0xc;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xb4);
  local_8._0_1_ = 0xb;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xb0);
  local_8._0_1_ = 10;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xac);
  local_8._0_1_ = 9;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xa8);
  local_8._0_1_ = 8;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xa4);
  local_8._0_1_ = 7;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0xa0);
  local_8._0_1_ = 6;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x9c);
  local_8._0_1_ = 5;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  *(undefined ***)(param_1 + 0x6c) =
       NiTArray<class_NiPointer<class_NiScreenElements>,class_NiTNewInterface<class_NiPointer<class_NiScreenElements>_>_>
       ::vftable;
  pvVar2 = *(void **)(param_1 + 0x70);
  local_8._0_1_ = 4;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),FUN_005380d0);
    FUN_004d96c0((int)pvVar2 + -4,4);
  }
  *(undefined4 *)(param_1 + 0x58) =
       NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  local_8._0_1_ = 3;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x5c));
  *(undefined4 *)(param_1 + 0x44) =
       NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  local_8._0_1_ = 2;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x30) =
       NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  local_8._0_1_ = 1;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x1c) =
       NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x20));
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) =
       NiTArray<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CZoneMapFrameWnd::CZoneMapInfo::SINFO_ELEMENT*>_>
       ::vftable;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0xc));
  ExceptionList = local_10;
  return;
}



// --- FUN_0083af90 @ 0083af90 (70 bytes) ---

void __fastcall FUN_0083af90(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  *(undefined4 *)(param_1 + 0x7c) = 0;
  uVar1 = *(uint *)(param_1 + 0x140);
  if (uVar1 < *(uint *)(param_1 + 0x13c)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0x13c);
  if (*(uint *)(param_1 + 0x140) < uVar2) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1 + 0x138,uVar2,param_1 + 0x138,uVar1);
  return;
}



// --- FUN_0083afe0 @ 0083afe0 (638 bytes) ---

void __fastcall FUN_0083afe0(int param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(short *)(param_1 + 0x26e) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x268) + uVar4 * 4);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x2c) < 0x10) {
          *(undefined4 *)(iVar1 + 0x2c) = 0xf;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined1 *)(iVar1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 0x18));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x26e));
  }
  uVar4 = 0;
  uVar2 = 0;
  if (*(short *)(param_1 + 0x26e) != 0) {
    do {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x268) + uVar3 * 4) = 0;
    } while (uVar2 < *(ushort *)(param_1 + 0x26e));
  }
  *(undefined2 *)(param_1 + 0x26e) = 0;
  *(undefined2 *)(param_1 + 0x270) = 0;
  FUN_008453d0();
  if (*(short *)(param_1 + 0x25e) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 600) + uVar4 * 4);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x2c) < 0x10) {
          *(undefined4 *)(iVar1 + 0x2c) = 0xf;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined1 *)(iVar1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 0x18));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x25e));
  }
  uVar4 = 0;
  uVar2 = 0;
  if (*(short *)(param_1 + 0x25e) != 0) {
    do {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 600) + uVar3 * 4) = 0;
    } while (uVar2 < *(ushort *)(param_1 + 0x25e));
  }
  *(undefined2 *)(param_1 + 0x25e) = 0;
  *(undefined2 *)(param_1 + 0x260) = 0;
  FUN_008453d0();
  if (*(short *)(param_1 + 0x27e) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x278) + uVar4 * 4);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x2c) < 0x10) {
          *(undefined4 *)(iVar1 + 0x2c) = 0xf;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined1 *)(iVar1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 0x18));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x27e));
  }
  uVar4 = 0;
  uVar2 = 0;
  if (*(short *)(param_1 + 0x27e) != 0) {
    do {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x278) + uVar3 * 4) = 0;
    } while (uVar2 < *(ushort *)(param_1 + 0x27e));
  }
  *(undefined2 *)(param_1 + 0x27e) = 0;
  *(undefined2 *)(param_1 + 0x280) = 0;
  FUN_008453d0();
  if (*(short *)(param_1 + 0x28e) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x288) + uVar4 * 4);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x2c) < 0x10) {
          *(undefined4 *)(iVar1 + 0x2c) = 0xf;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined1 *)(iVar1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 0x18));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x28e));
  }
  uVar4 = 0;
  uVar2 = 0;
  if (*(short *)(param_1 + 0x28e) != 0) {
    do {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x288) + uVar3 * 4) = 0;
    } while (uVar2 < *(ushort *)(param_1 + 0x28e));
  }
  *(undefined2 *)(param_1 + 0x28e) = 0;
  *(undefined2 *)(param_1 + 0x290) = 0;
  FUN_008453d0();
  if (*(short *)(param_1 + 0x29e) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x298) + uVar4 * 4);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x2c) < 0x10) {
          *(undefined4 *)(iVar1 + 0x2c) = 0xf;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined1 *)(iVar1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 0x18));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x29e));
  }
  uVar2 = 0;
  if (*(short *)(param_1 + 0x29e) != 0) {
    do {
      uVar4 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x298) + uVar4 * 4) = 0;
    } while (uVar2 < *(ushort *)(param_1 + 0x29e));
  }
  *(undefined2 *)(param_1 + 0x29e) = 0;
  *(undefined2 *)(param_1 + 0x2a0) = 0;
  FUN_008453d0();
  return;
}



// --- FUN_0083b2c0 @ 0083b2c0 (441 bytes) ---

void __fastcall FUN_0083b2c0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar4 = param_1[199] + 0xfb;
  iVar2 = FUN_006bc060(iVar4);
  param_1[0xb3] = iVar2;
  if (iVar2 == 0) {
    (**(code **)(*DAT_00d76b9c + 8))(iVar4);
    iVar2 = FUN_006bc060(iVar4);
    param_1[0xb3] = iVar2;
  }
  if (param_1[0xb3] != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    local_14 = *piVar3 + 0x12;
    local_10 = piVar3[1] + 0x28;
    (**(code **)(*(int *)param_1[0xb3] + 0x1c))(&local_14,0);
    FUN_008b6720(DAT_00d772c4);
    FUN_008b6730(param_1[199]);
    (**(code **)(*(int *)param_1[0xb3] + 0x5c))(1);
    FUN_008b6ed0();
    FUN_008b7c50();
    FUN_008b7040(param_1[199]);
    FUN_00839d00();
    local_8 = (int *)0x0;
    cVar1 = FUN_006d6e20(&local_8,3000,"..\\ZoneMapFrameWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x181);
      piVar3 = local_8;
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      (**(code **)(*local_8 + 0x48))(iVar2,DAT_00d44290,1);
      local_24 = param_1[0xad];
      local_20 = param_1[0xad];
      local_1c = param_1[0xad];
      local_18 = param_1[0xad];
      (**(code **)(*piVar3 + 0x20))(&local_24);
    }
    local_c = 0x3ea;
    local_8 = (int *)0x1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_c);
    if ((int *)param_1[0x29] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x29] + 0x38))(0);
    }
    if ((int *)param_1[0x2a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
    }
  }
  return;
}



// --- FUN_0083b480 @ 0083b480 (98 bytes) ---

undefined4 __thiscall FUN_0083b480(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if ((iVar1 == 0x44c) || (iVar1 - 0xbb9U < 9)) {
    FUN_0083b2c0();
    if (DAT_00d772c0 != (int *)0x0) {
      (**(code **)(*DAT_00d772c0 + 0xa4))();
    }
    *(undefined4 *)(param_1 + 0xbc) = 0;
    FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
  }
  return 1;
}



// --- FUN_0083b4f0 @ 0083b4f0 (313 bytes) ---

undefined4 FUN_0083b4f0(undefined4 *param_1)

{
  ushort *puVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = FUN_00604210();
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x58))(*param_1);
  if (iVar4 != 0) {
    local_8 = 0;
    iVar5 = FUN_009d2a70();
    uVar7 = 0;
    if (iVar5 != 0) {
      do {
        if ((*(int *)(iVar4 + 4) == 0) ||
           ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        puVar1 = *(ushort **)(*(int *)(iVar4 + 4) + uVar7 * 4);
        local_10 = (uint)*puVar1;
        iVar5 = *(int *)(local_c + 0x20c);
        FUN_00688ea0(&local_18,&local_10);
        iVar2 = *(int *)(iVar5 + 0x10);
        if ((local_18 == 0) || (local_18 != iVar5 + 0xc)) {
          FUN_004dd294();
        }
        iVar5 = local_14;
        if (local_14 == iVar2) {
          sVar3 = 0;
        }
        else {
          if (local_18 == 0) {
            FUN_004dd294();
          }
          if (iVar5 == *(int *)(local_18 + 4)) {
            FUN_004dd294();
          }
          sVar3 = *(short *)(iVar5 + 0xe);
        }
        if ((*(uint *)(puVar1 + 0x12) >> 3 & 1) == 0) {
          if (sVar3 == 4) {
            uVar9 = 0x20;
            goto LAB_0083b610;
          }
          if (sVar3 == 2) {
            uVar9 = 0x23;
            goto LAB_0083b610;
          }
        }
        uVar8 = local_8 + 1;
        local_8 = uVar8;
        uVar6 = FUN_009d2a70();
        uVar7 = local_8;
      } while (uVar8 < uVar6);
    }
  }
  if ((*(short *)(param_1 + 1) != 0xb) && (*(short *)(param_1 + 1) != 0x1c)) {
    return 0xffffff;
  }
  uVar9 = 0x13;
LAB_0083b610:
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar9);
  return *(undefined4 *)(iVar4 + 4);
}



// --- FUN_0083b630 @ 0083b630 (225 bytes) ---

undefined4 FUN_0083b630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x124) != 0) {
    return 0;
  }
  if ((*(int *)(iVar4 + 0xe34) != 0) && (*(int *)(iVar4 + 0x100c) != 0)) {
    uVar5 = (int)*(uint *)(iVar4 + 0xe38) >> 0xc & 0xffff;
    uVar8 = *(uint *)(iVar4 + 0xe38) & 0xfff;
    iVar6 = FUN_006bc060(4);
    iVar7 = FUN_00694510(uVar8,uVar5);
    if ((iVar7 != 0) && ((iVar6 != 0 && (*(int *)(iVar7 + 0x5c) == *(int *)(iVar4 + 0x100c))))) {
      sVar2 = FUN_00691f90(0,uVar8,uVar5);
      sVar3 = FUN_006d7620();
      cVar1 = FUN_006e1fb0(sVar2 + sVar3);
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar4 + 0x150c) = param_2;
        *(undefined4 *)(iVar4 + 0x1508) = param_1;
        *(undefined4 *)(iVar4 + 0x1510) = param_3;
        return 1;
      }
    }
  }
  return 0;
}



