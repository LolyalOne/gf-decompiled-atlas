// === GrandFantasia.exe FULL DECOMPILE batch_0388.c (funcs 15481..15520 / 52225) ===

// --- FUN_007d4300 @ 007d4300 (85 bytes) ---

void __thiscall FUN_007d4300(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_006375d0((char)param_1[0x34],*(undefined1 *)((int)param_1 + 0xd1),
                 *(undefined1 *)((int)param_1 + 0xd2),*(undefined1 *)((int)param_1 + 0xd3),
                 (char)param_1[0x35],*(undefined1 *)((int)param_1 + 0xd5));
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_007d4360 @ 007d4360 (43 bytes) ---

void __fastcall FUN_007d4360(int *param_1)

{
  (**(code **)(*param_1 + 0x5c))(0);
  *(undefined2 *)(param_1 + 0x3b) = 0;
  if ((int *)param_1[0x3c] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007d4388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x3c] + 0xa4))();
    return;
  }
  return;
}



// --- FUN_007d43c0 @ 007d43c0 (33 bytes) ---

undefined4 FUN_007d43c0(int param_1,undefined4 *param_2)

{
  if (param_1 == 2000) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_007d43f0 @ 007d43f0 (138 bytes) ---

void __thiscall FUN_007d43f0(int param_1,ushort param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0xe0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0xe4) - iVar1 >> 2;
  }
  uVar3 = (uint)param_2;
  if (uVar3 <= uVar2) {
    if (param_3 != '\0') {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_009c0f00(1);
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    FUN_009c0f00(0);
  }
  return;
}



// --- FUN_007d4480 @ 007d4480 (157 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007d4480(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  if ((_DAT_00c8b788 < _DAT_00d71370 - *(float *)(param_1 + 0xb8)) ||
     (NAN(*(float *)(param_1 + 0xb8)) != (*(float *)(param_1 + 0xb8) == 0.0))) {
    uVar4 = 0;
    iVar2 = FUN_00604210();
    if ((*(int *)(iVar2 + 0x13c8) != 0) &&
       (iVar3 = *(int *)(iVar2 + 0x13cc) - *(int *)(iVar2 + 0x13c8), iVar1 = iVar3 >> 0x1f,
       iVar3 / 0xc + iVar1 != iVar1)) {
      if ((*(int *)(iVar2 + 0x13c8) == 0) ||
         (iVar3 = *(int *)(iVar2 + 0x13cc) - *(int *)(iVar2 + 0x13c8), iVar1 = iVar3 >> 0x1f,
         iVar3 / 0xc + iVar1 == iVar1)) {
        FUN_004dd294();
      }
      uVar4 = *(undefined2 *)(*(int *)(iVar2 + 0x13c8) + 8);
    }
    FUN_00637640(uVar4);
  }
  return;
}



// --- FUN_007d4520 @ 007d4520 (255 bytes) ---

undefined4 __thiscall
FUN_007d4520(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0944b;
  local_10 = ExceptionList;
  if (1999 < param_3) {
    if (*(int *)(param_1 + 0xf4) == 0) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0xf4);
      local_8 = 0;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_006c3880();
      }
      *(undefined4 *)(param_1 + 0xf4) = uVar2;
      local_8 = 0xffffffff;
      fVar3 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0xc0);
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))((int)ROUND(fVar3) & 0xffffU);
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      *(uint *)(*(int *)(param_1 + 0xf4) + 0x5c) = (int)ROUND(fVar3) & 0xffffU;
    }
    if (*(int *)(param_1 + 0xf4) != 0) {
      *(int *)(param_5 + 0x48) = *(int *)(param_1 + 0xf4);
      *(undefined1 *)(param_5 + 0x4d) = 0;
      *(undefined1 *)(param_5 + 0x4c) = 0;
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007d4620 @ 007d4620 (236 bytes) ---

undefined4 FUN_007d4620(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0xce4) {
    return 0;
  }
  param_1 = 0;
  local_8 = 0;
  cVar1 = FUN_0070b390(&param_1,0xbb9,"..\\LuckyStarWnd.cpp");
  if (cVar1 != '\0') {
    cVar1 = FUN_0070b390(&local_8,3000,"..\\LuckyStarWnd.cpp");
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x70) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
      }
      iVar2 = iVar2 - *(int *)(param_1 + 0x50);
      iVar3 = param_2;
      if (iVar2 < param_2) {
        iVar3 = iVar2;
      }
      iVar2 = iVar3 - *(int *)(param_1 + 0x58);
      if (iVar2 < 0) {
        FUN_009c77b0(-iVar2);
      }
      else if (0 < iVar2) {
        FUN_009c7b70(iVar2);
      }
      if (*(int *)(local_8 + 0x70) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(local_8 + 0x74) - *(int *)(local_8 + 0x70) >> 2;
      }
      iVar2 = iVar2 - *(int *)(local_8 + 0x50);
      if (iVar2 < iVar3) {
        iVar3 = iVar2;
      }
      iVar3 = iVar3 - *(int *)(local_8 + 0x58);
      if (iVar3 < 0) {
        FUN_009c77b0(-iVar3);
        return 1;
      }
      if (0 < iVar3) {
        FUN_009c7b70(iVar3);
      }
    }
  }
  return 1;
}



// --- FUN_007d4710 @ 007d4710 (470 bytes) ---

void __fastcall FUN_007d4710(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  int local_8;
  
  *(undefined2 *)(param_1 + 0xec) = 0;
  for (uVar4 = 0;
      (iVar1 = *(int *)(param_1 + 0xe0), iVar1 != 0 &&
      (uVar4 < (uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2))); uVar4 = uVar4 + 1) {
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_1 + 0xe4) - iVar1 >> 2;
    }
    if ((uVar4 & 0xffff) <= uVar2) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= (uVar4 & 0xffff))) {
        FUN_004dd294();
      }
      FUN_009c0f00(0);
    }
  }
  local_c = 5;
  do {
    local_8 = 0;
    do {
      iVar3 = _rand();
      iVar1 = *(int *)(param_1 + 0xe0);
      uVar4 = iVar3 % 0x14 & 0xffff;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(param_1 + 0xe4) - iVar1 >> 2;
      }
      if (uVar4 < uVar2) {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xe0);
        if (*(int *)(iVar1 + uVar4 * 4) != 0) {
          if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar4)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(param_1 + 0xe0);
          if (*(int *)(*(int *)(iVar1 + uVar4 * 4) + 0x3c) == 0) {
            if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar4)) {
              FUN_004dd294();
            }
            goto LAB_007d48c8;
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 0xb);
    uVar4 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xe0);
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar4))
      goto LAB_007d48cf;
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(param_1 + 0xe0);
      if (*(int *)(*(int *)(iVar1 + uVar4 * 4) + 0x3c) == 0) break;
      uVar4 = uVar4 + 1;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
LAB_007d48c8:
    FUN_009c0f00(1);
LAB_007d48cf:
    local_c = local_c + -1;
    if (local_c == 0) {
      *(undefined2 *)(param_1 + 0xec) = 5;
      return;
    }
  } while( true );
}



// --- FUN_007d48f0 @ 007d48f0 (218 bytes) ---

void __fastcall FUN_007d48f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    local_8 = param_1;
    uVar2 = FUN_009c0700(0xbb9);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\LuckyStarWnd.cpp",0xbb9);
    }
    else {
      local_8 = 0;
      cVar1 = FUN_0070b400(&local_8,0xce4,"..\\LuckyStarWnd.cpp");
      if (cVar1 != '\0') {
        if (*(int *)(iVar3 + 0x70) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
        }
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        iVar6 = *(int *)(iVar3 + 0x50);
        if (iVar4 < *(int *)(iVar3 + 0x50)) {
          iVar6 = iVar4;
        }
        iVar5 = *(int *)(iVar3 + 0x58);
        if (iVar4 - iVar6 < *(int *)(iVar3 + 0x58)) {
          iVar5 = iVar4 - iVar6;
        }
        FUN_009d3f30(iVar4);
        FUN_009d3f70(0);
        FUN_009d4070(iVar6);
        FUN_009d3fb0(iVar5);
        FUN_009d42e0();
      }
    }
  }
  return;
}



// --- FUN_007d49d0 @ 007d49d0 (250 bytes) ---

undefined4
FUN_007d49d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2;
  local_8 = param_3;
  cVar1 = FUN_009d02a0(param_1,&local_c,param_4,param_5,param_6,0,0,0);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    if (iVar3 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\LuckyStarWnd.cpp",0x68);
      FUN_004fe8f0(0,uVar4);
    }
    if (iVar2 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\LuckyStarWnd.cpp",0x69);
      FUN_004fe8f0(0,uVar4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    return 1;
  }
  return 0;
}



// --- FUN_007d4ad0 @ 007d4ad0 (237 bytes) ---

undefined4 __thiscall FUN_007d4ad0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(iVar1 + 8) + 4);
    if (uVar2 < 0xc81) {
      if (uVar2 != 0xc80) {
        if (uVar2 < 3000) {
          return 1;
        }
        if ((0xbb9 < uVar2) && (uVar2 != 0xc1c)) {
          return 1;
        }
      }
    }
    else if (uVar2 != 0xce4) {
      return 1;
    }
    local_8 = 0;
    local_c = 0;
    cVar3 = FUN_0070b390(&local_8,0xbb9,"..\\LuckyStarWnd.cpp");
    if ((cVar3 != '\0') &&
       (cVar3 = FUN_0070b390(&local_c,3000,"..\\LuckyStarWnd.cpp"), cVar3 != '\0')) {
      if (0 < param_2) {
        FUN_009c77b0(param_2);
        FUN_009c77b0(param_2);
        FUN_007d48f0();
        return 1;
      }
      FUN_009c7b70(-param_2);
      FUN_009c7b70(-param_2);
      FUN_007d48f0();
    }
  }
  return 1;
}



// --- FUN_007d4bc0 @ 007d4bc0 (188 bytes) ---

undefined4 __thiscall FUN_007d4bc0(int param_1,short param_2)

{
  short sVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar1 = param_2;
  if (0x13 < (ushort)(param_2 + 0xe88fU)) {
    return 0;
  }
  _param_2 = 0;
  cVar2 = FUN_006e3de0(&param_2,sVar1,"..\\LuckyStarWnd.cpp");
  if (cVar2 != '\0') {
    if (*(int *)(_param_2 + 0x3c) == 0) {
      *(short *)(param_1 + 0xec) = *(short *)(param_1 + 0xec) + -1;
      return 1;
    }
    if (4 < *(ushort *)(param_1 + 0xec)) {
      FUN_009c0f00(0);
      local_8 = FUN_005f96d0(0x2acc);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      return 1;
    }
    *(ushort *)(param_1 + 0xec) = *(ushort *)(param_1 + 0xec) + 1;
  }
  return 1;
}



// --- FUN_007d4c80 @ 007d4c80 (195 bytes) ---

void __fastcall FUN_007d4c80(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c09487;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CLuckyStarWnd::vftable;
  local_8 = 3;
  FUN_009bca80(param_1,0);
  if (param_1[0x38] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x38]);
  }
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  if (param_1[0x34] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  if (param_1[0x30] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x30]);
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007d4d50 @ 007d4d50 (590 bytes) ---

void __thiscall
FUN_007d4d50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  undefined4 ******ppppppuVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_4c [4];
  undefined4 *****local_48 [5];
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c094ac;
  local_10 = ExceptionList;
  if (*(int **)(param_1 + 0xf0) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xf0) + 0x5c))(1);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xd8);
  local_8 = 0;
  if (local_14 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007d4270(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xf0) = iVar2;
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ac7);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 1;
    FUN_004ff500(local_4c,"%02d,%02d,%02d,%02d,%02d",(int)(char)param_2,(int)(char)param_3,
                 (int)(char)param_4,(int)(char)param_5,(int)(char)param_6);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ace);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = CONCAT31(local_8._1_3_,2);
    ppppppuVar3 = (undefined4 ******)local_48[0];
    if (local_34 < 0x10) {
      ppppppuVar3 = local_48;
    }
    FUN_004ff500(local_30,&DAT_00c4f13c,ppppppuVar3);
    cVar1 = FUN_007d49d0(local_30,0,0,3,0,1);
    if (cVar1 == '\0') {
      if (*(int **)(param_1 + 0xf0) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xf0) + 0x98))(1);
        *(undefined4 *)(param_1 + 0xf0) = 0;
      }
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
    }
    else {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar2 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar2 + 4);
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar4 = (char *)(iVar2 + 4);
      }
      else {
        pcVar4 = *(char **)(iVar2 + 4);
      }
      if ((*pcVar5 != '\0') && (*pcVar4 != '\0')) {
        FUN_009ce5a0(pcVar5,pcVar4,0);
      }
      FUN_006d1db0(*(undefined4 *)(param_1 + 0xf0));
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
    }
    if (0xf < local_34) {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007d4fc0 @ 007d4fc0 (1311 bytes) ---

void __fastcall FUN_007d4fc0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 ***pppuVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c094be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  for (uVar12 = 0;
      (iVar4 = *(int *)(param_1 + 0xe0), iVar4 != 0 &&
      (uVar12 < (uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2))); uVar12 = uVar12 + 1) {
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xe4) - iVar4 >> 2;
    }
    if ((uVar12 & 0xffff) <= uVar3) {
      if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2) <= (uVar12 & 0xffff))) {
        FUN_004dd294();
      }
      FUN_009c0f00(0);
    }
  }
  iVar4 = FUN_00604210();
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar5 = FUN_009c0700(0x438);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
    local_24 = piVar6;
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\LuckyStarWnd.cpp",0x438);
    }
    else if ((*(int *)(iVar4 + 0x13c8) == 0) ||
            (iVar9 = *(int *)(iVar4 + 0x13cc) - *(int *)(iVar4 + 0x13c8), iVar2 = iVar9 >> 0x1f,
            iVar9 / 0xc + iVar2 == iVar2)) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2acd);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      (**(code **)(*piVar6 + 0x48))(iVar4,DAT_00d44290,1);
      *(undefined2 *)(param_1 + 0xec) = 0;
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar5 = FUN_009c0700(0x13a6);
        iVar4 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
        if (iVar4 == 0) {
          FUN_009bfc70("..\\LuckyStarWnd.cpp",0x13a6);
        }
        else {
          FUN_009c0f00(0);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar5 = FUN_009c0700(0x13b0);
        iVar4 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
        if (iVar4 == 0) {
          FUN_009bfc70("..\\LuckyStarWnd.cpp",0x13b0);
        }
        else {
          FUN_009c0f00(0);
        }
      }
    }
    else {
      if ((*(int *)(iVar4 + 0x13c8) == 0) ||
         (iVar9 = *(int *)(iVar4 + 0x13cc) - *(int *)(iVar4 + 0x13c8), iVar2 = iVar9 >> 0x1f,
         iVar9 / 0xc + iVar2 == iVar2)) {
        FUN_004dd294();
      }
      uVar12 = *(uint *)(*(int *)(iVar4 + 0x13c8) + 4);
      local_1c = (int)uVar12 >> 0xe & 0x3f;
      local_20 = (int)uVar12 >> 0x1a & 0xffff;
      local_14 = uVar12 & 0xff;
      iVar4 = *(int *)(param_1 + 0xe0);
      local_18 = (int)uVar12 >> 8 & 0x3f;
      uVar3 = (int)uVar12 >> 0x14 & 0x3f;
      uVar12 = local_20 - 1 & 0xffff;
      if (iVar4 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(int *)(param_1 + 0xe4) - iVar4 >> 2;
      }
      if (uVar12 <= uVar10) {
        if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        FUN_009c0f00(1);
      }
      iVar4 = *(int *)(param_1 + 0xe0);
      uVar12 = uVar3 - 1 & 0xffff;
      if (iVar4 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(int *)(param_1 + 0xe4) - iVar4 >> 2;
      }
      if (uVar12 <= uVar10) {
        if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        FUN_009c0f00(1);
      }
      uVar12 = local_1c - 1 & 0xffff;
      iVar4 = *(int *)(param_1 + 0xe0);
      if (iVar4 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(int *)(param_1 + 0xe4) - iVar4 >> 2;
      }
      if (uVar12 <= uVar10) {
        if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        FUN_009c0f00(1);
      }
      iVar4 = *(int *)(param_1 + 0xe0);
      uVar12 = local_18 - 1 & 0xffff;
      if (iVar4 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(int *)(param_1 + 0xe4) - iVar4 >> 2;
      }
      if (uVar12 <= uVar10) {
        if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        FUN_009c0f00(1);
      }
      iVar4 = *(int *)(param_1 + 0xe0);
      uVar12 = local_14 - 1 & 0xffff;
      if (iVar4 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(int *)(param_1 + 0xe4) - iVar4 >> 2;
      }
      if (uVar12 <= uVar10) {
        if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        FUN_009c0f00(1);
      }
      *(undefined2 *)(param_1 + 0xec) = 5;
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar5 = FUN_009c0700(0x13a6);
        iVar4 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
        if (iVar4 == 0) {
          FUN_009bfc70("..\\LuckyStarWnd.cpp",0x13a6);
        }
        else {
          FUN_009c0f00(3);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar5 = FUN_009c0700(0x13b0);
        iVar4 = ___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
        if (iVar4 == 0) {
          FUN_009bfc70("..\\LuckyStarWnd.cpp",0x13b0);
        }
        else {
          FUN_009c0f00(3);
        }
      }
      pcVar7 = (char *)FUN_004fea80("%02d-%02d-%02d-%02d-%02d",local_20 & 0xffff,uVar3,
                                    local_1c & 0xffff,local_18 & 0xffff,local_14 & 0xffff);
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
      pcVar11 = pcVar7;
      do {
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar11 - (int)(pcVar7 + 1));
      local_8 = 0;
      pppuVar8 = (undefined4 ***)local_3c[0];
      if (local_28 < 0x10) {
        pppuVar8 = local_3c;
      }
      (**(code **)(*local_24 + 0x48))(pppuVar8,DAT_00d44290,1);
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007d5500 @ 007d5500 (255 bytes) ---

void __thiscall FUN_007d5500(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c094d0;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0x3e9);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\LuckyStarWnd.cpp",0x3e9);
    }
    else {
      pcVar4 = (char *)FUN_004fea80(&DAT_00c89c54,param_2 / 10000);
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
      local_8 = 0;
      pppuVar5 = (undefined4 ***)local_28[0];
      if (local_14 < 0x10) {
        pppuVar5 = local_28;
      }
      (**(code **)(*piVar3 + 0x48))(pppuVar5,DAT_00d44290,1);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007d5610 @ 007d5610 (191 bytes) ---

void FUN_007d5610(uint param_1,undefined4 param_2,short param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  FUN_004096a0(&DAT_00c4f132,0);
  if (param_1 != 0) {
    if (param_3 == 0) {
      pcVar2 = (char *)FUN_004fea80("%02d-%02d-%02d-%02d-%02d");
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
      return;
    }
    pcVar2 = (char *)FUN_004fea80("[%02hd] %02d-%02d-%02d-%02d-%02d",(int)param_3,
                                  (int)param_1 >> 0x1a & 0xffff,(int)param_1 >> 0x14 & 0x3f,
                                  (int)param_1 >> 0xe & 0x3f,(int)param_1 >> 8 & 0x3f,param_1 & 0xff
                                 );
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  }
  return;
}



// --- FUN_007d56d0 @ 007d56d0 (221 bytes) ---

void __thiscall FUN_007d56d0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char local_c [5];
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  FUN_00604210();
  iVar3 = 0;
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0xe0), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + uVar2 * 4) + 0x3c) == 1) {
      local_c[iVar3] = (char)uVar2 + '\x01';
      iVar3 = iVar3 + 1;
      if (iVar3 == 5) goto LAB_007d5785;
    }
  }
  if (iVar3 != 5) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2acf);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    local_c[4] = (char)iVar3;
    uStack_7 = (undefined1)((uint)iVar3 >> 8);
    uStack_6 = (undefined1)((uint)iVar3 >> 0x10);
    uStack_5 = (undefined1)((uint)iVar3 >> 0x18);
    local_c[0] = '\x03';
    local_c[1] = 0;
    local_c[2] = 0;
    local_c[3] = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,local_c);
    return;
  }
LAB_007d5785:
  FUN_007d4d50(CONCAT13(local_c[3],CONCAT12(local_c[2],CONCAT11(local_c[1],local_c[0]))),
               CONCAT13(local_c[4],CONCAT12(local_c[3],CONCAT11(local_c[2],local_c[1]))),
               CONCAT13(uStack_7,CONCAT12(local_c[4],CONCAT11(local_c[3],local_c[2]))),
               CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(local_c[4],local_c[3]))),
               CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_c[4]))),param_2);
  return;
}



// --- FUN_007d57b0 @ 007d57b0 (448 bytes) ---

undefined4 __thiscall FUN_007d57b0(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (param_1[0x3c] != 0) {
    (**(code **)(*(int *)param_1[0x3c] + 0xa4))();
  }
  cVar2 = FUN_007d4bc0(uVar1);
  if (cVar2 != '\0') {
    return 0;
  }
  if (uVar1 < 0x13b1) {
    if (uVar1 == 0x13b0) {
      FUN_007d4710();
      return 1;
    }
    if (uVar1 == 0xc1c) {
      param_2 = 0;
      cVar2 = FUN_0070b390(&param_2,0xbb9,"..\\LuckyStarWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c77b0(1);
      }
      cVar2 = FUN_0070b390(&param_2,3000,"..\\LuckyStarWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c77b0(1);
      }
      FUN_007d48f0();
      return 1;
    }
    if (uVar1 == 0xc80) {
      param_2 = 0;
      cVar2 = FUN_0070b390(&param_2,0xbb9,"..\\LuckyStarWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c7b70(1);
      }
      cVar2 = FUN_0070b390(&param_2,3000,"..\\LuckyStarWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c7b70(1);
      }
      FUN_007d48f0();
      return 1;
    }
    if (uVar1 == 0x13a6) {
      FUN_007d56d0(1);
      return 1;
    }
  }
  else if (uVar1 == 0x13ba) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else {
    if (uVar1 == 0x13c4) {
      FUN_007d56d0(0);
      return 1;
    }
    if (uVar1 == 0x17a2) {
      local_10 = 0xd8;
      local_c = 0x86;
      local_8 = 0x2ad3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
      return 1;
    }
  }
  return 1;
}



// --- FUN_007d5970 @ 007d5970 (423 bytes) ---

undefined4 * __fastcall FUN_007d5970(undefined4 *param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 local_28 [8];
  undefined4 *local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0950c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_009bf5e0();
  *param_1 = CLuckyStarWnd::vftable;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  local_8 = 3;
  FUN_009c0290(0x86);
  param_1[0x2e] = 0;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  FUN_005f9fb0();
  FUN_005f9fb0();
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  local_1c = 0;
  local_14 = 5;
  do {
    uVar1 = param_1[0x30];
    if ((uVar1 == 0) ||
       ((uint)((int)(param_1[0x32] - uVar1) >> 1) <= (uint)((int)(param_1[0x31] - uVar1) >> 1))) {
      local_18 = param_1[0x31];
      if (local_18 < uVar1) {
        FUN_004dd294();
      }
      FUN_005fce90(local_28,param_1 + 0x2f,local_18,&local_1c);
    }
    else {
      puVar2 = (undefined2 *)param_1[0x31];
      *puVar2 = 0;
      param_1[0x31] = puVar2 + 1;
    }
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  local_1c = 0;
  local_14 = 5;
  do {
    uVar1 = param_1[0x34];
    if ((uVar1 == 0) ||
       ((uint)((int)(param_1[0x36] - uVar1) >> 1) <= (uint)((int)(param_1[0x35] - uVar1) >> 1))) {
      uVar3 = param_1[0x35];
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_005fce90(local_28,param_1 + 0x33,uVar3,&local_1c);
    }
    else {
      puVar2 = (undefined2 *)param_1[0x35];
      *puVar2 = 0;
      param_1[0x35] = puVar2 + 1;
    }
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007d5b20 @ 007d5b20 (651 bytes) ---

undefined4 __thiscall FUN_007d5b20(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_10;
  undefined4 local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    FUN_006d36d0(param_1[1],1000,0x2abc,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x13c4,0x2f16,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x4a6,0x2f11,"..\\LuckyStarWnd.cpp");
    local_8 = 0;
    cVar1 = FUN_006e3e40(&local_8,2000,"..\\LuckyStarWnd.cpp");
    if (cVar1 != '\0') {
      fVar4 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0xc0);
      uVar2 = local_8;
      param_2 = CONCAT22(in_FPUControlWord,(undefined2)param_2);
      local_10 = (undefined4)(longlong)ROUND(fVar4);
      FUN_009c3c50(local_10,0,0);
      (**(code **)(*DAT_00d7c4e4 + 0x18))(local_10);
      FUN_006d40c0(uVar2,local_10);
    }
    FUN_006d36d0(param_1[1],0x13b0,0x2ad2,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x13a6,0x2acb,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x442,0x2abd,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x44c,0x2b0f,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x456,0x2abe,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x460,0x2abf,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x46a,0x2ac0,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x474,0x2ac1,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x47e,0x2ac2,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x488,0x2ac8,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x492,0x2ac9,"..\\LuckyStarWnd.cpp");
    FUN_006d36d0(param_1[1],0x49c,0x2aca,"..\\LuckyStarWnd.cpp");
    uVar3 = 0x1771;
    do {
      if (param_1[1] != 0) {
        uVar8 = 0;
        pTVar7 = &CButton::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar2 = FUN_009c0700(uVar3);
        param_2 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
        if (param_2 == 0) {
          FUN_009bfc70("..\\LuckyStarWnd.cpp",uVar3);
        }
        else {
          FUN_0084c690(&param_2);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x1785);
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
  }
  return 1;
}



// --- FUN_007d5db0 @ 007d5db0 (3839 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007d6bf5) */
/* WARNING: Removing unreachable block (ram,0x007d6bc4) */

void __fastcall FUN_007d5db0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  char local_8c;
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  undefined1 local_5c [4];
  uint local_58;
  int local_54;
  undefined1 local_50 [4];
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 local_20 [4];
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c095a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined2 *)(param_1 + 0xec) = 0;
  local_60 = param_1;
  for (local_24 = 0;
      (iVar6 = *(int *)(param_1 + 0xe0), iVar6 != 0 &&
      (local_24 < (uint)(*(int *)(param_1 + 0xe4) - iVar6 >> 2))); local_24 = local_24 + 1) {
    if (iVar6 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(param_1 + 0xe4) - iVar6 >> 2;
    }
    if ((local_24 & 0xffff) <= uVar4) {
      if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar6 >> 2) <= (local_24 & 0xffff))) {
        FUN_004dd294();
      }
      FUN_009c0f00(0);
    }
  }
  local_68 = 0xf;
  local_6c = 0;
  local_7c = local_7c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  local_24 = FUN_00604210();
  if (*(int *)(param_1 + 4) != 0) {
    uVar15 = 0;
    pTVar14 = &CEdit::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar5 = FUN_009c0700(3000);
    iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
    local_54 = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\LuckyStarWnd.cpp",3000);
    }
    else if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CEdit::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar5 = FUN_009c0700(0xbb9);
      iVar7 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0xb0) = 0;
        *(undefined4 *)(iVar6 + 0xb0) = 2;
        FUN_009c5940();
        FUN_009c5940();
        FUN_004096a0(&DAT_00c4f132,0);
        local_8._0_1_ = 3;
        FUN_004096a0(&DAT_00c4f132,0);
        local_8._0_1_ = 4;
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f23);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar6 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar6 + 4);
        }
        local_2c = 0;
        local_28 = 0xf;
        local_3c = local_3c & 0xffffff00;
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8._0_1_ = 5;
        FUN_009c9580(local_40,0xff00,0,0);
        local_8._0_1_ = 4;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f12);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar6 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar6 + 4);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8._0_1_ = 6;
        FUN_009c9580(local_40,0xff00,0,0);
        local_8._0_1_ = 4;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f13);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar6 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar6 + 4);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8._0_1_ = 7;
        FUN_009c9580(local_40,0xff00,0,0);
        local_8._0_1_ = 4;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f14);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar6 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar6 + 4);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8._0_1_ = 8;
        FUN_009c9580(local_40,0xff00,0,0);
        local_8._0_1_ = 4;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f24);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar6 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar6 + 4);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8._0_1_ = 9;
        FUN_009c9580(local_40,0x939393,0,0);
        local_8._0_1_ = 4;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f12);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar6 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar6 + 4);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8._0_1_ = 10;
        FUN_009c9580(local_40,0x939393,0,0);
        local_8._0_1_ = 4;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f13);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar6 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar6 + 4);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8._0_1_ = 0xb;
        FUN_009c9580(local_40,0x939393,0,0);
        local_8._0_1_ = 4;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f14);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar6 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar6 + 4);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8._0_1_ = 0xc;
        FUN_009c9580(local_40,0x939393,0,0);
        uVar4 = local_48;
        local_8._0_1_ = 4;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        if (local_48 < local_4c) {
          FUN_004dd294();
        }
        uVar11 = local_4c;
        if (local_48 < local_4c) {
          FUN_004dd294();
        }
        FUN_005fd130(local_5c,local_50,uVar11,local_50,uVar4);
        uVar4 = local_18;
        if (local_18 < local_1c) {
          FUN_004dd294();
        }
        uVar11 = local_1c;
        if (local_18 < local_1c) {
          FUN_004dd294();
        }
        FUN_005fd130(local_5c,local_20,uVar11,local_20,uVar4);
        uVar4 = local_24;
        local_64 = 0;
        local_58 = 0;
        while ((iVar6 = local_60, uVar11 = local_64, *(int *)(uVar4 + 0x13c8) != 0 &&
               (local_64 < (uint)((*(int *)(uVar4 + 0x13cc) - *(int *)(uVar4 + 0x13c8)) / 0xc)))) {
          if ((*(int *)(uVar4 + 0x13c8) == 0) ||
             ((uint)((*(int *)(uVar4 + 0x13cc) - *(int *)(uVar4 + 0x13c8)) / 0xc) <= local_64)) {
            FUN_004dd294();
          }
          puVar9 = (undefined4 *)(*(int *)(uVar4 + 0x13c8) + local_58);
          uVar5 = *puVar9;
          uVar2 = puVar9[1];
          FUN_004096a0(&DAT_00c4f132,0);
          if (uVar2 != 0) {
            pcVar8 = (char *)FUN_004fea80("%02d-%02d-%02d-%02d-%02d",(int)uVar2 >> 0x1a & 0xffff,
                                          (int)uVar2 >> 0x14 & 0x3f,(int)uVar2 >> 0xe & 0x3f,
                                          (int)uVar2 >> 8 & 0x3f,uVar2 & 0xff);
            pcVar10 = pcVar8;
            do {
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar8,(int)pcVar10 - (int)(pcVar8 + 1));
            uVar11 = local_64;
          }
          local_8c = (char)uVar5;
          if (local_8c == '\0') {
            FUN_00500860(local_80);
            local_64 = uVar11 + 1;
            local_58 = local_58 + 0xc;
          }
          else {
            FUN_00500860(local_80);
            local_64 = uVar11 + 1;
            local_58 = local_58 + 0xc;
          }
        }
        if (*(int *)(local_60 + 4) != 0) {
          uVar15 = 0;
          pTVar14 = &CButton::RTTI_Type_Descriptor;
          pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar12 = 0;
          uVar5 = FUN_009c0700(0x13a6);
          iVar7 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
          if (iVar7 == 0) {
            FUN_009bfc70("..\\LuckyStarWnd.cpp",0x13a6);
          }
          else {
            uVar4 = local_4c;
            if (local_4c != 0) {
              uVar4 = (int)(local_48 - local_4c) / 0x1c;
            }
            FUN_009c0f00(-(uVar4 != 0) & 3);
          }
        }
        if (*(int *)(iVar6 + 4) != 0) {
          uVar15 = 0;
          pTVar14 = &CButton::RTTI_Type_Descriptor;
          pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar12 = 0;
          uVar5 = FUN_009c0700(0x13c4);
          iVar6 = ___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
          if (iVar6 == 0) {
            FUN_009bfc70("..\\LuckyStarWnd.cpp",0x13c4);
          }
          else {
            uVar4 = local_1c;
            if (local_1c != 0) {
              uVar4 = (int)(local_18 - local_1c) / 0x1c;
            }
            FUN_009c0f00((uVar4 != 2) - 1U & 3);
          }
        }
        if ((local_4c == 0) ||
           (iVar6 = (int)(local_48 - local_4c) >> 0x1f, uVar3 = (undefined1)local_8,
           (int)(local_48 - local_4c) / 0x1c + iVar6 == iVar6)) {
          local_28 = 0xf;
          local_2c = 0;
          local_3c = local_3c & 0xffffff00;
          FUN_004096a0(&DAT_00c538ac,1);
          local_8._0_1_ = 0xd;
          FUN_00500860(local_40);
          local_8._0_1_ = 4;
          uVar3 = (undefined1)local_8;
          if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_3c);
          }
        }
        while ((local_8._0_1_ = uVar3, local_1c == 0 ||
               ((uint)((int)(local_18 - local_1c) / 0x1c) < 2))) {
          local_28 = 0xf;
          local_2c = 0;
          local_3c = local_3c & 0xffffff00;
          FUN_004096a0(&DAT_00c538ac,1);
          local_8._0_1_ = 0xe;
          FUN_00500860(local_40);
          local_8._0_1_ = 4;
          uVar3 = (undefined1)local_8;
          local_8._0_1_ = 4;
          if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_3c);
          }
        }
        FUN_007d5610(*(undefined4 *)(local_60 + 0xac),local_80,*(undefined2 *)(local_60 + 0xb4));
        FUN_009c9580(local_80,0xff00,0,0);
        if ((local_4c == 0) ||
           (iVar6 = (int)(local_48 - local_4c) >> 0x1f,
           (int)(local_48 - local_4c) / 0x1c + iVar6 == iVar6)) {
          FUN_004dd294();
        }
        FUN_009c9580(local_4c,0xff00,0,0);
        if ((local_1c == 0) ||
           (iVar6 = (int)(local_18 - local_1c) >> 0x1f,
           (int)(local_18 - local_1c) / 0x1c + iVar6 == iVar6)) {
          FUN_004dd294();
        }
        FUN_009c9580(local_1c,0xff00,0,0);
        if ((local_1c == 0) || ((uint)((int)(local_18 - local_1c) / 0x1c) < 2)) {
          FUN_004dd294();
        }
        FUN_009c9580(local_1c + 0x1c,0xff00,0,0);
        uVar4 = local_48;
        if (local_48 < local_4c) {
          FUN_004dd294();
        }
        uVar11 = local_4c;
        local_58 = local_4c;
        if (local_48 < local_4c) {
          FUN_004dd294();
        }
        uVar2 = local_48;
        if (uVar11 != uVar4) {
          local_58 = local_58 + ((int)(local_48 - uVar4) / 0x1c) * 0x1c;
          for (; uVar4 != uVar2; uVar4 = uVar4 + 0x1c) {
            FUN_004095b0(uVar4,0,0xffffffff);
          }
          FUN_004fd590(local_58,local_48,local_50,local_54);
          local_48 = local_58;
        }
        uVar4 = local_18;
        if (local_18 < local_1c) {
          FUN_004dd294();
        }
        uVar11 = local_1c;
        local_58 = local_1c;
        if (local_18 < local_1c) {
          FUN_004dd294();
        }
        uVar2 = local_18;
        if (uVar11 != uVar4) {
          local_58 = local_58 + ((int)(local_18 - uVar4) / 0x1c) * 0x1c;
          for (; uVar4 != uVar2; uVar4 = uVar4 + 0x1c) {
            FUN_004095b0(uVar4,0,0xffffffff);
          }
          FUN_004fd590(local_58,local_18,local_20,local_54);
          local_18 = local_58;
        }
        uVar4 = local_24;
        uVar11 = 0;
        local_24 = 0;
        while ((local_58 = uVar11, *(int *)(uVar4 + 0x13d8) != 0 &&
               (uVar11 < (uint)((*(int *)(uVar4 + 0x13dc) - *(int *)(uVar4 + 0x13d8)) / 0xc)))) {
          if ((*(int *)(uVar4 + 0x13d8) == 0) ||
             ((uint)((*(int *)(uVar4 + 0x13dc) - *(int *)(uVar4 + 0x13d8)) / 0xc) <= uVar11)) {
            FUN_004dd294();
          }
          puVar9 = (undefined4 *)(*(int *)(uVar4 + 0x13d8) + local_24);
          uVar5 = *puVar9;
          uVar2 = puVar9[1];
          FUN_004096a0(&DAT_00c4f132,0);
          if (uVar2 != 0) {
            pcVar8 = (char *)FUN_004fea80("%02d-%02d-%02d-%02d-%02d",(int)uVar2 >> 0x1a & 0xffff,
                                          (int)uVar2 >> 0x14 & 0x3f,(int)uVar2 >> 0xe & 0x3f,
                                          (int)uVar2 >> 8 & 0x3f,uVar2 & 0xff);
            pcVar10 = pcVar8;
            do {
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar8,(int)pcVar10 - (int)(pcVar8 + 1));
            uVar11 = local_58;
          }
          local_8c = (char)uVar5;
          if (local_8c == '\0') {
            FUN_00500860(local_80);
            uVar11 = uVar11 + 1;
            local_24 = local_24 + 0xc;
          }
          else {
            FUN_00500860(local_80);
            uVar11 = uVar11 + 1;
            local_24 = local_24 + 0xc;
          }
        }
        if ((local_4c == 0) ||
           (iVar6 = (int)(local_48 - local_4c) >> 0x1f, uVar3 = (undefined1)local_8,
           (int)(local_48 - local_4c) / 0x1c + iVar6 == iVar6)) {
          local_28 = 0xf;
          local_2c = 0;
          local_3c = local_3c & 0xffffff00;
          FUN_004096a0(&DAT_00c538ac,1);
          local_8._0_1_ = 0xf;
          FUN_00500860(local_40);
          local_8._0_1_ = 4;
          uVar3 = (undefined1)local_8;
          if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_3c);
          }
        }
        while ((local_8._0_1_ = uVar3, local_1c == 0 ||
               ((uint)((int)(local_18 - local_1c) / 0x1c) < 2))) {
          local_28 = 0xf;
          local_2c = 0;
          local_3c = local_3c & 0xffffff00;
          FUN_004096a0(&DAT_00c538ac,1);
          local_8._0_1_ = 0x10;
          FUN_00500860(local_40);
          local_8._0_1_ = 4;
          uVar3 = (undefined1)local_8;
          local_8._0_1_ = 4;
          if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_3c);
          }
        }
        FUN_007d5610(*(undefined4 *)(local_60 + 0xb0),local_80,*(undefined2 *)(local_60 + 0xb6));
        FUN_009c9580(local_80,0x939393,0,0);
        if ((local_4c == 0) ||
           (iVar6 = (int)(local_48 - local_4c) >> 0x1f,
           (int)(local_48 - local_4c) / 0x1c + iVar6 == iVar6)) {
          FUN_004dd294();
        }
        FUN_009c9580(local_4c,0x939393,0,0);
        if ((local_1c == 0) ||
           (iVar6 = (int)(local_18 - local_1c) >> 0x1f,
           (int)(local_18 - local_1c) / 0x1c + iVar6 == iVar6)) {
          FUN_004dd294();
        }
        FUN_009c9580(local_1c,0x939393,0,0);
        if ((local_1c == 0) || ((uint)((int)(local_18 - local_1c) / 0x1c) < 2)) {
          FUN_004dd294();
        }
        FUN_009c9580(local_1c + 0x1c,0x939393,0,0);
        FUN_007d48f0();
        if (local_1c != 0) {
          FUN_004fd590(local_1c,local_18,local_20,local_54);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_1c);
        }
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        if (local_4c != 0) {
          FUN_004fd590(local_4c,local_48,local_50,local_54);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c);
        }
        goto LAB_007d6cc8;
      }
      FUN_009bfc70("..\\LuckyStarWnd.cpp",0xbb9);
    }
  }
  if (local_1c != 0) {
    FUN_004fd590(local_1c,local_18,local_20,local_54);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (local_4c != 0) {
    FUN_004fd590(local_4c,local_48,local_50,local_54);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
LAB_007d6cc8:
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007d6d00 @ 007d6d00 (336 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007d6d00(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_007d4480();
      FUN_007d5db0();
      return 1;
    }
    if (iVar1 == 0xa9) {
      if (param_1[0x3c] != 0) {
        param_1[0x3c] = 0;
        return 1;
      }
    }
    else if (iVar1 == 299) {
      piVar2 = (int *)param_2[1];
      param_1[0x29] = *piVar2;
      *(short *)(param_1 + 0x2a) = (short)piVar2[1];
      param_1[0x2b] = piVar2[2];
      param_1[0x2c] = piVar2[3];
      *(short *)(param_1 + 0x2d) = (short)piVar2[4];
      *(undefined2 *)((int)param_1 + 0xb6) = *(undefined2 *)((int)piVar2 + 0x12);
      param_1[0x2e] = _DAT_00d71370;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(piVar2);
    }
  }
  else if (iVar1 == 0x3ea) {
    FUN_007d4360();
  }
  else {
    if (iVar1 == 0x3ec) {
      FUN_007d5db0();
      return 1;
    }
    if (iVar1 == 0x3ed) {
      cVar3 = FUN_009bf150();
      if (cVar3 == '\0') {
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x86,&param_2);
        return 1;
      }
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x86,&local_c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_007d6e90 @ 007d6e90 (36 bytes) ---

undefined4 * __thiscall FUN_007d6e90(undefined4 *param_1,byte param_2)

{
  *param_1 = CLuckyStarConfirmDlg::vftable;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007d6ec0 @ 007d6ec0 (30 bytes) ---

undefined4 __thiscall FUN_007d6ec0(undefined4 param_1,byte param_2)

{
  FUN_007d4c80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007d6ef0 @ 007d6ef0 (116 bytes) ---

undefined4 FUN_007d6ef0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if ((char)param_1 == '\b') {
    uVar3 = param_2[1];
    uVar1 = *param_2;
    iVar2 = FUN_005ec950();
    *(undefined4 *)(iVar2 + 0xf8) = uVar1;
    *(undefined4 *)(iVar2 + 0x100) = uVar3;
    return 1;
  }
  if ((char)param_1 == 'u') {
    uVar3 = param_2[1];
    uVar1 = *param_2;
    iVar2 = FUN_005ec950();
    *(undefined4 *)(iVar2 + 0xfc) = uVar1;
    *(undefined4 *)(iVar2 + 0x104) = uVar3;
    return 1;
  }
  uVar3 = FUN_00610fc0(param_1,*param_2,param_2[1]);
  return uVar3;
}



// --- FUN_007d6f70 @ 007d6f70 (118 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d6f70(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  
  FUN_006111d0(param_1);
  iVar1 = *(int *)(DAT_00d779d4 + 0xa4);
  cVar2 = (char)param_1;
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x2c) != cVar2)) {
    *(char *)(iVar1 + 0x2c) = cVar2;
  }
  iVar1 = FUN_005ec950();
  *(float *)(iVar1 + 0x108) = _DAT_00d71370 - _DAT_00c4688c;
  if (cVar2 == '\0') {
    FUN_00610d80(_DAT_00c8d77c);
    iVar1 = FUN_005ec950();
    *(float *)(iVar1 + 0x108) = _DAT_00d71370 + _DAT_00c8d77c;
  }
  return;
}



// --- FUN_007d6ff0 @ 007d6ff0 (260 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007d6ff0(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (param_2 == *(short *)(param_1 + 0xa4)) {
    FUN_006e3de0(param_1 + 0xac,(int)param_2,"..\\CustomKeyWnd.cpp");
    FUN_009c0f00(0);
    *(undefined2 *)(param_1 + 0xa4) = 0;
    FUN_007d6f70(0);
    return;
  }
  *(short *)(param_1 + 0xa4) = param_2;
  iVar3 = 0x1389;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      *(int *)(param_1 + 0xac) = iVar2;
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CustomKeyWnd.cpp",iVar3);
      }
    }
    if (iVar3 == param_2) {
      uVar1 = 1;
LAB_007d70a3:
      FUN_009c0f00(uVar1);
    }
    else if (*(int *)(*(int *)(param_1 + 0xac) + 0x3c) == 1) {
      uVar1 = 0;
      goto LAB_007d70a3;
    }
    iVar3 = iVar3 + 1;
    if (0x1392 < iVar3) {
      FUN_006111d0(1);
      iVar3 = *(int *)(DAT_00d779d4 + 0xa4);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x2c) != '\x01')) {
        *(undefined1 *)(iVar3 + 0x2c) = 1;
      }
      iVar3 = FUN_005ec950();
      *(float *)(iVar3 + 0x108) = _DAT_00d71370 - _DAT_00c4688c;
      return;
    }
  } while( true );
}



// --- FUN_007d7100 @ 007d7100 (1099 bytes) ---

void __fastcall FUN_007d7100(int param_1)

{
  if (DAT_00d779d4 != 0) {
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d1ab0(100,0xf,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
    }
    if (DAT_00d779d4 != 0) {
      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
        FUN_009d1ab0(0x65,0x2d,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
      }
      if (DAT_00d779d4 != 0) {
        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
          FUN_009d1ab0(0x66,0x39,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
        }
        if (DAT_00d779d4 != 0) {
          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
            FUN_009d1ab0(0x67,0x2c,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
          }
          if (DAT_00d779d4 != 0) {
            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
              FUN_009d1ab0(0x68,0x14,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
            }
            if (DAT_00d779d4 != 0) {
              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                FUN_009d1ab0(0x69,0x21,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
              }
              if (DAT_00d779d4 != 0) {
                if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                  FUN_009d1ab0(0x6a,0x11,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
                }
                if (DAT_00d779d4 != 0) {
                  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                    FUN_009d1ab0(0x6b,0x1f,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
                  }
                  if (DAT_00d779d4 != 0) {
                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                      FUN_009d1ab0(0x6c,0x1e,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
                    }
                    if (DAT_00d779d4 != 0) {
                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                        FUN_009d1ab0(0x6d,0x20,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
                      }
                      if (DAT_00d779d4 != 0) {
                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                          FUN_009d1ab0(0x6e,0x10,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
                        }
                        if (DAT_00d779d4 != 0) {
                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                            FUN_009d1ab0(0x6f,0x12,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1);
                          }
                          if (DAT_00d779d4 != 0) {
                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                              FUN_009d1ab0(0x70,0x3b,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0,1
                                          );
                            }
                            if (DAT_00d779d4 != 0) {
                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                FUN_009d1ab0(0x71,0x3c,0,param_1,*(undefined4 *)(param_1 + 0xb8),1,0
                                             ,1);
                              }
                              if (DAT_00d779d4 != 0) {
                                if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                  FUN_009d1ab0(0x72,0x3d,0,param_1,*(undefined4 *)(param_1 + 0xb8),1
                                               ,0,1);
                                }
                                if (DAT_00d779d4 != 0) {
                                  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                    FUN_009d1ab0(0x73,0x3e,0,param_1,*(undefined4 *)(param_1 + 0xb8)
                                                 ,1,0,1);
                                  }
                                  if (DAT_00d779d4 != 0) {
                                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                      FUN_009d1ab0(0x74,0x3f,0,param_1,
                                                   *(undefined4 *)(param_1 + 0xb8),1,0,1);
                                    }
                                    if (DAT_00d779d4 != 0) {
                                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                        FUN_009d1ab0(8,0x23,4,param_1,
                                                     *(undefined4 *)(param_1 + 0xb8),1,0,1);
                                      }
                                      if (DAT_00d779d4 != 0) {
                                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                          FUN_009d1ab0(0x75,0x2e,4,param_1,
                                                       *(undefined4 *)(param_1 + 0xb8),1,0,1);
                                        }
                                        if (DAT_00d779d4 != 0) {
                                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                            FUN_009d1ab0(0x76,0x16,0,param_1,
                                                         *(undefined4 *)(param_1 + 0xb8),1,0,1);
                                          }
                                          if (DAT_00d779d4 != 0) {
                                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                              FUN_009d1ab0(0x77,0x44,0,param_1,
                                                           *(undefined4 *)(param_1 + 0xb8),1,0,1);
                                            }
                                            if (DAT_00d779d4 != 0) {
                                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                FUN_009d1ab0(0x78,0x55,0,param_1,
                                                             *(undefined4 *)(param_1 + 0xb8),1,0,1);
                                              }
                                              if ((DAT_00d779d4 != 0) &&
                                                 (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
                                                FUN_009d1ab0(0x79,0x56,0,param_1,
                                                             *(undefined4 *)(param_1 + 0xb8),1,0,1);
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



// --- FUN_007d7550 @ 007d7550 (56 bytes) ---

void __fastcall FUN_007d7550(int param_1)

{
  FUN_008fd9a0(param_1 + 0xc4);
  FUN_008fd9a0(param_1 + 0xd0);
  FUN_008fd9a0(param_1 + 0xdc);
  FUN_008fd9a0(param_1 + 0xe8);
  return;
}



// --- FUN_007d7590 @ 007d7590 (2196 bytes) ---

/* WARNING: Type propagation algorithm not settling */

int FUN_007d7590(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *******pppppppuVar4;
  char *******pppppppcVar5;
  char *******pppppppcVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 *******local_48 [4];
  undefined4 local_38;
  uint local_34;
  char *******local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c095c0;
  local_10 = ExceptionList;
  local_14 = 0;
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 *******)((uint)local_48[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c9eefc,4);
  local_8 = 0;
  if (param_3 == 0) {
    uVar9 = 4;
    puVar8 = &DAT_00c9eefc;
  }
  else if ((param_3 == 1) || (param_3 == 2)) {
    uVar9 = 4;
    puVar8 = &DAT_00c9eee8;
  }
  else {
    if ((param_3 != 4) && (param_3 != 8)) {
      if ((param_3 == 0x40) || (param_3 == 0x80)) {
        FUN_005000d0("Shift");
      }
      goto LAB_007d762a;
    }
    uVar9 = 3;
    puVar8 = &DAT_00c9eef0;
  }
  FUN_004096a0(puVar8,uVar9);
LAB_007d762a:
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (char *******)((uint)local_2c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c9eefc,4);
  local_8 = CONCAT31(local_8._1_3_,1);
  switch(param_2) {
  case 2:
    uVar9 = FUN_005f96d0(0x2a61);
    FUN_005000d0(uVar9);
    break;
  case 3:
    uVar9 = FUN_005f96d0(0x2a62);
    FUN_005000d0(uVar9);
    break;
  case 4:
    uVar9 = FUN_005f96d0(0x2a63);
    FUN_005000d0(uVar9);
    break;
  case 5:
    uVar9 = FUN_005f96d0(0x2a64);
    FUN_005000d0(uVar9);
    break;
  case 6:
    uVar9 = FUN_005f96d0(0x2a65);
    FUN_005000d0(uVar9);
    break;
  case 7:
    uVar9 = FUN_005f96d0(0x2a66);
    FUN_005000d0(uVar9);
    break;
  case 8:
    uVar9 = FUN_005f96d0(0x2a67);
    FUN_005000d0(uVar9);
    break;
  case 9:
    uVar9 = FUN_005f96d0(0x2a68);
    FUN_005000d0(uVar9);
    break;
  case 10:
    uVar9 = FUN_005f96d0(0x2a69);
    FUN_005000d0(uVar9);
    break;
  case 0xb:
    uVar9 = FUN_005f96d0(0x2a6a);
    FUN_005000d0(uVar9);
    break;
  case 0xc:
    uVar9 = FUN_005f96d0(0x2a6b);
    FUN_005000d0(uVar9);
    break;
  case 0xd:
  case 0x61:
    uVar9 = FUN_005f96d0(0x2a6c);
    FUN_005000d0(uVar9);
    break;
  default:
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a5f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar2 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar7;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar3 - (int)(pcVar7 + 1));
    break;
  case 0xf:
    FUN_005000d0(&DAT_00c9eee4);
    break;
  case 0x10:
    uVar9 = FUN_005f96d0(0x2a6d);
    FUN_005000d0(uVar9);
    break;
  case 0x11:
    uVar9 = FUN_005f96d0(0x2a6e);
    FUN_005000d0(uVar9);
    break;
  case 0x12:
    uVar9 = FUN_005f96d0(0x2a6f);
    FUN_005000d0(uVar9);
    break;
  case 0x13:
    uVar9 = FUN_005f96d0(0x2a70);
    FUN_005000d0(uVar9);
    break;
  case 0x14:
    uVar9 = FUN_005f96d0(0x2a71);
    FUN_005000d0(uVar9);
    break;
  case 0x15:
    uVar9 = FUN_005f96d0(0x2a72);
    FUN_005000d0(uVar9);
    break;
  case 0x16:
    uVar9 = FUN_005f96d0(0x2a73);
    FUN_005000d0(uVar9);
    break;
  case 0x17:
    uVar9 = FUN_005f96d0(0x2a74);
    FUN_005000d0(uVar9);
    break;
  case 0x18:
    uVar9 = FUN_005f96d0(0x2a75);
    FUN_005000d0(uVar9);
    break;
  case 0x19:
    uVar9 = FUN_005f96d0(0x2a76);
    FUN_005000d0(uVar9);
    break;
  case 0x1a:
    uVar9 = FUN_005f96d0(0x2a77);
    FUN_005000d0(uVar9);
    break;
  case 0x1b:
    uVar9 = FUN_005f96d0(0x2a78);
    FUN_005000d0(uVar9);
    break;
  case 0x1e:
    uVar9 = FUN_005f96d0(0x2a7a);
    FUN_005000d0(uVar9);
    break;
  case 0x1f:
    uVar9 = FUN_005f96d0(0x2a7b);
    FUN_005000d0(uVar9);
    break;
  case 0x20:
    uVar9 = FUN_005f96d0(0x2a7c);
    FUN_005000d0(uVar9);
    break;
  case 0x21:
    uVar9 = FUN_005f96d0(0x2a7d);
    FUN_005000d0(uVar9);
    break;
  case 0x22:
    uVar9 = FUN_005f96d0(0x2a7e);
    FUN_005000d0(uVar9);
    break;
  case 0x23:
    uVar9 = FUN_005f96d0(0x2a7f);
    FUN_005000d0(uVar9);
    break;
  case 0x24:
    uVar9 = FUN_005f96d0(0x2a80);
    FUN_005000d0(uVar9);
    break;
  case 0x25:
    uVar9 = FUN_005f96d0(0x2a81);
    FUN_005000d0(uVar9);
    break;
  case 0x26:
    uVar9 = FUN_005f96d0(0x2a82);
    FUN_005000d0(uVar9);
    break;
  case 0x27:
    uVar9 = FUN_005f96d0(0x2a83);
    FUN_005000d0(uVar9);
    break;
  case 0x28:
    uVar9 = FUN_005f96d0(0x2a84);
    FUN_005000d0(uVar9);
    break;
  case 0x29:
  case 0x65:
    uVar9 = FUN_005f96d0(0x2a60);
    FUN_005000d0(uVar9);
    break;
  case 0x2b:
    uVar9 = FUN_005f96d0(0x2a79);
    FUN_005000d0(uVar9);
    break;
  case 0x2c:
    uVar9 = FUN_005f96d0(0x2a85);
    FUN_005000d0(uVar9);
    break;
  case 0x2d:
    uVar9 = FUN_005f96d0(0x2a86);
    FUN_005000d0(uVar9);
    break;
  case 0x2e:
    uVar9 = FUN_005f96d0(0x2a87);
    FUN_005000d0(uVar9);
    break;
  case 0x2f:
    uVar9 = FUN_005f96d0(0x2a88);
    FUN_005000d0(uVar9);
    break;
  case 0x30:
    uVar9 = FUN_005f96d0(0x2a89);
    FUN_005000d0(uVar9);
    break;
  case 0x31:
    uVar9 = FUN_005f96d0(0x2a8a);
    FUN_005000d0(uVar9);
    break;
  case 0x32:
    uVar9 = FUN_005f96d0(0x2a8b);
    FUN_005000d0(uVar9);
    break;
  case 0x33:
    uVar9 = FUN_005f96d0(0x2a8c);
    FUN_005000d0(uVar9);
    break;
  case 0x34:
    uVar9 = FUN_005f96d0(0x2a8d);
    FUN_005000d0(uVar9);
    break;
  case 0x35:
    uVar9 = FUN_005f96d0(0x2a8e);
    FUN_005000d0(uVar9);
    break;
  case 0x39:
    uVar9 = FUN_005f96d0(0x2a47);
    FUN_005000d0(uVar9);
    break;
  case 0x3b:
    FUN_005000d0(&DAT_00c9eee0);
    break;
  case 0x3c:
    FUN_005000d0(&DAT_00c9eedc);
    break;
  case 0x3d:
    FUN_005000d0(&DAT_00c9eed8);
    break;
  case 0x3e:
    FUN_005000d0(&DAT_00c9eed4);
    break;
  case 0x3f:
    FUN_005000d0(&DAT_00c9eed0);
    break;
  case 0x40:
    FUN_005000d0(&DAT_00c9eecc);
    break;
  case 0x41:
    FUN_005000d0(&DAT_00c9eec8);
    break;
  case 0x42:
    FUN_005000d0(&DAT_00c9eec4);
    break;
  case 0x43:
    FUN_005000d0(&DAT_00c9eec0);
    break;
  case 0x44:
    FUN_005000d0(&DAT_00c9eebc);
    break;
  case 0x55:
    FUN_005000d0(&DAT_00c9eeb8);
    break;
  case 0x56:
    FUN_005000d0(&DAT_00c9eeb4);
  }
  iVar2 = FUN_00535f10(0,local_38,&DAT_00c9eefc,4);
  if (iVar2 == 0) {
    pppppppcVar6 = local_2c[0];
    if (local_18 < 0x10) {
      pppppppcVar6 = (char *******)local_2c;
    }
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    pppppppcVar5 = pppppppcVar6;
    do {
      cVar1 = *(char *)pppppppcVar5;
      pppppppcVar5 = (char *******)((int)pppppppcVar5 + 1);
    } while (cVar1 != '\0');
    FUN_004096a0(pppppppcVar6,(int)pppppppcVar5 - (int)((int)pppppppcVar6 + 1));
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  else {
    pppppppcVar6 = local_2c[0];
    if (local_18 < 0x10) {
      pppppppcVar6 = (char *******)local_2c;
    }
    pppppppuVar4 = local_48[0];
    if (local_34 < 0x10) {
      pppppppuVar4 = local_48;
    }
    pcVar3 = (char *)FUN_004fea80("%s + %s",pppppppuVar4,pppppppcVar6);
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    pcVar7 = pcVar3;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar7 - (int)(pcVar3 + 1));
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  if (local_34 < 0x10) {
    ExceptionList = local_10;
    return param_1;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (char *******)((uint)local_2c[0] & 0xffffff00);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_48[0]);
}



// --- FUN_007d7f90 @ 007d7f90 (85 bytes) ---

void __fastcall FUN_007d7f90(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  iVar1 = param_1 + 0xf4;
  uVar2 = *(uint *)(param_1 + 0xfc);
  if (uVar2 < *(uint *)(param_1 + 0xf8)) {
    FUN_004dd294();
  }
  uVar3 = *(uint *)(param_1 + 0xf8);
  if (*(uint *)(param_1 + 0xfc) < uVar3) {
    FUN_004dd294();
  }
  FUN_008e1b00(local_c,iVar1,uVar3,iVar1,uVar2);
  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
    FUN_009d2080(iVar1);
  }
  return;
}



// --- FUN_007d7ff0 @ 007d7ff0 (274 bytes) ---

void __fastcall FUN_007d7ff0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [4];
  uint local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c09618;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCustomKeyWnd::vftable;
  uVar1 = param_1[0x3f];
  local_8 = 5;
  local_14 = param_1;
  if (uVar1 < (uint)param_1[0x3e]) {
    FUN_004dd294();
  }
  local_18 = param_1[0x3e];
  if ((uint)param_1[0x3f] < local_18) {
    FUN_004dd294();
  }
  FUN_008e1b00(local_1c,param_1 + 0x3d,local_18,param_1 + 0x3d,uVar1);
  FUN_009bb530(0);
  FUN_009bb460(0);
  FUN_008fd9a0(param_1 + 0x31);
  FUN_008fd9a0(param_1 + 0x34);
  FUN_008fd9a0(param_1 + 0x37);
  FUN_008fd9a0(local_14 + 0x3a);
  FUN_009bca80(local_14,0);
  if (local_14[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_14[0x3e]);
  }
  local_14[0x3e] = 0;
  local_14[0x3f] = 0;
  local_14[0x40] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00b2a000(local_1c,local_14 + 0x3a,*(undefined4 *)local_14[0x3b],local_14 + 0x3a,
               (undefined4 *)local_14[0x3b]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_14[0x3b]);
}



// --- FUN_007d81d0 @ 007d81d0 (281 bytes) ---

undefined4 * __fastcall FUN_007d81d0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09670;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CCustomKeyWnd::vftable;
  iVar1 = FUN_00b28680();
  param_1[0x32] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x32] + 4) = param_1[0x32];
  *(undefined4 *)param_1[0x32] = param_1[0x32];
  *(undefined4 *)(param_1[0x32] + 8) = param_1[0x32];
  param_1[0x33] = 0;
  local_8._0_1_ = 1;
  iVar1 = FUN_00b28680();
  param_1[0x35] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x35] + 4) = param_1[0x35];
  *(undefined4 *)param_1[0x35] = param_1[0x35];
  *(undefined4 *)(param_1[0x35] + 8) = param_1[0x35];
  param_1[0x36] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_00b28680();
  param_1[0x38] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x38] + 4) = param_1[0x38];
  *(undefined4 *)param_1[0x38] = param_1[0x38];
  *(undefined4 *)(param_1[0x38] + 8) = param_1[0x38];
  param_1[0x39] = 0;
  local_8._0_1_ = 3;
  iVar1 = FUN_00b28680();
  param_1[0x3b] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x3b] + 4) = param_1[0x3b];
  *(undefined4 *)param_1[0x3b] = param_1[0x3b];
  *(undefined4 *)(param_1[0x3b] + 8) = param_1[0x3b];
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_009c0290(0x84);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007d82f0 @ 007d82f0 (592 bytes) ---

void __thiscall FUN_007d82f0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined1 *local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0968a;
  local_10 = ExceptionList;
  iVar4 = (int)(short)param_2;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(iVar4);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xac) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\CustomKeyWnd.cpp",iVar4);
    }
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    ExceptionList = local_10;
    return;
  }
  cVar3 = *(char *)(param_1 + 0xa6) * '\n' + (char)param_2;
  local_30 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_30 + 0x15) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_8 = 0;
  switch(*(undefined4 *)(param_1 + 0xa8)) {
  case 0:
    param_1 = param_1 + 0xc4;
    break;
  case 1:
    param_1 = param_1 + 0xd0;
    break;
  case 2:
    param_1 = param_1 + 0xdc;
    break;
  case 3:
    param_1 = param_1 + 0xdc;
    break;
  default:
    local_8 = 0xffffffff;
    FUN_00b2a000(local_28,local_34,*local_30,local_34,local_30);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_007dac80(param_1);
  param_2 = (uint)(ushort)(short)(char)(cVar3 + 'm');
  FUN_008a7e30(&local_20,&param_2);
  local_24 = local_30;
  if ((local_20 == (undefined1 *)0x0) || (local_20 != local_34)) {
    FUN_004dd294();
  }
  if (local_1c == local_24) {
    FUN_009c15e0(&DAT_00c4f132);
    FUN_009c0f00(3);
    local_8 = 0xffffffff;
    FUN_00b3baa0();
    ExceptionList = local_10;
    return;
  }
  if (local_20 == (undefined1 *)0x0) {
    FUN_004dd294();
  }
  if (local_1c == *(undefined4 **)(local_20 + 4)) {
    FUN_004dd294();
  }
  if (DAT_00d779d4 != 0) {
    param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)local_1c[4]);
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d1230(param_2,&local_18,&local_14);
    }
  }
  iVar4 = FUN_007d7590(local_50,local_18,local_14);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  FUN_009c15e0(iVar4);
  if (local_38 < 0x10) {
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8 = 0xffffffff;
    FUN_00b3baa0();
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_4c);
}



// --- FUN_007d8560 @ 007d8560 (5702 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_007d8560(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_10;
  int local_c [2];
  
  FUN_008fd9a0(param_1 + 0xc4);
  local_c[0] = param_1 + 0xd0;
  FUN_008fd9a0(local_c[0]);
  local_10 = param_1 + 0xdc;
  FUN_008fd9a0(local_10);
  FUN_008fd9a0(param_1 + 0xe8);
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0;
  puVar1[1] = 0x29fc;
  local_c[1] = 0;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 1;
  puVar1[1] = 0x29fd;
  local_c[1] = 1;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 2;
  puVar1[1] = 0x29fe;
  local_c[1] = 2;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 3;
  puVar1[1] = 0x29ff;
  local_c[1] = 3;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 4;
  puVar1[1] = 0x2a00;
  local_c[1] = 4;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 5;
  puVar1[1] = 0x2a01;
  local_c[1] = 5;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 6;
  puVar1[1] = 0x2a02;
  local_c[1] = 6;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 7;
  puVar1[1] = 0x2a03;
  local_c[1] = 7;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 8;
  puVar1[1] = 0x2a04;
  local_c[1] = 8;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 9;
  puVar1[1] = 0x2a05;
  local_c[1] = 9;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 10;
  puVar1[1] = 0x2a06;
  local_c[1] = 10;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0xb;
  puVar1[1] = 0x2a42;
  local_c[1] = 0xb;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0xc;
  puVar1[1] = 0x2a07;
  local_c[1] = 0xc;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0xd;
  puVar1[1] = 0x2a08;
  local_c[1] = 0xd;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0xe;
  puVar1[1] = 0x2a09;
  local_c[1] = 0xe;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0xf;
  puVar1[1] = 0x2a0a;
  local_c[1] = 0xf;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x10;
  puVar1[1] = 0x2a0b;
  local_c[1] = 0x10;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x11;
  puVar1[1] = 0x2a43;
  local_c[1] = 0x11;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x12;
  puVar1[1] = 0x2a0c;
  local_c[1] = 0x12;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x13;
  puVar1[1] = 0x2a0d;
  local_c[1] = 0x13;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x14;
  puVar1[1] = 0x2a0e;
  local_c[1] = 0x14;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x16;
  puVar1[1] = 0x42ba;
  local_c[1] = 0x15;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x15;
  puVar1[1] = 0x3ad0;
  local_c[1] = 0x16;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 100;
  puVar1[1] = 0x2a0f;
  local_c[1] = 0;
  puVar2 = (undefined4 *)FUN_0084c700(local_c + 1);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x65;
  puVar1[1] = 0x2a10;
  local_c[0] = 1;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x66;
  puVar1[1] = 0x2a11;
  local_c[0] = 2;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x67;
  puVar1[1] = 0x2a12;
  local_c[0] = 3;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x68;
  puVar1[1] = 0x2a48;
  local_c[0] = 4;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x69;
  puVar1[1] = 0x2a49;
  local_c[0] = 5;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x6a;
  puVar1[1] = 0x2a13;
  local_c[0] = 6;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x6b;
  puVar1[1] = 0x2a14;
  local_c[0] = 7;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x6c;
  puVar1[1] = 0x2a15;
  local_c[0] = 8;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x6d;
  puVar1[1] = 0x2a16;
  local_c[0] = 9;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x6e;
  puVar1[1] = 0x2a17;
  local_c[0] = 10;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x6f;
  puVar1[1] = 0x2a18;
  local_c[0] = 0xb;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x70;
  puVar1[1] = 0x2a19;
  local_c[0] = 0xc;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x71;
  puVar1[1] = 0x2a1a;
  local_c[0] = 0xd;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x72;
  puVar1[1] = 0x2a1b;
  local_c[0] = 0xe;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x73;
  puVar1[1] = 0x2a1c;
  local_c[0] = 0xf;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x74;
  puVar1[1] = 0x2a1d;
  local_c[0] = 0x10;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x75;
  puVar1[1] = 0x2b1f;
  local_c[0] = 0x11;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x76;
  puVar1[1] = 0x2a12;
  local_c[0] = 0x12;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x77;
  puVar1[1] = 0x3f23;
  local_c[0] = 0x13;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x78;
  puVar1[1] = 0x3f24;
  local_c[0] = 0x14;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x79;
  puVar1[1] = 0x3f25;
  local_c[0] = 0x15;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x32;
  puVar1[1] = 0x2a1e;
  local_c[0] = 0;
  puVar2 = (undefined4 *)FUN_0084c700(local_c);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x33;
  puVar1[1] = 0x2a1f;
  local_10 = 1;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x34;
  puVar1[1] = 0x2a20;
  local_10 = 2;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x35;
  puVar1[1] = 0x2a21;
  local_10 = 3;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x36;
  puVar1[1] = 0x2a22;
  local_10 = 4;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x37;
  puVar1[1] = 0x2a23;
  local_10 = 5;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x38;
  puVar1[1] = 0x2a24;
  local_10 = 6;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x39;
  puVar1[1] = 0x2a25;
  local_10 = 7;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3a;
  puVar1[1] = 0x2a26;
  local_10 = 8;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3b;
  puVar1[1] = 0x2a27;
  local_10 = 9;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3c;
  puVar1[1] = 0x2a28;
  local_10 = 10;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3d;
  puVar1[1] = 0x2a29;
  local_10 = 0xb;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3e;
  puVar1[1] = 0x2a2a;
  local_10 = 0xc;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3f;
  puVar1[1] = 0x2a2b;
  local_10 = 0xd;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x40;
  puVar1[1] = 0x2a2c;
  local_10 = 0xe;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x41;
  puVar1[1] = 0x2a2d;
  local_10 = 0xf;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x42;
  puVar1[1] = 0x2a2e;
  local_10 = 0x10;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x43;
  puVar1[1] = 0x2a2f;
  local_10 = 0x11;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x44;
  puVar1[1] = 0x2a30;
  local_10 = 0x12;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x45;
  puVar1[1] = 0x2a31;
  local_10 = 0x13;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x46;
  puVar1[1] = 0x2a32;
  local_10 = 0x14;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x47;
  puVar1[1] = 0x2a33;
  local_10 = 0x15;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x48;
  puVar1[1] = 0x2a34;
  local_10 = 0x16;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x49;
  puVar1[1] = 0x2a35;
  local_10 = 0x17;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x4a;
  puVar1[1] = 0x2a36;
  local_10 = 0x18;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x4b;
  puVar1[1] = 0x2a37;
  local_10 = 0x19;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x4c;
  puVar1[1] = 0x2a38;
  local_10 = 0x1a;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x4d;
  puVar1[1] = 0x2a39;
  local_10 = 0x1b;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x4e;
  puVar1[1] = 0x2a3a;
  local_10 = 0x1c;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x4f;
  puVar1[1] = 0x2a3b;
  local_10 = 0x1d;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x50;
  puVar1[1] = 0x2a3c;
  local_10 = 0x1e;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x51;
  puVar1[1] = 0x2a3d;
  local_10 = 0x1f;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x52;
  puVar1[1] = 0x2a3e;
  local_10 = 0x20;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x53;
  puVar1[1] = 0x2a3f;
  local_10 = 0x21;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x54;
  puVar1[1] = 0x2a40;
  local_10 = 0x22;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x55;
  puVar1[1] = 0x2a41;
  local_10 = 0x23;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x56;
  puVar1[1] = 0x2a53;
  local_10 = 0x24;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x57;
  puVar1[1] = 0x2a54;
  local_10 = 0x25;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x58;
  puVar1[1] = 0x2a55;
  local_10 = 0x26;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x59;
  puVar1[1] = 0x2a56;
  local_10 = 0x27;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x5a;
  puVar1[1] = 0x2a57;
  local_10 = 0x28;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x5b;
  puVar1[1] = 0x2a58;
  local_10 = 0x29;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x5c;
  puVar1[1] = 0x2a59;
  local_10 = 0x2a;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x5d;
  puVar1[1] = 0x2a5a;
  local_10 = 0x2b;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
  }
  *puVar1 = 0x5e;
  puVar1[1] = 0x2a5b;
  local_10 = 0x2c;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  puVar2 = (undefined4 *)FUN_00401370(8);
  puVar1 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    *puVar2 = 0xffffffff;
    puVar1 = puVar2;
  }
  *puVar1 = 0x5f;
  puVar1[1] = 0x2a5c;
  local_10 = 0x2d;
  puVar2 = (undefined4 *)FUN_0084c700(&local_10);
  *puVar2 = puVar1;
  return;
}



// --- FUN_007d9bb0 @ 007d9bb0 (445 bytes) ---

void __thiscall
FUN_007d9bb0(int param_1,int param_2,undefined4 *param_3,short *param_4,short *param_5,
            undefined4 *param_6)

{
  short sVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  undefined4 *local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0969c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_20 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_20 + 0x15) = 1;
  local_20[1] = local_20;
  *local_20 = local_20;
  local_20[2] = local_20;
  local_1c = 0;
  local_8 = 0;
  if (param_2 < 0) {
    if (0x31 < param_2) goto LAB_007d9c3e;
    if (param_2 < 100) goto LAB_007d9c7f;
  }
  else {
    if (param_2 < 0x32) {
      if (local_24 != (undefined1 *)(param_1 + 0xc4)) {
        FUN_00b2a000(&local_18,local_24,*local_20,local_24,local_20);
        FUN_0074a080((undefined1 *)(param_1 + 0xc4));
      }
      *param_3 = 0;
      goto LAB_007d9c7f;
    }
LAB_007d9c3e:
    if (param_2 < 100) {
      FUN_007dac80(param_1 + 0xdc);
      *param_3 = 2;
      goto LAB_007d9c7f;
    }
  }
  if (param_2 < 0x7a) {
    FUN_007dac80(param_1 + 0xd0);
    *param_3 = 1;
  }
LAB_007d9c7f:
  local_14 = (undefined4 *)*local_20;
  local_18 = local_24;
  while( true ) {
    puVar4 = local_14;
    puVar3 = local_18;
    puVar2 = local_20;
    if ((local_18 == (undefined1 *)0x0) || (local_18 != local_24)) {
      FUN_004dd294();
    }
    if (puVar4 == puVar2) break;
    if (puVar3 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar4 == *(undefined4 **)(puVar3 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)puVar4[4] == param_2) {
      if (puVar4 == *(undefined4 **)(puVar3 + 4)) {
        FUN_004dd294();
      }
      sVar1 = *(short *)(puVar4 + 3);
      *param_4 = sVar1 / 10 + 1;
      *param_5 = sVar1 % 10;
      if (puVar4 == *(undefined4 **)(puVar3 + 4)) {
        FUN_004dd294();
      }
      *param_6 = *(undefined4 *)(puVar4[4] + 4);
      local_8 = 0xffffffff;
      FUN_00b2a000(&local_18,local_24,*local_20,local_24,local_20);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
    FUN_00b36cd0();
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(&local_18,local_24,*local_20,local_24,local_20);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_20);
}



// --- FUN_007d9da0 @ 007d9da0 (532 bytes) ---

undefined4 __thiscall FUN_007d9da0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 != 0) {
    bVar2 = FUN_006d36d0(param_1[1],100,0x29f3,"..\\CustomKeyWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],2000,0x234,"..\\CustomKeyWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x7d1,0x127,"..\\CustomKeyWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x7d2,0x128,"..\\CustomKeyWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x65,0x29f4,"..\\CustomKeyWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0x66,0x29f5,"..\\CustomKeyWnd.cpp");
    bVar8 = FUN_006e3de0(param_1 + 0x2c,0x7d4,"..\\CustomKeyWnd.cpp");
    bVar9 = FUN_006e3de0(param_1 + 0x2d,0x7d5,"..\\CustomKeyWnd.cpp");
    bVar10 = FUN_006e3de0(param_1 + 0x2e,0x7d6,"..\\CustomKeyWnd.cpp");
    bVar10 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
    if (bVar10 != 0) {
      iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a44);
      if (*(uint *)(iVar11 + 0x18) < 0x10) {
        iVar11 = iVar11 + 4;
      }
      else {
        iVar11 = *(int *)(iVar11 + 4);
      }
      FUN_009c15e0(iVar11);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    bVar1 = FUN_006e3de0(param_1 + 0x2f,0x7d7,"..\\CustomKeyWnd.cpp");
    bVar10 = bVar10 & bVar1;
    if (bVar10 != 0) {
      iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a45);
      if (*(uint *)(iVar11 + 0x18) < 0x10) {
        iVar11 = iVar11 + 4;
      }
      else {
        iVar11 = *(int *)(iVar11 + 4);
      }
      FUN_009c15e0(iVar11);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    bVar1 = FUN_006e3de0(param_1 + 0x30,0x7d8,"..\\CustomKeyWnd.cpp");
    if ((bVar10 & bVar1) != 0) {
      iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a46);
      if (*(uint *)(iVar11 + 0x18) < 0x10) {
        iVar11 = iVar11 + 4;
      }
      else {
        iVar11 = *(int *)(iVar11 + 4);
      }
      FUN_009c15e0(iVar11);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  FUN_007d8560();
  FUN_007d7100();
  FUN_007d7f90();
  return 1;
}



// --- FUN_007d9fc0 @ 007d9fc0 (1066 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007d9fc0(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c096ae;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *(short *)(param_1 + 0xa6) = param_2;
  *(undefined2 *)(param_1 + 0xa4) = 0;
  local_34 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_34 + 0x15) = 1;
  local_34[1] = local_34;
  *local_34 = local_34;
  local_34[2] = local_34;
  local_30 = 0;
  local_8 = 0;
  switch(*(undefined4 *)(param_1 + 0xa8)) {
  case 0:
    uVar6 = (uint)((ulonglong)(*(int *)(param_1 + 0xcc) - 1) * 0xcccccccd >> 0x20);
    iVar4 = param_1 + 0xc4;
    break;
  case 1:
    uVar6 = (uint)((ulonglong)(*(int *)(param_1 + 0xd8) - 1) * 0xcccccccd >> 0x20);
    iVar4 = param_1 + 0xd0;
    break;
  case 2:
    iVar4 = *(int *)(param_1 + 0xe4);
    goto LAB_007da06d;
  case 3:
    iVar4 = *(int *)(param_1 + 0xf0);
LAB_007da06d:
    uVar6 = (uint)((ulonglong)(iVar4 - 1) * 0xcccccccd >> 0x20);
    iVar4 = param_1 + 0xdc;
    break;
  default:
    local_8 = 0xffffffff;
    FUN_00b2a000(local_2c,local_38,*local_34,local_38,local_34);
    goto LAB_007da3e8;
  }
  local_18 = (uVar6 >> 3) + 1 & 0xffff;
  FUN_007dac80(iVar4);
  local_14 = 0x1389;
  do {
    iVar4 = local_14;
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CButton::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar1 = FUN_009c0700(local_14);
      iVar2 = ___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
      *(int *)(param_1 + 0xac) = iVar2;
      if (iVar2 == 0) {
        FUN_009bfc70("..\\CustomKeyWnd.cpp",iVar4);
      }
      if (*(int *)(param_1 + 0xac) != 0) {
        FUN_009c0f00(0);
        FUN_007d82f0(iVar4);
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar1 = FUN_009c0700(iVar4 + -1000);
        piVar3 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\CustomKeyWnd.cpp",iVar4 + -1000);
          iVar4 = local_14;
        }
        else {
          local_1c = (uint)(ushort)(*(short *)(param_1 + 0xa6) * 10 + (short)local_14 + 0xec6d);
          FUN_008a7e30(&local_24,&local_1c);
          puVar5 = local_24;
          local_28 = local_34;
          if ((local_24 == (undefined1 *)0x0) || (local_24 != local_38)) {
            FUN_004dd294();
          }
          if (local_20 == local_28) {
            pcVar7 = *(code **)(*piVar3 + 0x48);
            puVar5 = &DAT_00c4f132;
          }
          else {
            if (puVar5 == (undefined1 *)0x0) {
              FUN_004dd294();
            }
            if (local_20 == *(undefined4 **)(puVar5 + 4)) {
              FUN_004dd294();
            }
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(undefined4 *)(local_20[4] + 4));
            if (*(uint *)(iVar4 + 0x18) < 0x10) {
              pcVar7 = *(code **)(*piVar3 + 0x48);
              puVar5 = (undefined1 *)(iVar4 + 4);
            }
            else {
              puVar5 = *(undefined1 **)(iVar4 + 4);
              pcVar7 = *(code **)(*piVar3 + 0x48);
            }
          }
          (*pcVar7)(puVar5,DAT_00d44290,1);
          iVar4 = local_14;
        }
      }
    }
    local_14 = iVar4 + 1;
  } while (local_14 < 0x1393);
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x67);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\CustomKeyWnd.cpp",0x67);
    }
    else {
      (**(code **)(*piVar3 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x68);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\CustomKeyWnd.cpp",0x68);
    }
    else {
      iVar4 = *piVar3;
      uVar1 = FUN_004fea80("%hd/%hd",(int)param_2,(int)(short)local_18,DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar1);
    }
  }
  FUN_009c0f00(0);
  FUN_009c0f00(0);
  if (*(short *)(param_1 + 0xa6) == 1) {
    FUN_009c0f00(3);
  }
  if (*(short *)(param_1 + 0xa6) == (short)local_18) {
    FUN_009c0f00(3);
  }
  FUN_006111d0(0);
  iVar4 = *(int *)(DAT_00d779d4 + 0xa4);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x2c) != '\0')) {
    *(undefined1 *)(iVar4 + 0x2c) = 0;
  }
  iVar4 = FUN_005ec950();
  *(float *)(iVar4 + 0x108) = _DAT_00d71370 - _DAT_00c4688c;
  FUN_00610d80(_DAT_00c8d77c);
  iVar4 = FUN_005ec950();
  local_8 = 0xffffffff;
  *(float *)(iVar4 + 0x108) = _DAT_00d71370 + _DAT_00c8d77c;
  FUN_00b2a000(local_2c,local_38,*local_34,local_38,local_34);
LAB_007da3e8:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_007da420 @ 007da420 (991 bytes) ---

void __fastcall FUN_007da420(int *param_1)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined1 local_5c [4];
  undefined4 ***local_58 [5];
  uint local_44;
  undefined1 local_40 [4];
  int local_3c;
  undefined1 *local_34;
  int local_30;
  undefined4 *local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c096d0;
  local_10 = ExceptionList;
  sVar1 = (short)param_1[0x29];
  uVar8 = 0;
  if ((sVar1 != 0) && (DAT_00d71368 != 0)) {
    uVar3 = 0;
    while (*(char *)(DAT_00d71368 + 0x21 + uVar3) == '\0') {
      uVar3 = uVar3 + 1;
      if (0x1f < uVar3) {
        return;
      }
    }
    local_18 = param_1;
    if ((*(byte *)(DAT_00d71368 + 0x21) & 2) != 0) {
      ExceptionList = &local_10;
      FUN_007d6ff0(sVar1);
      ExceptionList = local_10;
      return;
    }
    local_2c = (undefined4 *)(uint)(ushort)(*(short *)((int)param_1 + 0xa6) * 10 + sVar1 + 0xec6d);
    ExceptionList = &local_10;
    FUN_0062c630();
    local_8 = 0;
    switch(param_1[0x2a]) {
    case 0:
      piVar7 = param_1 + 0x31;
      break;
    case 1:
      piVar7 = param_1 + 0x34;
      break;
    case 2:
      piVar7 = param_1 + 0x37;
      break;
    case 3:
      piVar7 = param_1 + 0x37;
      break;
    default:
      goto switchD_007da4d3_default;
    }
    FUN_007dac80(piVar7);
    FUN_008a7e30(local_28,&local_2c);
    local_34 = local_40;
    local_30 = local_3c;
    cVar2 = FUN_00893b70(&local_34);
    if (cVar2 != '\0') {
switchD_007da4d3_default:
      local_8 = 0xffffffff;
      FUN_00b3baa0();
      ExceptionList = local_10;
      return;
    }
    iVar4 = FUN_0087bd80();
    local_2c = *(undefined4 **)(iVar4 + 4);
    local_1c = 0xffffffff;
    local_11 = '\0';
    piVar7 = param_1;
    if ((*(byte *)(DAT_00d71368 + 0x22) & 0x40) != 0) {
      if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
        FUN_009d1130(*local_2c,0,0,&local_1c);
      }
      local_11 = '\x01';
    }
    for (; (param_1[0x3e] != 0 && (uVar8 < (uint)(param_1[0x3f] - param_1[0x3e] >> 2)));
        uVar8 = uVar8 + 1) {
      puVar5 = (undefined4 *)FUN_009cd680(uVar8);
      uVar6 = *puVar5;
      cVar2 = FUN_00612c70(uVar6,&local_24);
      piVar7 = local_18;
      if (cVar2 != '\0') {
        if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
          FUN_009d1130(*local_2c,uVar6,local_24,&local_1c);
          piVar7 = local_18;
        }
        goto LAB_007da622;
      }
    }
    if (local_11 == '\0') {
      if ((((((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) &&
            ((*(byte *)(DAT_00d71368 + 0x2e) & 8) == 0)) &&
           ((*(byte *)(DAT_00d71368 + 0x26) & 4) == 0)) &&
          (((*(byte *)(DAT_00d71368 + 0x27) & 0x40) == 0 &&
           ((*(byte *)(DAT_00d71368 + 0x28) & 1) == 0)))) &&
         (((*(byte *)(DAT_00d71368 + 0x2f) & 0x40) == 0 &&
          (((*(byte *)(DAT_00d71368 + 0x2d) & 0x20) == 0 &&
           (cVar2 = FUN_006d6e20(&local_18,0x67,"..\\CustomKeyWnd.cpp"), cVar2 != '\0')))))) {
        uVar6 = FUN_005f96d0(0x2a5d);
        FUN_00409840(uVar6);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_44 < 0x10) {
          local_58[0] = local_58;
        }
        (**(code **)(*local_18 + 0x48))(local_58[0],DAT_00d44290,1);
        FUN_006703d0();
      }
    }
    else {
LAB_007da622:
      FUN_007d82f0((short)piVar7[0x29]);
      cVar2 = FUN_006d6e20(&local_18,0x67,"..\\CustomKeyWnd.cpp");
      if (cVar2 != '\0') {
        local_24 = 0;
        local_2c = (undefined4 *)0x0;
        local_20 = 0;
        cVar2 = FUN_007d9bb0(local_1c,&local_30,&local_24,&local_2c,&local_20);
        if (cVar2 == '\0') {
          (**(code **)(*local_18 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        else {
          uVar6 = FUN_005f96d0(0x29fb);
          FUN_00409840(uVar6);
          local_8 = CONCAT31(local_8._1_3_,2);
          uVar6 = FUN_005f96d0(local_20);
          FUN_004ff500(local_5c,&DAT_00c4f13c,uVar6);
          if (local_44 < 0x10) {
            local_58[0] = local_58;
          }
          (**(code **)(*local_18 + 0x48))(local_58[0],DAT_00d44290,1);
          if ((local_30 == piVar7[0x2a]) && ((short)local_24 == *(short *)((int)piVar7 + 0xa6))) {
            FUN_007d82f0((int)local_2c + 0x1389);
          }
          local_8 = local_8 & 0xffffff00;
          FUN_006703d0();
        }
      }
      FUN_007d6ff0((short)piVar7[0x29]);
    }
    local_8 = 0xffffffff;
    FUN_00b3baa0();
  }
  ExceptionList = local_10;
  return;
}



