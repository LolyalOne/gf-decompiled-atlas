// === GrandFantasia.exe FULL DECOMPILE batch_0525.c (funcs 20961..21000 / 52225) ===

// --- FUN_009cbc70 @ 009cbc70 (148 bytes) ---

void __thiscall FUN_009cbc70(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  if (*(short *)(param_1 + 0x84) != 0) {
    uVar4 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x78);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(int *)(param_1 + 0x7c) - iVar1 >> 2;
      }
      uVar5 = (uint)uVar4;
      if (uVar3 <= uVar5) {
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      piVar2 = *(int **)(*(int *)(param_1 + 0x78) + uVar5 * 4);
      if ((((piVar2 != (int *)0x0) && (*piVar2 <= *param_2)) && (*param_2 <= piVar2[2])) &&
         ((piVar2[1] <= param_2[1] && (param_2[1] <= piVar2[3])))) break;
      uVar4 = uVar4 + 1;
      if (*(ushort *)(param_1 + 0x84) <= uVar4) {
        return;
      }
    }
    *(uint *)(param_1 + 0x3c) = (uint)uVar4;
  }
  return;
}



// --- FUN_009cbd10 @ 009cbd10 (188 bytes) ---

int * __thiscall FUN_009cbd10(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x84);
  *param_2 = 0;
  param_2[1] = 0;
  if (uVar1 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 8);
    iVar3 = *(int *)(iVar2 + 0xc);
    param_2[1] = *(int *)(iVar2 + 0x10) + 6;
    *param_2 = iVar3 + 6;
    return param_2;
  }
  iVar4 = FUN_009cbb50(uVar1 - 1);
  iVar2 = *(int *)(iVar4 + 4);
  *param_2 = *(int *)(iVar4 + 8);
  iVar3 = *(int *)(param_1 + 0x78);
  param_2[1] = iVar2;
  iVar2 = iRam00000000;
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x7c) - iVar3 >> 2 != 0)) {
    if ((iVar3 == 0) || (*(int *)(param_1 + 0x7c) - iVar3 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)**(undefined4 **)(param_1 + 0x78);
    param_2[1] = param_2[1] + (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 4)) + 2;
    *param_2 = iVar2;
    return param_2;
  }
  param_2[1] = param_2[1] + (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 4)) + 2;
  *param_2 = iVar2;
  return param_2;
}



// --- FUN_009cbdd0 @ 009cbdd0 (25 bytes) ---

void __fastcall FUN_009cbdd0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// --- FUN_009cbdf0 @ 009cbdf0 (119 bytes) ---

void __fastcall FUN_009cbdf0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b45b;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x14);
  local_8 = 0;
  ExceptionList = &local_10;
  iVar3 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(iVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009cbe70 @ 009cbe70 (109 bytes) ---

void __thiscall FUN_009cbe70(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (param_1[5] != 0) {
    *param_1 = *param_1 + *param_2;
    param_1[1] = param_1[1] + param_2[1];
    param_1[2] = param_1[2] + *param_2;
    param_1[3] = param_1[3] + param_2[1];
    iVar2 = param_1[5];
    iVar1 = param_1[1];
    fVar3 = (float)DAT_00d71358;
    *(float *)(iVar2 + 0x54) = (float)*param_1 / (float)DAT_00d71354;
    *(float *)(iVar2 + 0x58) = (float)iVar1 / fVar3;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    (**(code **)(*(int *)param_1[5] + 100))(0,0);
  }
  return;
}



// --- FUN_009cbee0 @ 009cbee0 (111 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009cbee0(int param_1,uint param_2)

{
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_14 = (float)(param_2 & 0xff) * _DAT_00c728fc;
  local_10 = (float)(param_2 >> 8 & 0xff) * _DAT_00c728fc;
  local_c = _DAT_00c728fc * (float)(param_2 >> 0x10 & 0xff);
  local_8 = 0x3f800000;
  FUN_009f3920(*(undefined4 *)(param_1 + 0x14),&local_14,1);
  *(uint *)(param_1 + 0x10) = param_2;
  return;
}



// --- FUN_009cbf50 @ 009cbf50 (133 bytes) ---

undefined1 __thiscall FUN_009cbf50(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  cVar2 = FUN_009c3f30(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar3 = ___RTDynamicCast(param_1[2],0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CTextAttribute::RTTI_Type_Descriptor,0);
  iVar4 = *(int *)(iVar3 + 0x8c);
  uVar1 = *(uint *)(iVar3 + 0x90);
  *(byte *)(param_1 + 0x15) = (byte)(uVar1 >> 1) & 1;
  iVar4 = 0xffffff - iVar4;
  *(byte *)((int)param_1 + 0x53) = (byte)uVar1 & 1;
  param_1[0x11] = iVar4;
  param_1[0x12] = iVar4;
  if (*(uint *)(param_2 + 0x34) < 0x10) {
    param_2 = param_2 + 0x20;
  }
  else {
    param_2 = *(int *)(param_2 + 0x20);
  }
  (**(code **)(*param_1 + 0x48))(param_2,DAT_00d44290,1);
  return 1;
}



// --- FUN_009cbfe0 @ 009cbfe0 (117 bytes) ---

void __thiscall FUN_009cbfe0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  
  FUN_009c0780(param_2);
  uVar3 = 0;
  if (*(short *)(param_1 + 0x84) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x78);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(param_1 + 0x7c) - iVar1 >> 2;
      }
      uVar4 = (uint)uVar3;
      if (uVar2 <= uVar4) {
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(param_1 + 0x78) + uVar4 * 4) != 0) {
        FUN_009cbe70(param_2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x84));
  }
  return;
}



// --- FUN_009cc060 @ 009cc060 (170 bytes) ---

void __fastcall FUN_009cc060(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b465;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x20) != '\0') {
    local_8 = 0;
    ExceptionList = &local_10;
    for (uVar3 = 0; uVar3 < *(ushort *)(param_1 + 0x84); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x78);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(param_1 + 0x7c) - iVar1 >> 2;
      }
      uVar4 = (uint)uVar3;
      if (uVar2 <= uVar4) {
        ExceptionList = local_10;
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x78) + uVar4 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
        FUN_0047d4c0(DAT_00d6fcd8);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@009cc102 @ 009cc102 (115 bytes) ---

undefined4 Catch_All_009cc102(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  iVar2 = *(int *)(iVar1 + 8);
  if (*(uint *)(iVar2 + 0x34) < 0x10) {
    iVar2 = iVar2 + 0x20;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x20);
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(unaff_EBP + -0x11,"std::string %s\n",iVar2);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(unaff_EBP + -0x11,"CText m_nWordCount %d\n",*(undefined2 *)(iVar1 + 0x84));
  DAT_00d715ac = "error.log";
  uVar3 = FUN_009d2a70();
  FUN_004fe9a0(unaff_EBP + -0x12,"CText m_kWords %d\n",uVar3);
  return 0x9cc175;
}



// --- FUN_009cc190 @ 009cc190 (95 bytes) ---

undefined4 __thiscall FUN_009cc190(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009c0a30(param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    if ((((*param_2 < *(int *)(iVar1 + 0xc)) || (*(int *)(iVar1 + 0x14) < *param_2)) ||
        (param_2[1] < *(int *)(iVar1 + 0x10))) ||
       ((*(int *)(iVar1 + 0x18) < param_2[1] || (*(char *)(param_1 + 0x20) == '\0')))) {
      return 0;
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 0xc) == '\0') {
      *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x28) = param_1;
      FUN_009cbc70(param_2);
    }
  }
  return 1;
}



// --- FUN_009cc1f0 @ 009cc1f0 (108 bytes) ---

int * __thiscall FUN_009cc1f0(int *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  iVar1 = FUN_009cbba0();
  *param_2 = iVar1 + 1;
  iVar1 = param_1[0x1e];
  if ((iVar1 == 0) || (param_1[0x1f] - iVar1 >> 2 == 0)) {
    iVar1 = 0;
  }
  else {
    if ((iVar1 == 0) || (param_1[0x1f] - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)param_1[0x1e] + 0xc) - *(int *)(*(int *)param_1[0x1e] + 4);
  }
  param_2[1] = iVar1 + 1;
  (**(code **)(*param_1 + 0x14))(param_2);
  return param_2;
}



// --- FUN_009cc260 @ 009cc260 (100 bytes) ---

void __thiscall FUN_009cc260(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0x84) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x78);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(param_1 + 0x7c) - iVar1 >> 2;
      }
      if (uVar2 <= uVar3) {
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar1 >> 2) <= (uint)uVar3)) {
        FUN_004dd294();
      }
      FUN_009cbee0(param_2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x84));
  }
  return;
}



// --- FUN_009cc2d0 @ 009cc2d0 (568 bytes) ---

void __thiscall FUN_009cc2d0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x78) != 0) &&
     (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2 != 0)) {
    iVar6 = *(int *)(param_1 + 8);
    local_8 = *(int *)(iVar6 + 0x10);
    local_c = *(int *)(iVar6 + 0xc);
    iVar5 = *(int *)(iVar6 + 0x14);
    if ((*(int *)(param_1 + 0x78) == 0) ||
       (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar1 = **(int **)(param_1 + 0x78);
    if (iVar1 != 0) {
      local_8 = local_8 + (((*(int *)(iVar1 + 4) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar6 + 0x18))
                          - *(int *)(iVar6 + 0x10)) / 2;
    }
    if (param_2 == 0) {
      uVar4 = 0;
      if (*(short *)(param_1 + 0x84) != 0) {
        do {
          iVar6 = *(int *)(param_1 + 0x78);
          if (iVar6 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(int *)(param_1 + 0x7c) - iVar6 >> 2;
          }
          uVar7 = (uint)uVar4;
          if (uVar3 <= uVar7) {
            return;
          }
          if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar6 >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          piVar2 = *(int **)(*(int *)(param_1 + 0x78) + uVar7 * 4);
          if (piVar2 != (int *)0x0) {
            local_14 = local_c - *piVar2;
            local_10 = local_8 - piVar2[1];
            FUN_009cbe70(&local_14);
            local_c = local_c + (piVar2[2] - *piVar2);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 0x84));
      }
    }
    else if (param_2 == 1) {
      iVar5 = FUN_009cbba0();
      if ((float)PTR_00c46888 < (float)(iVar5 / 2)) {
        iVar6 = ((*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc)) / 2 - iVar5 / 2) +
                *(int *)(iVar6 + 0xc);
        uVar4 = 0;
        if (*(short *)(param_1 + 0x84) != 0) {
          while( true ) {
            iVar5 = *(int *)(param_1 + 0x78);
            if (iVar5 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = *(int *)(param_1 + 0x7c) - iVar5 >> 2;
            }
            uVar7 = (uint)uVar4;
            if (uVar3 <= uVar7) break;
            if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar5 >> 2) <= uVar7)) {
              FUN_004dd294();
            }
            piVar2 = *(int **)(*(int *)(param_1 + 0x78) + uVar7 * 4);
            if (piVar2 != (int *)0x0) {
              FUN_009cd650(iVar6,local_8);
              iVar6 = iVar6 + (piVar2[2] - *piVar2);
            }
            uVar4 = uVar4 + 1;
            if (*(ushort *)(param_1 + 0x84) <= uVar4) {
              return;
            }
          }
        }
      }
    }
    else if (param_2 == 2) {
      param_2 = (uint)(ushort)(*(short *)(param_1 + 0x84) - 1);
      while( true ) {
        iVar6 = *(int *)(param_1 + 0x78);
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(int *)(param_1 + 0x7c) - iVar6 >> 2;
        }
        uVar7 = param_2 & 0xffff;
        if (uVar3 <= uVar7) break;
        if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar6 >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        piVar2 = *(int **)(*(int *)(param_1 + 0x78) + uVar7 * 4);
        if (piVar2 != (int *)0x0) {
          iVar5 = iVar5 + (*piVar2 - piVar2[2]);
          local_14 = iVar5 - *piVar2;
          local_10 = local_8 - piVar2[1];
          FUN_009cbe70(&local_14);
        }
        param_2 = param_2 + 0xffff;
      }
    }
  }
  return;
}



// --- FUN_009cc510 @ 009cc510 (655 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_009cc510(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  char local_5;
  
  piVar1 = param_2;
  cVar5 = FUN_009c05e0(param_2,param_3);
  if (cVar5 != '\0') {
    return '\x01';
  }
  iVar6 = *(int *)(param_1 + 8);
  if ((((*param_2 < *(int *)(iVar6 + 0xc)) || (*(int *)(iVar6 + 0x14) < *param_2)) ||
      (param_2[1] < *(int *)(iVar6 + 0x10))) ||
     (local_5 = '\x01', *(int *)(iVar6 + 0x18) < param_2[1])) {
    local_5 = '\0';
  }
  param_2._3_1_ = local_5;
  if (local_5 != '\0') {
    param_2._3_1_ = '\x01';
  }
  if ((char)param_3 == '\0') {
    if (*(char *)(param_1 + 0x50) == '\0') {
      return param_2._3_1_;
    }
    cVar5 = FUN_006d6ee0(piVar1);
    if (cVar5 != '\0') {
      return param_2._3_1_;
    }
    if (*(char *)(param_1 + 0x51) == '\0') {
      return param_2._3_1_;
    }
    if (*(char *)(param_1 + 0x52) != '\0') {
      return param_2._3_1_;
    }
    *(undefined1 *)(param_1 + 0x51) = 0;
    if ((*(int *)(param_1 + 0x4c) != 2) && (*(int *)(param_1 + 0x4c) != 3)) {
      return param_2._3_1_;
    }
    FUN_009cc260(*(undefined4 *)(iVar6 + 0x8c));
    return param_2._3_1_;
  }
  if (*(char *)(param_1 + 0x50) != '\0') {
    if (local_5 == '\0') {
      if ((*(char *)(param_1 + 0x51) != '\0') && (*(char *)(param_1 + 0x52) == '\0')) {
        *(undefined1 *)(param_1 + 0x51) = 0;
        if ((*(int *)(param_1 + 0x4c) == 2) || (*(int *)(param_1 + 0x4c) == 3)) {
          FUN_009cc260(*(undefined4 *)(iVar6 + 0x8c));
        }
      }
    }
    else if ((*(char *)(param_1 + 0x51) == '\0') && (*(char *)(param_1 + 0x52) == '\0')) {
      *(undefined1 *)(param_1 + 0x51) = 1;
      if (*(int *)(param_1 + 0x4c) == 2) {
        FUN_009cc260(*(undefined4 *)(param_1 + 0x48));
      }
      iVar6 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      if (iVar6 != 0) {
        FUN_009c0570(*(undefined4 *)(*(int *)(param_1 + 8) + 4),0x2000000,6);
      }
    }
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    return param_2._3_1_;
  }
  if (local_5 == '\0') {
    return param_2._3_1_;
  }
  iVar6 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                           &CContainerWnd::RTTI_Type_Descriptor,0);
  if (iVar6 == 0) goto LAB_009cc6fd;
  piVar1 = *(int **)(iVar6 + 0x24);
  if ((_DAT_00d77b64 & 1) == 0) {
    if ((_DAT_00d77b64 & 0x40) != 0) {
      if (*(char *)(param_1 + 0x50) != '\0') {
        FUN_009c0570(*(undefined4 *)(*(int *)(param_1 + 8) + 4),0x2000000,5);
      }
      pcVar7 = *(code **)(*piVar1 + 0x34);
      goto LAB_009cc68d;
    }
  }
  else {
    if (*(char *)(param_1 + 0x50) != '\0') {
      FUN_009c0570(*(undefined4 *)(*(int *)(param_1 + 8) + 4),0x2000000,4);
    }
    pcVar7 = *(code **)(*piVar1 + 0x30);
LAB_009cc68d:
    param_2._3_1_ = '\x01';
    (*pcVar7)(param_1);
  }
  if ((_DAT_00d77b64 & 8) != 0) {
    param_2._3_1_ = '\x01';
    fVar4 = _DAT_00d71370 - *(float *)(param_1 + 0x88);
    bVar2 = fVar4 < _DAT_00cb07a8;
    bVar3 = fVar4 == _DAT_00cb07a8;
    *(float *)(param_1 + 0x88) = _DAT_00d71370;
    if (bVar2 == bVar3) {
      pcVar7 = *(code **)(*piVar1 + 0x34);
    }
    else {
      pcVar7 = *(code **)(*piVar1 + 0x3c);
    }
    (*pcVar7)(param_1);
  }
  if ((_DAT_00d77b64 & 2) == 0) {
    if ((_DAT_00d77b64 & 0x100) == 0) {
      if ((_DAT_00d77b64 & 0x20) == 0) goto LAB_009cc6fd;
      pcVar7 = *(code **)(*piVar1 + 0x44);
    }
    else {
      pcVar7 = *(code **)(*piVar1 + 0x48);
    }
  }
  else {
    pcVar7 = *(code **)(*piVar1 + 0x40);
  }
  param_2._3_1_ = '\x01';
  (*pcVar7)(param_1);
LAB_009cc6fd:
  if (((((_DAT_00d77b64 & 3) != 0) &&
       (iVar6 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                                 &CEdit::RTTI_Type_Descriptor,0), iVar6 != 0)) &&
      (*(int *)(iVar6 + 8) != 0)) && (*(char *)(*(int *)(iVar6 + 8) + 0x94) == '\0')) {
    iVar6 = *(int *)(param_1 + 0xc);
    iVar8 = FUN_009bb3d0();
    if (iVar6 != iVar8) {
      FUN_009d2cd0(iVar6);
      return param_2._3_1_;
    }
  }
  return param_2._3_1_;
}



// --- FUN_009cc7a0 @ 009cc7a0 (61 bytes) ---

void __thiscall FUN_009cc7a0(int param_1,char param_2)

{
  *(char *)(param_1 + 0x51) = param_2;
  *(char *)(param_1 + 0x50) = param_2;
  if (param_2 != '\0') {
    if (*(int *)(param_1 + 0x4c) == 2) {
      FUN_009cc260(*(undefined4 *)(param_1 + 0x44));
      return;
    }
    if (*(int *)(param_1 + 0x4c) != 3) {
      return;
    }
  }
  FUN_009cc260(*(undefined4 *)(*(int *)(param_1 + 8) + 0x8c));
  return;
}



// --- FUN_009cc7e0 @ 009cc7e0 (106 bytes) ---

void __thiscall FUN_009cc7e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    piVar3 = (int *)FUN_009f4240(param_2,param_3,1);
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0x14) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
  }
  return;
}



// --- FUN_009cc850 @ 009cc850 (404 bytes) ---

undefined4 __thiscall
FUN_009cc850(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b477;
  local_10 = ExceptionList;
  if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
    ExceptionList = &local_10;
    param_1[6] = param_2;
    param_1[7] = param_3;
    *param_1 = 0;
    param_1[1] = 0;
    uVar2 = FUN_004dcc30();
    param_1[2] = uVar2;
    uVar3 = FUN_004dcc30();
    param_1[3] = uVar3;
    if (param_1[5] == 0) {
      FUN_009cc7e0(uVar2,uVar3);
      *(ushort *)(param_1[5] + 0xac) = *(ushort *)(param_1[5] + 0xac) & 0xfffd;
      *(ushort *)(param_1[5] + 0xac) = *(ushort *)(param_1[5] + 0xac) & 0xfffb;
    }
    if (param_1[5] != 0) {
      iVar4 = FUN_0045b650(8);
      if (iVar4 != 0) {
        FUN_0060d7b0(iVar4);
      }
      FUN_0045c070(*(undefined4 *)param_1[7]);
      FUN_009d7970(param_1[7] + 8);
      local_8 = 0;
      FUN_009d7a10(&DAT_00d44168);
      FUN_0047ca90(0,0,local_20,local_1c,local_18,local_14);
      FUN_009cbee0(param_4);
      puVar1 = (ushort *)(*(int *)(param_1[5] + 0xb8) + 0x38);
      *puVar1 = *puVar1 | 0xc;
      FUN_0045b9f0();
      local_8 = 0xffffffff;
      FUN_009d79a0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009cc9f0 @ 009cc9f0 (263 bytes) ---

void __fastcall FUN_009cc9f0(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0x78);
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x7c) - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = *(void **)(param_1 + 0x7c);
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = *(void **)(param_1 + 0x78);
      if (*(void **)(param_1 + 0x7c) < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = *(int *)(param_1 + 0x7c) - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0x7c) = (void *)(_DstSize + (int)pvVar1);
      }
      *(undefined2 *)(param_1 + 0x84) = 0;
      FUN_004096a0(&DAT_00c4f132,0);
      *(undefined2 *)(param_1 + 0x40) = 0;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x7c) - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_1 + 0x78);
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x7c) - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x78) + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_009cbdf0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((*(int *)(param_1 + 0x78) == 0) ||
         ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x78) + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_009ccb00 @ 009ccb00 (135 bytes) ---

void __fastcall FUN_009ccb00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b49f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CText::vftable;
  local_8 = 2;
  FUN_009cc9f0();
  if (param_1[0x1e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  if (0xf < (uint)param_1[0x1c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x17]);
  }
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  local_8 = 0xffffffff;
  FUN_009c0b40();
  ExceptionList = local_10;
  return;
}



// --- FUN_009ccb90 @ 009ccb90 (124 bytes) ---

undefined4 * __thiscall FUN_009ccb90(int param_1,undefined4 *param_2,short param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar1 = *(ushort *)(param_1 + 0x84);
  uVar6 = (uint)param_3;
  uVar5 = 0;
  uVar3 = 0;
  if ((int)uVar6 < (int)(uint)uVar1) {
    if ((*(int *)(param_1 + 0x78) == 0) ||
       ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x78) + uVar6 * 4);
    uVar5 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar5;
    return param_2;
  }
  if ((uVar6 == uVar1) && (uVar1 != 0)) {
    piVar4 = (int *)FUN_009cd680(uVar6 - 1);
    uVar5 = *(undefined4 *)(*piVar4 + 8);
    uVar3 = *(undefined4 *)(*piVar4 + 4);
  }
  *param_2 = uVar5;
  param_2[1] = uVar3;
  return param_2;
}



// --- FUN_009ccc10 @ 009ccc10 (147 bytes) ---

undefined4 * __thiscall FUN_009ccc10(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1b4bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c0d00(param_2);
  *param_1 = CText::vftable;
  param_1[0xf] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0xffffff;
  param_1[0x12] = 0xffffff;
  param_1[0x13] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  *(undefined1 *)((int)param_1 + 0x53) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 1;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009cccb0 @ 009cccb0 (312 bytes) ---

int * FUN_009cccb0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined2 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b4dc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  uVar5 = param_2[3];
  *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18) = uVar5;
  *(undefined4 *)(iVar1 + 8) = 0x2000001;
  FUN_004095b0(param_3,0,0xffffffff);
  *(undefined4 *)(iVar1 + 0x8c) = param_5;
  *(undefined2 *)(iVar1 + 0x88) = param_6;
  *(undefined4 *)(iVar1 + 0x94) = param_7;
  *(undefined4 *)(iVar1 + 0x90) = param_4;
  uVar5 = DAT_00d779d4;
  if (param_1 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x24);
  }
  iVar2 = FUN_00401370(0x8c);
  local_8 = 1;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_009ccc10(uVar5);
  }
  local_8 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x30))(iVar1);
    piVar3[3] = param_1;
    if (param_1 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(undefined1 *)(param_1 + 0x20);
    }
    (**(code **)(*piVar3 + 0x38))(uVar4);
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_009ccdf0 @ 009ccdf0 (800 bytes) ---

void __thiscall FUN_009ccdf0(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b4f6;
  local_10 = ExceptionList;
  local_14 = param_1[2];
  if (local_14 != 0) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_18 = param_1;
    if (pcVar3 == param_2 + 1) {
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x4c))();
      FUN_00409840(pcVar6);
      local_8 = 0;
      FUN_004095b0(local_4c,0,0xffffffff);
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
    }
    else {
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      ExceptionList = &local_10;
      iVar4 = FUN_00535f10(0,param_1[0x1b],param_2,(int)pcVar3 - (int)(param_2 + 1));
      if ((iVar4 != 0) || (*(int *)(param_1[2] + 0x8c) != param_3)) {
        *(undefined2 *)(param_1 + 0x21) = 0;
        if (param_3 == DAT_00d44290) {
          param_3 = *(int *)(local_14 + 0x8c);
        }
        else {
          *(int *)(local_14 + 0x8c) = param_3;
        }
        (**(code **)(*param_1 + 0x4c))();
        pcVar3 = pcVar6;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
        FUN_00409840(pcVar6);
        local_8 = 1;
        FUN_004095b0(local_4c,0,0xffffffff);
        local_8 = 0xffffffff;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48);
        }
        if (param_1[0x1e] == 0) {
          local_20 = 0;
        }
        else {
          local_20 = param_1[0x1f] - param_1[0x1e] >> 2 & 0xffff;
        }
        local_28 = 0;
        local_24 = 0;
        cVar1 = FUN_009be730(&local_24,&local_28,local_14,*(undefined1 *)((int)param_1 + 0x53),
                             (char)param_1[0x15],param_4);
        if (cVar1 != '\0') {
          *(undefined2 *)(param_1 + 0x10) = 0;
          cVar1 = *pcVar6;
          param_4 = 0;
          local_2c = DAT_00d44060;
          while ((cVar1 != '\0' && (cVar1 != '\n'))) {
            param_2 = (char *)0x0;
            local_1c = FUN_004fe630(local_2c,pcVar6,&param_2);
            uVar7 = (uint)*(ushort *)(param_1 + 0x21);
            pcVar6 = pcVar6 + (int)param_2;
            if ((int)uVar7 < (int)(short)local_20) {
              if ((param_1[0x1e] == 0) || ((uint)(param_1[0x1f] - param_1[0x1e] >> 2) <= uVar7)) {
                FUN_004dd294();
              }
              puVar5 = *(undefined4 **)(param_1[0x1e] + uVar7 * 4);
LAB_009cd04a:
              if (puVar5 != (undefined4 *)0x0) {
                iVar4 = FUN_009be780(local_1c);
                sVar2 = FUN_004dcc30();
                sVar2 = (short)param_4 + sVar2;
                param_4 = CONCAT22(param_4._2_2_,sVar2);
                param_1 = local_18;
                if ((iVar4 != 0) &&
                   ((((int)sVar2 <= *(int *)(local_14 + 0x14) - *(int *)(local_14 + 0xc) ||
                     (*(char *)((int)local_18 + 0x55) != '\0')) &&
                    (cVar1 = FUN_009cc850(local_1c,iVar4,param_3), param_1 = local_18, cVar1 != '\0'
                    )))) {
                  sVar2 = FUN_004dcc30();
                  *(short *)(local_18 + 0x10) = (short)local_18[0x10] + sVar2;
                  *(short *)(local_18 + 0x21) = (short)local_18[0x21] + 1;
                  param_1 = local_18;
                }
              }
            }
            else {
              puVar5 = (undefined4 *)FUN_00401370(0x20);
              if (puVar5 == (undefined4 *)0x0) {
                puVar5 = (undefined4 *)0x0;
              }
              else {
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                puVar5[3] = 0;
                puVar5[5] = 0;
                puVar5[6] = 0;
                puVar5[7] = 0;
              }
              local_30 = puVar5;
              if (puVar5 != (undefined4 *)0x0) {
                FUN_0084c690(&local_30);
                goto LAB_009cd04a;
              }
            }
            cVar1 = *pcVar6;
          }
          FUN_009cc2d0(*(undefined4 *)(local_14 + 0x94));
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009cd130 @ 009cd130 (662 bytes) ---

void __thiscall FUN_009cd130(int *param_1,char *param_2,int *param_3,int param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar7 = param_1[2];
  piVar5 = (int *)0x0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  if (iVar7 != 0) {
    local_14 = param_1;
    (**(code **)(*param_1 + 0x4c))();
    if (param_1[0x1e] == 0) {
      local_28 = 0;
    }
    else {
      local_28 = param_1[0x1f] - param_1[0x1e] >> 2 & 0xffff;
    }
    local_2c = 0;
    local_20 = 0;
    cVar1 = FUN_009be730(&local_20,&local_2c,iVar7,*(undefined1 *)((int)param_1 + 0x53),
                         (char)param_1[0x15],1);
    if (cVar1 != '\0') {
      iVar7 = *(int *)(param_1[3] + 8);
      piVar4 = (int *)(iVar7 + 0xc);
      local_18 = *(int *)(iVar7 + 0x10) + 6;
      cVar1 = *param_2;
      iVar7 = *(int *)(iVar7 + 0xc) + 6;
      local_8 = 0;
      local_1c = 0;
      local_24 = 1;
      local_30 = piVar4;
      local_34 = DAT_00d44060;
      while (cVar1 != '\0') {
        if (cVar1 == '\n') {
          if (param_4 != 0) {
            local_1c = CONCAT22((undefined2)local_1c,(short)param_1[0x21]);
            FUN_00746660(&local_1c);
            local_1c = (uint)*(ushort *)(param_1 + 0x21);
            piVar4 = local_30;
          }
          if (*param_3 < (int)(short)local_8) {
            *param_3 = (int)(short)local_8;
          }
          local_18 = local_18 + (piVar5[3] - piVar5[1]);
          local_24 = local_24 + 1;
          iVar7 = *piVar4 + 6;
          param_2 = param_2 + 1;
          local_8 = 0;
        }
        else {
          local_c = 0;
          local_10 = FUN_004fe630(local_34,param_2,&local_c);
          uVar6 = (uint)*(ushort *)(param_1 + 0x21);
          param_2 = param_2 + local_c;
          if ((int)uVar6 < (int)(short)local_28) {
            if ((param_1[0x1e] == 0) || ((uint)(param_1[0x1f] - param_1[0x1e] >> 2) <= uVar6)) {
              FUN_004dd294();
            }
            piVar5 = *(int **)(param_1[0x1e] + uVar6 * 4);
LAB_009cd2d3:
            if (piVar5 != (int *)0x0) {
              iVar3 = FUN_009be780(local_10);
              sVar2 = FUN_004dcc30();
              local_8 = CONCAT22(local_8._2_2_,(short)local_8 + sVar2);
              param_1 = local_14;
              if ((iVar3 != 0) &&
                 (cVar1 = FUN_009cc850(local_10,iVar3,0xffffff), param_1 = local_14, cVar1 != '\0'))
              {
                *(short *)(local_14 + 0x21) = (short)local_14[0x21] + 1;
              }
            }
          }
          else {
            piVar5 = (int *)FUN_00401370(0x20);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              *piVar5 = 0;
              piVar5[1] = 0;
              piVar5[2] = 0;
              piVar5[3] = 0;
              piVar5[5] = 0;
              piVar5[6] = 0;
              piVar5[7] = 0;
            }
            local_38 = piVar5;
            if (piVar5 != (int *)0x0) {
              FUN_0084c690(&local_38);
              goto LAB_009cd2d3;
            }
          }
          local_3c = local_18 - piVar5[1];
          local_40 = iVar7 - *piVar5;
          FUN_009cbe70(&local_40);
          iVar7 = iVar7 + (piVar5[2] - *piVar5);
          piVar4 = local_30;
        }
        cVar1 = *param_2;
      }
      if (param_4 != 0) {
        param_2 = (char *)CONCAT22((undefined2)local_1c,(short)param_1[0x21]);
        FUN_00746660(&param_2);
      }
      iVar7 = (int)(short)local_8;
      if ((int)(short)local_8 <= *param_3) {
        iVar7 = *param_3;
      }
      *param_3 = iVar7 + 0xc;
      param_3[1] = (int)*(short *)(local_20 + 10) * (int)(short)local_24 + 0xc;
    }
  }
  return;
}



// --- FUN_009cd3d0 @ 009cd3d0 (637 bytes) ---

void __thiscall FUN_009cd3d0(int param_1,int param_2,char *param_3,undefined4 param_4,int param_5)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      local_c = 0;
    }
    else {
      local_c = *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2 & 0xffff;
    }
    local_14 = 0;
    local_10 = 0;
    cVar2 = FUN_009be730(&local_10,&local_14,*(int *)(param_1 + 8),*(undefined1 *)(param_1 + 0x53),
                         *(undefined1 *)(param_1 + 0x54),1);
    if (cVar2 != '\0') {
      local_8 = 0;
      if (*(ushort *)(param_1 + 0x84) == 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 8);
        local_20 = *(int *)(iVar6 + 0x10) + 6;
        iVar8 = *(int *)(param_1 + 8);
        local_24 = *(int *)(iVar6 + 0xc) + 6;
        *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar8 + 0xc);
        *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar8 + 0x10);
      }
      else {
        psVar4 = (short *)FUN_009cbb50(*(ushort *)(param_1 + 0x84) - 1);
        local_24 = *(int *)(psVar4 + 4);
        local_20 = *(int *)(psVar4 + 2);
        if ((char)param_2 == '\0') {
          local_8 = (uint)(ushort)((short)local_24 - *psVar4);
        }
        else {
          piVar5 = (int *)FUN_009cbb50(0);
          local_24 = *piVar5;
          local_20 = local_20 + (*(int *)(psVar4 + 6) - *(int *)(psVar4 + 2)) + param_5;
        }
      }
      local_18 = DAT_00d44060;
      if (*param_3 != '\0') {
        local_c = (uint)(short)local_c;
        do {
          pcVar1 = param_3;
          param_2 = 0;
          param_5 = FUN_004fe630(local_18,param_3,&param_2);
          param_3 = pcVar1 + param_2;
          uVar9 = (uint)*(ushort *)(param_1 + 0x84);
          if ((int)uVar9 < (int)local_c) {
            if ((*(int *)(param_1 + 0x78) == 0) ||
               ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2) <= uVar9)) {
              FUN_004dd294();
            }
            piVar5 = *(int **)(*(int *)(param_1 + 0x78) + uVar9 * 4);
LAB_009cd557:
            if (piVar5 != (int *)0x0) {
              iVar6 = FUN_009be780(param_5);
              sVar3 = FUN_004dcc30();
              local_8 = CONCAT22(local_8._2_2_,(short)local_8 + sVar3);
              if ((iVar6 != 0) && (cVar2 = FUN_009cc850(param_5,iVar6,param_4), cVar2 != '\0')) {
                *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
              }
            }
          }
          else {
            piVar5 = (int *)FUN_00401370(0x20);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              *piVar5 = 0;
              piVar5[1] = 0;
              piVar5[2] = 0;
              piVar5[3] = 0;
              piVar5[5] = 0;
              piVar5[6] = 0;
              piVar5[7] = 0;
            }
            local_1c = piVar5;
            if (piVar5 != (int *)0x0) {
              FUN_0084c690(&local_1c);
              goto LAB_009cd557;
            }
          }
          local_2c = local_24 - *piVar5;
          local_28 = local_20 - piVar5[1];
          FUN_009cbe70(&local_2c);
          local_24 = local_24 + (piVar5[2] - *piVar5);
        } while (*param_3 != '\0');
      }
      iVar6 = *(int *)(param_1 + 8);
      iVar8 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
      local_2c = *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc);
      if (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc) < (int)(short)local_8) {
        local_2c = (int)(short)local_8;
      }
      iVar7 = FUN_009cbb50(*(ushort *)(param_1 + 0x84) - 1);
      if (iVar7 != 0) {
        iVar8 = *(int *)(iVar7 + 0xc) - *(int *)(iVar6 + 0x10);
      }
      iVar6 = *(int *)(param_1 + 8);
      *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0xc) + local_2c;
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x10) + iVar8;
    }
  }
  return;
}



// --- FUN_009cd650 @ 009cd650 (38 bytes) ---

void __thiscall FUN_009cd650(int *param_1,int param_2,int param_3)

{
  int local_c;
  int local_8;
  
  local_c = param_2 - *param_1;
  local_8 = param_3 - param_1[1];
  FUN_009cbe70(&local_c);
  return;
}



// --- FUN_009cd680 @ 009cd680 (91 bytes) ---

uint __thiscall FUN_009cd680(int param_1,uint param_2)

{
  uint uVar1;
  uint extraout_ECX;
  uint uVar2;
  uint unaff_EBX;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    unaff_EBX = param_2;
    if (param_2 < (uint)((int)(uVar2 - uVar1) >> 2)) goto LAB_009cd6a8;
  }
  FUN_006f2580();
  uVar2 = extraout_ECX;
  param_2 = unaff_EBX;
LAB_009cd6a8:
  if (uVar2 < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + param_2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    FUN_004dd294();
  }
  return uVar1;
}



// --- FUN_009cd6e0 @ 009cd6e0 (30 bytes) ---

undefined4 __thiscall FUN_009cd6e0(undefined4 param_1,byte param_2)

{
  FUN_009ccb00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009cd710 @ 009cd710 (81 bytes) ---

undefined4 * __thiscall FUN_009cd710(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b508;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c0d00(param_2);
  local_8 = 0;
  *param_1 = CProgressBar::vftable;
  param_1[0xf] = 0;
  FUN_009d7930();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009cd770 @ 009cd770 (195 bytes) ---

void __thiscall FUN_009cd770(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CProgressBarAttribute::RTTI_Type_Descriptor,0);
  uVar4 = 0xffffffff;
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10);
  }
  if (param_2 < 0) {
    uVar3 = FUN_004fea80("ERROR : Negative value not allow ! EUIWndType[%d] ComponetID[%d]",uVar4,
                         *(undefined4 *)(*(int *)(param_1 + 8) + 4),"UI.log","..\\ProgressBar.cpp",
                         0x30);
    FUN_004fe8f0(0,uVar3);
  }
  iVar1 = *(int *)(iVar2 + 0x98);
  if (param_2 < iVar1) {
    uVar4 = FUN_004fea80("ERROR : Max value of Progress Bar small then Min value ! EUIWndType[%d] ComponetID[%d]"
                         ,uVar4,*(undefined4 *)(*(int *)(param_1 + 8) + 4),"UI.log",
                         "..\\ProgressBar.cpp",0x31);
    FUN_004fe8f0(iVar1 <= param_2,uVar4);
  }
  if (param_2 != *(int *)(iVar2 + 0x94)) {
    *(int *)(iVar2 + 0x94) = param_2;
  }
  return;
}



// --- FUN_009cd840 @ 009cd840 (195 bytes) ---

void __thiscall FUN_009cd840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CProgressBarAttribute::RTTI_Type_Descriptor,0);
  uVar4 = 0xffffffff;
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10);
  }
  if (param_2 < 0) {
    uVar3 = FUN_004fea80("ERROR : Negative value not allow ! EUIWndType[%d] ComponetID[%d]",uVar4,
                         *(undefined4 *)(*(int *)(param_1 + 8) + 4),"UI.log","..\\ProgressBar.cpp",
                         0x44);
    FUN_004fe8f0(0,uVar3);
  }
  iVar1 = *(int *)(iVar2 + 0x94);
  if (iVar1 < param_2) {
    uVar4 = FUN_004fea80("ERROR : Min value of Progress Bar large then Max value ! EUIWndType[%d] ComponetID[%d]"
                         ,uVar4,*(undefined4 *)(*(int *)(param_1 + 8) + 4),"UI.log",
                         "..\\ProgressBar.cpp",0x45);
    FUN_004fe8f0(param_2 <= iVar1,uVar4);
  }
  if (param_2 != *(int *)(iVar2 + 0x98)) {
    *(int *)(iVar2 + 0x98) = param_2;
  }
  return;
}



// --- FUN_009cd910 @ 009cd910 (33 bytes) ---

undefined4 __fastcall FUN_009cd910(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CProgressBarAttribute::RTTI_Type_Descriptor,0);
  return *(undefined4 *)(iVar1 + 0x94);
}



// --- FUN_009cd970 @ 009cd970 (33 bytes) ---

undefined4 __fastcall FUN_009cd970(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CProgressBarAttribute::RTTI_Type_Descriptor,0);
  return *(undefined4 *)(iVar1 + 0x9c);
}



// --- FUN_009cd9a0 @ 009cd9a0 (155 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009cd9a0(int *param_1)

{
  int iVar1;
  
  if ((((param_1[1] != 0) && (iVar1 = param_1[0xf], iVar1 != 0)) &&
      ((NAN(_DAT_00c468a0) || NAN((float)param_1[6])) == (_DAT_00c468a0 == (float)param_1[6]))) &&
     (_DAT_00c468a4 <= _DAT_00d71370 - (float)param_1[6])) {
    if (*(char *)((int)param_1 + 0x22) != '\0') {
      FUN_009f3a40(iVar1,0);
      (**(code **)(*param_1 + 0x20))(&DAT_00cb0840);
      *(undefined1 *)((int)param_1 + 0x22) = 0;
      param_1[6] = (int)_DAT_00d71370;
      return;
    }
    FUN_009f3a40(iVar1,0x3f800000);
    (**(code **)(*param_1 + 0x20))(&DAT_00cb0850);
    *(undefined1 *)((int)param_1 + 0x22) = 1;
    param_1[6] = (int)_DAT_00d71370;
  }
  return;
}



// --- FUN_009cda40 @ 009cda40 (118 bytes) ---

void __fastcall FUN_009cda40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1b525;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CProgressBar::vftable;
  piVar1 = (int *)param_1[0xf];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[0xf] = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_009d79a0();
  local_8 = 0xffffffff;
  FUN_009c0b40();
  ExceptionList = local_10;
  return;
}



// --- FUN_009cdac0 @ 009cdac0 (67 bytes) ---

void __thiscall FUN_009cdac0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_009c0780(param_2);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x3c);
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
  *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
  (**(code **)(**(int **)(param_1 + 0x3c) + 100))(0,0);
  return;
}



// --- FUN_009cdb10 @ 009cdb10 (34 bytes) ---

void __fastcall FUN_009cdb10(int param_1)

{
  FUN_009c0590();
  if ((*(char *)(param_1 + 0x20) != '\0') && (*(int *)(param_1 + 0x3c) != 0)) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_009cdb40 @ 009cdb40 (87 bytes) ---

undefined4 __thiscall FUN_009cdb40(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009c0a30(param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    if ((((*param_2 < *(int *)(iVar1 + 0xc)) || (*(int *)(iVar1 + 0x14) < *param_2)) ||
        (param_2[1] < *(int *)(iVar1 + 0x10))) ||
       ((*(int *)(iVar1 + 0x18) < param_2[1] || (*(char *)(param_1 + 0x20) == '\0')))) {
      return 0;
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 0xc) == '\0') {
      *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x28) = param_1;
    }
  }
  return 1;
}



// --- FUN_009cdba0 @ 009cdba0 (402 bytes) ---

void __fastcall FUN_009cdba0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b537;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    ExceptionList = &local_10;
    iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CProgressBarAttribute::RTTI_Type_Descriptor,0);
    if ((*(uint *)(iVar2 + 8) & 0x4000000) == 0x4000000) {
      iVar3 = FUN_004dcc30();
      FUN_009c45a0(*(undefined4 *)(param_1 + 0x3c),iVar3,0xffffffff);
      FUN_009d7970(param_1 + 0x40);
      local_8 = 0;
      if (local_1c <= local_24) {
        fVar1 = local_24 - local_1c;
      }
      else {
        fVar1 = local_1c - local_24;
      }
      if (iVar3 < 1) {
        FUN_0047ca90(0,0,0,0,0,0);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      else {
        FUN_0046d0e0(0,0,local_24,local_20,
                     ((float)iVar3 / (float)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc))) *
                     fVar1 + local_24,local_18);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
    }
    FUN_009f3600(*(undefined4 *)(param_1 + 0x3c));
  }
  ExceptionList = local_10;
  return;
}



