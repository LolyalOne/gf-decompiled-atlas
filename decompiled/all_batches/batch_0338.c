// === GrandFantasia.exe FULL DECOMPILE batch_0338.c (funcs 13481..13520 / 52225) ===

// --- FUN_0071d670 @ 0071d670 (490 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0071d670(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 0x128))) == (param_2 == *(float *)(param_1 + 0x128))
     ) {
    *(float *)(param_1 + 0x128) = param_2;
    param_2 = param_2 - *(float *)(param_1 + 0x124);
    local_1c = (float)s_UUU_33S_ERROR___TextID_ini__d_00c97ab4._0_4_ * param_2;
    if (1.0 < local_1c != NAN(local_1c)) {
      local_1c = 1.0;
    }
    piVar1 = *(int **)(param_1 + 0xec);
    if (_DAT_00c6044c < param_2) {
      if (piVar1 != (int *)0x0) {
        local_c = 0xcd;
        local_8 = 100;
        (**(code **)(*piVar1 + 0x14))(&local_c);
        return;
      }
    }
    else if (piVar1 != (int *)0x0) {
      local_18 = local_1c;
      local_14 = local_1c;
      local_10 = local_1c;
      (**(code **)(*piVar1 + 0x20))(&local_1c);
      if ((_DAT_00c8d77c <= param_2) && (param_2 <= _DAT_00c468a4)) {
        uVar3 = (int)*(short *)(param_1 + 300) & 0x80000001;
        bVar4 = uVar3 == 0;
        if ((int)uVar3 < 0) {
          bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
        }
        piVar1 = *(int **)(param_1 + 0xec);
        iVar2 = piVar1[2];
        if (bVar4) {
          local_8 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 6;
          local_c = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + 6;
          (**(code **)(*piVar1 + 0x14))(&local_c);
        }
        else {
          local_8 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + -6;
          local_c = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + -6;
          (**(code **)(*piVar1 + 0x14))(&local_c);
        }
        *(short *)(param_1 + 300) = *(short *)(param_1 + 300) + 1;
      }
      if ((_DAT_00c468a4 < param_2 != (NAN(_DAT_00c468a4) || NAN(param_2))) &&
         (param_2 < _DAT_00c6044c != (param_2 == _DAT_00c6044c))) {
        uVar3 = (int)*(short *)(param_1 + 300) & 0x80000001;
        bVar4 = uVar3 == 0;
        if ((int)uVar3 < 0) {
          bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
        }
        piVar1 = *(int **)(param_1 + 0xec);
        iVar2 = piVar1[2];
        if (!bVar4) {
          local_8 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + -2;
          local_c = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + -2;
          (**(code **)(*piVar1 + 0x14))(&local_c);
          *(short *)(param_1 + 300) = *(short *)(param_1 + 300) + 1;
          return;
        }
        local_8 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 2;
        local_c = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + 2;
        (**(code **)(*piVar1 + 0x14))(&local_c);
        *(short *)(param_1 + 300) = *(short *)(param_1 + 300) + 1;
        return;
      }
      return;
    }
  }
  return;
}



// --- FUN_0071d860 @ 0071d860 (199 bytes) ---

void __fastcall FUN_0071d860(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x130) != 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x130) + 0xa4),&local_c);
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x138) + 0xa4),&local_c);
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x134) + 0xa4),&local_c);
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x13c) + 0xa4),&local_c);
  }
  return;
}



// --- FUN_0071d930 @ 0071d930 (706 bytes) ---

void __fastcall FUN_0071d930(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if ((*(int *)(param_1 + 0xb4) == 0) || (*(short *)(*(int *)(param_1 + 0xb4) + 0x1e0) == 0)) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CPicture::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar2 = FUN_009c0700(50000);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\ElfUIWnd.cpp",50000);
      }
      else {
        (**(code **)(*piVar3 + 0x38))(0);
      }
    }
    if (*(char *)(param_1 + 0xa8) != '\0') {
      cVar1 = FUN_006e3e40(&local_8,0xfa6,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 0xffffffc0;
        local_c = (int *)0xffffffe2;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      cVar1 = FUN_006e3e40(&local_8,0xfa7,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 1;
        local_c = (int *)0xc;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      cVar1 = FUN_006e3e40(&local_8,0xfa3,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 1;
        local_c = (int *)0xfffffff6;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      cVar1 = FUN_006e3e40(&local_8,0xfa4,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 1;
        local_c = (int *)0xfffffff6;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      cVar1 = FUN_006e3e40(&local_8,0xfa5,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 1;
        local_c = (int *)0xfffffff6;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      *(undefined1 *)(param_1 + 0xa8) = 0;
    }
  }
  else {
    cVar1 = FUN_006d6e80(&local_c,50000,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_c + 0x38))(1);
    }
    if (*(char *)(param_1 + 0xa8) == '\0') {
      cVar1 = FUN_006e3e40(&local_8,0xfa6,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 0x40;
        local_c = (int *)0x1e;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      cVar1 = FUN_006e3e40(&local_8,0xfa7,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 0xffffffff;
        local_c = (int *)0xfffffff4;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      cVar1 = FUN_006e3e40(&local_8,0xfa3,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 0xffffffff;
        local_c = (int *)0xa;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      cVar1 = FUN_006e3e40(&local_8,0xfa4,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 0xffffffff;
        local_c = (int *)0xa;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      cVar1 = FUN_006e3e40(&local_8,0xfa5,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        local_10 = 0xffffffff;
        local_c = (int *)0xa;
        (**(code **)(*local_8 + 0xc))(&local_10);
      }
      *(undefined1 *)(param_1 + 0xa8) = 1;
      return;
    }
  }
  return;
}



// --- FUN_0071dc00 @ 0071dc00 (507 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0071dc00(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *local_8;
  
  local_8 = param_1;
  if (param_1[0x2d] == 0) goto LAB_0071dce0;
  local_8 = _DAT_00d7136c;
  FUN_006a90d0(_DAT_00d7136c);
  param_1[0x36] = (int)local_8;
  if (*(char *)((int)param_1 + 0xd3) == '\0') {
LAB_0071dc5f:
    if ((char)param_1[0x48] == '\0') goto LAB_0071dce0;
  }
  else {
    cVar2 = FUN_006a7970();
    if (cVar2 == '\0') goto LAB_0071dc5f;
    if ((char)param_1[0x48] == '\0') {
      FUN_0071cc30();
      *(undefined1 *)((int)param_1 + 0xd3) = 0;
      goto LAB_0071dc5f;
    }
  }
  if (NAN((float)param_1[0x49]) != ((float)param_1[0x49] == 0.0)) {
    param_1[0x49] = (int)local_8;
    if ((int *)param_1[0x3b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x3b] + 0x38))(1);
    }
  }
  FUN_0071d670(local_8);
  if ((float)param_1[0x49] + _DAT_00c46894 < (float)param_1[0x36] !=
      (NAN((float)param_1[0x49] + _DAT_00c46894) || NAN((float)param_1[0x36]))) {
    param_1[0x49] = 0;
    if ((int *)param_1[0x3b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x3b] + 0x38))(0);
      *(undefined1 *)(param_1 + 0x48) = 0;
      *(undefined2 *)(param_1 + 0x4b) = 0;
    }
  }
LAB_0071dce0:
  if ((char)param_1[0x35] != '\0') {
    if (param_1[0x39] != 0) {
      FUN_0071d3c0();
    }
    if ((float)param_1[0x37] + _DAT_00c46894 < (float)param_1[0x36] !=
        (NAN((float)param_1[0x37] + _DAT_00c46894) || NAN((float)param_1[0x36]))) {
      FUN_0071d350();
    }
  }
  if (*(char *)((int)param_1 + 0xd5) != '\0') {
    if (param_1[0x39] != 0) {
      FUN_0071d3c0();
    }
    if ((float)param_1[0x37] + (float)s_UUU_33S_ERROR___TextID_ini__d_00c97ab4._4_4_ <
        (float)param_1[0x36] !=
        (NAN((float)param_1[0x37] + (float)s_UUU_33S_ERROR___TextID_ini__d_00c97ab4._4_4_) ||
        NAN((float)param_1[0x36]))) {
      FUN_0071c9c0();
    }
  }
  if ((0.0 < (float)param_1[0x3f] != NAN((float)param_1[0x3f])) &&
     (_DAT_00c4ae10 < _DAT_00d71370 - (float)param_1[0x3f])) {
    local_8 = (int *)0x0;
    cVar2 = FUN_006d6e20(&local_8,0x3f2,"..\\ElfUIWnd.cpp");
    piVar1 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      (**(code **)(*piVar1 + 0x38))(0);
    }
    param_1[0x3f] = 0;
  }
  piVar1 = _DAT_00d7136c;
  if ((float)param_1[0x53] + _DAT_00c8cc70 < (float)_DAT_00d7136c) {
    *(undefined2 *)(param_1 + 0x52) = 0;
    param_1[0x53] = (int)piVar1;
    return;
  }
  return;
}



// --- FUN_0071de00 @ 0071de00 (683 bytes) ---

void __thiscall FUN_0071de00(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_1[0x2d];
  if (iVar2 != 0) {
    uVar5 = (uint)(short)param_2;
    if (3 < uVar5) {
      FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
    }
    iVar6 = uVar5 * 0x10;
    iVar4 = *(int *)(iVar6 + 0x2ac + iVar2);
    piVar1 = (int *)(iVar6 + 0x2ac + iVar2);
    if ((((iVar4 < 5) || (0x16 < iVar4)) && ((iVar4 < 0x33 || (0x4a < iVar4)))) && (iVar4 != 0x4b))
    {
      if (iVar4 != 4) {
        return;
      }
      if (param_1[0x4f] == 0) {
        return;
      }
      cVar3 = FUN_009bf150();
      if (cVar3 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4f] + 0xa4),&local_c);
        return;
      }
      FUN_0071cb50(*(undefined4 *)(param_1[0x4f] + 0xa4));
      FUN_0074a7e0((short)piVar1[3]);
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4f] + 0xa4),&param_2);
      local_c = 0;
      local_8 = 0;
      (**(code **)(*(int *)param_1[0x4f] + 0x1c))(&local_c,0);
      iVar6 = (**(code **)(*param_1 + 0x20))();
      iVar2 = *(int *)(*(int *)(param_1[0x4f] + 4) + 8);
      iVar4 = *(int *)(iVar6 + 8);
      uVar7 = *(undefined4 *)(iVar6 + 4);
      iVar6 = *(int *)param_1[0x4f];
      if (DAT_00d779c4 <= (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar4) {
        iVar2 = *(int *)(((int *)param_1[0x4f])[1] + 8);
        (**(code **)(iVar6 + 0x18))
                  ((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + -10 + DAT_00d779c4,uVar7,0);
        return;
      }
    }
    else {
      if (param_1[0x4c] == 0) {
        return;
      }
      cVar3 = FUN_009bf150();
      if ((cVar3 != '\0') && (*(int *)(param_1[0x4c] + 0xd8) == *piVar1)) {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4c] + 0xa4),&local_c);
        return;
      }
      if (*(int *)(param_1[0x4c] + 0xd8) != *piVar1) {
        FUN_008266e0(param_2);
      }
      FUN_0071cb50(*(undefined4 *)(param_1[0x4c] + 0xa4));
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4c] + 0xa4),&param_2);
      local_c = 0;
      local_8 = 0;
      (**(code **)(*(int *)param_1[0x4c] + 0x1c))(&local_c,0);
      iVar6 = (**(code **)(*param_1 + 0x20))();
      iVar2 = *(int *)(*(int *)(param_1[0x4c] + 4) + 8);
      iVar4 = *(int *)(iVar6 + 8);
      uVar7 = *(undefined4 *)(iVar6 + 4);
      iVar6 = *(int *)param_1[0x4c];
      if (DAT_00d779c4 <= (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + iVar4) {
        iVar2 = *(int *)(((int *)param_1[0x4c])[1] + 8);
        (**(code **)(iVar6 + 0x18))
                  ((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + -10 + DAT_00d779c4);
        return;
      }
    }
    (**(code **)(iVar6 + 0x18))(iVar4,uVar7,0);
  }
  return;
}



// --- FUN_0071e0b0 @ 0071e0b0 (211 bytes) ---

void __fastcall FUN_0071e0b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0x4f] != 0) {
    FUN_0071cb50(*(undefined4 *)(param_1[0x4e] + 0xa4));
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4e] + 0xa4),&local_8);
    local_c = 0;
    local_8 = 0;
    (**(code **)(*(int *)param_1[0x4e] + 0x1c))(&local_c,0);
    iVar3 = (**(code **)(*param_1 + 0x20))();
    iVar1 = *(int *)(*(int *)(param_1[0x4e] + 4) + 8);
    iVar2 = *(int *)param_1[0x4e];
    if (DAT_00d779c4 <= (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar3 + 8)) {
      iVar1 = *(int *)(((int *)param_1[0x4e])[1] + 8);
      (**(code **)(iVar2 + 0x18))
                ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x14)) + -10 + DAT_00d779c4);
      return;
    }
    (**(code **)(iVar2 + 0x18))(*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),0);
  }
  return;
}



// --- FUN_0071e190 @ 0071e190 (204 bytes) ---

void __fastcall FUN_0071e190(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0x4d] != 0) {
    FUN_0071cb50(*(undefined4 *)(param_1[0x4d] + 0xa4));
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4d] + 0xa4),&local_8);
    local_c = 0;
    local_8 = 0;
    (**(code **)(*(int *)param_1[0x4d] + 0x1c))(&local_c,0);
    iVar3 = (**(code **)(*param_1 + 0x20))();
    iVar1 = *(int *)(*(int *)(param_1[0x4d] + 4) + 8);
    iVar2 = *(int *)param_1[0x4d];
    if (DAT_00d779c4 <= (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar3 + 8)) {
      iVar1 = *(int *)(((int *)param_1[0x4d])[1] + 8);
      (**(code **)(iVar2 + 0x18))
                ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x14)) + -5 + DAT_00d779c4);
      return;
    }
    (**(code **)(iVar2 + 0x18))(*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),0);
  }
  return;
}



// --- FUN_0071e260 @ 0071e260 (91 bytes) ---

void __fastcall FUN_0071e260(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00604120(*(undefined2 *)(param_1 + 0xb0));
  if ((iVar1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    iVar2 = FUN_009c0700(5);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",5);
    }
    else {
      FUN_0045b650(8);
      FUN_0047b5a0(iVar1);
    }
  }
  return;
}



// --- FUN_0071e2c0 @ 0071e2c0 (302 bytes) ---

undefined4 __thiscall
FUN_0071e2c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,int param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  *(int *)(param_1 + 0xe0) = param_8;
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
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
    if (iVar2 == 0) {
      uVar4 = FUN_004fea80("ERROR : TextID.ini %d",0x127,"UI.log","..\\ElfUIWnd.cpp",0x123);
      FUN_004fe8f0(0,uVar4);
    }
    if (iVar3 == 0) {
      uVar4 = FUN_004fea80("ERROR : TextID.ini %d",0x128,"UI.log","..\\ElfUIWnd.cpp",0x124);
      FUN_004fe8f0(0,uVar4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    if ((DAT_00d76c38 != 0) && (param_8 == 0)) {
      FUN_006de580(*(undefined2 *)(param_1 + 0xd4),*(undefined2 *)(param_1 + 0xd6));
    }
    return 1;
  }
  return 0;
}



// --- FUN_0071e3f0 @ 0071e3f0 (444 bytes) ---

undefined4 __thiscall
FUN_0071e3f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x208) != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      if (iVar5 == 0) {
        uVar6 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\ElfUIWnd.cpp",0x1bf);
        FUN_004fe8f0(0,uVar6);
      }
      if (iVar4 == 0) {
        uVar6 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\ElfUIWnd.cpp",0x1c0);
        FUN_004fe8f0(0,uVar6);
      }
      FUN_009ce5a0(iVar4,iVar5,0);
      uVar7 = (undefined2)((uint)iVar5 >> 0x10);
      if ((*(int *)(param_1 + 0xd8) == 0) && (DAT_00d76c38 != 0)) {
        sVar2 = FUN_00691f90(0,*(undefined2 *)(param_1 + 0xd0),*(undefined2 *)(param_1 + 0xd2));
        sVar3 = FUN_006d7620();
        *(short *)(param_1 + 0xe0) = sVar2 + sVar3;
        FUN_006dd170(CONCAT22(uVar7,sVar2 + sVar3));
        return 1;
      }
      if ((*(int *)(param_1 + 0xdc) == 0) && (DAT_00d76c38 != 0)) {
        sVar2 = FUN_00691f90(0,*(undefined2 *)(param_1 + 0xd4),*(undefined2 *)(param_1 + 0xd6));
        sVar3 = FUN_006d7620();
        *(short *)(param_1 + 0xe0) = sVar2 + sVar3;
        FUN_006d9840(CONCAT22(uVar7,sVar2 + sVar3));
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_0071e5b0 @ 0071e5b0 (225 bytes) ---

undefined4 __thiscall FUN_0071e5b0(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  sVar2 = *(short *)(*(int *)(param_2 + 8) + 4);
  if (4 < (ushort)(sVar2 - 0xfa1U)) {
    return 0;
  }
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) != 0) {
    sVar2 = sVar2 + -0xfa1;
    iVar1 = FUN_006948f0(*(undefined2 *)(param_1 + 0xb0),sVar2);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
      if ((*(int *)(param_1 + 0xb4) == 0) || (*(int *)(*(int *)(param_1 + 0xb4) + 0x390) == 0)) {
        FUN_00698920(6,sVar2,*(undefined2 *)(param_1 + 0xb0),0,0xffffffff,0xffffffff);
        return 1;
      }
      local_8 = FUN_005f96d0(0x2552);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
    }
  }
  return 0;
}



// --- FUN_0071e6a0 @ 0071e6a0 (454 bytes) ---

undefined4 __fastcall FUN_0071e6a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03b19;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604120(*(undefined2 *)(param_1 + 0xb0));
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar3 = FUN_00401370(0x6c);
    local_8 = 0;
    if (iVar3 != 0) {
      iVar5 = FUN_009d7f60(0xffffffff);
    }
    local_8 = 0xffffffff;
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 4) = 5;
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0xc) + 0xd7;
      *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x10) + 0x104;
      *(undefined4 *)(iVar5 + 4) = 5;
      iVar3 = FUN_00401370(0x3c);
      local_8 = 1;
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_009c0d00(param_1);
      }
      local_8 = 0xffffffff;
      *(int **)(param_1 + 0xf0) = piVar4;
      if (piVar4 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar4 + 0x30))(iVar5);
        if (cVar1 != '\0') {
          FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
          iVar5 = FUN_004d95b0(0x38);
          local_8 = 2;
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_004608b0();
          }
          local_8 = 0xffffffff;
          if (iVar5 != 0) {
            FUN_0047b5a0(iVar2);
            FUN_0045c070(iVar5);
            FUN_0045b9f0();
            cVar1 = FUN_006d6e80((int *)(param_1 + 0xb8),0x1389,"..\\ElfUIWnd.cpp");
            if (cVar1 != '\0') {
              (**(code **)(**(int **)(param_1 + 0xf0) + 0xc))
                        (*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0xc);
              FUN_009c0d50(*(undefined4 *)(param_1 + 0xf0),0);
              ExceptionList = local_10;
              return 1;
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0071e870 @ 0071e870 (183 bytes) ---

uint __thiscall FUN_0071e870(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 - 0xfa1U < 5) {
    param_2 = FUN_00604210();
    if (*(int *)(param_2 + 0x208) != 0) {
      param_2 = FUN_006948f0(*(undefined2 *)(param_1 + 0xb0),iVar1 + -0xfa1);
      if ((param_2 != 0) && (*(int *)(param_2 + 0x5c) != 0)) {
        iVar1 = *(int *)(param_1 + 0xb4);
        if ((iVar1 == 0) || (*(int *)(iVar1 + 0x390) == 0)) {
          *(undefined1 *)(param_1 + 0xd2) = 1;
          return CONCAT31((int3)((uint)iVar1 >> 8),1);
        }
        local_8 = FUN_005f96d0(0x2552);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        param_2 = (**(code **)(*DAT_00d76b9c + 0x80))(2);
      }
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_0071e930 @ 0071e930 (573 bytes) ---

void __fastcall FUN_0071e930(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int iVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c03b55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfUIWnd::vftable;
  local_8 = 3;
  for (uVar2 = 0;
      (iVar1 = param_1[0x31], iVar1 != 0 && (uVar2 < (uint)(param_1[0x32] - iVar1 >> 2)));
      uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(param_1[0x32] - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = param_1[0x31];
    if (*(int *)(iVar1 + uVar2 * 4) != 0) {
      if ((iVar1 == 0) || ((uint)(param_1[0x32] - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = param_1[0x31];
      if (*(int *)(iVar1 + uVar2 * 4) != 0) {
        if ((iVar1 == 0) || ((uint)(param_1[0x32] - iVar1 >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1[0x31] + uVar2 * 4);
        if (iVar1 != 0) {
          FUN_006c3820();
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
        if ((param_1[0x31] == 0) || ((uint)((int)(param_1[0x32] - param_1[0x31]) >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        *(undefined4 *)(param_1[0x31] + uVar2 * 4) = 0;
      }
    }
  }
  if (param_1[0x39] != 0) {
    FUN_0071d350();
  }
  if (param_1[0x2b] == 0x2b) {
    DAT_00d76df0 = 0;
  }
  else if (param_1[0x2b] == 0x2c) {
    DAT_00d76df4 = 0;
  }
  else {
    DAT_00d76df8 = 0;
  }
  _Src = (void *)param_1[0x32];
  if (_Src < (void *)param_1[0x31]) {
    FUN_004dd294();
  }
  _Dst = (void *)param_1[0x31];
  if ((void *)param_1[0x32] < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar1 = param_1[0x32] - (int)_Src >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    param_1[0x32] = (void *)(_DstSize + (int)_Dst);
  }
  if (0xf < (uint)param_1[0x5d]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x58]);
  }
  param_1[0x5d] = 0xf;
  param_1[0x5c] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  if (0xf < (uint)param_1[0x46]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x41]);
  }
  param_1[0x46] = 0xf;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0071eb80 @ 0071eb80 (891 bytes) ---

void __fastcall FUN_0071eb80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(*(int *)(param_1 + 0xb4) + 0x390) == 0) {
    cVar1 = FUN_006e3de0(&local_8,0x7d4,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    if (*(int *)(param_1 + 0x130) != 0) {
      cVar1 = FUN_009bf150();
      if (cVar1 != '\0') {
        local_c = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))
                  (*(undefined4 *)(*(int *)(param_1 + 0x130) + 0xa4),&local_c);
      }
    }
    if (*(int *)(param_1 + 0x134) != 0) {
      cVar1 = FUN_009bf150();
      if (cVar1 != '\0') {
        local_c = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))
                  (*(undefined4 *)(*(int *)(param_1 + 0x134) + 0xa4),&local_c);
      }
    }
    if (*(int *)(param_1 + 0x138) != 0) {
      cVar1 = FUN_009bf150();
      if (cVar1 != '\0') {
        local_c = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))
                  (*(undefined4 *)(*(int *)(param_1 + 0x138) + 0xa4),&local_c);
      }
    }
    if (*(int *)(param_1 + 0x13c) != 0) {
      cVar1 = FUN_009bf150();
      if (cVar1 != '\0') {
        local_c = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))
                  (*(undefined4 *)(*(int *)(param_1 + 0x13c) + 0xa4),&local_c);
      }
    }
    cVar1 = FUN_006e3de0(&local_8,0x7de,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7df,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    if (*(char *)(param_1 + 0x156) != '\0') {
      cVar1 = FUN_006e3de0(&local_8,0x7e3,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(0);
      }
    }
    cVar1 = FUN_006e3de0(&local_8,0x283d,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x283e,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0x283f,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
    cVar1 = FUN_006e3de0(&local_8,0x2840,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = FUN_006bc060(0xdd);
      FUN_009c0f00(-(iVar2 != 0) & 3);
      return;
    }
  }
  else {
    cVar1 = FUN_006e3de0(&local_8,0x7d4,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7de,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7df,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0x7e3,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0x283d,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    if ((*(int *)(*(int *)(param_1 + 0xb4) + 0x390) == 7) &&
       (*(short *)(*(int *)(param_1 + 0xb4) + 0x198) == 1)) {
      cVar1 = FUN_006e3de0(&local_8,0x283e,"..\\ElfUIWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(0);
      }
      local_c = 0xc4;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_c);
    }
    cVar1 = FUN_006e3de0(&local_8,0x283f,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0x2840,"..\\ElfUIWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_0071ef00 @ 0071ef00 (49 bytes) ---

undefined2 FUN_0071ef00(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_006bc060(0x5f,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CElfLotteryListWnd::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    return *(undefined2 *)(iVar2 + 0xa4);
  }
  return 0;
}



// --- FUN_0071ef40 @ 0071ef40 (141 bytes) ---

void __fastcall FUN_0071ef40(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_006bc060(0x5f,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CElfLotteryListWnd::RTTI_Type_Descriptor,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if (iVar3 != 0) {
    FUN_00807b10();
  }
  uVar2 = FUN_006bc060(0x5f,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CElfLotteryListWnd::RTTI_Type_Descriptor,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar3 + 0xa4);
  }
  FUN_00636890(*(undefined2 *)(param_1 + 0xb0),5,3,0,0,1,uVar1);
  if (*(int *)(param_1 + 0xb4) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xb4) + 0x19c) = 0;
  }
  return;
}



// --- FUN_0071efd0 @ 0071efd0 (612 bytes) ---

void __thiscall FUN_0071efd0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_50 [4];
  undefined4 **local_4c [5];
  uint local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03b67;
  local_10 = ExceptionList;
  if (param_1[0x38] == 0) {
    ExceptionList = &local_10;
    if ((param_2 == 0) &&
       (ExceptionList = &local_10, iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1[0x34]),
       iVar2 != 0)) {
      iVar2 = *(int *)(iVar2 + 0xa8);
      if (iVar2 == 0x1b) {
        uVar1 = 7;
      }
      else if (iVar2 == 0x1a) {
        uVar1 = 8;
      }
      else if (iVar2 == 0x13) {
        uVar1 = 5;
      }
      else {
        if (iVar2 != 0x14) {
          ExceptionList = local_10;
          return;
        }
        uVar1 = 6;
      }
      iVar2 = FUN_00604210();
      if (*(int *)(iVar2 + 0x208) == 0) {
        ExceptionList = local_10;
        return;
      }
      iVar2 = FUN_00697b80(0,(short)param_1[0x35],*(undefined2 *)((int)param_1 + 0xd6));
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x91) & 0x60) != 0)) {
        uVar1 = FUN_005f96d0(0x28ad);
        FUN_00409840(uVar1);
        local_8 = 0;
        iVar2 = FUN_006c3f30();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        FUN_004ff500(local_50,&DAT_00c4f13c,iVar2);
        if (local_38 < 0x10) {
          local_4c[0] = local_4c;
        }
        local_18 = 3;
        local_14 = local_4c[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_30 = (uint)*(ushort *)(param_1 + 0x35);
        local_2c = (uint)*(ushort *)((int)param_1 + 0xd6);
        local_34 = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_34);
        local_20 = 0xf5;
        local_1c = 0;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
        local_28 = 0x10b;
        local_24 = 0xd;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
        (**(code **)(*param_1 + 0xa4))();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      FUN_006367d0(*(undefined2 *)((int)param_1 + 0xda),uVar1,(short)param_1[0x35],
                   *(undefined2 *)((int)param_1 + 0xd6));
    }
  }
  else {
    ExceptionList = &local_10;
    if ((param_1[0x38] == 1) && (ExceptionList = &local_10, param_2 == 0)) {
      s___AVCEquItemBindWnd___00d3ef34[0x16] = '\0';
      ExceptionList = &local_10;
      uVar1 = FUN_006bc060(param_1[0x37],0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CElfUIWnd::RTTI_Type_Descriptor,0);
      iVar2 = ___RTDynamicCast(uVar1);
      if (iVar2 != 0) {
        FUN_0071ef40();
      }
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0071f240 @ 0071f240 (840 bytes) ---

void __thiscall FUN_0071f240(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_54 [4];
  undefined4 **local_50 [5];
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 **local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03b81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    if ((short)param_1[0x38] != 0) {
      ExceptionList = &local_10;
      FUN_006d9840((short)param_1[0x38]);
    }
    iVar1 = FUN_00604210();
    if (*(int *)(iVar1 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar1 = FUN_00694510((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2));
    if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x91) & 0x60) != 0)) {
      uVar2 = FUN_005f96d0(0x28ad);
      FUN_00409840(uVar2);
      local_8 = 0;
      iVar1 = FUN_006c3f30();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_004ff500(local_38,&DAT_00c4f13c,iVar1);
      if (local_20 < 0x10) {
        local_34[0] = local_34;
      }
      local_18 = 3;
      local_14 = local_34[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_14 = (undefined4 **)(uint)*(ushort *)((int)param_1 + 0xd2);
      local_18 = (uint)*(ushort *)(param_1 + 0x34);
      local_1c = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
      local_14 = (undefined4 **)param_1[0x36];
      local_18 = 0xf5;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
      local_18 = 0x10b;
      local_14 = (undefined4 **)0xd;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
      (**(code **)(*param_1 + 0xa4))();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    if (((param_1[0x37] == 0) &&
        (iVar1 = FUN_00694510((short)param_1[0x35],*(undefined2 *)((int)param_1 + 0xd6)), iVar1 != 0
        )) && ((*(byte *)(iVar1 + 0x91) & 0x60) != 0)) {
      uVar2 = FUN_005f96d0(0x28ad);
      FUN_00409840(uVar2);
      local_8 = 1;
      iVar1 = FUN_006c3f30();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_004ff500(local_54,&DAT_00c4f13c,iVar1);
      if (local_3c < 0x10) {
        local_50[0] = local_50;
      }
      local_18 = 3;
      local_14 = local_50[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_18 = (uint)*(ushort *)(param_1 + 0x35);
      local_14 = (undefined4 **)(uint)*(ushort *)((int)param_1 + 0xd6);
      local_1c = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
      local_14 = (undefined4 **)param_1[0x37];
      local_18 = 0xf5;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
      local_18 = 0x10b;
      local_14 = (undefined4 **)0xd;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
      (**(code **)(*param_1 + 0xa4))();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    FUN_00698920(param_1[0x36],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x34],
                 param_1[0x37],*(undefined2 *)((int)param_1 + 0xd6),(short)param_1[0x35]);
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0071f590 @ 0071f590 (110 bytes) ---

void FUN_0071f590(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar5 = 0;
    uVar4 = 0;
    uVar2 = FUN_004fea80(".\\sound\\%s",param_1,0,0);
    FUN_006c86d0(uVar2,uVar4,uVar5);
    return;
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar3 - (int)(param_1 + 1));
  return;
}



// --- FUN_0071f600 @ 0071f600 (396 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0071f600(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  short sVar7;
  undefined1 local_38 [4];
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 **local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03b93;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0xf8) != -1) {
    sVar7 = 0;
    local_14 = (int *)0x0;
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e20(&local_14,0x3f2,"..\\ElfUIWnd.cpp");
    if (cVar2 != '\0') {
      if (*(int *)(param_1 + 0xb4) != 0) {
        iVar3 = FUN_006a63a0((int)*(short *)(param_1 + 0xf8));
        sVar7 = *(short *)(iVar3 + 4);
      }
      puVar4 = (undefined4 *)FUN_006a63a0((int)*(short *)(param_1 + 0xf8));
      iVar3 = FUN_006d25e0(*puVar4);
      if (iVar3 != 0) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25bc);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_00409840(iVar5);
        local_8 = 0;
        FUN_004ff500(local_38,"%s,%d",iVar3,(int)sVar7);
        piVar1 = local_14;
        pppuVar6 = (undefined4 ***)local_34[0];
        if (local_20 < 0x10) {
          pppuVar6 = local_34;
        }
        (**(code **)(*local_14 + 0x48))(pppuVar6,DAT_00d44290,1);
        (**(code **)(*piVar1 + 0x38))(1);
        *(undefined4 *)(param_1 + 0xfc) = _DAT_00d71370;
        local_18 = local_34[0];
        if (local_20 < 0x10) {
          local_18 = local_34;
        }
        local_1c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        local_8 = 0xffffffff;
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34[0]);
        }
        local_20 = 0xf;
        local_24 = 0;
        local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
      }
      *(undefined2 *)(param_1 + 0xf8) = 0xffff;
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_006a7140();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0071f790 @ 0071f790 (2913 bytes) ---

undefined4 __thiscall
FUN_0071f790(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  void *pvVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  short sVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 local_60 [28];
  undefined1 local_44 [20];
  int local_30;
  undefined1 local_28 [8];
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar11 = param_5;
  iVar8 = param_3;
  puVar9 = param_2;
  pvVar1 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03bad;
  local_10 = ExceptionList;
  iVar13 = *(int *)(param_1 + 0xb4);
  if (iVar13 == 0) {
    ExceptionList = &local_10;
    uVar4 = FUN_004fea80("Error getting elf at location:%hd",(int)*(short *)(param_1 + 0xb0),
                         "UI.log","..\\ElfUIWnd.cpp",0xcfd);
    FUN_004fe8f0(0,uVar4);
    ExceptionList = local_10;
    return 0;
  }
  if (param_3 - 0xc366U < 3) {
    if (*(char *)(iVar13 + 0x194) != '\0') {
      iVar13 = param_3 + -0xc366;
      ExceptionList = &local_10;
      *param_2 = 1;
      piVar5 = (int *)FUN_0060f2f0(iVar13);
      if (*piVar5 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      puVar6 = (undefined4 *)FUN_0060f2f0(iVar13);
      *(undefined4 *)(param_5 + 0x48) = *puVar6;
      *(undefined1 *)(param_5 + 0x4c) = 0;
      *(undefined1 *)(param_5 + 0x4d) = 0;
      *(undefined1 *)(param_5 + 0x4f) = 0;
      ExceptionList = local_10;
      return 1;
    }
    if (*(char *)(iVar13 + 0x195) == '\0') {
      return 0;
    }
    iVar13 = param_3 + -0xc366;
    ExceptionList = &local_10;
    *param_2 = 1;
    piVar5 = (int *)FUN_0060f2f0(iVar13);
    if (*piVar5 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    piVar5 = (int *)FUN_0060f2f0(iVar13);
    *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(*piVar5 + 0x5c);
    *(undefined1 *)(param_5 + 0x4c) = 0;
    *(undefined1 *)(param_5 + 0x4d) = 0;
    *(undefined1 *)(param_5 + 0x4f) = 0;
    ExceptionList = local_10;
    return 1;
  }
  if (param_3 - 0xbc3U < 3) {
    ExceptionList = &local_10;
    *param_2 = 1;
    iVar13 = *(int *)(param_1 + 0xb4);
    if (param_3 == 0xbc3) {
      uVar7 = (uint)*(ushort *)(iVar13 + 0x244);
      if (*(short *)(param_1 + 0xb0) == 0) {
        uVar7 = uVar7 + 1;
      }
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 8))(uVar7);
      if (*(short *)(param_1 + 0xb0) == 0) {
        iVar8 = *(int *)(iVar8 + 0x18);
      }
      else {
        iVar8 = *(int *)(iVar8 + 0x1c);
      }
      iVar11 = *(int *)(iVar13 + 0x248);
      if (iVar8 < *(int *)(iVar13 + 0x248)) {
        iVar11 = iVar8;
      }
      uVar4 = FUN_004fea80("%ld/%ld",iVar11,iVar8);
      FUN_005000d0(uVar4);
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 != 0xbc4) {
      uVar4 = *(undefined4 *)(iVar13 + 0x254);
      iVar13 = (**(code **)(*DAT_00d7c4e4 + 0x90))(*(undefined4 *)(iVar13 + 0x240));
      if (iVar13 == 0) {
        uVar4 = FUN_004fea80("Can\'t get CElfData in template id : %ld",
                             *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x240),"UI.log",
                             "..\\ElfUIWnd.cpp",0xd3b);
        FUN_004fe8f0(0,uVar4);
        ExceptionList = local_10;
        return 0;
      }
      uVar4 = FUN_004fea80("%ld/%ld",uVar4,*(undefined4 *)(iVar13 + 0x5c));
      FUN_005000d0(uVar4);
      ExceptionList = local_10;
      return 1;
    }
    uVar4 = FUN_004fea80("%ld/%ld",*(undefined4 *)(iVar13 + 0x24c),999);
    FUN_005000d0(uVar4);
    ExceptionList = local_10;
    return 1;
  }
  if (param_3 - 0xbc6U < 4) {
    ExceptionList = &local_10;
    *param_2 = 1;
    iVar13 = param_3 + -0xbc6;
    iVar8 = FUN_006a63a0(iVar13);
    param_3 = *(undefined4 *)(iVar8 + 8);
    iVar8 = FUN_006a63a0(iVar13);
    sVar10 = *(short *)(iVar8 + 4) + 1;
    sVar3 = FUN_006a7f70();
    if (sVar3 <= sVar10) {
      sVar10 = FUN_006a7f70();
    }
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 8))(sVar10);
    puVar6 = (undefined4 *)FUN_006a63a0(iVar13);
    param_2 = (undefined1 *)*puVar6;
    FUN_006d1740(&param_2);
    if (param_2 == &DAT_00000001) {
      uVar4 = *(undefined4 *)(iVar8 + 0x20);
    }
    else if (param_2 == (undefined1 *)0x2) {
      uVar4 = *(undefined4 *)(iVar8 + 0x24);
    }
    else if (param_2 == (undefined1 *)0x3) {
      uVar4 = *(undefined4 *)(iVar8 + 0x28);
    }
    else if (param_2 == &DAT_00000004) {
      uVar4 = *(undefined4 *)(iVar8 + 0x2c);
    }
    else if (param_2 == (undefined1 *)0x5) {
      uVar4 = *(undefined4 *)(iVar8 + 0x30);
    }
    else if (param_2 == &DAT_00000006) {
      uVar4 = *(undefined4 *)(iVar8 + 0x34);
    }
    else if (param_2 == (undefined1 *)0x7) {
      uVar4 = *(undefined4 *)(iVar8 + 0x38);
    }
    else if (param_2 == (undefined1 *)0x8) {
      uVar4 = *(undefined4 *)(iVar8 + 0x3c);
    }
    else if (param_2 == &DAT_00000009) {
      uVar4 = *(undefined4 *)(iVar8 + 0x40);
    }
    else if (param_2 == (undefined1 *)0xa) {
      uVar4 = *(undefined4 *)(iVar8 + 0x44);
    }
    else if (param_2 == (undefined1 *)0xb) {
      uVar4 = *(undefined4 *)(iVar8 + 0x48);
    }
    else if (param_2 == (undefined1 *)0xc) {
      uVar4 = *(undefined4 *)(iVar8 + 0x4c);
    }
    else if (param_2 == (undefined1 *)0xd) {
      uVar4 = *(undefined4 *)(iVar8 + 0x50);
    }
    else if (param_2 == (undefined1 *)0xe) {
      uVar4 = *(undefined4 *)(iVar8 + 0x54);
    }
    else if (param_2 == (undefined1 *)0xf) {
      uVar4 = *(undefined4 *)(iVar8 + 0x58);
    }
    else if (param_2 == (undefined1 *)0x10) {
      uVar4 = *(undefined4 *)(iVar8 + 0x5c);
    }
    else if (param_2 == (undefined1 *)0x11) {
      uVar4 = *(undefined4 *)(iVar8 + 0x74);
    }
    else if (param_2 == (undefined1 *)0x12) {
      uVar4 = *(undefined4 *)(iVar8 + 0x78);
    }
    else if (param_2 == (undefined1 *)0x13) {
      uVar4 = *(undefined4 *)(iVar8 + 0x7c);
    }
    else if (param_2 == (undefined1 *)0x14) {
      uVar4 = *(undefined4 *)(iVar8 + 0x80);
    }
    else if (param_2 == (undefined1 *)0x15) {
      uVar4 = *(undefined4 *)(iVar8 + 0x84);
    }
    else if (param_2 == (undefined1 *)0x16) {
      uVar4 = *(undefined4 *)(iVar8 + 0x88);
    }
    else if (param_2 == (undefined1 *)0x17) {
      uVar4 = *(undefined4 *)(iVar8 + 0xb0);
    }
    else if (param_2 == (undefined1 *)0x18) {
      uVar4 = *(undefined4 *)(iVar8 + 0xb4);
    }
    else if (param_2 == (undefined1 *)0x19) {
      uVar4 = *(undefined4 *)(iVar8 + 0xb8);
    }
    else if (param_2 == (undefined1 *)0x1a) {
      uVar4 = *(undefined4 *)(iVar8 + 0xbc);
    }
    else {
      if (param_2 != (undefined1 *)0x4b) {
        ExceptionList = local_10;
        return 0;
      }
      uVar4 = *(undefined4 *)(iVar8 + 0xc0);
    }
    uVar4 = FUN_004fea80("%ld/%ld",param_3,uVar4);
    FUN_005000d0(uVar4);
    ExceptionList = local_10;
    return 1;
  }
  if (param_3 - 0xfa8U < 4) {
    ExceptionList = &local_10;
    *param_2 = 1;
    puVar6 = (undefined4 *)FUN_006a63a0(param_3 + -0xfa8);
    param_2 = (undefined1 *)*puVar6;
    FUN_006d1740(&param_2);
    if (param_2 == (undefined1 *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    if (param_2 + -0x11 < (undefined1 *)0x3) {
      puVar9 = param_2 + 0x3639;
    }
    else if (param_2 == (undefined1 *)0x14) {
      puVar9 = (undefined1 *)0x2e7;
    }
    else if (param_2 == (undefined1 *)0x15) {
      puVar9 = (undefined1 *)0x2e8;
    }
    else if (param_2 == (undefined1 *)0x16) {
      puVar9 = (undefined1 *)0x2e9;
    }
    else if (param_2 == (undefined1 *)0x17) {
      puVar9 = (undefined1 *)0x3e3;
    }
    else if (param_2 == (undefined1 *)0x18) {
      puVar9 = (undefined1 *)0x3e4;
    }
    else if (param_2 == (undefined1 *)0x19) {
      puVar9 = (undefined1 *)0x3e5;
    }
    else if (param_2 == (undefined1 *)0x1a) {
      puVar9 = (undefined1 *)0x3e6;
    }
    else if (param_2 == (undefined1 *)0x4b) {
      puVar9 = (undefined1 *)0x3e7;
    }
    else {
      puVar9 = param_2 + 0x2c9;
      if (0x2d9 < (int)puVar9) {
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  else {
    if (param_3 - 0xfa1U < 5) {
      ExceptionList = &local_10;
      *param_2 = 1;
      FUN_00604210();
      iVar13 = FUN_006948f0(*(undefined2 *)(param_1 + 0xb0),iVar8 + -0xfa1);
      if ((iVar13 != 0) && (*(int *)(iVar13 + 0x5c) != 0)) {
        *puVar9 = 1;
        *(int *)(param_5 + 0x48) = iVar13;
        *(undefined1 *)(param_5 + 0x4c) = 0;
        *(undefined1 *)(param_5 + 0x4d) = 0;
        *(undefined1 *)(param_5 + 0x4f) = 0;
        ExceptionList = local_10;
        return 1;
      }
      FUN_005000d0(&DAT_00c4f132);
      if (iVar8 == 0xfa1) {
        uVar4 = 0x2163;
      }
      else if (iVar8 == 0xfa2) {
        uVar4 = 0x2164;
      }
      else if (iVar8 == 0xfa3) {
        uVar4 = 0x2160;
      }
      else if (iVar8 == 0xfa4) {
        uVar4 = 0x2161;
      }
      else {
        if (iVar8 != 0xfa5) {
          ExceptionList = local_10;
          return 1;
        }
        uVar4 = 0x2162;
      }
      uVar4 = FUN_005f96d0(uVar4);
      FUN_005000d0(uVar4);
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 - 0xfa6U < 2) {
      ExceptionList = &local_10;
      *param_2 = 1;
      *(undefined4 *)(param_5 + 0x48) = 0;
      if (param_3 == 0xfa6) {
        iVar13 = *(int *)(*(int *)(param_1 + 0xb4) + 600);
        if (0 < iVar13) {
LAB_0071fe83:
          *(int *)(param_5 + 0x40) = iVar13;
          ExceptionList = pvVar1;
          return 1;
        }
        uVar4 = 0x35d;
      }
      else {
        iVar13 = *(int *)(*(int *)(param_1 + 0xb4) + 0x25c);
        if (0 < iVar13) goto LAB_0071fe83;
        uVar4 = 0x35e;
      }
      uVar4 = FUN_005f96d0(uVar4);
      FUN_005000d0(uVar4);
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 == 0x17d4) {
      ExceptionList = &local_10;
      *param_2 = 1;
      uVar4 = FUN_005f96d0(*(short *)(param_1 + 0xf4) + 0x251a);
      FUN_005000d0(uVar4);
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 - 0x1771U < 0x10) {
      if (param_4 != 4) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 4) {
        return 0;
      }
      param_5 = 0;
      ExceptionList = &local_10;
      cVar2 = FUN_006d6e80(&param_5,param_3,"..\\ElfUIWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      *(undefined4 *)(iVar11 + 0x40) = *(undefined4 *)(param_5 + 0x1c);
      iVar13 = FUN_00604210();
      param_5 = *(short *)(*(int *)(param_1 + 0xb4) + 0x260) + 1;
      FUN_00682420(local_18,&param_5);
      local_1c = *(undefined4 *)(iVar13 + 0x1b0);
      local_20 = iVar13 + 0x1ac;
      cVar2 = FUN_00629240(&local_20);
      if (cVar2 != '\0') {
        ExceptionList = local_10;
        return 0;
      }
      param_5 = *(undefined4 *)(iVar11 + 0x40);
      puVar6 = &param_5;
      puVar9 = local_28;
      FUN_0087bd80(puVar9,puVar6);
      FUN_00682420(puVar9,puVar6);
      local_20 = FUN_0087bd80();
      local_1c = *(undefined4 *)(local_20 + 8);
      local_20 = local_20 + 4;
      cVar2 = FUN_006237b0(&local_20);
      if (cVar2 != '\0') {
        iVar13 = FUN_0087bd80();
        uVar4 = FUN_006d3880(local_60,*(undefined4 *)(iVar11 + 0x40),*(int *)(iVar13 + 4) / 10);
        local_8 = 0;
        FUN_00500040(uVar4);
        FUN_006703d0();
        *param_2 = 1;
        ExceptionList = local_10;
        return 1;
      }
      FUN_005000d0(&DAT_00c4f132);
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 == 0x3ea) {
      ExceptionList = &local_10;
      FUN_00409840(&DAT_00c4f132);
      sVar3 = *(short *)(*(int *)(param_1 + 0xb4) + 0x26a);
      local_8 = 1;
      if (sVar3 == 1) {
        if (*(short *)(param_1 + 0xb0) == 0) {
          uVar4 = 0x2568;
        }
        else {
          uVar4 = 0x2565;
        }
      }
      else if (sVar3 == 2) {
        if (*(short *)(param_1 + 0xb0) == 0) {
          uVar4 = 0x2569;
        }
        else {
          uVar4 = 0x2566;
        }
      }
      else if (sVar3 == 3) {
        if (*(short *)(param_1 + 0xb0) == 0) {
          uVar4 = 0x256a;
        }
        else {
          uVar4 = 0x2567;
        }
      }
      else {
        if (sVar3 != 4) goto LAB_0072013f;
        if (*(short *)(param_1 + 0xb0) == 0) {
          uVar4 = 0x289a;
        }
        else {
          uVar4 = 0x2899;
        }
      }
      uVar4 = FUN_005f96d0(uVar4);
      FUN_005000d0(uVar4);
LAB_0072013f:
      if (local_30 == 0) {
        FUN_006703d0();
        ExceptionList = local_10;
        return 0;
      }
      FUN_004095b0(local_44,0,0xffffffff);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    if ((undefined1 *)(param_3 + -0x290f) < &DAT_00000006) {
      iVar13 = 0;
      uVar4 = 0;
      switch(param_3) {
      case 0x290f:
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1ac);
        iVar13 = (int)*(char *)(*(int *)(param_1 + 0xb4) + 0x1a2);
        break;
      case 0x2910:
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1b0);
        iVar13 = (int)*(char *)(*(int *)(param_1 + 0xb4) + 0x1a3);
        break;
      case 0x2911:
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1a8);
        iVar13 = (int)*(char *)(*(int *)(param_1 + 0xb4) + 0x1a1);
        break;
      case 0x2912:
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1b8);
        iVar13 = (int)*(char *)(*(int *)(param_1 + 0xb4) + 0x1a5);
        break;
      case 0x2913:
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1bc);
        iVar13 = (int)*(char *)(*(int *)(param_1 + 0xb4) + 0x1a6);
        break;
      case 0x2914:
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1b4);
        iVar13 = (int)*(char *)(*(int *)(param_1 + 0xb4) + 0x1a4);
      }
      uVar12 = 0;
      ExceptionList = &local_10;
      iVar13 = (**(code **)(*DAT_00d7c4e4 + 8))
                         (CONCAT31((int3)((uint)iVar13 >> 8),(char)iVar13 + '\x01'));
      if (iVar13 != 0) {
        uVar12 = *(undefined4 *)(iVar13 + 0x20);
      }
      *param_2 = 1;
      uVar4 = FUN_004fea80("%d/%d",uVar4,uVar12);
      FUN_005000d0(uVar4);
      ExceptionList = local_10;
      return 1;
    }
    if (5 < param_3 - 0x27d9U) {
      return 0;
    }
    ExceptionList = &local_10;
    *param_2 = 1;
    switch(param_3 + -0x27d9) {
    case 0:
      puVar9 = (undefined1 *)0x2852;
      break;
    case 1:
      puVar9 = (undefined1 *)0x2853;
      break;
    case 2:
      puVar9 = (undefined1 *)0x2854;
      break;
    case 3:
      puVar9 = (undefined1 *)0x2855;
      break;
    case 4:
      puVar9 = (undefined1 *)0x2856;
      break;
    case 5:
      puVar9 = (undefined1 *)0x2857;
      break;
    default:
      goto switchD_00720296_default;
    }
  }
  uVar4 = FUN_005f96d0(puVar9);
  FUN_005000d0(uVar4);
switchD_00720296_default:
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00720330 @ 00720330 (2888 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00720330(int param_1,char *param_2,char param_3)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  float local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03c89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0071d350();
  if (((*(int *)(param_1 + 0x11c) == 0) && (*(int *)(param_1 + 0xe4) == 0)) &&
     (param_2 != (char *)0x0)) {
    local_14 = 1;
    local_18 = 2;
    FUN_0071c7b0(&local_14,&local_18,param_2);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0.0;
    local_24 = (float)FUN_00401370(0xa8);
    local_8 = 0;
    if (local_24 == 0.0) {
      local_1c = 0;
    }
    else {
      local_1c = FUN_009d7b00();
    }
    local_8 = 0xffffffff;
    if (local_1c != 0) {
      if (*(int *)(param_1 + 0xb4) != 0) {
        pfVar4 = (float *)FUN_006a7a80();
        local_24 = *pfVar4 + _DAT_00c4688c;
        FUN_006a7a80();
      }
      iVar7 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
      iVar5 = FUN_004dcc30();
      iVar5 = *(int *)(iVar7 + 0xc) - iVar5;
      iVar6 = FUN_004dcc30();
      iVar11 = local_1c;
      iVar7 = (*(int *)(iVar7 + 0x10) - iVar6) + 100;
      *(int *)(local_1c + 0xc) = iVar5;
      *(int *)(local_1c + 0x10) = iVar7;
      *(int *)(local_1c + 0x14) = ((short)local_14 + 2) * 0xf + iVar5;
      *(int *)(local_1c + 0x18) = (short)local_18 * 0xf + iVar7;
      local_24 = (float)FUN_00401370(0x40);
      local_8 = 1;
      if (local_24 == 0.0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)FUN_009d08d0(param_1);
      }
      local_8 = 0xffffffff;
      *(int **)(param_1 + 0xe4) = piVar8;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x30))(iVar11);
        FUN_009ecf20(0xe);
        FUN_004128c0("Slot32.dds");
        local_8 = 2;
        iVar7 = FUN_009bbd10(&local_1c,1);
        local_8 = 0xffffffff;
        FUN_00401710();
        if (iVar7 != 0) {
          FUN_009c4920(iVar7);
          uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 3;
          (**(code **)(**(int **)(param_1 + 0xe4) + 0x34))(uVar9);
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
        FUN_009ecf70(DAT_00d4499c);
        iVar7 = *(int *)(*(int *)(param_1 + 0xe4) + 8);
        iVar11 = *(int *)(iVar7 + 0xc);
        iVar7 = *(int *)(iVar7 + 0x10);
        uVar9 = FUN_009d7950(0,0,_DAT_00c60330,_DAT_00c60330);
        local_8 = 4;
        local_1c = FUN_0071d200(iVar11,iVar7,uVar9);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        if (local_1c != 0) {
          FUN_009c0d50(local_1c,0);
        }
        iVar11 = iVar11 + 0xf;
        if (0 < (short)local_14) {
          local_20 = (uint)(short)local_14;
          do {
            uVar9 = FUN_009d7950(_DAT_00c60330,0,_DAT_00c8a20c,_DAT_00c60330);
            local_8 = 5;
            local_1c = FUN_0071d200(iVar11,iVar7,uVar9);
            local_8 = 0xffffffff;
            FUN_009d79a0();
            if (local_1c != 0) {
              FUN_009c0d50(local_1c,0);
            }
            iVar11 = iVar11 + 0xf;
            local_20 = local_20 - 1;
          } while (local_20 != 0);
        }
        uVar9 = FUN_009d7950(_DAT_00c8a20c,0,_DAT_00c6042c,_DAT_00c60330);
        local_8 = 6;
        iVar11 = FUN_0071d200(iVar11,iVar7,uVar9);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        if (iVar11 != 0) {
          FUN_009c0d50(iVar11,0);
        }
        if (1 < (short)local_18 + -1) {
          local_24 = (float)((short)local_18 + -2);
          do {
            iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0xe4) + 8) + 0xc);
            iVar7 = iVar7 + 0xf;
            uVar9 = FUN_009d7950(0,_DAT_00c60330,_DAT_00c60330,_DAT_00c8a20c);
            local_8 = 7;
            local_20 = FUN_0071d200(iVar11,iVar7,uVar9);
            local_8 = 0xffffffff;
            FUN_009d79a0();
            if (local_20 != 0) {
              FUN_009c0d50(local_20,0);
            }
            iVar11 = iVar11 + 0xf;
            iVar5 = (int)(short)local_14;
            if (0 < (short)local_14) {
              do {
                local_1c = iVar5;
                uVar9 = FUN_009d7950(_DAT_00c60330,_DAT_00c60330,_DAT_00c8a20c,_DAT_00c8a20c);
                local_8 = 8;
                local_20 = FUN_0071d200(iVar11,iVar7,uVar9);
                local_8 = 0xffffffff;
                FUN_009d79a0();
                if (local_20 != 0) {
                  FUN_009c0d50(local_20,0);
                }
                iVar11 = iVar11 + 0xf;
                local_1c = local_1c + -1;
                iVar5 = local_1c;
              } while (local_1c != 0);
            }
            uVar9 = FUN_009d7950(_DAT_00c8a20c,_DAT_00c60330,_DAT_00c6042c,_DAT_00c8a20c);
            local_8 = 9;
            iVar11 = FUN_0071d200(iVar11,iVar7,uVar9);
            local_8 = 0xffffffff;
            FUN_009d79a0();
            if (iVar11 != 0) {
              FUN_009c0d50(iVar11,0);
            }
            local_24 = (float)((int)local_24 + -1);
          } while (local_24 != 0.0);
        }
        iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0xe4) + 8) + 0xc);
        iVar7 = iVar7 + 0xf;
        uVar9 = FUN_009d7950(0,_DAT_00c8a20c,_DAT_00c60330,_DAT_00c6042c);
        local_8 = 10;
        local_24 = (float)FUN_0071d200(iVar11,iVar7,uVar9);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        if (local_24 != 0.0) {
          FUN_009c0d50(local_24,0);
        }
        iVar11 = iVar11 + 0xf;
        uVar2 = (int)(short)local_14;
        if (0 < (short)local_14) {
          do {
            local_20 = uVar2;
            uVar9 = FUN_009d7950(_DAT_00c60330,_DAT_00c8a20c,_DAT_00c8a20c,_DAT_00c6042c);
            local_8 = 0xb;
            local_24 = (float)FUN_0071d200(iVar11,iVar7,uVar9);
            local_8 = 0xffffffff;
            FUN_009d79a0();
            if (local_24 != 0.0) {
              FUN_009c0d50(local_24,0);
            }
            iVar11 = iVar11 + 0xf;
            local_20 = local_20 - 1;
            uVar2 = local_20;
          } while (local_20 != 0);
        }
        uVar9 = FUN_009d7950(_DAT_00c8a20c,_DAT_00c8a20c,_DAT_00c6042c,_DAT_00c6042c);
        local_8 = 0xc;
        iVar7 = FUN_0071d200(iVar11,iVar7,uVar9);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        if (iVar7 != 0) {
          FUN_009c0d50(iVar7,0);
        }
        if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xe0) + 0x3c))(1);
          *(undefined4 *)(param_1 + 0xe0) = 0;
        }
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0.0;
        local_24 = (float)FUN_00401370(0x98);
        local_8 = 0xd;
        if (local_24 == 0.0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_009d86e0();
        }
        local_8 = 0xffffffff;
        if (iVar7 != 0) {
          pcVar10 = param_2;
          do {
            cVar3 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar3 != '\0');
          if ((int)pcVar10 - (int)(param_2 + 1) < 0x15) {
            iVar11 = (((int)pcVar10 - (int)(param_2 + 1)) / 2) * 0xd;
          }
          else {
            iVar11 = 0x82;
          }
          *(undefined4 *)(iVar7 + 0xc) = 0;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(int *)(iVar7 + 0x14) = iVar11;
          *(undefined4 *)(iVar7 + 0x90) = 1;
          *(undefined4 *)(iVar7 + 0x8c) = 0xffffff;
          *(int *)(iVar7 + 0x18) = (short)local_18 * 0xe + -0xe;
          local_24 = (float)FUN_00401370(0xe0);
          local_8 = 0xe;
          if (local_24 == 0.0) {
            iVar11 = 0;
          }
          else {
            iVar11 = FUN_009c75c0(param_1);
          }
          local_8 = 0xffffffff;
          *(int *)(param_1 + 0xe0) = iVar11;
          if (iVar11 != 0) {
            *(undefined1 *)(iVar7 + 0x94) = 1;
            (**(code **)(**(int **)(param_1 + 0xe0) + 0x30))(iVar7);
            FUN_009ecf20(0xe);
            local_24 = (float)FUN_00455150("Slot32.dds");
            local_8 = 0xf;
            iVar7 = FUN_009bbd10(&local_24,1);
            fVar1 = local_24;
            local_8 = 0xffffffff;
            if (local_24 != 0.0) {
              local_20 = (uint)*(ushort *)((int)local_24 + -2);
              piVar8 = (int *)((int)local_24 + -8);
              LOCK();
              iVar11 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar11 == 2) {
                FUN_00401000();
                FUN_00455030(fVar1,local_20);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (iVar7 != 0) {
              FUN_009c4920(iVar7);
              uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 0x10;
              (**(code **)(**(int **)(param_1 + 0xe0) + 0x34))(uVar9);
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
            local_5c = 0xf;
            local_60 = 0;
            local_70 = local_70 & 0xffffff00;
            pcVar10 = param_2;
            do {
              cVar3 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar3 != '\0');
            FUN_004096a0(param_2,(int)pcVar10 - (int)(param_2 + 1));
            local_8 = 0x11;
            FUN_009c98d0(local_74);
            local_8 = 0xffffffff;
            if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_70);
            }
            *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0xb0) = 0;
            iVar7 = *(int *)(param_1 + 0xe4);
            piVar8 = *(int **)(param_1 + 0xe0);
            param_2 = (char *)(*(int *)(*(int *)(iVar7 + 8) + 0x18) -
                              *(int *)(*(int *)(iVar7 + 8) + 0x10));
            local_24 = (float)(*(int *)(*(int *)(iVar7 + 8) + 0x10) +
                              ((int)param_2 -
                              (*(int *)(piVar8[2] + 0x18) - *(int *)(piVar8[2] + 0x10))) / 2);
            local_28 = *(int *)(*(int *)(iVar7 + 8) + 0xc) +
                       ((*(int *)(*(int *)(iVar7 + 8) + 0x14) - *(int *)(*(int *)(iVar7 + 8) + 0xc))
                       - (*(int *)(piVar8[2] + 0x14) - *(int *)(piVar8[2] + 0xc))) / 2;
            (**(code **)(*piVar8 + 0x10))(&local_28);
            FUN_009c0d50(*(undefined4 *)(param_1 + 0xe0),0);
            if (*(int *)(param_1 + 0xbc) != 0) {
              FUN_009c0d50(*(undefined4 *)(param_1 + 0xe4),0);
            }
            param_2 = (char *)FUN_00401370(0xa8);
            local_8 = 0x12;
            if (param_2 == (char *)0x0) {
              iVar7 = 0;
            }
            else {
              iVar7 = FUN_009d7b00();
            }
            local_8 = 0xffffffff;
            if (iVar7 != 0) {
              *(undefined4 *)(iVar7 + 0xc) = 0;
              *(undefined4 *)(iVar7 + 0x10) = 0;
              *(undefined4 *)(iVar7 + 0x14) = 0xc;
              *(undefined4 *)(iVar7 + 0x18) = 7;
              param_2 = (char *)FUN_00401370(0x40);
              local_8 = 0x13;
              if (param_2 == (char *)0x0) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)FUN_009d08d0(param_1);
              }
              local_8 = 0xffffffff;
              if (piVar8 != (int *)0x0) {
                (**(code **)(*piVar8 + 0x30))(iVar7);
                FUN_009ecf20(0xd);
                param_2 = (char *)FUN_00455150("dialog.dds");
                local_8 = 0x14;
                iVar7 = FUN_009bbd10(&param_2,1);
                local_8 = 0xffffffff;
                FUN_00401710();
                if (iVar7 != 0) {
                  FUN_009c4920(iVar7);
                  if (*(int *)(param_1 + 0xb4) == 0) {
                    uVar9 = FUN_009d7950(_DAT_00c8e2f4,0,_DAT_00c8cc70,_DAT_00c9216c);
                    local_8 = 0x17;
                  }
                  else {
                    cVar3 = FUN_006a79c0();
                    if ((cVar3 == '\0') && (cVar3 = FUN_006a7a20(), cVar3 == '\0')) {
                      uVar9 = FUN_009d7950(_DAT_00c8e2f4,0,_DAT_00c8cc70,_DAT_00c9216c);
                      local_8 = 0x16;
                    }
                    else {
                      uVar9 = FUN_009d7950(_DAT_00c8e2f4,_DAT_00c8b60c,_DAT_00c8cc70,_DAT_00c93c9c);
                      local_8 = 0x15;
                    }
                  }
                  (**(code **)(*piVar8 + 0x34))(uVar9);
                  local_8 = 0xffffffff;
                  FUN_009d79a0();
                }
                FUN_009ecf70(DAT_00d4499c);
                iVar7 = *(int *)(*(int *)(param_1 + 0xe4) + 8);
                local_38 = (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0xc)) / 2 + -3 +
                           *(int *)(iVar7 + 0xc);
                local_34 = (*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) +
                           *(int *)(iVar7 + 0x10);
                (**(code **)(*piVar8 + 0x10))(&local_38);
                FUN_009c0d50(piVar8,0);
              }
            }
            FUN_0071d3c0();
            if (param_3 == '\0') {
              *(undefined1 *)(param_1 + 0xd5) = 1;
            }
            else {
              *(undefined1 *)(param_1 + 0xd4) = 1;
            }
            *(undefined4 *)(param_1 + 0xdc) = _DAT_00d7136c;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00720e90 @ 00720e90 (325 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00720e90(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 ***pppuVar4;
  undefined4 **local_3c [5];
  uint local_28;
  undefined1 local_24 [16];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03cab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_006a6bf0();
  if (*(short *)(param_1 + 0xf4) != iVar2) {
    sVar1 = FUN_006a6bf0();
    *(short *)(param_1 + 0xf4) = sVar1;
    if ((*(int *)(param_1 + 0xe8) != 0) && (0 < sVar1)) {
      uVar3 = FUN_004fea80("F950%02d.dds",sVar1 + 5);
      FUN_00409840(uVar3);
      local_8 = 0;
      FUN_009ecf20(8);
      pppuVar4 = (undefined4 ***)local_3c[0];
      if (local_28 < 0x10) {
        pppuVar4 = local_3c;
      }
      local_14 = FUN_00455150(pppuVar4);
      local_8._0_1_ = 1;
      iVar2 = FUN_009bbd10(&local_14,1);
      local_8._0_1_ = 0;
      FUN_00401710();
      FUN_009ecf70(DAT_00d4499c);
      if (iVar2 != 0) {
        FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 2;
        FUN_009c4920(iVar2);
        (**(code **)(**(int **)(param_1 + 0xe8) + 0x34))(local_24);
        local_8._0_1_ = 0;
        FUN_009d79a0();
      }
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00720fe0 @ 00720fe0 (991 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00720fe0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 ******ppppppuVar10;
  undefined4 uVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 *****local_60 [4];
  int local_50;
  uint local_4c;
  undefined1 local_48 [16];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03ccd;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x11c) == 0) {
    local_18 = 0x1771;
    local_1c = (int *)0x0;
    ExceptionList = &local_10;
    local_24 = param_1;
    iVar6 = FUN_00604210();
    local_20 = *(short *)(*(int *)(param_1 + 0xb4) + 0x260) + 1;
    FUN_00682420(&local_38,&local_20);
    iVar2 = local_38;
    iVar7 = *(int *)(iVar6 + 0x1b0);
    if ((local_38 == 0) || (local_38 != iVar6 + 0x1ac)) {
      FUN_004dd294();
    }
    iVar1 = local_34;
    iVar6 = local_18;
    if (local_34 != iVar7) {
      FUN_009ecf20(0xf);
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      local_2c = **(int **)(iVar1 + 0x14);
      local_30 = iVar1 + 0x10;
      while( true ) {
        iVar6 = local_2c;
        iVar2 = local_30;
        iVar7 = local_34;
        if (local_34 == *(int *)(local_38 + 4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(iVar7 + 0x14);
        if ((iVar2 == 0) || (iVar2 != iVar7 + 0x10)) {
          FUN_004dd294();
        }
        if (iVar6 == iVar1) break;
        if (local_18 < 0x1781) {
          if (iVar2 == 0) {
            FUN_004dd294();
          }
          if (iVar6 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          iVar7 = *(int *)(iVar6 + 0xc);
          bVar13 = -1 < iVar7;
          if (!bVar13) {
            iVar7 = -iVar7;
          }
          piVar8 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x34))(iVar7);
          if (((piVar8 != (int *)0x0) &&
              (cVar5 = FUN_006d6e80(&local_1c,local_18,"..\\ElfUIWnd.cpp"), piVar4 = local_1c,
              cVar5 != '\0')) &&
             ((local_18 = local_18 + 1, local_1c == (int *)0x0 || (local_1c[7] != *piVar8)))) {
            local_4c = 0xf;
            local_50 = 0;
            local_60[0] = (undefined4 *****)((uint)local_60[0] & 0xffffff00);
            local_8 = 0;
            if (bVar13) {
              FUN_004095b0(piVar8 + 1,0,0xffffffff);
              if (local_50 != 0) goto LAB_007211ad;
              DAT_00d715ac = "error.log";
              puVar9 = (undefined4 *)FUN_0087bd80();
              FUN_004fe9a0(&local_12,&DAT_00c97bf8,*puVar9);
            }
            else {
              FUN_004095b0(piVar8 + 0x28,0,0xffffffff);
              if (local_50 == 0) {
                DAT_00d715ac = "error.log";
                puVar9 = (undefined4 *)FUN_0087bd80();
                FUN_004fe9a0(&local_11,&DAT_00c97bf8,*puVar9);
                FUN_004095b0(piVar8 + 1,0,0xffffffff);
                if (local_50 == 0) goto LAB_00721310;
              }
LAB_007211ad:
              FUN_005efb80(&DAT_00c74dd8);
              ppppppuVar10 = (undefined4 ******)local_60[0];
              if (local_4c < 0x10) {
                ppppppuVar10 = local_60;
              }
              local_20 = FUN_00455150(ppppppuVar10);
              local_8._0_1_ = 1;
              iVar7 = FUN_009bbd10(&local_20,0);
              local_8._0_1_ = 0;
              FUN_00401710();
              if (iVar7 != 0) {
                iVar2 = **(int **)(iVar7 + 0x24);
                if (iVar2 == 0) {
                  piVar8 = (int *)0x0;
                  piVar12 = (int *)0x0;
                }
                else {
                  piVar8 = *(int **)(iVar2 + 8);
                  piVar12 = *(int **)(iVar2 + 8);
                }
                local_28 = (**(code **)(*piVar8 + 0x4c))();
                fVar17 = (float)local_28;
                if (local_28 < 0) {
                  fVar17 = fVar17 + _DAT_00c48174;
                }
                local_28 = (**(code **)(*piVar12 + 0x48))(fVar17);
                fVar3 = (float)local_28;
                if (local_28 < 0) {
                  fVar3 = fVar3 + _DAT_00c48174;
                }
                FUN_009d7950(0,0,fVar3,fVar17);
                local_8 = CONCAT31(local_8._1_3_,2);
                FUN_009c4920(iVar7);
                (**(code **)(*piVar4 + 0x34))(local_48);
                uVar11 = FUN_0045b650(0);
                iVar7 = FUN_004130b0(&DAT_00d70050,uVar11);
                if (iVar7 != 0) {
                  FUN_0060d7b0(iVar7);
                  FUN_0045b9f0();
                  FUN_0047beb0();
                }
                local_8._0_1_ = 0;
                FUN_009d79a0();
              }
              piVar8 = (int *)FUN_0087bd80();
              piVar4[7] = *piVar8;
              (**(code **)(*piVar4 + 0x38))(1);
            }
LAB_00721310:
            local_8 = 0xffffffff;
            FUN_006703d0();
          }
        }
        FUN_008452b0();
      }
      FUN_009ecf70(DAT_00d4499c);
      iVar6 = local_18;
    }
    for (; iVar6 < 0x1781; iVar6 = iVar6 + 1) {
      if (*(int *)(local_24 + 4) != 0) {
        uVar18 = 0;
        pTVar16 = &CPicture::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar11 = FUN_009c0700(iVar6);
        piVar8 = (int *)___RTDynamicCast(uVar11,uVar14,pTVar15,pTVar16,uVar18);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6);
        }
        else {
          (**(code **)(*piVar8 + 0x38))(0);
          piVar8[7] = 0;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007213d0 @ 007213d0 (399 bytes) ---

int FUN_007213d0(int param_1,uint param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c03cf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (0x1517f < param_2) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x289);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    pcVar4 = (char *)FUN_004fea80("%ld%s",param_2 / 0x15180,iVar3);
    pcVar6 = pcVar4;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
  }
  pcVar2 = *(code **)(*DAT_00d7c4e4 + 0x38);
  if (param_2 < 0xe10) {
    if (param_2 < 0x3c) {
      iVar3 = (*pcVar2)(0x286);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      pcVar5 = (char *)FUN_004fea80("%ld%s",param_2,iVar3);
      pcVar6 = pcVar5 + 1;
      pcVar4 = pcVar5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    else {
      iVar3 = (*pcVar2)(0x287);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      pcVar5 = (char *)FUN_004fea80("%ld%s",param_2 / 0x3c,iVar3);
      pcVar6 = pcVar5 + 1;
      pcVar4 = pcVar5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
  }
  else {
    iVar3 = (*pcVar2)(0x288);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    pcVar5 = (char *)FUN_004fea80("%ld%s",param_2 / 0xe10,iVar3);
    pcVar6 = pcVar5 + 1;
    pcVar4 = pcVar5;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)pcVar6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00721560 @ 00721560 (707 bytes) ---

void FUN_00721560(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_38 [4];
  undefined4 **local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03d0a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  uVar2 = param_3;
  uVar1 = param_2;
  local_14 = *(undefined4 ***)(iVar3 + 0x208);
  if (local_14 != (undefined4 **)0x0) {
    iVar3 = FUN_00694510(param_2,param_3);
    if (iVar3 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_1 + 3,"ERROR! UseItemToElf But No Item In Inventory");
      ExceptionList = local_10;
      return;
    }
    if ((*(byte *)(iVar3 + 0x91) & 0x60) != 0) {
      uVar4 = FUN_005f96d0(0x28ad);
      FUN_00409840(uVar4);
      local_8 = 0;
      iVar3 = FUN_006c3f30();
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_004ff500(local_38,&DAT_00c4f13c,iVar3);
      if (local_20 < 0x10) {
        local_34[0] = local_34;
      }
      local_18 = 3;
      local_14 = local_34[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_18 = uVar1 & 0xffff;
      local_14 = (undefined4 **)(uVar2 & 0xffff);
      local_1c = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
      local_18 = 0xf5;
      local_14 = (undefined4 **)0x0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
      local_18 = 0x10b;
      local_14 = (undefined4 **)0xd;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar3 != 0) {
      if ((*(int *)(iVar3 + 0xa4) < 0x2329) || (9999 < *(int *)(iVar3 + 0xa4))) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 1;
        FUN_006980e0(0,uVar1,uVar2,(int)(short)param_1,local_38,0,0,0);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      else {
        uVar4 = FUN_006bc060(6,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CFunctionWnd::RTTI_Type_Descriptor,0);
        ___RTDynamicCast(uVar4);
        FUN_006e78e0(param_1,uVar1,uVar2);
      }
      param_1 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&param_1);
      param_1 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_1);
      param_1 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&param_1);
      param_1 = 0x20;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_1);
      param_1 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
      param_3 = 0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00721830 @ 00721830 (480 bytes) ---

undefined4
FUN_00721830(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_30 [28];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03d27;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = param_2;
  uVar5 = param_3;
  if (((((param_1 == 0) || (uVar4 = param_5, uVar5 = param_6, param_4 == 0)) &&
       (iVar2 = FUN_00697b80(0,uVar4,uVar5), iVar2 != 0)) &&
      ((*(int *)(iVar2 + 0x5c) != 0 &&
       (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)), iVar3 != 0)))) &&
     (((*(byte *)(iVar3 + 0xac) & 0x80) != 0 && ((*(byte *)(iVar2 + 0x91) & 8) == 0)))) {
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0071c590(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    local_8 = 0xffffffff;
    *(int *)(local_14 + 0x144) = iVar2;
    if (iVar2 != 0) {
      uVar4 = FUN_005f96d0(0x219);
      FUN_00409840(uVar4);
      local_8 = 1;
      if ((*(int *)(local_14 + 0x144) != 0) &&
         (cVar1 = FUN_0071e3f0(local_30,0,0,3,0,1), cVar1 == '\x01')) {
        iVar2 = FUN_005f96d0(0x127);
        iVar3 = FUN_005f96d0(0x128);
        if ((iVar2 != 0) && (iVar3 != 0)) {
          FUN_009ce5a0(iVar2,iVar3,0);
        }
        FUN_006d1db0(*(undefined4 *)(local_14 + 0x144));
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      if (*(int **)(local_14 + 0x144) != (int *)0x0) {
        (**(code **)(**(int **)(local_14 + 0x144) + 0x98))(1);
        *(undefined4 *)(local_14 + 0x144) = 0;
      }
      *(undefined4 *)(local_14 + 0x144) = 0;
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00721a10 @ 00721a10 (499 bytes) ---

undefined4 __thiscall FUN_00721a10(int param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_44 [4];
  undefined4 ***local_40 [5];
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 ***local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03d39;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    *(uint *)(param_1 + 0xa4) = param_2;
  }
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0xa4));
  if (iVar3 != 0) {
    uVar4 = FUN_006912d0(0,*(undefined4 *)(param_1 + 0xa4),0,0);
    local_18 = (undefined4 ***)(uVar4 & 0xffff);
    sVar2 = FUN_006912d0(0,*(undefined4 *)(param_1 + 0xa4),0,1);
    if ((sVar2 == 0) && ((short)local_18 != 0)) {
      param_2 = 0;
      local_14 = 0;
      cVar1 = FUN_00691bf0(0,*(undefined4 *)(param_1 + 0xa4),&local_14,&param_2);
      if (cVar1 != '\0') {
        uVar5 = FUN_005f96d0(0x28ad);
        FUN_00409840(uVar5);
        local_8 = 0;
        if (*(uint *)(iVar3 + 0xa0) < 0x10) {
          iVar3 = iVar3 + 0x8c;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x8c);
        }
        FUN_004ff500(local_44,&DAT_00c4f13c,iVar3);
        if (local_2c < 0x10) {
          local_40[0] = local_40;
        }
        local_1c = 3;
        local_18 = local_40[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_24 = local_14 & 0xffff;
        local_20 = param_2 & 0xffff;
        local_28 = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
        local_1c = 0xf5;
        local_18 = (undefined4 ***)0x0;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
        local_24 = 0x10b;
        local_20 = 0xb;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00721c10 @ 00721c10 (1364 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00721c10(int param_1)

{
  int *piVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  DWORD DVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  DWORD DVar11;
  int iVar12;
  undefined8 uVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined4 local_30;
  DWORD local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03d53;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xb4) != 0) {
    local_14 = (int *)0x0;
    ExceptionList = &local_10;
    local_24 = param_1;
    cVar7 = FUN_006d6e20();
    if (cVar7 != '\0') {
      iVar9 = *local_14;
      FUN_004fea80(&DAT_00c48228,*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1cc),DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))();
    }
    cVar7 = FUN_006d6e20();
    if (cVar7 != '\0') {
      iVar9 = *local_14;
      FUN_004fea80(&DAT_00c48228,*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1d0),DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))();
    }
    cVar7 = FUN_006d6e20();
    fVar4 = 0.0;
    if (cVar7 != '\0') {
      local_28 = *(int *)(*(int *)(param_1 + 0xb4) + 0x1d0) +
                 *(int *)(*(int *)(param_1 + 0xb4) + 0x1cc);
      fVar3 = (float)local_28 * _DAT_00c48178;
      if (NAN(fVar3) == (fVar3 == 0.0)) {
        fVar4 = (float)*(int *)(*(int *)(param_1 + 0xb4) + 0x1cc) / fVar3;
      }
      iVar9 = *local_14;
      FUN_004fea80("%.1f%%",(double)fVar4,DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))();
    }
    iVar9 = *(int *)(param_1 + 0xb4);
    iVar10 = *(int *)(iVar9 + 0x1c0);
    iVar12 = *(int *)(iVar9 + 0x1c4);
    local_20 = *(int *)(iVar9 + 0x1c8);
    local_1c = iVar10;
    local_18 = iVar12;
    cVar7 = FUN_006d6e20();
    if (cVar7 != '\0') {
      iVar9 = *local_14;
      FUN_004fea80(&DAT_00c97c50,*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1d4),DAT_00d44290,1);
      (**(code **)(iVar9 + 0x48))();
      iVar10 = local_1c;
      iVar12 = local_18;
    }
    cVar7 = FUN_006d6e20();
    if (cVar7 != '\0') {
      if (iVar12 == 0) {
        fVar4 = 0.0;
      }
      else {
        local_28 = local_20 + iVar12 + iVar10;
        fVar4 = ((float)local_18 / (float)local_28) * _DAT_00c49f78;
      }
      iVar9 = *local_14;
      FUN_004fea80("%.1f%% ",(double)fVar4,0,1);
      (**(code **)(iVar9 + 0x48))();
      iVar10 = local_1c;
      iVar12 = local_18;
    }
    cVar7 = FUN_006d6e20();
    if (cVar7 != '\0') {
      if (local_20 == 0) {
        fVar4 = 0.0;
      }
      else {
        local_28 = local_20 + iVar12 + iVar10;
        fVar4 = ((float)(int)local_20 / (float)local_28) * _DAT_00c49f78;
      }
      iVar9 = *local_14;
      FUN_004fea80("%.1f%% ",(double)fVar4,0,1);
      (**(code **)(iVar9 + 0x48))();
      iVar10 = local_1c;
      iVar12 = local_18;
    }
    cVar7 = FUN_006d6e20();
    if (cVar7 != '\0') {
      if (iVar10 == 0) {
        fVar4 = 0.0;
      }
      else {
        local_28 = local_20 + iVar12 + iVar10;
        fVar4 = ((float)local_1c / (float)local_28) * _DAT_00c49f78;
      }
      iVar9 = *local_14;
      FUN_004fea80("%.1f%% ",(double)fVar4,0,1);
      (**(code **)(iVar9 + 0x48))();
    }
    local_20 = 0;
    cVar7 = FUN_0070b390();
    if (cVar7 != '\0') {
      iVar9 = *(int *)(param_1 + 0xb4);
      if (*(uint *)(iVar9 + 0x1fc) < 0x10) {
        iVar9 = iVar9 + 0x1e8;
      }
      else {
        iVar9 = *(int *)(iVar9 + 0x1e8);
      }
      uVar8 = FUN_004fea80(&DAT_00c4f13c,iVar9);
      FUN_00409840(uVar8);
      local_8 = 0;
      FUN_009c98d0(local_4c);
      local_8 = 0xffffffff;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
    }
    local_1c = 0;
    local_14 = (int *)0xff2c11e4;
    local_20 = 0;
    do {
      if (0xb < local_20) {
        ExceptionList = local_10;
        return;
      }
      sVar2 = *(short *)((int)&DAT_00cac13c + local_1c);
      local_18 = 0;
      if (*(int *)(param_1 + 4) != 0) {
        uVar15 = 0;
        pTVar14 = &CSlot::RTTI_Type_Descriptor;
        uVar13 = 0xd3e25400000000;
        uVar8 = FUN_009c0700((int)sVar2);
        local_18 = ___RTDynamicCast(uVar8,uVar13,pTVar14,uVar15);
        if (local_18 == 0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",(int)sVar2);
        }
        else {
          FUN_009c39f0();
        }
      }
      local_2c = *(DWORD *)((int)&PTR_s_F0019_dds_00d3efc4 +
                           *(int *)(param_1 + 0xb4) + (int)local_14 + local_20);
      DVar11 = 0;
      iVar9 = (**(code **)(*DAT_00d7c4e4 + 8))(1);
      if (iVar9 != 0) {
        DVar11 = *(DWORD *)(iVar9 + 0x20);
      }
      sVar2 = *(short *)(&DAT_00c97c3c + local_1c);
      if (*(int *)(local_24 + 4) != 0) {
        uVar15 = 0;
        pTVar14 = &CProgressBar::RTTI_Type_Descriptor;
        uVar13 = 0xd3e25400000000;
        uVar8 = FUN_009c0700((int)sVar2);
        iVar9 = ___RTDynamicCast(uVar8,uVar13,pTVar14,uVar15);
        if (iVar9 == 0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",(int)sVar2);
        }
        else {
          FUN_009cd840(0);
          FUN_009cd770(DVar11);
          if ((int)local_2c <= (int)DVar11) {
            DVar11 = local_2c;
          }
          FUN_009cdd40(DVar11);
          FUN_009cdba0();
        }
      }
      local_30 = FUN_009ecf20(0xf);
      uVar5 = local_20;
      local_28 = FUN_00455150(*(undefined4 *)((int)&PTR_s_F0019_dds_00d3efc4 + local_20));
      local_8 = 1;
      iVar10 = FUN_009bbd10(&local_28);
      iVar9 = local_28;
      local_8 = 0xffffffff;
      if (local_28 != 0) {
        local_20 = (uint)*(ushort *)(local_28 + -2);
        piVar1 = (int *)(local_28 + -8);
        LOCK();
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar12 == 2) {
          local_2c = GetCurrentThreadId();
          do {
            DVar11 = 0;
            LOCK();
            DVar6 = local_2c;
            if (DAT_00d5a270 != 0) {
              DVar11 = DAT_00d5a270;
              DVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar6;
            UNLOCK();
          } while (DVar11 != 0);
          FUN_00455030(iVar9,local_20);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_009ecf70(local_30);
      if (iVar10 != 0) {
        FUN_009c4920(iVar10);
      }
      local_1c = local_1c + 2;
      local_20 = uVar5 + 4;
      param_1 = local_24;
    } while (local_20 < 0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00722170 @ 00722170 (1933 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00722170(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 ****ppppuVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 ***local_70 [4];
  undefined4 local_60;
  uint local_5c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03d7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ecf20(0xd);
  local_5c = 0xf;
  local_60 = 0;
  local_70[0] = (undefined4 ***)((uint)local_70[0] & 0xffffff00);
  FUN_004096a0("uiobj06.dds",0xb);
  local_8 = 0;
  ppppuVar3 = (undefined4 ****)local_70[0];
  if (local_5c < 0x10) {
    ppppuVar3 = local_70;
  }
  local_18 = FUN_00455150(ppppuVar3);
  local_8._0_1_ = 1;
  local_1c = FUN_009bbd10(&local_18,1);
  iVar6 = local_18;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar4 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar6 = 0x2905;
  local_20 = 3;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(iVar6 + -0x129);
      piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6 + -0x129);
      }
      else {
        (**(code **)(*piVar4 + 0x38))(0);
      }
      param_1 = local_14;
      if (*(int *)(local_14 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar5 = FUN_009c0700(iVar6);
        piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(0);
        }
        param_1 = local_14;
        if (*(int *)(local_14 + 4) != 0) {
          uVar10 = 0;
          pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar5 = FUN_009c0700(iVar6 + 3);
          piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6 + 3);
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
          }
          param_1 = local_14;
          if (*(int *)(local_14 + 4) != 0) {
            uVar10 = 0;
            pTVar9 = &CPicture::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar5 = FUN_009c0700(iVar6 + 10);
            piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
            if (piVar4 == (int *)0x0) {
              FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6 + 10);
            }
            else if (local_1c != 0) {
              FUN_009c4920(local_1c);
              uVar5 = FUN_009d7950(_DAT_00c97ca4,_DAT_00c93d18,_DAT_00c97ca8,_DAT_00c97cac);
              local_8._0_1_ = 2;
              (**(code **)(*piVar4 + 0x34))(uVar5);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_009d79a0();
            }
            param_1 = local_14;
            if (*(int *)(local_14 + 4) != 0) {
              uVar10 = 0;
              pTVar9 = &CPicture::RTTI_Type_Descriptor;
              pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar7 = 0;
              uVar5 = FUN_009c0700(iVar6 + 0xd);
              piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
              if (piVar4 == (int *)0x0) {
                FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6 + 0xd);
              }
              else if (local_1c != 0) {
                FUN_009c4920(local_1c);
                uVar5 = FUN_009d7950(_DAT_00c97ca4,_DAT_00c93d18,_DAT_00c97ca8,_DAT_00c97cac);
                local_8._0_1_ = 3;
                (**(code **)(*piVar4 + 0x34))(uVar5);
                local_8 = (uint)local_8._1_3_ << 8;
                FUN_009d79a0();
              }
              param_1 = local_14;
              if (*(int *)(local_14 + 4) != 0) {
                uVar10 = 0;
                pTVar9 = &CText::RTTI_Type_Descriptor;
                pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar7 = 0;
                uVar5 = FUN_009c0700(iVar6 + 0x9c4);
                piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
                if (piVar4 == (int *)0x0) {
                  FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6 + 0x9c4);
                }
                else {
                  local_30 = 0;
                  local_2c = 3;
                  (**(code **)(*piVar4 + 0xc))(&local_30);
                }
                param_1 = local_14;
                if (*(int *)(local_14 + 4) != 0) {
                  uVar10 = 0;
                  pTVar9 = &CText::RTTI_Type_Descriptor;
                  pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar7 = 0;
                  uVar5 = FUN_009c0700(iVar6 + 0x9c7);
                  piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
                  if (piVar4 == (int *)0x0) {
                    FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6 + 0x9c7);
                    param_1 = local_14;
                  }
                  else {
                    local_38 = 0;
                    local_34 = 3;
                    (**(code **)(*piVar4 + 0xc))(&local_38);
                    *(undefined1 *)((int)piVar4 + 0x53) = 0;
                    FUN_009cc260(0);
                    param_1 = local_14;
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  local_28 = 0;
  local_24 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x283e);
    piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x283e);
    }
    else {
      local_28 = *(undefined4 *)(piVar4[2] + 0xc);
      local_24 = *(undefined4 *)(piVar4[2] + 0x10);
      (**(code **)(*piVar4 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x2840);
    piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x2840);
    }
    else {
      uVar5 = *(undefined4 *)(piVar4[2] + 0xc);
      uVar7 = *(undefined4 *)(piVar4[2] + 0x10);
      (**(code **)(*piVar4 + 0x10))(&local_28);
      param_1 = local_14;
      local_28 = uVar5;
      local_24 = uVar7;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x32cc);
    iVar6 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x32cc);
    }
    else {
      FUN_009cb990(2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x32ce);
    iVar6 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x32ce);
    }
    else {
      FUN_009cb990(2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x32cd);
    iVar6 = ___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x32cd);
    }
    else {
      FUN_009cb990(2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x2841);
    piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x2841);
    }
    else {
      uVar5 = *(undefined4 *)(piVar4[2] + 0xc);
      uVar7 = *(undefined4 *)(piVar4[2] + 0x10);
      (**(code **)(*piVar4 + 0x10))(&local_28);
      param_1 = local_14;
      local_28 = uVar5;
      local_24 = uVar7;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x2843);
    piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x2843);
    }
    else {
      uVar5 = *(undefined4 *)(piVar4[2] + 0xc);
      uVar7 = *(undefined4 *)(piVar4[2] + 0x10);
      (**(code **)(*piVar4 + 0x10))(&local_28);
      param_1 = local_14;
      local_28 = uVar5;
      local_24 = uVar7;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x2844);
    piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x2844);
    }
    else {
      uVar5 = *(undefined4 *)(piVar4[2] + 0xc);
      uVar7 = *(undefined4 *)(piVar4[2] + 0x10);
      (**(code **)(*piVar4 + 0x10))(&local_28);
      param_1 = local_14;
      local_28 = uVar5;
      local_24 = uVar7;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar5 = FUN_009c0700(0x2845);
    piVar4 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x2845);
    }
    else {
      uVar5 = *(undefined4 *)(piVar4[2] + 0xc);
      uVar7 = *(undefined4 *)(piVar4[2] + 0x10);
      (**(code **)(*piVar4 + 0x10))(&local_28);
      local_28 = uVar5;
      local_24 = uVar7;
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (local_5c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_70[0]);
}



// --- FUN_00722900 @ 00722900 (3533 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00722900(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  DWORD DVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 *******pppppppuVar10;
  DWORD DVar11;
  DWORD DVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  undefined1 local_5c [4];
  undefined4 ******local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [16];
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03def;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar5 = FUN_00604210();
  local_28 = *(int *)(iVar5 + 0x208);
  iVar5 = FUN_00691f70(*(undefined2 *)(param_1 + 0xb0));
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_1c = (int *)0x0;
  local_2c = iVar5;
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar15 = 0xfa1;
  while ((local_18 = iVar15, *(int *)(iVar5 + 8) != 0 &&
         (iVar15 - 0xfa1U < (uint)(*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2)))) {
    iVar5 = FUN_006948f0(*(undefined2 *)(param_1 + 0xb0),iVar15 - 0xfa1U);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 0x5c) == 0)) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar19 = 0;
        pTVar18 = &CSlot::RTTI_Type_Descriptor;
        pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar6 = FUN_009c0700(iVar15);
        piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
        local_1c = piVar7;
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",iVar15);
        }
        else {
          FUN_009c1f20();
          FUN_009ecf20(0xe);
          local_20 = FUN_00455150("Slot32.dds");
          local_8._0_1_ = 1;
          local_24 = FUN_009bbd10(&local_20,1);
          uVar14 = local_20;
          local_8._0_1_ = 0;
          if (local_20 != 0) {
            uVar1 = *(undefined2 *)(local_20 - 2);
            piVar8 = (int *)(local_20 - 8);
            LOCK();
            iVar5 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar5 == 2) {
              FUN_00401000();
              FUN_00455030(uVar14,uVar1);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (local_24 != 0) {
            FUN_009c4920(local_24);
            (**(code **)(*piVar7 + 0x34))(local_40);
          }
          FUN_009ecf70(DAT_00d4499c);
          FUN_009c39f0(0,0xffffff,0);
          param_1 = local_14;
          iVar15 = local_18;
        }
      }
LAB_00722b4a:
      iVar15 = iVar15 + 1;
      iVar5 = local_2c;
    }
    else {
      cVar4 = FUN_006e3e40(&local_1c,iVar15,"..\\ElfUIWnd.cpp");
      if (cVar4 == '\0') goto LAB_00722b4a;
      FUN_006d40c0(local_1c,*(undefined4 *)(iVar5 + 0x5c));
      iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
      if ((iVar15 == 0) || (*(ushort *)(iVar15 + 0x19e) < 2)) {
        FUN_009c39f0(0,0xffffff,0);
        iVar15 = local_18 + 1;
        iVar5 = local_2c;
      }
      else {
        FUN_009c39f0(*(undefined2 *)(iVar5 + 0x6c),0xffffff,0);
        iVar15 = local_18 + 1;
        iVar5 = local_2c;
      }
    }
  }
  if ((*(int *)(param_1 + 0xb4) != 0) &&
     ((*(short *)(*(int *)(param_1 + 0xb4) + 0x26a) == 1 && (*(int *)(param_1 + 4) != 0)))) {
    uVar19 = 0;
    pTVar18 = &CSlot::RTTI_Type_Descriptor;
    pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar6 = FUN_009c0700(0xfa2);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0xfa2);
    }
    else {
      FUN_009c1f20();
      FUN_009ecf20(0xe);
      local_24 = FUN_00455150("invalid.dds");
      local_8._0_1_ = 2;
      iVar5 = FUN_009bbd10(&local_24,1);
      local_8._0_1_ = 0;
      local_2c = local_24;
      if (local_24 != 0) {
        uVar1 = *(undefined2 *)(local_24 + -2);
        piVar8 = (int *)(local_24 + -8);
        LOCK();
        iVar15 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar15 == 2) {
          FUN_00401000();
          FUN_00455030(local_2c,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (iVar5 != 0) {
        FUN_009c4920(iVar5);
        uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 3;
        (**(code **)(*piVar7 + 0x34))(uVar6);
        local_8._0_1_ = 0;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      param_1 = local_14;
    }
  }
  if (*(int *)(*(int *)(param_1 + 0xb4) + 600) < 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar19 = 0;
      pTVar18 = &CSlot::RTTI_Type_Descriptor;
      pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar16 = 0;
      uVar6 = FUN_009c0700(0xfa6);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfUIWnd.cpp",0xfa6);
      }
      else {
        FUN_009c1f20();
        FUN_009ecf20(0xe);
        local_24 = FUN_00455150("Slot32.dds");
        local_8._0_1_ = 6;
        local_20 = FUN_009bbd10(&local_24,1);
        iVar5 = local_24;
        local_8._0_1_ = 0;
        if (local_24 != 0) {
          uVar1 = *(undefined2 *)(local_24 + -2);
          piVar8 = (int *)(local_24 + -8);
          LOCK();
          iVar15 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar15 == 2) {
            FUN_00401000();
            FUN_00455030(iVar5,uVar1);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (local_20 != 0) {
          FUN_009c4920(local_20);
          (**(code **)(*piVar7 + 0x34))(local_40);
        }
        FUN_009ecf70(DAT_00d4499c);
        FUN_009c39f0(0,0xffffff,0);
      }
    }
LAB_00722f1f:
    iVar5 = local_14;
    if (*(int *)(*(int *)(local_14 + 0xb4) + 0x25c) < 1) {
      if (*(int *)(local_14 + 4) != 0) {
        uVar19 = 0;
        pTVar18 = &CSlot::RTTI_Type_Descriptor;
        pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar6 = FUN_009c0700(0xfa7);
        piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",0xfa7);
        }
        else {
          FUN_009c1f20();
          FUN_009ecf20(0xe);
          local_24 = FUN_00455150("Slot32.dds");
          local_8._0_1_ = 9;
          local_20 = FUN_009bbd10(&local_24,1);
          iVar5 = local_24;
          local_8._0_1_ = 0;
          if (local_24 != 0) {
            uVar1 = *(undefined2 *)(local_24 + -2);
            piVar8 = (int *)(local_24 + -8);
            LOCK();
            iVar15 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar15 == 2) {
              FUN_00401000();
              FUN_00455030(iVar5,uVar1);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (local_20 != 0) {
            FUN_009c4920(local_20);
            (**(code **)(*piVar7 + 0x34))(local_40);
          }
          FUN_009ecf70(DAT_00d4499c);
          FUN_009c39f0(0,0xffffff,0);
        }
      }
    }
    else if (*(int *)(local_14 + 4) != 0) {
      uVar19 = 0;
      pTVar18 = &CSlot::RTTI_Type_Descriptor;
      pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar16 = 0;
      uVar6 = FUN_009c0700(0xfa7);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\ElfUIWnd.cpp",0xfa7);
      }
      else {
        FUN_009c3c50(*(undefined4 *)(*(int *)(iVar5 + 0xb4) + 0x25c),0,0);
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(*(int *)(iVar5 + 0xb4) + 0x25c))
        ;
        if (iVar5 == 0) {
          uVar6 = 0x4b9;
          goto LAB_00722d32;
        }
        FUN_009ecf20(0xe);
        FUN_006829f0(local_5c,iVar5 + 4,&DAT_00c74dd8);
        local_8._0_1_ = 7;
        pppppppuVar10 = (undefined4 *******)local_58[0];
        if (local_44 < 0x10) {
          pppppppuVar10 = local_58;
        }
        local_24 = FUN_00455150(pppppppuVar10);
        local_8._0_1_ = 8;
        iVar5 = FUN_009bbd10(&local_24,1);
        local_8 = CONCAT31(local_8._1_3_,7);
        FUN_00401710();
        if (iVar5 != 0) {
          FUN_009c4920(iVar5);
          (**(code **)(*piVar7 + 0x34))(local_40);
        }
        FUN_009ecf70(DAT_00d4499c);
        local_8._0_1_ = 0;
        if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_58[0]);
        }
      }
    }
    local_20 = 0;
    local_18 = 0;
    do {
      iVar15 = local_14;
      uVar14 = local_20;
      iVar5 = *(int *)(local_14 + 0xb4);
      if (3 < local_20) {
        FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                     "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
      }
      if (*(int *)(local_18 + 0x2ac + iVar5) < 1) {
        if (*(int *)(iVar15 + 4) != 0) {
          uVar19 = 0;
          pTVar18 = &CSlot::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar6 = FUN_009c0700(uVar14 + 0xfa8);
          piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
          if (piVar7 == (int *)0x0) {
            FUN_009bfc70("..\\ElfUIWnd.cpp",uVar14 + 0xfa8);
          }
          else {
            FUN_009c1f20();
            FUN_009ecf20(0xe);
            local_2c = FUN_00455150("Slot32.dds");
            local_8._0_1_ = 0xc;
            local_1c = (int *)FUN_009bbd10(&local_2c,1);
            iVar5 = local_2c;
            local_8._0_1_ = 0;
            if (local_2c != 0) {
              local_30 = (uint)*(ushort *)(local_2c + -2);
              piVar8 = (int *)(local_2c + -8);
              LOCK();
              iVar15 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar15 == 2) {
                DVar11 = GetCurrentThreadId();
                do {
                  DVar12 = 0;
                  LOCK();
                  DVar3 = DVar11;
                  if (DAT_00d5a270 != 0) {
                    DVar12 = DAT_00d5a270;
                    DVar3 = DAT_00d5a270;
                  }
                  DAT_00d5a270 = DVar3;
                  UNLOCK();
                } while (DVar12 != 0);
                FUN_00455030(iVar5,local_30);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
                uVar14 = local_20;
              }
            }
            if (local_1c != (int *)0x0) {
              FUN_009c4920(local_1c);
              (**(code **)(*piVar7 + 0x34))(local_40);
            }
            FUN_009ecf70(DAT_00d4499c);
            FUN_009c39f0(0,0xffffff,0);
          }
        }
      }
      else if (*(int *)(iVar15 + 4) != 0) {
        uVar19 = 0;
        pTVar18 = &CSlot::RTTI_Type_Descriptor;
        pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar6 = FUN_009c0700(uVar14 + 0xfa8);
        local_1c = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
        if (local_1c == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",uVar14 + 0xfa8);
        }
        else {
          FUN_009ecf20(0xf);
          iVar5 = *(int *)(local_14 + 0xb4);
          if (3 < uVar14) {
            FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                         "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
          }
          iVar15 = local_18;
          pcVar9 = (char *)FUN_004fea80("f%04d%s",*(undefined4 *)(local_18 + 0x2ac + iVar5),
                                        &DAT_00c74dd8);
          local_44 = 0xf;
          local_48 = 0;
          local_58[0] = (undefined4 ******)((uint)local_58[0] & 0xffffff00);
          pcVar13 = pcVar9;
          do {
            cVar4 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar4 != '\0');
          FUN_004096a0(pcVar9,(int)pcVar13 - (int)(pcVar9 + 1));
          iVar5 = *(int *)(local_14 + 0xb4);
          local_8 = CONCAT31(local_8._1_3_,10);
          if (3 < uVar14) {
            FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                         "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
          }
          if (0x10 < *(int *)(iVar15 + 0x2ac + iVar5)) {
            iVar5 = *(int *)(local_14 + 0xb4);
            if (3 < uVar14) {
              FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                           "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499)
              ;
            }
            local_24 = *(int *)(iVar15 + 0x2ac + iVar5);
            FUN_006d1740(&local_24);
            pcVar9 = (char *)FUN_004fea80("f1%03d%s",local_24,&DAT_00c74dd8);
            pcVar13 = pcVar9;
            do {
              cVar4 = *pcVar13;
              pcVar13 = pcVar13 + 1;
            } while (cVar4 != '\0');
            FUN_004096a0(pcVar9,(int)pcVar13 - (int)(pcVar9 + 1));
          }
          pppppppuVar10 = (undefined4 *******)local_58[0];
          if (local_44 < 0x10) {
            pppppppuVar10 = local_58;
          }
          local_28 = FUN_00455150(pppppppuVar10);
          local_8._0_1_ = 0xb;
          local_30 = FUN_009bbd10(&local_28,1);
          iVar5 = local_28;
          local_8 = CONCAT31(local_8._1_3_,10);
          if (local_28 != 0) {
            uVar1 = *(undefined2 *)(local_28 + -2);
            piVar7 = (int *)(local_28 + -8);
            LOCK();
            iVar15 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar15 == 2) {
              DVar11 = GetCurrentThreadId();
              do {
                DVar12 = 0;
                LOCK();
                DVar3 = DVar11;
                if (DAT_00d5a270 != 0) {
                  DVar12 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar12 != 0);
              FUN_00455030(iVar5,uVar1);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
              uVar14 = local_20;
            }
          }
          piVar7 = local_1c;
          if (local_30 != 0) {
            FUN_009c4920(local_30);
            (**(code **)(*piVar7 + 0x34))(local_40);
          }
          FUN_009ecf70(DAT_00d4499c);
          iVar5 = *(int *)(local_14 + 0xb4);
          if (3 < uVar14) {
            FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                         "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
          }
          iVar15 = *(int *)(local_14 + 0xb4);
          if (3 < uVar14) {
            FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                         "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
          }
          if (*(short *)(local_18 + 0x2b0 + iVar15) < *(short *)(local_18 + 0x2b8 + iVar5)) {
            iVar5 = *(int *)(local_14 + 0xb4);
            if (3 < uVar14) {
              FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                           "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499)
              ;
            }
            iVar5 = (int)*(short *)(local_18 + 0x2b8 + iVar5);
            uVar6 = 0x40ff00;
          }
          else {
            iVar5 = *(int *)(local_14 + 0xb4);
            if (3 < uVar14) {
              FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                           "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499)
              ;
            }
            iVar15 = *(int *)(local_14 + 0xb4);
            if (3 < uVar14) {
              FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                           "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499)
              ;
            }
            iVar2 = *(int *)(local_14 + 0xb4);
            if (*(short *)(local_18 + 0x2b8 + iVar5) < *(short *)(local_18 + 0x2b0 + iVar15)) {
              if (3 < uVar14) {
                FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                             "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",
                             499);
              }
              iVar5 = (int)*(short *)(local_18 + 0x2b8 + iVar2);
              uVar6 = 0xff;
            }
            else {
              if (3 < uVar14) {
                FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                             "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",
                             499);
              }
              iVar5 = (int)*(short *)(local_18 + 0x2b8 + iVar2);
              uVar6 = 0xffffff;
            }
          }
          uVar16 = FUN_004fea80(&DAT_00c9746c,iVar5,uVar6);
          FUN_009c3b50(uVar16,uVar6);
          local_8._0_1_ = 0;
          if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_58[0]);
          }
        }
      }
      local_18 = local_18 + 0x10;
      local_20 = uVar14 + 1;
    } while (local_18 < 0x40);
  }
  else {
    if (*(int *)(param_1 + 4) == 0) goto LAB_00722f1f;
    uVar19 = 0;
    pTVar18 = &CSlot::RTTI_Type_Descriptor;
    pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar6 = FUN_009c0700(0xfa6);
    piVar7 = (int *)___RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0xfa6);
      goto LAB_00722f1f;
    }
    FUN_009c3c50(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 600),0,0);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 600));
    if (iVar5 != 0) {
      FUN_009ecf20(0xe);
      FUN_006829f0(local_5c,iVar5 + 4,&DAT_00c74dd8);
      local_8._0_1_ = 4;
      pppppppuVar10 = (undefined4 *******)local_58[0];
      if (local_44 < 0x10) {
        pppppppuVar10 = local_58;
      }
      local_24 = FUN_00455150(pppppppuVar10);
      local_8._0_1_ = 5;
      local_20 = FUN_009bbd10(&local_24,1);
      iVar5 = local_24;
      local_8 = CONCAT31(local_8._1_3_,4);
      if (local_24 != 0) {
        uVar1 = *(undefined2 *)(local_24 + -2);
        piVar8 = (int *)(local_24 + -8);
        LOCK();
        iVar15 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar15 == 2) {
          FUN_00401000();
          FUN_00455030(iVar5,uVar1);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (local_20 != 0) {
        FUN_009c4920(local_20);
        (**(code **)(*piVar7 + 0x34))(local_40);
      }
      FUN_009ecf70(DAT_00d4499c);
      local_8._0_1_ = 0;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58[0]);
      }
      goto LAB_00722f1f;
    }
    uVar6 = 0x49d;
LAB_00722d32:
    FUN_004fe8f0(0,"ItemID[pkItem->m_nID]can not find","UI.log","..\\ElfUIWnd.cpp",uVar6);
  }
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007236f0 @ 007236f0 (534 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007236f0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 local_40 [4];
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24 [16];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03e19;
  local_10 = ExceptionList;
  local_14 = (int *)0x0;
  ExceptionList = &local_10;
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  iVar4 = param_2;
  local_8 = 0;
  if (param_2 == 0) {
    cVar1 = FUN_006e3e40(&local_14,param_1 & 0xffff,"..\\ElfUIWnd.cpp");
    piVar5 = local_14;
    if (cVar1 == '\0') goto LAB_007238e7;
    FUN_009c1f20();
    FUN_009ecf20(0xe);
    param_1 = FUN_00455150("Slot32.dds");
    local_8._0_1_ = 1;
    iVar2 = FUN_009bbd10(&param_1,1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    if (iVar2 != 0) {
      FUN_009c4920(iVar2);
      (**(code **)(*piVar5 + 0x34))(local_24);
    }
    FUN_009ecf70(DAT_00d4499c);
    FUN_009c39f0(0,0xffffff,0);
  }
  else {
    cVar1 = FUN_006e3e40(&local_14,param_1 & 0xffff,"..\\ElfUIWnd.cpp");
    piVar5 = local_14;
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar4);
      piVar5 = local_14;
      if (iVar2 == 0) goto LAB_007238e7;
      FUN_009c3c50(iVar4,0,0);
      FUN_009ecf20(0xe);
      FUN_006829f0(local_40,iVar2 + 4,&DAT_00c74dd8);
      local_8._0_1_ = 2;
      ppppuVar3 = (undefined4 ****)local_3c[0];
      if (local_28 < 0x10) {
        ppppuVar3 = local_3c;
      }
      param_1 = FUN_00455150(ppppuVar3);
      local_8._0_1_ = 3;
      iVar4 = FUN_009bbd10(&param_1,1);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00401710();
      FUN_009ecf70(DAT_00d4499c);
      if (iVar4 != 0) {
        FUN_009c4920(iVar4);
        (**(code **)(*piVar5 + 0x34))(local_24);
      }
      uVar6 = param_4;
      if (*(ushort *)(iVar2 + 0x19e) < 2) {
        uVar6 = 0;
      }
      FUN_009c39f0(uVar6,0xffffff,0);
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
      iVar4 = param_2;
    }
  }
  piVar5[7] = iVar4;
LAB_007238e7:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00723910 @ 00723910 (1307 bytes) ---

void __thiscall FUN_00723910(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *local_c;
  int *local_8;
  
  if (*(int *)(param_1 + 0xb8) != 0) {
    local_8 = (int *)0x0;
    cVar4 = FUN_006d6e80(&local_8,0x1389,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      local_c = (int *)0x0;
      cVar4 = FUN_006e3e40(&local_c,0x138b,"..\\ElfUIWnd.cpp");
      iVar1 = (int)param_2;
      if (cVar4 != '\0') {
        if (param_2 != (int *)0x2) {
          param_2 = (int *)0x0;
          cVar4 = FUN_00728740(&param_2,0x2711,"..\\ElfUIWnd.cpp");
          if (cVar4 != '\0') {
            (**(code **)(*param_2 + 0x38))(0);
          }
          cVar4 = FUN_00728740(&param_2,0x2712,"..\\ElfUIWnd.cpp");
          if (cVar4 != '\0') {
            (**(code **)(*param_2 + 0x38))(0);
          }
        }
        param_2 = (int *)0x0;
        cVar4 = FUN_006e3de0(&param_2,0x7d2,"..\\ElfUIWnd.cpp");
        if (cVar4 != '\0') {
          FUN_009c0f00(1);
        }
        cVar4 = FUN_006e3de0(&param_2,0x7d3,"..\\ElfUIWnd.cpp");
        if (cVar4 != '\0') {
          FUN_009c0f00(1);
        }
        cVar4 = FUN_006e3de0(&param_2,0x7e1,"..\\ElfUIWnd.cpp");
        if (cVar4 != '\0') {
          FUN_009c0f00(1);
        }
        *(int *)(param_1 + 0x11c) = iVar1;
        if (iVar1 == 0) {
          cVar4 = FUN_006e3de0(&param_2,0x7d2,"..\\ElfUIWnd.cpp");
          if (cVar4 != '\0') {
            FUN_009c0f00(0);
          }
          piVar3 = local_8;
          piVar2 = local_c;
          if (((char)local_8[8] == '\0') || ((char)local_c[8] == '\0')) {
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(1);
            (**(code **)(*piVar3 + 0x38))(1);
            (**(code **)(*piVar2 + 0x38))(1);
            FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
            if (*(int *)(param_1 + 0xb4) != 0) {
              iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 0x390);
              if ((iVar1 == 5) || (iVar1 == 6)) {
                local_c = (int *)0x0;
                cVar4 = FUN_00728740(&local_c,0x138a,"..\\ElfUIWnd.cpp");
                if (cVar4 != '\0') {
                  (**(code **)(*local_c + 0x38))(1);
                  cVar4 = FUN_006e3de0(&param_2,0x7e0,"..\\ElfUIWnd.cpp");
                  if (cVar4 != '\0') {
                    iVar1 = *(int *)(param_1 + 0xb4);
                    if (*(short *)(iVar1 + 0x196) == 5) {
                      if ((1 < *(short *)(iVar1 + 0x19e)) && (*(short *)(iVar1 + 0x19e) < 6)) {
                        *(undefined1 *)(param_1 + 0x154) = 1;
                      }
                      if ((*(int *)(iVar1 + 0x1d8) == 3) && (*(char *)(param_1 + 0x156) == '\0')) {
                        *(undefined1 *)(param_1 + 0x154) = 0;
                      }
                    }
                    (**(code **)(*param_2 + 0x38))(*(char *)(param_1 + 0x154) != '\0');
                    cVar4 = FUN_006e3de0(&param_2,0x7e2,"..\\ElfUIWnd.cpp");
                    if (cVar4 != '\0') {
                      (**(code **)(*param_2 + 0x38))(*(char *)(param_1 + 0x155) != '\0');
                    }
                  }
                }
                if (*(int **)(param_1 + 0xec) != (int *)0x0) {
                  (**(code **)(**(int **)(param_1 + 0xec) + 0x38))(0);
                }
              }
              FUN_00720fe0();
              if (*(char *)(param_1 + 0xd5) != '\0') {
                FUN_006a7e10();
              }
            }
            if (0.0 < *(float *)(param_1 + 0xfc) != NAN(*(float *)(param_1 + 0xfc))) {
              param_2 = (int *)0x0;
              cVar4 = FUN_006d6e20(&param_2,0x3f2,"..\\ElfUIWnd.cpp");
              if (cVar4 != '\0') {
                (**(code **)(*param_2 + 0x38))(1);
              }
            }
          }
        }
        else if (iVar1 == 1) {
          cVar4 = FUN_006e3de0(&param_2,0x7d3,"..\\ElfUIWnd.cpp");
          if (cVar4 != '\0') {
            FUN_009c0f00(0);
          }
          if ((*(int *)(param_1 + 0xb4) != 0) &&
             ((iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 0x390), iVar1 == 5 || (iVar1 == 6)))) {
            param_2 = (int *)0x0;
            cVar4 = FUN_00728740(&param_2,0x138a,"..\\ElfUIWnd.cpp");
            if (cVar4 != '\0') {
              (**(code **)(*param_2 + 0x38))(0);
            }
          }
          FUN_0071d930();
          piVar3 = local_8;
          piVar2 = local_c;
          if (((char)local_8[8] != '\0') || ((char)local_c[8] != '\0')) {
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
            (**(code **)(*piVar3 + 0x38))(0);
            (**(code **)(*piVar2 + 0x38))(0);
            FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
            FUN_0071d350();
            if (*(int **)(param_1 + 0xec) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0xec) + 0x38))(0);
              return;
            }
          }
        }
        else if (iVar1 == 2) {
          cVar4 = FUN_006e3de0(&param_2,0x7e1,"..\\ElfUIWnd.cpp");
          if (cVar4 != '\0') {
            FUN_009c0f00(0);
          }
          if ((*(int *)(param_1 + 0xb4) != 0) &&
             ((iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 0x390), iVar1 == 5 || (iVar1 == 6)))) {
            param_2 = (int *)0x0;
            cVar4 = FUN_00728740(&param_2,0x138a,"..\\ElfUIWnd.cpp");
            if (cVar4 != '\0') {
              (**(code **)(*param_2 + 0x38))(0);
            }
          }
          param_2 = (int *)0x0;
          cVar4 = FUN_00728740(&param_2,0x2711,"..\\ElfUIWnd.cpp");
          if (cVar4 != '\0') {
            (**(code **)(*param_2 + 0x38))(1);
          }
          cVar4 = FUN_00728740(&param_2,0x2712,"..\\ElfUIWnd.cpp");
          if (cVar4 != '\0') {
            (**(code **)(*param_2 + 0x38))(1);
          }
          piVar3 = local_8;
          piVar2 = local_c;
          if (((char)local_8[8] != '\0') || ((char)local_c[8] != '\0')) {
            (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
            (**(code **)(*piVar3 + 0x38))(0);
            (**(code **)(*piVar2 + 0x38))(0);
            FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
            FUN_0071d350();
            if (*(int **)(param_1 + 0xec) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0xec) + 0x38))(0);
              return;
            }
          }
        }
      }
    }
  }
  return;
}



// --- FUN_00723e30 @ 00723e30 (2924 bytes) ---

undefined4 __fastcall FUN_00723e30(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *******pppppppuVar10;
  uint uVar11;
  undefined4 *******pppppppuVar12;
  undefined1 local_68 [4];
  undefined4 ******local_64 [5];
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ******local_48 [5];
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 ******local_28;
  undefined4 local_24;
  undefined4 ******local_20;
  undefined4 ******local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03e6c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  iVar6 = *(int *)(DAT_00d76c00 + 8);
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_1c = *(undefined4 *******)(*(int *)(iVar6 + 8) + 4);
  iVar5 = FUN_00604210();
  local_20 = *(undefined4 *******)(iVar5 + 0x208);
  if (DAT_00d779dc == DAT_00d779d4) {
    ExceptionList = local_10;
    return 1;
  }
  iVar5 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  pppppppuVar10 = *(undefined4 ********)(*(int *)(iVar5 + 8) + 4);
  if ((((pppppppuVar10 < (undefined4 *******)0xfa1) || ((undefined4 *******)0xfa7 < pppppppuVar10))
      && (pppppppuVar10 != (undefined4 *******)0x138b)) &&
     (pppppppuVar10 != (undefined4 *******)0x138c)) {
    ExceptionList = local_10;
    return 0;
  }
  local_28 = pppppppuVar10;
  iVar6 = ___RTDynamicCast(iVar6,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  uVar9 = *(uint *)(iVar6 + 0x24);
  local_14 = uVar9;
  cVar3 = FUN_006d7640(local_1c);
  if ((cVar3 == '\0') || (*(undefined1 **)(uVar9 + 0x10) != &DAT_00000004)) {
    iVar6 = *(int *)(uVar9 + 0x10);
    if ((iVar6 != 0x2b) && ((iVar6 != 0x2c && (iVar6 != 0x2d)))) {
      if (iVar6 != 0xa3) {
        ExceptionList = local_10;
        return 0;
      }
      uVar9 = FUN_00728a30(pppppppuVar10);
      local_28 = (undefined4 ******)(uVar9 & 0xffff);
      local_18 = (uint)(ushort)(*(short *)(param_1 + 0xac) - 0x2b);
      local_1c = (undefined4 ******)((int)pppppppuVar10 - 0xfa1U & 0xffff);
      iVar6 = FUN_006948f0(0,local_28);
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      if (*(int *)(iVar6 + 0x5c) == 0) {
        ExceptionList = local_10;
        return 0;
      }
      iVar5 = FUN_006948f0(local_18,local_1c);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x5c) != 0)) {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
        if (iVar5 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if (*(int *)(iVar5 + 0xa4) != 0x1f) {
          ExceptionList = local_10;
          return 0;
        }
        if ((iVar6 != 0) && (*(int *)(iVar6 + 0xa4) != 0x1f)) {
          ExceptionList = local_10;
          return 0;
        }
      }
      uVar9 = local_18;
      pppppppuVar10 = (undefined4 *******)local_28;
      cVar3 = FUN_00721830(6,0,local_28,6,local_18,local_1c);
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return 0;
      }
      uVar11 = 0;
      pppppppuVar12 = (undefined4 *******)local_1c;
LAB_0072497e:
      FUN_00698920(6,pppppppuVar10,uVar11,6,pppppppuVar12,uVar9);
      ExceptionList = local_10;
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0xb4);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 0x390) == 0)) {
      if (*(int *)(param_1 + 0xac) == iVar6) {
        ExceptionList = local_10;
        return 0;
      }
      if ((pppppppuVar10 != (undefined4 *******)0x138b) &&
         ((undefined4 *******)local_1c != pppppppuVar10)) {
        ExceptionList = local_10;
        return 0;
      }
      if ((((undefined4 *******)local_1c != (undefined4 *******)0xfa2) || (iVar5 == 0)) ||
         (1 < *(short *)(iVar5 + 0x26a))) {
        local_18 = 0xffffffff;
        uVar9 = 0;
        do {
          iVar6 = FUN_00604180(uVar9);
          if ((iVar6 != 0) &&
             (iVar6 = *(int *)(local_14 + 0x10), iVar5 = FUN_006a6bd0(), iVar5 == iVar6)) {
            local_18 = uVar9 & 0xffff;
            break;
          }
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < 6);
        uVar9 = (uint)*(ushort *)(param_1 + 0xb0);
        pppppppuVar10 = (undefined4 *******)((int)local_1c - 0xfa1U & 0xffff);
        cVar3 = FUN_00721830(6,local_18,pppppppuVar10,6,uVar9,pppppppuVar10);
        uVar11 = local_18;
        pppppppuVar12 = pppppppuVar10;
        if (cVar3 != '\0') {
          ExceptionList = local_10;
          return 0;
        }
        goto LAB_0072497e;
      }
      uVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2560);
      FUN_00409770(uVar8);
      iVar6 = *(int *)(param_1 + 0xb4);
      local_8 = 7;
      if (*(uint *)(iVar6 + 0x238) < 0x10) {
        iVar6 = iVar6 + 0x224;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x224);
      }
      FUN_004ff500(local_68,&DAT_00c4f13c,iVar6);
      if (local_50 < 0x10) {
        local_64[0] = local_64;
      }
      local_24 = 3;
      local_20 = local_64[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
LAB_007248e2:
      local_8 = 0xffffffff;
      FUN_006703d0();
      goto LAB_007248ee;
    }
  }
  else {
    uVar4 = FUN_006d7760(local_1c);
    local_14 = 0xffffffff;
    local_18 = 0xffffffff;
    cVar3 = FUN_00692230(0,uVar4,&local_14,&local_18);
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar6 = FUN_00694510(local_14,local_18);
    puVar7 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
    if (puVar7 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    if ((*(int *)(param_1 + 0xb4) == 0) || (*(int *)(*(int *)(param_1 + 0xb4) + 0x390) == 0)) {
      cVar3 = FUN_00694300(*(undefined4 *)(iVar6 + 0x5c),1,1);
      if (cVar3 == '\0') goto LAB_007248ee;
      iVar6 = puVar7[0x29];
      if ((iVar6 != 0x1f) && (iVar6 != 0x1e)) {
        if (puVar7[0x2d] == 3) goto LAB_007240c2;
        if ((((((iVar6 != 6) && (iVar6 != 7)) && (iVar6 != 8)) &&
             (((iVar6 != 9 && (iVar6 != 10)) &&
              ((iVar6 != 0xb && ((iVar6 != 0xc && (iVar6 != 0xd)))))))) && (iVar6 != 0xe)) &&
           ((((((iVar6 != 0x10 && (iVar6 != 0x36)) && (iVar6 != 0x37)) &&
              ((iVar6 != 0x38 && (iVar6 != 0x3b)))) && (iVar6 != 0x3c)) && (iVar6 != 0x12)))) {
          local_30 = 2;
          local_2c = 0x2499;
          local_28 = (undefined4 ******)&DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
          ExceptionList = local_10;
          return 0;
        }
      }
      if (puVar7[0x2d] == 3) {
LAB_007240c2:
        if ((*(byte *)(puVar7 + 0x2c) & 0x20) == 0) {
          FUN_00721560(*(undefined2 *)(param_1 + 0xb0),local_14,local_18);
          ExceptionList = local_10;
          return 1;
        }
        uVar8 = FUN_006bc060(6,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CFunctionWnd::RTTI_Type_Descriptor,0);
        iVar6 = ___RTDynamicCast(uVar8);
        if (iVar6 != 0) {
          local_2c = local_14 & 0xffff;
          local_28 = (undefined4 ******)(local_18 & 0xffff);
          local_30 = 0x6c;
          (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_30);
          local_28 = (undefined4 ******)(local_18 & 0xffff);
          local_2c = local_14 & 0xffff;
          local_30 = 0x70;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_30);
          if (*(char *)(iVar6 + 0x1cd) != '\0') {
            FUN_006ea130(*(undefined2 *)(param_1 + 0xb0),0xffffffff,0xffffffff,1);
            ExceptionList = local_10;
            return 1;
          }
        }
        ExceptionList = local_10;
        return 1;
      }
      if (iVar6 == 0x1e) {
        iVar6 = *(int *)(param_1 + 0xb4);
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if ((undefined4 *******)local_28 == (undefined4 *******)0xfa6) {
          iVar6 = *(int *)(iVar6 + 600);
        }
        else {
          if ((undefined4 *******)local_28 != (undefined4 *******)0xfa7) {
            if (puVar7[0x2a] == 0x13) {
              iVar6 = *(int *)(iVar6 + 600);
              goto LAB_007241ff;
            }
            if (puVar7[0x2a] != 0x14) {
              ExceptionList = local_10;
              return 1;
            }
          }
          iVar6 = *(int *)(iVar6 + 0x25c);
        }
LAB_007241ff:
        piVar1 = *(int **)(param_1 + 0x140);
        if (iVar6 < 1) {
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xa4))();
          }
          uVar8 = FUN_005f96d0(0x3d1);
          FUN_00409840(uVar8);
          local_8 = 2;
          local_28 = (undefined4 ******)FUN_00401370(0xe8);
          local_8._0_1_ = 3;
          if (local_28 == (undefined4 ******)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = FUN_0071c4c0(*puVar7,local_14,local_18,local_1c,*(undefined2 *)(param_1 + 0xb0),
                                 *(undefined4 *)(param_1 + 0x10));
          }
          local_8 = CONCAT31(local_8._1_3_,2);
          *(int *)(param_1 + 0x140) = iVar6;
          if ((iVar6 != 0) && (cVar3 = FUN_0071e2c0(local_4c,0,0,3,0,1,0), cVar3 == '\x01')) {
            iVar6 = FUN_005f96d0(0x127);
            iVar5 = FUN_005f96d0(0x128);
            if ((iVar6 != 0) && (iVar5 != 0)) {
              FUN_009ce5a0(iVar6,iVar5,0);
            }
            FUN_006d1db0(*(undefined4 *)(param_1 + 0x140));
            FUN_006703d0();
            ExceptionList = local_10;
            return 1;
          }
          goto LAB_0072464d;
        }
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xa4))();
        }
        uVar8 = FUN_005f96d0(0x2551);
        FUN_00409840(uVar8);
        local_8 = 0;
        local_28 = (undefined4 ******)FUN_00401370(0xe8);
        local_8._0_1_ = 1;
        if (local_28 == (undefined4 ******)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_0071c4c0(*puVar7,local_14,local_18,local_1c,*(undefined2 *)(param_1 + 0xb0),
                               *(undefined4 *)(param_1 + 0x10));
        }
        local_8 = (uint)local_8._1_3_ << 8;
        *(int *)(param_1 + 0x140) = iVar6;
        if ((iVar6 != 0) && (cVar3 = FUN_0071e2c0(local_4c,0,0,3,0,1,0), cVar3 == '\x01')) {
          iVar6 = FUN_005f96d0(0x127);
          iVar5 = FUN_005f96d0(0x128);
          if ((iVar6 != 0) && (iVar5 != 0)) {
            FUN_009ce5a0(iVar6,iVar5,0);
          }
          FUN_006d1db0(*(undefined4 *)(param_1 + 0x140));
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        if (*(int **)(param_1 + 0x140) == (int *)0x0) goto LAB_00724669;
        (**(code **)(**(int **)(param_1 + 0x140) + 0x98))(1);
      }
      else {
        puVar2 = (undefined1 *)puVar7[0x2a];
        if (puVar2 == (undefined1 *)0x15) {
          uVar8 = 0;
          goto LAB_0072468f;
        }
        if (puVar2 == (undefined1 *)0x16) {
          uVar8 = 1;
          if ((*(int *)(param_1 + 0xb4) == 0) || (1 < *(short *)(*(int *)(param_1 + 0xb4) + 0x26a)))
          goto LAB_0072468f;
          uVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2560);
          FUN_00409770(uVar8);
          iVar6 = *(int *)(param_1 + 0xb4);
          local_8 = 4;
          if (*(uint *)(iVar6 + 0x238) < 0x10) {
            iVar6 = iVar6 + 0x224;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x224);
          }
          FUN_004ff500(local_4c,&DAT_00c4f13c,iVar6);
          if (local_34 < 0x10) {
            local_48[0] = local_48;
          }
          local_2c = 3;
          local_28 = local_48[0];
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
          goto LAB_007248e2;
        }
        if (((puVar2 == (undefined1 *)0x7) || (puVar2 == &DAT_00000009)) ||
           (puVar2 == (undefined1 *)0xa)) {
          uVar8 = 5;
LAB_0072468f:
          cVar3 = FUN_00721830(0,local_14,local_18,6,*(undefined2 *)(param_1 + 0xb0),uVar8);
          if (cVar3 == '\0') {
            FUN_00698920(0,local_18,local_14,6,uVar8,*(undefined2 *)(param_1 + 0xb0));
          }
          if (2 < *(short *)(param_1 + 0x148)) {
            ExceptionList = local_10;
            return 1;
          }
          FUN_006369c0(*(undefined2 *)(param_1 + 0xb0));
          *(short *)(param_1 + 0x148) = *(short *)(param_1 + 0x148) + 1;
          ExceptionList = local_10;
          return 1;
        }
        if (puVar2 == &DAT_00000006) {
          uVar8 = 6;
          goto LAB_0072468f;
        }
        if (puVar2 == (undefined1 *)0xb) {
          uVar8 = 7;
          goto LAB_0072468f;
        }
        if (puVar2 == (undefined1 *)0x17) {
          uVar8 = 2;
          goto LAB_0072468f;
        }
        if (puVar2 == (undefined1 *)0x18) {
          uVar8 = 3;
          goto LAB_0072468f;
        }
        if (puVar2 == (undefined1 *)0x19) {
          uVar8 = 4;
          goto LAB_0072468f;
        }
        if ((puVar2 != (undefined1 *)0x1b) && (puVar2 != (undefined1 *)0x1a)) {
          ExceptionList = local_10;
          return 0;
        }
        if (*(int **)(param_1 + 0x140) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x140) + 0xa4))();
        }
        local_28 = (undefined4 ******)FUN_00401370(0xe8);
        local_8 = 5;
        if (local_28 == (undefined4 ******)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_0071c4c0(*puVar7,local_14,local_18,local_1c,*(undefined2 *)(param_1 + 0xb0),
                               *(undefined4 *)(param_1 + 0x10));
        }
        local_8 = 0xffffffff;
        *(int *)(param_1 + 0x140) = iVar6;
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar8 = FUN_005f96d0(0x2536);
        FUN_00409840(uVar8);
        local_8 = 6;
        if ((*(int *)(param_1 + 0x140) != 0) &&
           (cVar3 = FUN_0071e2c0(local_4c,0,0,3,0,1,0), cVar3 == '\x01')) {
          iVar6 = FUN_005f96d0(0x127);
          iVar5 = FUN_005f96d0(0x128);
          if ((iVar6 != 0) && (iVar5 != 0)) {
            FUN_009ce5a0(iVar6,iVar5,0);
          }
          FUN_006d1db0(*(undefined4 *)(param_1 + 0x140));
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
LAB_0072464d:
        if (*(int **)(param_1 + 0x140) == (int *)0x0) goto LAB_00724669;
        (**(code **)(**(int **)(param_1 + 0x140) + 0x98))(1);
      }
      *(undefined4 *)(param_1 + 0x140) = 0;
LAB_00724669:
      *(undefined4 *)(param_1 + 0x140) = 0;
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  local_28 = (undefined4 ******)FUN_005f96d0(0x2552);
  local_2c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
LAB_007248ee:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007249a0 @ 007249a0 (2930 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007249a0(int param_1)

{
  int iVar1;
  code *pcVar2;
  DWORD DVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *******pppppppuVar9;
  int *piVar10;
  DWORD DVar11;
  undefined4 *******pppppppuVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  undefined4 ******local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined4 ******local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ******local_48 [4];
  int local_38;
  uint local_34;
  DWORD local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03ea9;
  local_10 = ExceptionList;
  DVar11 = *(DWORD *)(param_1 + 0xb4);
  local_30 = DVar11;
  local_14 = param_1;
  if (DVar11 == 0) {
    ExceptionList = &local_10;
    uVar5 = FUN_004fea80("Error getting elf at location:%hd",(int)*(short *)(param_1 + 0xb0),
                         "UI.log","..\\ElfUIWnd.cpp",0x354);
    FUN_004fe8f0(0,uVar5);
    ExceptionList = local_10;
    return;
  }
  cVar4 = *(char *)(DVar11 + 0x244);
  if (*(short *)(param_1 + 0xb0) == 0) {
    cVar4 = cVar4 + '\x01';
  }
  local_1c = (int *)CONCAT31(local_1c._1_3_,cVar4);
  ExceptionList = &local_10;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 8))(local_1c);
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_18 = 0;
  cVar4 = FUN_006d6dc0(&local_18,0xbb9,"..\\ElfUIWnd.cpp");
  if (cVar4 != '\0') {
    if (*(short *)(param_1 + 0xb0) == 0) {
      iVar6 = *(int *)(iVar6 + 0x18);
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x1c);
    }
    FUN_009cd770(iVar6);
    FUN_009cd840(0);
    FUN_009cdd40(0);
    iVar15 = *(int *)(DVar11 + 0x248);
    if (iVar6 < iVar15) {
      iVar15 = iVar6;
    }
    FUN_009cdd40(iVar15);
    param_1 = local_14;
  }
  cVar4 = FUN_006d6dc0(&local_18,0xbba,"..\\ElfUIWnd.cpp");
  if (cVar4 != '\0') {
    FUN_009cdd40(0);
    FUN_009cdd40(*(undefined4 *)(DVar11 + 0x24c));
  }
  cVar4 = FUN_006d6dc0(&local_18,0xbbb,"..\\ElfUIWnd.cpp");
  if (cVar4 != '\0') {
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x90))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x240));
    if (iVar6 != 0) {
      FUN_009cd770(*(undefined4 *)(iVar6 + 0x5c));
    }
    FUN_009cdd40(0);
    FUN_009cdd40(*(undefined4 *)(DVar11 + 0x254));
  }
  local_1c = (int *)0x0;
  local_20 = 0;
  cVar4 = FUN_0070b390(&local_20,0x3f1,"..\\ElfUIWnd.cpp");
  if (cVar4 != '\0') {
    local_50 = 0xf;
    local_54 = 0;
    local_64[0] = (undefined4 ******)((uint)local_64[0] & 0xffffff00);
    FUN_004095b0(*(int *)(param_1 + 0xb4) + 0x220,0,0xffffffff);
    local_8 = 0;
    FUN_00409840(&DAT_00c4f132);
    local_8 = CONCAT31(local_8._1_3_,1);
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x90))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x240));
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0x44) < 0x10) {
        iVar6 = iVar6 + 0x30;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x30);
      }
      FUN_005000d0(iVar6);
    }
    pppppppuVar9 = (undefined4 *******)local_80[0];
    if (local_6c < 0x10) {
      pppppppuVar9 = local_80;
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2502);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    pppppppuVar12 = (undefined4 *******)local_64[0];
    if (local_50 < 0x10) {
      pppppppuVar12 = local_64;
    }
    pcVar7 = (char *)FUN_004fea80("%s%s%s",pppppppuVar12,iVar6,pppppppuVar9);
    pcVar13 = pcVar7;
    do {
      cVar4 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar13 - (int)(pcVar7 + 1));
    *(undefined4 *)(local_20 + 0xb0) = 1;
    pppppppuVar9 = (undefined4 *******)local_64[0];
    if (local_50 < 0x10) {
      pppppppuVar9 = local_64;
    }
    FUN_00409840(pppppppuVar9);
    local_8._0_1_ = 2;
    FUN_009c98d0(local_4c);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
    cVar4 = FUN_006d6e20(&local_1c,0x3e9,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      pppppppuVar9 = (undefined4 *******)local_64[0];
      if (local_50 < 0x10) {
        pppppppuVar9 = local_64;
      }
      (**(code **)(*local_1c + 0x48))(pppppppuVar9,DAT_00d44290,1);
    }
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80[0]);
    }
    local_6c = 0xf;
    local_70 = 0;
    local_80[0] = (undefined4 ******)((uint)local_80[0] & 0xffffff00);
    local_8 = 0xffffffff;
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64[0]);
    }
  }
  local_1c = (int *)0x0;
  iVar6 = 0x7d6;
  do {
    if (*(int *)(local_14 + 4) != 0) {
      uVar19 = 0;
      pTVar18 = &CButton::RTTI_Type_Descriptor;
      pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar16 = 0;
      uVar5 = FUN_009c0700(iVar6);
      piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
      if (piVar8 == (int *)0x0) {
        FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6);
      }
      else {
        FUN_009c0f00(0);
        (**(code **)(*piVar8 + 0x38))(0);
        piVar8[7] = 0;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x7da);
  *(undefined1 *)(local_14 + 0xf6) = 0;
  uVar14 = 0;
  iVar15 = 0;
  iVar6 = local_14;
  do {
    iVar1 = *(int *)(iVar6 + 0xb4);
    if (3 < uVar14) {
      FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
      iVar6 = local_14;
    }
    iVar1 = *(int *)(iVar15 + 0x2ac + iVar1);
    if ((0 < iVar1) && (((0 < iVar1 && (iVar1 < 4)) || ((0x1a < iVar1 && (iVar1 < 0x33)))))) {
      *(undefined1 *)(iVar6 + 0xf6) = 1;
      break;
    }
    iVar15 = iVar15 + 0x10;
    uVar14 = uVar14 + 1;
  } while (iVar15 < 0x40);
  local_20 = 0x7d6;
  if ((*(char *)(iVar6 + 0xf6) != '\0') && (*(int *)(local_14 + 4) != 0)) {
    uVar19 = 0;
    pTVar18 = &CButton::RTTI_Type_Descriptor;
    pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar5 = FUN_009c0700(0x7d6);
    piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x7d6);
    }
    else {
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x333);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_009c15e0(iVar6);
      (**(code **)(*piVar8 + 0x38))(1);
      local_20 = 0x7d7;
    }
  }
  local_24 = 0xbd0;
  local_18 = 0;
  do {
    iVar1 = local_14;
    iVar15 = local_24;
    iVar6 = *(int *)(local_14 + 0xb4);
    local_2c = local_24 - 0xbd0;
    local_28 = iVar6;
    if (3 < local_2c) {
      FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
    }
    if (*(int *)(local_18 + 0x2ac + iVar6) < 1) {
      if (*(int *)(iVar1 + 4) != 0) {
        uVar19 = 0;
        pTVar18 = &CProgressBar::RTTI_Type_Descriptor;
        pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar5 = FUN_009c0700(iVar15 + -0x14);
        piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",iVar15 + -0x14);
        }
        else {
          (**(code **)(*piVar8 + 0x38))(0);
        }
        if (*(int *)(local_14 + 4) != 0) {
          uVar19 = 0;
          pTVar18 = &CPicture::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar5 = FUN_009c0700(iVar15);
          piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70("..\\ElfUIWnd.cpp",iVar15);
          }
          else {
            (**(code **)(*piVar8 + 0x38))(0);
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar19 = 0;
            pTVar18 = &CText::RTTI_Type_Descriptor;
            pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar16 = 0;
            uVar5 = FUN_009c0700(iVar15 + -0x7e3);
            piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0x4c))();
              uVar5 = 0;
              goto LAB_007252f6;
            }
            FUN_009bfc70("..\\ElfUIWnd.cpp",iVar15 + -0x7e3);
          }
        }
      }
    }
    else {
      if (*(int *)(iVar1 + 4) != 0) {
        uVar19 = 0;
        pTVar18 = &CText::RTTI_Type_Descriptor;
        pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar5 = FUN_009c0700(iVar15 + -0x7e3);
        piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",iVar15 + -0x7e3);
        }
        else {
          iVar6 = FUN_006d25e0(*(undefined4 *)(local_18 + 0x2ac + local_28));
          if (iVar6 != 0) {
            (**(code **)(*piVar8 + 0x48))(iVar6,DAT_00d44290,1);
          }
          (**(code **)(*piVar8 + 0x38))(1);
        }
      }
      iVar6 = *(int *)(local_18 + 0x2ac + local_28);
      if ((((iVar6 < 4) || (0x16 < iVar6)) && ((iVar6 < 0x33 || (0x4a < iVar6)))) && (iVar6 != 0x4b)
         ) {
        if ((iVar15 + -0xbd0 + (int)(short)local_20 < 0x7da) &&
           (iVar6 = local_2c + (int)(short)local_20, *(int *)(local_14 + 4) != 0)) {
          uVar19 = 0;
          pTVar18 = &CButton::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar5 = FUN_009c0700(iVar6);
          piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6);
          }
          else {
            (**(code **)(*piVar8 + 0x38))(0);
          }
        }
      }
      else {
        iVar6 = (int)(short)local_20;
        iVar15 = (int)(short)local_1c;
        if (*(int *)(local_14 + 4) != 0) {
          uVar19 = 0;
          pTVar18 = &CButton::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar5 = FUN_009c0700(iVar15 + iVar6);
          piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70("..\\ElfUIWnd.cpp",iVar15 + iVar6);
          }
          else {
            iVar15 = FUN_006d25e0(*(undefined4 *)(local_18 + 0x2ac + local_28));
            if (iVar15 != 0) {
              FUN_009c15e0(iVar15);
            }
            pcVar2 = *(code **)(*piVar8 + 0x38);
            iVar15 = local_24 + -0xbd0;
            piVar8[7] = iVar15;
            (*pcVar2)(1);
            if (((iVar15 != (short)local_1c) && (iVar15 + iVar6 < 0x7da)) &&
               (iVar6 = local_2c + iVar6, *(int *)(local_14 + 4) != 0)) {
              uVar19 = 0;
              pTVar18 = &CButton::RTTI_Type_Descriptor;
              pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar16 = 0;
              uVar5 = FUN_009c0700(iVar6);
              piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
              if (piVar8 == (int *)0x0) {
                FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6);
              }
              else {
                (**(code **)(*piVar8 + 0x38))(0);
              }
            }
            local_1c = (int *)((int)local_1c + 1);
          }
        }
      }
      pcVar13 = (char *)(local_18 + 0x2b0 + local_28);
      iVar15 = (**(code **)(*DAT_00d7c4e4 + 8))(*pcVar13 + '\x01');
      iVar6 = local_14;
      if (iVar15 == 0) {
        ExceptionList = local_10;
        return;
      }
      iVar15 = FUN_0071ce20(*(undefined4 *)(local_18 + 0x2ac + local_28),*(undefined2 *)pcVar13);
      if (*(int *)(iVar6 + 4) != 0) {
        uVar19 = 0;
        pTVar18 = &CProgressBar::RTTI_Type_Descriptor;
        pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar16 = 0;
        iVar6 = local_24 + -0x14;
        uVar5 = FUN_009c0700(iVar6);
        piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
        if (piVar8 == (int *)0x0) {
          FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6);
        }
        else {
          FUN_009cd770(iVar15);
          FUN_009cd840(0);
          FUN_009cdd40(0);
          iVar6 = *(int *)(local_18 + 0x2b4 + local_28);
          if (iVar15 < iVar6) {
            iVar6 = iVar15;
          }
          FUN_009cdd40(iVar6);
          (**(code **)(*piVar8 + 0x38))(1);
        }
        iVar6 = local_24;
        if (*(int *)(local_14 + 4) != 0) {
          uVar19 = 0;
          pTVar18 = &CPicture::RTTI_Type_Descriptor;
          pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar5 = FUN_009c0700(local_24);
          piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70("..\\ElfUIWnd.cpp",iVar6);
          }
          else {
            uVar5 = 1;
LAB_007252f6:
            (**(code **)(*piVar8 + 0x38))(uVar5);
          }
        }
      }
    }
    local_18 = local_18 + 0x10;
    iVar15 = local_24 + 1;
    iVar6 = local_24 + -0xbcf;
    local_24 = iVar15;
  } while (iVar6 < 4);
  if (*(int *)(local_14 + 4) == 0) goto LAB_007254f9;
  uVar19 = 0;
  pTVar18 = &CPicture::RTTI_Type_Descriptor;
  pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar16 = 0;
  uVar5 = FUN_009c0700(0x3ea);
  piVar8 = (int *)___RTDynamicCast(uVar5,uVar16,pTVar17,pTVar18,uVar19);
  if (piVar8 == (int *)0x0) {
    FUN_009bfc70("..\\ElfUIWnd.cpp",0x3ea);
    goto LAB_007254f9;
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 3;
  switch(*(undefined2 *)(local_30 + 0x26a)) {
  case 1:
    pcVar13 = "F96003.dds";
    break;
  case 2:
    pcVar13 = "F96004.dds";
    break;
  case 3:
    pcVar13 = "F96005.dds";
    break;
  case 4:
    pcVar13 = "F96006.dds";
    break;
  default:
    goto switchD_007253a9_default;
  }
  FUN_004096a0(pcVar13,10);
switchD_007253a9_default:
  if (local_38 != 0) {
    FUN_009ecf20(8);
    pppppppuVar9 = (undefined4 *******)local_48[0];
    if (local_34 < 0x10) {
      pppppppuVar9 = local_48;
    }
    local_2c = FUN_00455150(pppppppuVar9);
    local_8._0_1_ = 4;
    iVar6 = FUN_009bbd10(&local_2c,1);
    uVar14 = local_2c;
    local_8._0_1_ = 3;
    if (local_2c != 0) {
      local_20 = (uint)*(ushort *)(local_2c - 2);
      piVar10 = (int *)(local_2c - 8);
      LOCK();
      iVar15 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar15 == 2) {
        local_30 = GetCurrentThreadId();
        do {
          DVar11 = 0;
          LOCK();
          DVar3 = local_30;
          if (DAT_00d5a270 != 0) {
            DVar11 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar11 != 0);
        FUN_00455030(uVar14,local_20);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (iVar6 != 0) {
      FUN_009c4920(iVar6);
      uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8._0_1_ = 5;
      (**(code **)(*piVar8 + 0x34))(uVar5);
      local_8._0_1_ = 3;
      FUN_009d79a0();
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  local_8 = 0xffffffff;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
LAB_007254f9:
  FUN_0071eb80();
  FUN_00722900();
  FUN_00720e90();
  FUN_00720fe0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00725540 @ 00725540 (3013 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00725540(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_dc;
  uint local_c8;
  undefined1 local_c4 [28];
  undefined1 local_a8 [4];
  undefined4 *******local_a4 [4];
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03ef5;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (0x138b < uVar2) {
    if (uVar2 < 0xc352) {
      if (uVar2 == 0xc351) {
        ExceptionList = &local_10;
        uVar6 = FUN_00409840(&DAT_00c4f132);
        local_8 = 5;
        FUN_00639670(1,0,0,0,uVar6);
        if (local_c8 < 0x10) {
          ExceptionList = local_10;
          return 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_dc);
      }
      switch(uVar2 - 0x283d) {
      case 0:
        ExceptionList = &local_10;
        cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd2);
        if (cVar4 != '\0') {
          local_24 = 0x3ea;
          local_20 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&local_24);
        }
        (**(code **)(*DAT_00d76b9c + 8))(0xd2);
        local_14 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&local_14);
        ExceptionList = local_10;
        return 1;
      default:
        return 1;
      case 2:
        goto switchD_00725d1b_caseD_2;
      case 3:
        ExceptionList = &local_10;
        FUN_0063d4c0(2,0xc,&DAT_00c4f132);
        ExceptionList = local_10;
        return 1;
      case 4:
        local_1c = 0x3ed;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x86,&local_1c);
        ExceptionList = local_10;
        return 1;
      case 5:
        ExceptionList = &local_10;
        FUN_0063c040(0);
        ExceptionList = local_10;
        return 1;
      case 6:
        ExceptionList = &local_10;
        FUN_00637700(0);
        ExceptionList = local_10;
        return 1;
      case 7:
        ExceptionList = &local_10;
        cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0xbd);
        if (cVar4 != '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_00638190();
        ExceptionList = local_10;
        return 1;
      case 8:
        ExceptionList = &local_10;
        cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd4);
        if (cVar4 != '\0') {
          (**(code **)(*DAT_00d76b9c + 0xc))(0xd4,0);
          ExceptionList = local_10;
          return 1;
        }
        uVar6 = FUN_00409840(&DAT_00c4f132);
        local_8 = 4;
        FUN_0063c4e0(1,uVar6);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
    if (uVar2 == 0xc352) {
      ExceptionList = &local_10;
      cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd3);
      if (cVar4 == '\0') {
        (**(code **)(*DAT_00d76b9c + 8))(0xd3);
        ExceptionList = local_10;
        return 1;
      }
      local_5c = 0x3ea;
      local_58 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd3,&local_5c);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar2 != 0xc369) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_00636960(*(undefined2 *)(param_1 + 0xb0));
    *(undefined1 *)(param_1 + 0x154) = 0;
    *(undefined1 *)(param_1 + 0x155) = 0;
    ExceptionList = local_10;
    return 1;
  }
  if (uVar2 == 0x138b) {
    ExceptionList = &local_10;
    uVar6 = FUN_006bc060(6,0,&CFrameWnd::RTTI_Type_Descriptor,&CFunctionWnd::RTTI_Type_Descriptor,0)
    ;
    iVar7 = ___RTDynamicCast(uVar6);
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if (*(char *)(iVar7 + 0x1cd) == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    FUN_006ea130(*(undefined2 *)(param_1 + 0xb0),0xffffffff,0xffffffff,1);
    ExceptionList = local_10;
    return 1;
  }
  switch(uVar2) {
  case 0x7d1:
    local_4c = 0x3ea;
    local_48 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0xac),&local_4c);
    ExceptionList = local_10;
    return 1;
  case 0x7d2:
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x11c) != 0) {
      local_34 = 0x3ea;
      local_30 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_34);
    }
    FUN_00723910(0);
    ExceptionList = local_10;
    return 1;
  case 0x7d3:
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x11c) != 1) {
      local_54 = 0x3ea;
      local_50 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_54);
    }
    FUN_00723910(1);
    ExceptionList = local_10;
    return 1;
  case 0x7d4:
    ExceptionList = &local_10;
    FUN_00723910(0);
    FUN_0071c990();
    if ((*(short *)(param_1 + 0x148) < 3) &&
       (fVar3 = *(float *)(param_1 + 0x150) + _DAT_00c55ac4,
       fVar3 < _DAT_00d71370 != (NAN(fVar3) || NAN(_DAT_00d71370)))) {
      FUN_006369c0(*(undefined2 *)(param_1 + 0xb0));
      *(short *)(param_1 + 0x148) = *(short *)(param_1 + 0x148) + 1;
      *(float *)(param_1 + 0x150) = _DAT_00d71370;
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 0x7d5:
    if (*(int *)(param_1 + 0x134) != 0) {
      ExceptionList = &local_10;
      cVar4 = FUN_009bf150();
      if (cVar4 == '\0') {
        FUN_0071e190();
        ExceptionList = local_10;
        return 1;
      }
      local_3c = 0x3ea;
      local_38 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))
                (*(undefined4 *)(*(int *)(param_1 + 0x134) + 0xa4),&local_3c);
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 0x7d6:
    if (*(char *)(param_1 + 0xf6) != '\0') {
      if (*(int *)(param_1 + 0x138) == 0) {
        return 1;
      }
      ExceptionList = &local_10;
      cVar4 = FUN_009bf150();
      if (cVar4 == '\0') {
        FUN_0071e0b0();
        ExceptionList = local_10;
        return 1;
      }
      local_2c = 0x3ea;
      local_28 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))
                (*(undefined4 *)(*(int *)(param_1 + 0x138) + 0xa4),&local_2c);
      ExceptionList = local_10;
      return 1;
    }
  case 0x7d7:
  case 0x7d8:
  case 0x7d9:
    param_2 = 0;
    ExceptionList = &local_10;
    cVar4 = FUN_006e3de0(&param_2,uVar2,"..\\ElfUIWnd.cpp");
    if (cVar4 != '\0') {
      FUN_0071de00(*(undefined2 *)(param_2 + 0x1c));
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 0x7dc:
    iVar7 = *(int *)(param_1 + 0x11c);
    if (iVar7 == 0) {
      local_70 = *(undefined4 *)(param_1 + 0xac);
      local_74 = 0xd8;
      local_6c = 0x20e9;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_74);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar7 == 1) {
      local_7c = *(undefined4 *)(param_1 + 0xac);
      local_80 = 0xd8;
      local_78 = 0x20ea;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_80);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar7 == 2) {
      local_64 = *(undefined4 *)(param_1 + 0xac);
      local_68 = 0xd8;
      local_60 = 0x28aa;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_68);
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 0x7dd:
    local_18 = 0x3e9;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5f,&local_18);
    ExceptionList = local_10;
    return 1;
  case 0x7de:
    ExceptionList = &local_10;
    cVar4 = FUN_00721a10(0x9daa,1);
    if ((cVar4 != '\0') && (cVar4 = FUN_00721a10(0xbf0a,1), cVar4 != '\0')) {
      ExceptionList = local_10;
      return 0;
    }
    uVar6 = FUN_006bc060(0x5f,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CElfLotteryListWnd::RTTI_Type_Descriptor,0);
    iVar7 = ___RTDynamicCast(uVar6);
    if (iVar7 != 0) {
      FUN_00807b10();
    }
    uVar6 = FUN_0071ef00();
    uVar1 = *(undefined2 *)(param_1 + 0xb0);
    uVar8 = 2;
    goto LAB_007259cd;
  case 0x7df:
    ExceptionList = &local_10;
    cVar4 = FUN_00721a10(0x85e7,1);
    if ((cVar4 != '\0') && (cVar4 = FUN_00721a10(0x7477,1), cVar4 != '\0')) {
      ExceptionList = local_10;
      return 0;
    }
    uVar6 = FUN_006bc060(0x5f,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CElfLotteryListWnd::RTTI_Type_Descriptor,0);
    iVar7 = ___RTDynamicCast(uVar6);
    if (iVar7 != 0) {
      FUN_00807b10();
    }
    uVar6 = FUN_0071ef00();
    uVar1 = *(undefined2 *)(param_1 + 0xb0);
    uVar8 = 1;
LAB_007259cd:
    FUN_00636890(uVar1,5,uVar8,0,0,1,uVar6);
    if (*(int *)(param_1 + 0xb4) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xb4) + 0x19c) = 0;
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 0x7e0:
    ExceptionList = &local_10;
    cVar4 = FUN_00721a10(0,1);
    if (cVar4 != '\0') {
      ExceptionList = local_10;
      return 0;
    }
    uVar6 = FUN_006bc060(0x5f,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CElfLotteryListWnd::RTTI_Type_Descriptor,0);
    iVar7 = ___RTDynamicCast(uVar6);
    if (iVar7 != 0) {
      FUN_00807b10();
    }
    uVar6 = FUN_0071ef00();
    FUN_00636890(*(undefined2 *)(param_1 + 0xb0),5,0,0,0,1,uVar6);
    if (*(int *)(param_1 + 0xb4) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xb4) + 0x19c) = 0;
      *(undefined1 *)(param_1 + 0x154) = 0;
      *(undefined1 *)(param_1 + 0x155) = 0;
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 0x7e1:
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x11c) != 2) {
      local_44 = 0x3ea;
      local_40 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_44);
    }
    FUN_00723910(2);
    FUN_00721c10();
    ExceptionList = local_10;
    return 1;
  case 0x7e3:
    if (*(char *)(param_1 + 0x156) != '\0') {
      ExceptionList = &local_10;
      cVar4 = FUN_00721a10(0x9daa,1);
      if ((cVar4 != '\0') && (cVar4 = FUN_00721a10(0xbf0a,1), cVar4 != '\0')) {
        ExceptionList = local_10;
        return 0;
      }
      if (s___AVCEquItemBindWnd___00d3ef34[0x16] == '\0') {
        FUN_0071ef40();
        ExceptionList = local_10;
        return 1;
      }
      if (*(int **)(param_1 + 0x140) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x140) + 0xa4))();
      }
      param_2 = FUN_00401370(0xe8);
      local_8 = 0;
      if (param_2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_0071c4c0(0,0,0,0,*(undefined2 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0x10)
                            );
      }
      *(undefined4 *)(param_1 + 0x140) = uVar6;
      local_8 = 0xffffffff;
      uVar6 = FUN_005f96d0(0x3c69);
      FUN_00409840(uVar6);
      local_8 = 1;
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1ea);
      uVar6 = FUN_004dcc30();
      FUN_004ff500(local_c4,&DAT_00c89c54,uVar6);
      if ((*(int *)(param_1 + 0x140) != 0) &&
         (cVar4 = FUN_0071e2c0(local_c4,0,0,3,0,1,1), cVar4 == '\x01')) {
        iVar7 = FUN_005f96d0(0x127);
        iVar5 = FUN_005f96d0(0x128);
        if ((iVar7 != 0) && (iVar5 != 0)) {
          FUN_009ce5a0(iVar7,iVar5,0);
        }
        FUN_006d1db0(*(undefined4 *)(param_1 + 0x140));
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 1;
switchD_00725d1b_caseD_2:
  param_2 = 0;
  ExceptionList = &local_10;
  cVar4 = FUN_0070b390(&param_2,0x29cd,"..\\ElfUIWnd.cpp");
  if (cVar4 == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  FUN_009c6840(local_a8,0);
  local_8 = 2;
  if (local_94 == 0) {
    if (*(int *)(param_1 + 0xb4) != 0) {
      uVar6 = FUN_00409840(&DAT_00c4f132);
      local_8._0_1_ = 3;
      FUN_006aa2e0(uVar6);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_006703d0();
      FUN_00500040(*(int *)(param_1 + 0xb4) + 0x1e4);
    }
  }
  else if (0x1e < local_94) {
    local_8c = 2;
    local_88 = 0x2893;
    local_84 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_8c);
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  if (local_90 < 0x10) {
    local_a4[0] = local_a4;
  }
  FUN_00994090(0,2,local_a4[0],0);
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00726190 @ 00726190 (823 bytes) ---

void __fastcall FUN_00726190(int param_1)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)FUN_009c0700(0x138a);
    if (piVar1 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0x138a);
    }
    else {
      (**(code **)(*piVar1 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(0xc369);
    piVar1 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar1 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0xc369);
    }
    else {
      (**(code **)(*piVar1 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CPicture::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(0xc365);
    piVar1 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar1 == (int *)0x0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0xc365);
    }
    else {
      (**(code **)(*piVar1 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(0xc36a);
    iVar3 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0xc36a);
    }
    else {
      FUN_009c5940();
      iVar3 = 0xc366;
      do {
        FUN_007236f0(iVar3,0,0,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0xc369);
      for (uVar6 = 0;
          (iVar3 = *(int *)(param_1 + 0xc4), iVar3 != 0 &&
          (uVar6 < (uint)(*(int *)(param_1 + 200) - iVar3 >> 2))); uVar6 = uVar6 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar3 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(param_1 + 0xc4);
        if (*(int *)(iVar3 + uVar6 * 4) != 0) {
          if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar3 >> 2) <= uVar6)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(param_1 + 0xc4);
          if (*(int *)(iVar3 + uVar6 * 4) != 0) {
            if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar3 >> 2) <= uVar6)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + uVar6 * 4);
            if (iVar3 != 0) {
              FUN_006c3820();
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(iVar3);
            }
            if ((*(int *)(param_1 + 0xc4) == 0) ||
               ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2) <= uVar6)) {
              FUN_004dd294();
            }
            *(undefined4 *)(*(int *)(param_1 + 0xc4) + uVar6 * 4) = 0;
          }
        }
      }
      iVar3 = 0;
      do {
        *(undefined4 *)(iVar3 + 8 + *(int *)(param_1 + 0xb4)) = 0;
        *(undefined4 *)(iVar3 + 0xc + *(int *)(param_1 + 0xb4)) = 0;
        *(undefined4 *)(iVar3 + 0x14 + *(int *)(param_1 + 0xb4)) = 0;
        *(undefined4 *)(iVar3 + 0x18 + *(int *)(param_1 + 0xb4)) = 0;
        iVar4 = iVar3 + 0x48;
        iVar5 = iVar3 + 0x1c;
        iVar7 = 6;
        do {
          *(undefined4 *)(iVar5 + *(int *)(param_1 + 0xb4)) = 0;
          iVar5 = iVar5 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        iVar5 = *(int *)(param_1 + 0xb4);
        *(undefined4 *)(iVar3 + 0x38 + iVar5) = 0;
        *(undefined4 *)(iVar3 + 0x3c + iVar5) = 0;
        *(undefined4 *)(iVar3 + 0x40 + *(int *)(param_1 + 0xb4)) = 0;
        *(undefined4 *)(iVar3 + 0x44 + *(int *)(param_1 + 0xb4)) = 0;
        iVar5 = 6;
        do {
          *(undefined4 *)(iVar4 + *(int *)(param_1 + 0xb4)) = 0;
          iVar4 = iVar4 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        iVar3 = iVar3 + 0x80;
      } while (iVar3 < 0x180);
      _Src = *(void **)(param_1 + 200);
      if (_Src < *(void **)(param_1 + 0xc4)) {
        FUN_004dd294();
      }
      _Dst = *(void **)(param_1 + 0xc4);
      if (*(void **)(param_1 + 200) < _Dst) {
        FUN_004dd294();
      }
      if (_Dst != _Src) {
        iVar3 = *(int *)(param_1 + 200) - (int)_Src >> 2;
        _DstSize = iVar3 * 4;
        if (0 < iVar3) {
          _memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 200) = (void *)(_DstSize + (int)_Dst);
      }
    }
  }
  return;
}



// --- FUN_007264e0 @ 007264e0 (324 bytes) ---

void __fastcall FUN_007264e0(int *param_1)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0x4c] != 0) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4c] + 0xa4),&local_c);
    }
  }
  if (param_1[0x4d] != 0) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4d] + 0xa4),&local_c);
    }
  }
  if (param_1[0x4e] != 0) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4e] + 0xa4),&local_c);
    }
  }
  if (param_1[0x4f] != 0) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1[0x4f] + 0xa4),&local_c);
    }
  }
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 0xa4))();
  }
  param_1[0x49] = 0;
  FUN_00723910(0);
  if (param_1[0x2d] != 0) {
    FUN_006a90a0();
    FUN_006a6be0(0);
  }
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_00726630 @ 00726630 (230 bytes) ---

void __fastcall FUN_00726630(int param_1)

{
  int local_8;
  
  *(undefined4 *)(param_1 + 0xb4) = 0;
  local_8 = param_1;
  FUN_00723910(0);
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_009c0c40();
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_009c0a70(*(int *)(param_1 + 0xf0));
  }
  *(undefined4 *)(param_1 + 0x11c) = 0;
  if (*(int *)(param_1 + 0x130) != 0) {
    local_8 = 0xbf;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x130) + 0xa4),&local_8);
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    local_8 = 0xbf;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x138) + 0xa4),&local_8);
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    local_8 = 0xbf;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x134) + 0xa4),&local_8);
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    local_8 = 0xbf;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x13c) + 0xa4),&local_8);
  }
  FUN_007264e0();
  return;
}



