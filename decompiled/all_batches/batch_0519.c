// === GrandFantasia.exe FULL DECOMPILE batch_0519.c (funcs 20721..20760 / 52225) ===

// --- FUN_009bf500 @ 009bf500 (156 bytes) ---

undefined4 FUN_009bf500(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aec7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d75c0("User.ini");
  local_8 = 0;
  local_14 = 0;
  local_18 = 0;
  iVar1 = FUN_009d74b0(param_1,&DAT_00cb0140,&local_14,&local_18);
  local_8 = 0xffffffff;
  if (iVar1 == 1) {
    *param_2 = local_14;
    *param_3 = local_18;
    FUN_009d7570();
    ExceptionList = local_10;
    return 1;
  }
  FUN_009d7570();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009bf5a0 @ 009bf5a0 (8 bytes) ---

void __fastcall FUN_009bf5a0(undefined4 param_1)

{
  FUN_009bcc50(param_1);
  return;
}



// --- FUN_009bf5b0 @ 009bf5b0 (18 bytes) ---

uint FUN_009bf5b0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return (uint)param_2 & 0xffffff00;
}



// --- FUN_009bf5d0 @ 009bf5d0 (5 bytes) ---

undefined1 FUN_009bf5d0(void)

{
  return 0;
}



// --- FUN_009bf5e0 @ 009bf5e0 (88 bytes) ---

void __fastcall FUN_009bf5e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = param_1 + 5;
  *param_1 = CFrameWnd::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 0;
  iVar3 = 0x11;
  puVar2 = puVar1;
  do {
    *puVar2 = 0x13;
    *(undefined1 *)(puVar2 + 1) = 0;
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar2 = &DAT_00cb0080;
  do {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar2 = puVar2 + 2;
    puVar1 = puVar1 + 2;
  } while ((int)puVar2 < 0xcb0110);
  return;
}



// --- FUN_009bf650 @ 009bf650 (144 bytes) ---

void __thiscall FUN_009bf650(int *param_1,uint param_2,uint param_3,char param_4)

{
  int *piVar1;
  uint local_c;
  uint local_8;
  
  if (param_4 != '\0') {
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
    param_2 = param_2 & ((int)(*piVar1 + param_2) < 0) - 1;
    param_3 = param_3 & ((int)(piVar1[1] + param_3) < 0) - 1;
    if (DAT_00d779c4 < (int)(piVar1[2] + param_2)) {
      param_2 = DAT_00d779c4 - piVar1[2];
    }
    if (DAT_00d779c8 < (int)(piVar1[3] + param_3)) {
      param_3 = DAT_00d779c8 - piVar1[3];
    }
  }
  local_c = param_2;
  local_8 = param_3;
  (**(code **)(*(int *)param_1[1] + 0xc))(&local_c);
  return;
}



// --- FUN_009bf6e0 @ 009bf6e0 (47 bytes) ---

void __thiscall FUN_009bf6e0(int *param_1,int *param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x18))
            (*param_2 - *(int *)(*(int *)(param_1[1] + 8) + 0xc),
             param_2[1] - *(int *)(*(int *)(param_1[1] + 8) + 0x10),param_3);
  return;
}



// --- FUN_009bf710 @ 009bf710 (49 bytes) ---

undefined4 __fastcall FUN_009bf710(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  if ((((-1 < *piVar1) && (piVar1[2] <= DAT_00d71354)) && (-1 < piVar1[1])) &&
     (piVar1[3] <= DAT_00d71358)) {
    return 0;
  }
  return 1;
}



// --- FUN_009bf750 @ 009bf750 (536 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_009bf750(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  bool local_5;
  
  local_5 = false;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_2);
  if ((cVar4 == '\0') && (param_1 != DAT_00d779dc)) {
    if ((int *)param_1[2] != (int *)0x0) {
      (**(code **)(*(int *)param_1[2] + 8))(param_2,param_3);
      param_1[2] = 0;
    }
    return false;
  }
  piVar1 = (int *)param_1[2];
  *(byte *)(param_1 + 3) = DAT_00d77b64 & 1;
  if ((char)param_3 == '\0') {
    cVar4 = (**(code **)(*(int *)param_1[1] + 8))(param_2,0);
    if (cVar4 == '\0') goto LAB_009bf92d;
    (**(code **)(*param_1 + 0x58))(param_1[1]);
  }
  else {
    local_5 = (DAT_00d77b64 & 7) != 0;
    piVar2 = *(int **)(param_1[1] + 0x28);
    bVar3 = false;
    if (piVar2 == (int *)0x0) goto LAB_009bf92d;
    bVar7 = false;
    if (piVar2[2] != 0) {
      iVar6 = *(int *)(piVar2[2] + 0x54);
      if ((iVar6 == 0) || (iVar6 == 4)) {
        bVar7 = true;
      }
      else if (iVar6 == 3) {
        iVar6 = ___RTDynamicCast(piVar2,0,&CWnd::RTTI_Type_Descriptor,
                                 &CPicture::RTTI_Type_Descriptor,0);
        if (iVar6 != 0) {
          bVar7 = *(char *)(iVar6 + 0x3c) == '\0';
          bVar3 = true;
          cVar4 = (**(code **)(*piVar2 + 8))(param_2,param_3);
          if (cVar4 != '\0') {
            (**(code **)(*param_1 + 0x58))(piVar2);
            local_5 = true;
          }
        }
      }
      else if ((iVar6 == 5) &&
              (iVar6 = ___RTDynamicCast(piVar2,0,&CWnd::RTTI_Type_Descriptor,
                                        &CText::RTTI_Type_Descriptor,0), iVar6 != 0)) {
        bVar7 = *(char *)(iVar6 + 0x50) == '\0';
        bVar3 = true;
        cVar4 = (**(code **)(*piVar2 + 8))(param_2,param_3);
        if (cVar4 != '\0') {
          (**(code **)(*param_1 + 0x58))(piVar2);
          local_5 = true;
        }
      }
    }
    if ((piVar2 == (int *)param_1[1]) || (bVar7)) {
      if ((DAT_00d77b64 & 1) != 0) {
        if ((*(char *)((int)param_1 + 0xd) == '\0') &&
           ((*param_2 - _DAT_00d77a4c != 0 || (param_2[1] - DAT_00d77a50 != 0)))) {
          (**(code **)(*param_1 + 0x18))(*param_2 - _DAT_00d77a4c,param_2[1] - DAT_00d77a50,0);
          local_5 = true;
        }
      }
      bVar5 = DAT_00d77b64 & 8;
    }
    else {
      if (bVar3) goto LAB_009bf92d;
      bVar5 = (**(code **)(*piVar2 + 8))(param_2,param_3);
    }
    if (bVar5 == 0) goto LAB_009bf92d;
  }
  local_5 = true;
LAB_009bf92d:
  if (((param_1 == DAT_00d779dc) && (piVar1 != (int *)0x0)) && (piVar1 != (int *)param_1[2])) {
    (**(code **)(*piVar1 + 8))(param_2,param_3);
    (**(code **)(*param_1 + 0x58))(piVar1);
  }
  return local_5;
}



// --- FUN_009bf970 @ 009bf970 (265 bytes) ---

void FUN_009bf970(undefined4 param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Empty container point!","UI.log","..\\FrameWnd.cpp",0x1e0);
  }
  param_2 = 0;
  iVar3 = FUN_009d2a70();
  if (iVar3 != 0) {
    while( true ) {
      if ((*(int *)(iVar1 + 0x70) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2) <= param_2)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(iVar1 + 0x70) + param_2 * 4);
      uVar6 = *(uint *)(iVar3 + 8) & 0xfffffff0;
      piVar4 = (int *)FUN_009bf1d0(uVar6);
      if (uVar6 == 0x10000) {
        uVar5 = ___RTDynamicCast(iVar3,0,&CWndAttribute::RTTI_Type_Descriptor,
                                 &CContainerAttribute::RTTI_Type_Descriptor,0);
        FUN_009bf970(piVar4,uVar5);
      }
      cVar2 = (**(code **)(*piVar4 + 0x30))(iVar3);
      if (cVar2 == '\0') break;
      if (*(int *)(iVar3 + 0x68) != 1) {
        FUN_009c0700(*(int *)(iVar3 + 0x68));
      }
      FUN_009c0d50(piVar4,0);
      param_2 = param_2 + 1;
      uVar6 = FUN_009d2a70();
      if (uVar6 <= param_2) {
        return;
      }
    }
    (**(code **)(*piVar4 + 0x3c))(1);
  }
  return;
}



// --- FUN_009bfa80 @ 009bfa80 (336 bytes) ---

undefined4 __thiscall FUN_009bfa80(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aed9;
  local_10 = ExceptionList;
  if ((char)param_3 == '\0') {
    return 1;
  }
  ExceptionList = &local_10;
  FUN_009d75c0("User.ini");
  local_8 = 0;
  param_3 = (int *)0x0;
  local_14 = 0;
  iVar1 = FUN_009d74b0(param_2,"Position",&param_3,&local_14);
  if (iVar1 == 1) {
    if (param_3 != (int *)0x0) {
      iVar1 = *(int *)(param_1[1] + 8);
      local_1c = *param_3;
      if ((((-1 < local_1c) &&
           ((*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + local_1c <= DAT_00d71354)) &&
          (local_18 = param_3[1], -1 < local_18)) &&
         ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + local_18 <= DAT_00d71358)) {
        (**(code **)(*param_1 + 0x1c))(&local_1c,0);
        (**(code **)(*param_1 + 0x20))();
        if (param_3 != (int *)0x0) {
          FUN_00401430(param_3);
        }
        local_8 = 0xffffffff;
        FUN_009d7570();
        ExceptionList = local_10;
        return 1;
      }
    }
    local_8 = 0xffffffff;
    FUN_009d7570();
    ExceptionList = local_10;
    return 0;
  }
  local_8 = 0xffffffff;
  FUN_009d7570();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009bfbd0 @ 009bfbd0 (148 bytes) ---

void __thiscall FUN_009bfbd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aeeb;
  local_10 = ExceptionList;
  if (param_1[1] != 0) {
    ExceptionList = &local_10;
    FUN_009d75c0("User.ini");
    local_8 = 0;
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
    local_20 = *piVar1;
    local_1c = piVar1[1];
    local_18 = piVar1[2] - *piVar1;
    local_14 = piVar1[3] - piVar1[1];
    FUN_009d72b0(param_2,"Position",&local_20,0x10);
    local_8 = 0xffffffff;
    FUN_009d7570();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009bfc70 @ 009bfc70 (51 bytes) ---

void FUN_009bfc70(undefined4 param_1,undefined4 param_2)

{
  char *local_c;
  undefined4 local_8;
  
  local_c = "..\\FrameWnd.cpp";
  local_8 = 0x297;
  FUN_004feca0(&local_c,0,"%s ERROR: ID=%d Child control can not found!",param_1,param_2);
  return;
}



// --- FUN_009bfcb0 @ 009bfcb0 (77 bytes) ---

void __fastcall FUN_009bfcb0(int *param_1)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar1 - piVar1[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar1[1] - piVar1[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  return;
}



// --- FUN_009bfd00 @ 009bfd00 (104 bytes) ---

void __thiscall FUN_009bfd00(int *param_1,undefined4 param_2)

{
  if (param_1[1] != 0) {
    if ((char)param_2 == '\0') {
      if (((DAT_00d77aa8 != 0) && (*(int *)(DAT_00d77aa8 + 0x28) != 0)) &&
         (param_1[1] == *(int *)(*(int *)(DAT_00d77aa8 + 0x28) + 0xc))) {
        FUN_009bb530(0);
      }
      if (DAT_00d76c00 == 0) {
        FUN_006cf9f0();
      }
      FUN_009beb80(param_1);
    }
    (**(code **)(*(int *)param_1[1] + 0x38))(param_2);
    (**(code **)(*param_1 + 0x28))();
  }
  return;
}



// --- FUN_009bfd70 @ 009bfd70 (481 bytes) ---

char __thiscall FUN_009bfd70(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (((param_2 == 0) || (param_2 == -1)) || (DAT_00d77a70 != '\0')) {
    return '\0';
  }
  pcVar5 = "";
  if (param_3 < 0x200001) {
    if (param_3 == 0x200000) {
LAB_009bfe7a:
      if (param_4 == 7) {
        pcVar5 = "";
        goto LAB_009bfe34;
      }
      if (param_4 == 8) {
        pcVar5 = "";
        goto LAB_009bfe34;
      }
    }
    else if (param_3 < 0x40001) {
      if (param_3 == 0x40000) {
LAB_009bfe04:
        if (param_4 == 2) {
          pcVar5 = "";
          goto LAB_009bfe34;
        }
LAB_009bfdc7:
        if (param_4 == 3) {
          pcVar5 = "UI022.wav";
          goto LAB_009bfe34;
        }
      }
      else if (param_3 == 0x10000) {
        if (param_4 == 0) {
          pcVar5 = "UI021.wav";
          goto LAB_009bfe34;
        }
        if (param_4 == 1) {
          pcVar5 = "UI000.wav";
          goto LAB_009bfe34;
        }
        if (param_4 == 0x11) {
          pcVar5 = "UI016.wav";
          goto LAB_009bfe34;
        }
      }
      else if (param_3 == 0x20000) goto LAB_009bfdc7;
    }
    else if ((param_3 == 0x80000) || (param_3 == 0x100000)) goto LAB_009bfe04;
  }
  else if (param_3 < 0x1000001) {
    if (param_3 != 0x1000000) {
      if (param_3 == 0x400000) goto LAB_009bfe7a;
      if (param_3 != 0x800000) goto LAB_009bfe2b;
    }
    if (param_4 == 0xd) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
    if (param_4 == 0xe) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
  }
  else if (param_3 == 0x2000000) {
    if (param_4 == 4) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
    if (param_4 == 5) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
    if (param_4 == 6) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
  }
  else if (param_3 == 0x20000000) {
    if (param_4 == 9) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
    if (param_4 == 10) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
    if (param_4 == 0xb) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
    if (param_4 == 0xc) {
      pcVar5 = "";
      goto LAB_009bfe34;
    }
    if (param_4 == 0xf) {
      pcVar5 = "UI001.wav";
      goto LAB_009bfe34;
    }
    if (param_4 == 0x10) {
      pcVar5 = "UI002.wav";
      goto LAB_009bfe34;
    }
  }
LAB_009bfe2b:
  if (param_4 < 0) {
    return '\0';
  }
  if (0x11 < param_4) {
    return '\0';
  }
LAB_009bfe34:
  cVar1 = *(char *)(param_1 + 0x18 + param_4 * 8);
  if (cVar1 != '\0') {
    pcVar3 = pcVar5;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (pcVar3 != pcVar5 + 1) {
      uVar7 = 0;
      uVar6 = 0;
      uVar4 = FUN_004fea80(&DAT_00c46f74,"sound\\",pcVar5,0,0);
      FUN_005ef670(uVar4);
      FUN_006c86d0(uVar4,uVar6,uVar7);
    }
  }
  return cVar1;
}



// --- FUN_009bff60 @ 009bff60 (293 bytes) ---

uint FUN_009bff60(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *_Str;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aefd;
  local_10 = ExceptionList;
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    _Str = (char *)(param_1 + 4);
  }
  else {
    _Str = *(char **)(param_1 + 4);
  }
  puVar3 = (undefined4 *)(param_1 + 4);
  ExceptionList = &local_10;
  pbVar1 = (byte *)_strstr(_Str,".xml");
  if (pbVar1 == (byte *)0x0) {
    uVar2 = FUN_004fe8f0(0,"ERROR : Loading file not .xml","UI.log","..\\FrameWnd.cpp",0x1d1);
  }
  else {
    iVar5 = 5;
    bVar7 = false;
    uVar2 = 0;
    bVar8 = true;
    pbVar6 = &DAT_00cb0298;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar7 = *pbVar1 < *pbVar6;
      bVar8 = *pbVar1 == *pbVar6;
      pbVar1 = pbVar1 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    if (!bVar8) {
      uVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
    }
    if (uVar2 == 0) {
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar3 = (undefined4 *)*puVar3;
      }
      uVar4 = FUN_009ed010(puVar3);
      FUN_00409840(uVar4);
      local_8 = 0;
      FUN_004095b0(local_2c,0,0xffffffff);
      FUN_004095b0(param_1,0,0xffffffff);
      local_8 = 0xffffffff;
      if (local_14 < 0x10) {
        local_14 = 0xf;
        local_18 = 0;
        local_28 = local_28 & 0xffffff00;
        uVar2 = (**(code **)*param_2)(0,1);
        ExceptionList = local_10;
        return uVar2;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}



// --- FUN_009c0090 @ 009c0090 (326 bytes) ---

uint __thiscall FUN_009c0090(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1af1d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xd0);
  piVar5 = (int *)0x0;
  local_8 = 0;
  if (local_14 != 0) {
    piVar5 = (int *)FUN_009d9050();
  }
  local_8 = 0xffffffff;
  cVar1 = FUN_009bff60(param_2,piVar5);
  if (cVar1 == '\0') {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(1);
    }
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(int *)(param_2 + 4);
    }
    local_18 = "..\\FrameWnd.cpp";
    local_14 = 0x1b6;
    uVar2 = FUN_004feca0(&local_18,0,"Load UI %s File Failed!!",param_2);
    ExceptionList = local_10;
    return uVar2 & 0xffffff00;
  }
  FUN_009ecf20(0xd);
  iVar3 = FUN_00401370(0x3c);
  local_8 = 1;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_009c0d00(param_1);
  }
  local_8 = 0xffffffff;
  *(int **)(param_1 + 4) = piVar4;
  if (piVar4 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar4 + 0x30))(piVar5);
    if (cVar1 != '\0') {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = 0;
      FUN_009bf970(*(undefined4 *)(param_1 + 4),piVar5);
      goto LAB_009c01ad;
    }
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x3c))(1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
LAB_009c01ad:
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return (uint)(*(int *)(param_1 + 4) != 0);
}



// --- FUN_009c01e0 @ 009c01e0 (173 bytes) ---

void __fastcall FUN_009c01e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_8;
  
  *param_1 = CFrameWnd::vftable;
  local_8 = param_1;
  FUN_009bbc30(param_1);
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    local_8 = (undefined4 *)param_1[4];
    FUN_00831060(&local_8);
  }
  if (DAT_00d779d4 != 0) {
    FUN_009d2800(param_1);
  }
  if (((DAT_00d77aa8 != 0) && (*(int *)(DAT_00d77aa8 + 0x28) != 0)) &&
     (param_1[1] == *(int *)(*(int *)(DAT_00d77aa8 + 0x28) + 0xc))) {
    FUN_009bb530(0);
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (((*(int *)(DAT_00d76c00 + 8) != 0) &&
      (iVar1 = *(int *)(*(int *)(DAT_00d76c00 + 8) + 0xc), iVar1 != 0)) && (iVar1 == param_1[1])) {
    *(undefined4 *)(DAT_00d76c00 + 8) = 0;
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 0x3c))(1);
    param_1[1] = 0;
  }
  param_1[2] = 0;
  return;
}



// --- FUN_009c0290 @ 009c0290 (86 bytes) ---

undefined4 __thiscall FUN_009c0290(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = param_2;
  if (param_1 != 0) {
    piVar2 = (int *)FUN_009c04a0(&param_2);
    *piVar2 = param_1;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    return 1;
  }
  FUN_004fe8f0(0,"Register pkFrameWnd is NULL!\n","error.log",
               "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_interface\\UIManager.inl",0x50);
  uRam00000010 = uVar1;
  return 1;
}



// --- FUN_009c02f0 @ 009c02f0 (429 bytes) ---

undefined4 * __thiscall
FUN_009c02f0(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0084c260(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar4 = param_4;
  if (param_4 == local_8) {
    piVar7 = param_5;
    if (*param_5 < *(int *)(param_4 + 0xc)) {
      FUN_0084c260(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    piVar7 = param_5;
    if (iVar4 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(int *)(iVar1 + 0xc) < *param_5) {
        FUN_0084c260(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      iVar1 = *param_5;
      iVar2 = *(int *)(iVar4 + 0xc);
      bVar8 = SBORROW4(iVar2,iVar1);
      iVar3 = iVar2 - iVar1;
      if (iVar1 < iVar2) {
        local_c = param_3;
        local_8 = iVar4;
        FUN_00a98aa0();
        iVar3 = *piVar7;
        if (*(int *)(local_8 + 0xc) < iVar3) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,local_8,piVar7);
            return param_2;
          }
          FUN_0084c260(param_2,1,iVar4,piVar7);
          return param_2;
        }
        bVar8 = SBORROW4(*(int *)(iVar4 + 0xc),iVar3);
        iVar3 = *(int *)(iVar4 + 0xc) - iVar3;
      }
      if (bVar8 != iVar3 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar4;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar5 = FUN_00629240(&param_3);
        if ((cVar5 != '\0') || (*piVar7 < *(int *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar4 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,iVar4,piVar7);
            return param_2;
          }
          FUN_0084c260(param_2,1,local_8,piVar7);
          return param_2;
        }
      }
    }
  }
  puVar6 = (undefined4 *)FUN_00b57430(local_10,piVar7);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  return param_2;
}



// --- FUN_009c04a0 @ 009c04a0 (131 bytes) ---

undefined4 * __thiscall FUN_009c04a0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  int local_c [2];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < (int)puVar4[3])) {
    local_c[0] = *param_2;
    local_c[1] = 0;
    piVar3 = (int *)FUN_009c02f0(local_14,param_1,puVar4,local_c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_009c0530 @ 009c0530 (30 bytes) ---

undefined4 __thiscall FUN_009c0530(undefined4 param_1,byte param_2)

{
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009c0560 @ 009c0560 (13 bytes) ---

void __thiscall FUN_009c0560(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x20) = param_2;
  return;
}



// --- FUN_009c0570 @ 009c0570 (26 bytes) ---

uint __fastcall FUN_009c0570(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
                    /* WARNING: Could not recover jumptable at 0x009c0582. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 100))();
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_009c0590 @ 009c0590 (77 bytes) ---

void __fastcall FUN_009c0590(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  FUN_009c4080();
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 0x30), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x30) + uVar3 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)();
    }
  }
  return;
}



// --- FUN_009c05e0 @ 009c05e0 (185 bytes) ---

undefined1 __thiscall FUN_009c05e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_5;
  
  FUN_009c4200(param_2,param_3);
  cVar2 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  local_5 = 0;
  if (param_1[0xc] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1[0xd] - param_1[0xc] >> 2;
  }
  uVar4 = iVar3 - 1;
  if (-1 < (int)uVar4) {
    while( true ) {
      if ((param_1[0xc] == 0) || ((uint)(param_1[0xd] - param_1[0xc] >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      piVar1 = *(int **)(param_1[0xc] + uVar4 * 4);
      cVar2 = (**(code **)(*piVar1 + 8))(param_2,param_3);
      if (cVar2 != '\0') break;
      uVar4 = uVar4 - 1;
      if ((int)uVar4 < 0) {
        return 0;
      }
    }
    iVar3 = param_1[9];
    if (((iVar3 == DAT_00d779dc) && (piVar1 != *(int **)(iVar3 + 8))) &&
       (*(int **)(iVar3 + 8) != *(int **)(*(int *)(iVar3 + 4) + 0x28))) {
      *(int **)(iVar3 + 8) = piVar1;
    }
    local_5 = 1;
  }
  return local_5;
}



// --- FUN_009c06a0 @ 009c06a0 (82 bytes) ---

void __thiscall FUN_009c06a0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  *(char *)(param_1 + 0x20) = (char)param_2;
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x30), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + uVar2 * 4) + 0x38))(param_2);
  }
  return;
}



// --- FUN_009c0700 @ 009c0700 (113 bytes) ---

int __thiscall FUN_009c0700(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x30);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar2)) {
      return 0;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x30) + uVar2 * 4);
    if (param_2 == *(int *)(*(int *)(iVar1 + 8) + 4)) break;
    if (((*(int *)(iVar1 + 0x30) != 0) &&
        (*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2 != 0)) &&
       (iVar1 = FUN_009c0700(param_2), iVar1 != 0)) {
      return iVar1;
    }
    uVar2 = uVar2 + 1;
  }
  return iVar1;
}



// --- FUN_009c0780 @ 009c0780 (85 bytes) ---

void __thiscall FUN_009c0780(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_009c40a0(param_2);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x30), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + uVar2 * 4) + 0xc))(param_2);
  }
  return;
}



// --- FUN_009c07e0 @ 009c07e0 (74 bytes) ---

void __fastcall FUN_009c07e0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_009c4900();
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x30), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + uVar2 * 4) + 0x1c))();
  }
  return;
}



// --- FUN_009c0830 @ 009c0830 (86 bytes) ---

void __fastcall FUN_009c0830(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  FUN_009c3fb0();
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  }
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(param_1 + 0x30) == 0) ||
       ((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x30) + uVar2 * 4);
    if ((char)piVar1[8] != '\0') {
      (**(code **)(*piVar1 + 0x2c))();
    }
  }
  return;
}



// --- FUN_009c0890 @ 009c0890 (101 bytes) ---

void __thiscall FUN_009c0890(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_009c4b50(param_2);
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  }
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(param_1 + 0x30) == 0) ||
       ((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x30) + uVar2 * 4);
    if ((char)piVar1[8] != '\0') {
      (**(code **)(*piVar1 + 0x28))(param_2);
    }
  }
  return;
}



// --- FUN_009c0900 @ 009c0900 (105 bytes) ---

void __thiscall FUN_009c0900(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_009c4440(param_2);
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  }
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(param_1 + 0x30) == 0) ||
       ((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x30) + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x23) != '\0')) {
      (**(code **)(*piVar1 + 0x20))(param_2);
    }
  }
  return;
}



// --- FUN_009c0970 @ 009c0970 (102 bytes) ---

undefined4 __thiscall FUN_009c0970(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2;
  }
  do {
    uVar2 = uVar2 - 1;
    if ((int)uVar2 < 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x30) == 0) ||
       ((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + uVar2 * 4) + 4))(param_2);
  } while (cVar1 == '\0');
  return 1;
}



// --- FUN_009c09e0 @ 009c09e0 (80 bytes) ---

void __thiscall FUN_009c09e0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x24) = param_2;
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x30), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_009c09e0(param_2);
  }
  return;
}



// --- FUN_009c0a30 @ 009c0a30 (60 bytes) ---

undefined4 __thiscall FUN_009c0a30(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009c0970(param_2);
  if (cVar1 != '\0') {
    return 1;
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 0x54) == 0) &&
     (cVar1 = FUN_009c4410(param_2), cVar1 != '\0')) {
    *(int *)(param_1 + 0x28) = param_1;
    return 1;
  }
  return 0;
}



// --- FUN_009c0a70 @ 009c0a70 (208 bytes) ---

undefined4 __thiscall FUN_009c0a70(int param_1,int *param_2)

{
  int *piVar1;
  rsize_t _DstSize;
  int iVar2;
  int *_Dst;
  
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 < *(int **)(param_1 + 0x30)) {
    FUN_004dd294();
  }
  _Dst = *(int **)(param_1 + 0x30);
  if (*(int **)(param_1 + 0x34) < _Dst) {
    FUN_004dd294();
  }
  for (; (_Dst != piVar1 && ((int *)*_Dst != param_2)); _Dst = _Dst + 1) {
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 < *(int **)(param_1 + 0x30)) {
    FUN_004dd294();
  }
  if (param_1 == -0x2c) {
    FUN_004dd294();
  }
  if (_Dst != piVar1) {
    if (param_2 == *(int **)(*(int *)(param_1 + 0x24) + 8)) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 8) = 0;
    }
    if (param_2 == *(int **)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x34) - (int)(_Dst + 1) >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -4;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x3c))(1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_009c0b40 @ 009c0b40 (247 bytes) ---

void __fastcall FUN_009c0b40(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  int *piVar2;
  void *_Src;
  int iVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1af43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CContainerWnd::vftable;
  local_8 = 1;
  for (uVar4 = 0;
      (pvVar1 = (void *)param_1[0xc], pvVar1 != (void *)0x0 &&
      (uVar4 < (uint)(param_1[0xd] - (int)pvVar1 >> 2))); uVar4 = uVar4 + 1) {
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[0xd] - (int)pvVar1 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(param_1[0xc] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x3c))(1);
    }
  }
  _Src = (void *)param_1[0xd];
  if (_Src < pvVar1) {
    FUN_004dd294();
  }
  pvVar1 = (void *)param_1[0xc];
  if ((void *)param_1[0xd] < pvVar1) {
    FUN_004dd294();
  }
  if (pvVar1 != _Src) {
    iVar3 = param_1[0xd] - (int)_Src >> 2;
    _DstSize = iVar3 * 4;
    if (0 < iVar3) {
      _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
    }
    param_1[0xd] = (void *)(_DstSize + (int)pvVar1);
  }
  param_1[10] = 0;
  if (param_1[0xc] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  local_8 = 0xffffffff;
  FUN_009c4be0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009c0c40 @ 009c0c40 (178 bytes) ---

void __fastcall FUN_009c0c40(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  int *piVar2;
  void *_Src;
  int iVar3;
  uint uVar4;
  
  for (uVar4 = 0;
      (pvVar1 = *(void **)(param_1 + 0x30), pvVar1 != (void *)0x0 &&
      (uVar4 < (uint)(*(int *)(param_1 + 0x34) - (int)pvVar1 >> 2))); uVar4 = uVar4 + 1) {
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x34) - (int)pvVar1 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x30) + uVar4 * 4);
    if (piVar2 == *(int **)(*(int *)(param_1 + 0x24) + 8)) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 8) = 0;
    }
    if (piVar2 == *(int **)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x3c))(1);
    }
  }
  _Src = *(void **)(param_1 + 0x34);
  if (_Src < pvVar1) {
    FUN_004dd294();
  }
  pvVar1 = *(void **)(param_1 + 0x30);
  if (*(void **)(param_1 + 0x34) < pvVar1) {
    FUN_004dd294();
  }
  if (pvVar1 != _Src) {
    iVar3 = *(int *)(param_1 + 0x34) - (int)_Src >> 2;
    _DstSize = iVar3 * 4;
    if (0 < iVar3) {
      _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 0x34) = (void *)(_DstSize + (int)pvVar1);
  }
  return;
}



