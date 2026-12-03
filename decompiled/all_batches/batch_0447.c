// === GrandFantasia.exe FULL DECOMPILE batch_0447.c (funcs 17841..17880 / 52225) ===

// --- FUN_008b0490 @ 008b0490 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008b0490(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 200) == 0) {
    if (*(int *)(param_1 + 0x104) == 0) {
      return;
    }
    iVar2 = FUN_0062ec60();
  }
  else {
    iVar2 = FUN_0062ec60();
  }
  fVar1 = *(float *)(iVar2 + 0x44);
  piVar3 = (int *)FUN_0062ec60();
  (**(code **)(*piVar3 + 0x1c))(param_2 * _DAT_00c8b62c + fVar1);
  return;
}



// --- FUN_008b04f0 @ 008b04f0 (524 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_008b04f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  
  iVar8 = 0x238c;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar12 = 0;
      pTVar11 = &CButton::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar4 = FUN_009c0700(iVar8);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\FullDressRoomWnd.cpp",iVar8);
      }
      else {
        cVar3 = (**(code **)(*piVar5 + 4))(param_2);
        if (cVar3 != '\0') goto LAB_008b06bd;
      }
    }
    iVar7 = iVar8 + -0x238b;
    iVar8 = iVar8 + 1;
  } while (iVar7 < 10);
  if ((((*(int **)(param_1 + 0x130) != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)(param_1 + 0x130) + 4))(param_2), cVar3 != '\0')) ||
      ((*(int **)(param_1 + 0x134) != (int *)0x0 &&
       (cVar3 = (**(code **)(**(int **)(param_1 + 0x134) + 4))(param_2), cVar3 != '\0')))) ||
     ((*(int **)(param_1 + 0x138) != (int *)0x0 &&
      (cVar3 = (**(code **)(**(int **)(param_1 + 0x138) + 4))(param_2), cVar3 != '\0'))))
  goto LAB_008b06bd;
  if ((*(int **)(param_1 + 0xa4) == (int *)0x0) ||
     (cVar3 = (**(code **)(**(int **)(param_1 + 0xa4) + 4))(param_2), uVar4 = DAT_00d77b60,
     iVar8 = DAT_00d77b5c, cVar3 == '\0')) {
    if ((*(char *)(param_1 + 0xb8) == '\0') && (*(char *)(param_1 + 0xb9) == '\0'))
    goto LAB_008b06bd;
  }
  else {
    if ((DAT_00d77b64 & 1) != 0) {
      if (*(char *)(param_1 + 0xb8) == '\0') {
        *(undefined1 *)(param_1 + 0xb8) = 1;
      }
      else {
        if ((*(int *)(param_1 + 200) == 0) || (*(int *)(param_1 + 0xbc) == DAT_00d77b5c)) {
          if ((*(int *)(param_1 + 0x104) == 0) || (*(int *)(param_1 + 0xbc) == DAT_00d77b5c))
          goto LAB_008b0692;
          iVar6 = FUN_0062ec60();
          iVar7 = *(int *)(param_1 + 0xbc) - iVar8;
        }
        else {
          iVar6 = FUN_0062ec60();
          iVar7 = *(int *)(param_1 + 0xbc) - iVar8;
        }
        fVar2 = (float)iVar7 * _DAT_00c8b62c;
        fVar1 = *(float *)(iVar6 + 0x44);
        piVar5 = (int *)FUN_0062ec60();
        (**(code **)(*piVar5 + 0x1c))(fVar2 + fVar1);
      }
    }
LAB_008b0692:
    if (((DAT_00d77b64 & 2) != 0) && (*(char *)(param_1 + 0xb9) == '\0')) {
      *(undefined1 *)(param_1 + 0xb9) = 1;
    }
    *(int *)(param_1 + 0xbc) = iVar8;
    *(undefined4 *)(param_1 + 0xc0) = uVar4;
  }
  param_3 = 0;
LAB_008b06bd:
  cVar3 = FUN_009bf750(param_2,param_3);
  if (cVar3 != '\0') {
    piVar5 = (int *)FUN_006cf980();
    (**(code **)(*piVar5 + 0x10))(param_1,0);
  }
  return cVar3;
}



// --- FUN_008b0700 @ 008b0700 (730 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008b0700(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*(undefined4 *)(*(int *)(param_2 + 8) + 4)) {
  case 9000:
    local_8 = *(undefined4 *)(param_1 + 0x14c);
    local_c = 0x1a4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
    local_14 = 0x3ea;
    local_10 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x102,&local_14);
    return 1;
  case 0x2329:
    if (*(int *)(param_1 + 200) != 0) {
      iVar2 = FUN_0062ec60();
      fVar1 = *(float *)(iVar2 + 0x44);
      piVar3 = (int *)FUN_0062ec60();
      (**(code **)(*piVar3 + 0x1c))(fVar1 + _DAT_00c82ec0);
      return 1;
    }
    if (*(int *)(param_1 + 0x104) != 0) {
      iVar2 = FUN_0062ec60();
      fVar1 = *(float *)(iVar2 + 0x44);
      piVar3 = (int *)FUN_0062ec60();
      (**(code **)(*piVar3 + 0x1c))(fVar1 + _DAT_00c82ec0);
      return 1;
    }
    break;
  case 0x232a:
    if (*(int *)(param_1 + 200) != 0) {
      iVar2 = FUN_0062ec60();
      fVar1 = *(float *)(iVar2 + 0x44);
      piVar3 = (int *)FUN_0062ec60();
      (**(code **)(*piVar3 + 0x1c))(fVar1 - _DAT_00c82ec0);
      return 1;
    }
    if (*(int *)(param_1 + 0x104) != 0) {
      iVar2 = FUN_0062ec60();
      fVar1 = *(float *)(iVar2 + 0x44);
      piVar3 = (int *)FUN_0062ec60();
      (**(code **)(*piVar3 + 0x1c))(fVar1 - _DAT_00c82ec0);
      return 1;
    }
    break;
  case 0x238c:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x321);
      return 1;
    }
    break;
  case 0x238d:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x322);
      return 1;
    }
    break;
  case 0x238e:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x323);
      return 1;
    }
    break;
  case 0x238f:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x324);
      return 1;
    }
    break;
  case 0x2390:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x325);
      return 1;
    }
    break;
  case 0x2391:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x326);
      return 1;
    }
    break;
  case 0x2392:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x327);
      return 1;
    }
    break;
  case 0x2393:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x328);
      return 1;
    }
    break;
  case 0x2394:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x329);
      return 1;
    }
    break;
  case 0x2395:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_0068ef80(0x32d);
    }
  }
  return 1;
}



// --- FUN_008b0a90 @ 008b0a90 (66 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008b0a90(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 0x2329) {
    FUN_008b0490(_DAT_00c46894);
  }
  else if (iVar1 == 0x232a) {
    FUN_008b0490(_DAT_00c71e30);
    return 1;
  }
  return 1;
}



// --- FUN_008b0ae0 @ 008b0ae0 (180 bytes) ---

void __fastcall FUN_008b0ae0(int *param_1)

{
  int iVar1;
  int *local_8;
  
  local_8 = param_1;
  if (((int *)param_1[0x2b] != (int *)0x0) && (param_1[0x32] != 0)) {
    (**(code **)(*(int *)param_1[0x2b] + 0x8c))
              (&local_8,*(undefined4 *)(*(int *)(param_1[0x32] + 0xc) + 8));
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar1 = local_8[1] + -1;
      local_8[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
  }
  if (((int *)param_1[0x2b] != (int *)0x0) && (param_1[0x41] != 0)) {
    (**(code **)(*(int *)param_1[0x2b] + 0x8c))
              (&local_8,*(undefined4 *)(*(int *)(param_1[0x41] + 0xc) + 8));
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar1 = local_8[1] + -1;
      local_8[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
  }
  param_1[0x32] = 0;
  param_1[0x41] = 0;
  param_1[0x51] = 0;
  return;
}



// --- FUN_008b0ba0 @ 008b0ba0 (249 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008b0ba0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  
  if ((*(int *)(param_1 + 0x144) == 0) ||
     (iVar2 = FUN_009f3d50(*(undefined4 *)(*(int *)(param_1 + 0x144) + 8),1), iVar2 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x160) == 0) {
    if (*(int *)(param_1 + 0x15c) != 0) {
      *param_2 = _DAT_00c916e8;
    }
  }
  else {
    fVar1 = *(float *)(iVar2 + 0x2c) / *(float *)(*(int *)(*(int *)(param_1 + 0x144) + 8) + 0x60);
    if (*(float *)(param_1 + 0x154) * _DAT_00c60328 < *param_2 * fVar1) {
      *param_2 = _DAT_00c60328 / fVar1;
    }
    if (*param_2 < _DAT_00c8bde8) {
      *param_2 = _DAT_00c8bde8;
    }
  }
  iVar2 = *(int *)(param_1 + 0x15c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x160);
    if (iVar2 == 0) {
      *param_2 = _DAT_00ca5924;
      return 1;
    }
    pcVar3 = *(code **)(*DAT_00d7c4e4 + 0x13c);
  }
  else {
    pcVar3 = *(code **)(*DAT_00d7c4e4 + 0x138);
  }
  iVar2 = (*pcVar3)(iVar2);
  if ((iVar2 != 0) && (NAN(*(float *)(iVar2 + 8)) == (*(float *)(iVar2 + 8) == 0.0))) {
    *param_2 = *(float *)(iVar2 + 8);
    return 1;
  }
  return 1;
}



// --- FUN_008b0ca0 @ 008b0ca0 (180 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008b0ca0(int param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  float local_8;
  code *pcVar3;
  
  fVar1 = 0.0;
  iVar2 = *(int *)(param_1 + 0x160);
  local_8 = 0.0;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x15c);
    if (iVar2 == 0) goto LAB_008b0d00;
    if (((0x7a511 < iVar2) && (iVar2 < 600000)) || ((0xdbf91 < iVar2 && (iVar2 < 999999)))) {
      local_8 = 1.0;
    }
    pcVar3 = *(code **)(*DAT_00d7c4e4 + 0x138);
  }
  else {
    if (((iVar2 < 0x7a512) || (fVar1 = _DAT_00c46894, 599999 < iVar2)) &&
       (((iVar2 < 0xab252 || (fVar1 = _DAT_00c46894, 799999 < iVar2)) &&
        (fVar1 = local_8, 0xdbf91 < iVar2)))) {
      fVar1 = 1.0;
    }
    local_8 = fVar1;
    pcVar3 = *(code **)(*DAT_00d7c4e4 + 0x13c);
  }
  iVar2 = (*pcVar3)(iVar2);
  fVar1 = local_8;
  if (iVar2 != 0) {
    fVar1 = local_8 - *(float *)(iVar2 + 4);
  }
LAB_008b0d00:
  *(float *)(param_2 + 8) = *(float *)(param_2 + 8) - (fVar1 * param_3 + fVar1 * param_3);
  return;
}



// --- FUN_008b0d60 @ 008b0d60 (469 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008b0d60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11de5;
  local_10 = ExceptionList;
  if (((*(int *)(param_1 + 0xb0) != 0) && (*(int *)(param_1 + 0xb4) != 0)) &&
     (*(int *)(param_1 + 0xac) != 0)) {
    local_18 = *(undefined4 *)(param_1 + 0x150);
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d6fcd8 + 0x58))(&local_24);
    if (*(int *)(param_1 + 200) == 0) {
      if (*(int *)(param_1 + 0x104) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x104) + 0xc) + 8))(_DAT_00d7136c);
      }
    }
    else {
      (**(code **)(**(int **)(*(int *)(param_1 + 200) + 0xc) + 8))(_DAT_00d7136c);
      piVar1 = *(int **)(*(int *)(param_1 + 200) + 0x1c);
      puVar4 = (undefined4 *)FUN_00678d50();
      local_14 = (int *)*puVar4;
      uVar5 = (**(code **)(*piVar1 + 0x20))();
      (*(code *)*local_14)(_DAT_00d7136c,uVar5);
      (**(code **)(**(int **)(*(int *)(param_1 + 200) + 0x1c) + 8))();
    }
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar1 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xb0))
                (*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xac));
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x20));
      (**(code **)**(undefined4 **)(param_1 + 0xb0))
                (*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xac));
      (**(code **)(*piVar1 + 0x4c))();
      piVar2 = (int *)DAT_00d6fcd8[2];
      piVar6 = DAT_00d6fcd8 + 2;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar6 = 0;
      }
    }
    local_8 = 0xffffffff;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008b0f40 @ 008b0f40 (340 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008b0f40(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_8;
  
  cVar2 = FUN_009bf150();
  if (cVar2 != '\0') {
    if ((*(char *)(param_1 + 0xb9) != '\0') && ((DAT_00d77b64 & 0x20) != 0)) {
      *(undefined1 *)(param_1 + 0xb9) = 0;
    }
    if ((*(char *)(param_1 + 0xb8) != '\0') && ((DAT_00d77b64 & 8) != 0)) {
      *(undefined1 *)(param_1 + 0xb8) = 0;
    }
    if (((*(int *)(param_1 + 200) != 0) && (*(char *)(param_1 + 0xc4) != '\0')) &&
       (*(char *)(param_1 + 0xb8) == '\0')) {
      iVar3 = FUN_0062ec60();
      fVar1 = *(float *)(iVar3 + 0x44);
      piVar4 = (int *)FUN_0062ec60();
      (**(code **)(*piVar4 + 0x1c))(fVar1 - _DAT_00c48178);
    }
    iVar3 = 0x238c;
    local_8 = 10;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CButton::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar5 = FUN_009c0700(iVar3);
        piVar4 = (int *)___RTDynamicCast(uVar5,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FullDressRoomWnd.cpp",iVar3);
        }
        else if (((*(int *)(param_1 + 0x104) != 0) || (*(int *)(param_1 + 0x160) != 0)) ||
                (*(int *)(param_1 + 0x15c) != 0)) {
          (**(code **)(*piVar4 + 0x38))(0);
        }
      }
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (*(float *)(param_1 + 300) < _DAT_00d71370) {
      if (*(int *)(param_1 + 200) != 0) {
        FUN_0066abd0();
      }
      *(float *)(param_1 + 300) = _DAT_00d71370 + _DAT_00c8b788;
    }
    FUN_008b0d60();
  }
  return;
}



// --- FUN_008b10a0 @ 008b10a0 (568 bytes) ---

undefined4 __fastcall FUN_008b10a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11e14;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CPicture::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0x3e9);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 0xa4) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FullDressRoomWnd.cpp",0x3e9);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      local_1c = DAT_00d71358;
      local_20 = DAT_00d71354;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x14))(&local_20);
      iVar4 = DAT_00d71358;
      iVar3 = DAT_00d71354;
      local_14 = DAT_00d71358;
      FUN_005f33b0();
      iVar4 = FUN_009f7a50(iVar3,iVar4,0);
      iVar6 = 0;
      *(int *)(param_1 + 0xb4) = iVar4;
      if (iVar4 != 0) {
        local_18 = FUN_00401370(0x6c);
        local_8 = 0;
        if (local_18 != 0) {
          iVar6 = FUN_009d7f60(0xffffffff);
        }
        local_8 = 0xffffffff;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0xc) + iVar3;
          *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x10) + local_14;
          *(undefined4 *)(iVar6 + 4) = 0x3e9;
          local_18 = FUN_00401370(0x3c);
          local_8 = 1;
          if (local_18 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_009c0d00(param_1);
          }
          local_8 = 0xffffffff;
          *(int **)(param_1 + 0xa8) = piVar5;
          if (piVar5 != (int *)0x0) {
            cVar1 = (**(code **)(*piVar5 + 0x30))(iVar6);
            if (cVar1 != '\0') {
              FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
              local_18 = FUN_004d95b0(0x38);
              local_8 = 2;
              if (local_18 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = FUN_004608b0();
              }
              local_8 = 0xffffffff;
              if (iVar3 != 0) {
                FUN_0047b5a0(*(undefined4 *)(param_1 + 0xb4));
                FUN_0045c070(iVar3);
                FUN_0045b9f0();
                (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))
                          (*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
                FUN_009c0d50(*(undefined4 *)(param_1 + 0xa8),1);
                ExceptionList = local_10;
                return 1;
              }
            }
          }
        }
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008b12e0 @ 008b12e0 (997 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008b12e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11e2e;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x148) == 0) {
      ExceptionList = &local_10;
      iVar2 = FUN_006bc060(0x62);
      *(int *)(param_1 + 0x148) = iVar2;
      if (iVar2 == 0) {
        ExceptionList = local_10;
        return;
      }
    }
    piVar1 = (int *)(param_1 + 0xac);
    if (*(int *)(param_1 + 0xac) == 0) {
      uVar3 = FUN_009ecf20(4);
      uVar4 = FUN_009ecfc0("dressroom");
      uVar4 = FUN_009eab30(uVar4);
      FUN_0045c950(uVar4);
      FUN_009ecf70(uVar3);
    }
    if (*piVar1 != 0) {
      FUN_009ecf20(4);
      local_14 = (float)FUN_00455150(&DAT_00c91650);
      local_8 = 0;
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x5c))(&local_14);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar2 != 0) {
        *(ushort *)(iVar2 + 0xac) = *(ushort *)(iVar2 + 0xac) | 1;
      }
      local_18 = FUN_00455150("floor");
      local_8 = 1;
      iVar2 = (**(code **)(*(int *)*piVar1 + 0x5c))(&local_18);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar2 != 0) {
        *(ushort *)(iVar2 + 0xac) = *(ushort *)(iVar2 + 0xac) | 1;
      }
      FUN_009ecf70(DAT_00d4499c);
      local_14 = 1.0;
      if (param_2 == 1) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x148) + 200);
        *(int *)(param_1 + 200) = iVar2;
        if (iVar2 != 0) {
          piVar5 = (int *)FUN_0062ec60();
          (**(code **)(*piVar5 + 0x1c))(0);
          iVar2 = *(int *)(*(int *)(param_1 + 200) + 0xc);
          *(int *)(param_1 + 0x144) = iVar2;
          if (iVar2 != 0) {
            local_14 = _DAT_00ca5924;
            *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(*(int *)(param_1 + 0x148) + 0xf8);
            *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(*(int *)(param_1 + 0x148) + 0xf4);
            FUN_008b0ba0(&local_14);
            local_14 = *(float *)(param_1 + 0x154) * local_14;
            local_24 = 0;
            local_1c = _DAT_00ca5928 - *(float *)(param_1 + 0x154) * _DAT_00ca592c;
            local_20 = 0;
            FUN_008b0ca0(&local_24,local_14);
          }
        }
      }
      else {
        if (param_2 != 2) {
          ExceptionList = local_10;
          return;
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x148) + 0x104);
        *(int *)(param_1 + 0x104) = iVar2;
        if (iVar2 != 0) {
          piVar5 = (int *)FUN_0062ec60();
          (**(code **)(*piVar5 + 0x1c))(0);
          iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 0xc);
          *(int *)(param_1 + 0x144) = iVar2;
          if (iVar2 != 0) {
            iVar2 = *(int *)(*(int *)(param_1 + 0x148) + 0x114);
            if ((iVar2 == 0x3b8a) || (local_14 = _DAT_00c60430, iVar2 == 0x3b89)) {
              local_14 = _DAT_00c8bdf0;
            }
            local_14 = local_14 * *(float *)(param_1 + 0x154);
            local_24 = 0;
            local_20 = 0;
            local_1c = _DAT_00ca5928 - *(float *)(param_1 + 0x154) * _DAT_00ca592c;
          }
        }
      }
      if (*(int *)(param_1 + 0x144) != 0) {
        FUN_006337d0(3);
        puVar6 = (undefined4 *)(*piVar1 + 0x30);
        puVar7 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x144) + 8) + 0x30);
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x144) + 8);
        *(undefined4 *)(iVar2 + 0x54) = local_24;
        *(undefined4 *)(iVar2 + 0x58) = local_20;
        *(float *)(iVar2 + 0x5c) = local_1c;
        FUN_00633a70(0);
        FUN_005f91e0(local_14);
        (**(code **)(**(int **)(param_1 + 0x144) + 8))(_DAT_00d7136c);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x88))
                  (*(undefined4 *)(*(int *)(param_1 + 0x144) + 8),0);
      }
      FUN_0045b550(0,1);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      if (*(int *)(param_1 + 0xb0) != 0) {
        FUN_009f8230(*(undefined4 *)(param_1 + 0xac),"Camera01");
        iVar2 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
        FUN_0061ab10((float)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)),
                     (float)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)));
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008b16d0 @ 008b16d0 (221 bytes) ---

undefined4 __thiscall FUN_008b16d0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = *param_2;
  if (iVar3 == 0x1a4) {
    iVar3 = param_2[1];
    param_1[0x49] = iVar3;
    FUN_008b12e0(iVar3);
  }
  else {
    if (iVar3 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      iVar3 = 4000;
      do {
        if (param_1[1] != 0) {
          uVar7 = 0;
          pTVar6 = &CText::RTTI_Type_Descriptor;
          pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar4 = 0;
          uVar1 = FUN_009c0700(iVar3);
          piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
          if (piVar2 == (int *)0x0) {
            FUN_009bfc70("..\\FullDressRoomWnd.cpp",iVar3);
          }
          else {
            (**(code **)(*piVar2 + 0x38))(0);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0xfae);
      return 1;
    }
    if (iVar3 == 0x3ea) {
      FUN_008b0ae0();
      (**(code **)(*param_1 + 0x5c))(0);
      (**(code **)(*DAT_00d76b9c + 0xc))(0x102,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008b17b0 @ 008b17b0 (769 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_008b17b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_1c;
  float local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11e58;
  local_10 = ExceptionList;
  local_18 = 0.0;
  if (*(int *)(param_1 + 0x160) != 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_0067d2f0(DAT_00d7c554 + 100,*(int *)(param_1 + 0x160));
    if (iVar2 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_11,"PicID(%ld) Not Found For Ride! ",*(undefined4 *)(param_1 + 0x160));
    }
    else {
      uVar3 = FUN_009ecf20(9);
      uVar4 = FUN_004fea80(".\\ride\\%s",*(undefined4 *)(iVar2 + 0x1c));
      local_18 = (float)FUN_00455150(uVar4);
      local_8 = 0;
      piVar5 = (int *)FUN_009ee780(&local_18,0);
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00401710();
      FUN_009ecf70(uVar3);
      if (piVar5 != (int *)0x0) {
        piVar1 = (int *)piVar5[3];
        if (piVar1 == (int *)0x0) {
          local_8 = 0xffffffff;
          LOCK();
          iVar2 = piVar5[1] + -1;
          piVar5[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar5 + 4))();
          }
          ExceptionList = local_10;
          return (float10)0;
        }
        piVar1[0x18] = 0x3f800000;
        FUN_0045b550(_DAT_00d7136c,1);
        FUN_0045b550(_DAT_00d7136c,1);
        (**(code **)(*piVar1 + 0x4c))();
        FUN_0045b9f0();
        FUN_0045bbf0();
        iVar2 = FUN_009f3d50(piVar1,1);
        local_18 = *(float *)(iVar2 + 0x2c);
        local_8 = 0xffffffff;
        LOCK();
        iVar2 = piVar5[1] + -1;
        piVar5[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar5 + 4))();
          ExceptionList = local_10;
          return (float10)local_18;
        }
        goto LAB_008b1a9e;
      }
    }
LAB_008b181c:
    ExceptionList = local_10;
    return (float10)0;
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x70,*(int *)(param_1 + 0x15c));
    if (iVar2 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(&local_11,"PicID(%ld) Not Found For Ride! ",*(undefined4 *)(param_1 + 0x15c));
      ExceptionList = local_10;
      return (float10)0;
    }
    uVar3 = FUN_009ecf20(9);
    uVar4 = FUN_004fea80(".\\chair\\%s",*(undefined4 *)(iVar2 + 0x1c));
    local_1c = FUN_00455150(uVar4);
    local_8 = 3;
    iVar2 = FUN_009ee780(&local_1c,0);
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_00401710();
    FUN_009ecf70(uVar3);
    if (iVar2 == 0) goto LAB_008b181c;
    piVar5 = *(int **)(iVar2 + 0xc);
    if (piVar5 == (int *)0x0) {
      local_8 = 0xffffffff;
      FUN_005380d0();
      ExceptionList = local_10;
      return (float10)0;
    }
    piVar5[0x18] = 0x3f800000;
    FUN_0045b550(_DAT_00d7136c,1);
    FUN_0045b550(_DAT_00d7136c,1);
    (**(code **)(*piVar5 + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    iVar2 = FUN_009f3d50(piVar5,1);
    local_18 = *(float *)(iVar2 + 0x2c);
    local_8 = 0xffffffff;
    FUN_005380d0();
  }
LAB_008b1a9e:
  ExceptionList = local_10;
  return (float10)local_18;
}



// --- FUN_008b1ac0 @ 008b1ac0 (978 bytes) ---

void __fastcall FUN_008b1ac0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 ***pppuVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11e6a;
  local_10 = ExceptionList;
  iVar8 = 0;
  local_1c = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0x238c);
    iVar8 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\FullDressRoomWnd.cpp",0x238c);
    }
  }
  local_18 = ((*(int *)(*(int *)(iVar8 + 8) + 0x10) - *(int *)(*(int *)(iVar8 + 8) + 0x18)) + -5) *
             5 + DAT_00d71358 / 2;
  iVar8 = 0x238c;
  local_14 = 10;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar12 = 0;
      pTVar11 = &CButton::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar2 = FUN_009c0700(iVar8);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\FullDressRoomWnd.cpp",iVar8);
      }
      else {
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar8 + 0x1f59);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        FUN_009c15e0(iVar4);
        FUN_009c0f00(0);
        local_1c = (DAT_00d71354 - *(int *)(piVar3[2] + 0x14)) + -10 + *(int *)(piVar3[2] + 0xc);
        (**(code **)(*piVar3 + 0x10))(&local_1c);
        local_18 = local_18 + 5 + (*(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10));
      }
    }
    iVar8 = iVar8 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(9000);
    iVar8 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    *(int *)(param_1 + 0x130) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\FullDressRoomWnd.cpp",9000);
    }
    if (*(int *)(param_1 + 0x130) != 0) {
      iVar8 = (*(int **)(param_1 + 0x130))[2];
      local_1c = (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 0x14)) + DAT_00d71354;
      local_18 = 0;
      (**(code **)(**(int **)(param_1 + 0x130) + 0x10))(&local_1c);
    }
  }
  local_18 = DAT_00d71358 + -0x2e;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x2329);
    iVar8 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    *(int *)(param_1 + 0x134) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\FullDressRoomWnd.cpp",0x2329);
    }
    if (*(int *)(param_1 + 0x134) != 0) {
      iVar8 = (*(int **)(param_1 + 0x134))[2];
      local_1c = (DAT_00d71354 / 2 - *(int *)(iVar8 + 0x14)) + -4 + *(int *)(iVar8 + 0xc);
      (**(code **)(**(int **)(param_1 + 0x134) + 0x10))(&local_1c);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(0x232a);
    iVar8 = ___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    *(int *)(param_1 + 0x138) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\FullDressRoomWnd.cpp",0x232a);
    }
    if (*(int *)(param_1 + 0x138) != 0) {
      local_1c = DAT_00d71354 / 2 + 4;
      (**(code **)(**(int **)(param_1 + 0x138) + 0x10))(&local_1c);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar2 = FUN_009c0700(2000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\FullDressRoomWnd.cpp",2000);
    }
    else {
      local_1c = 10;
      local_18 = 10;
      (**(code **)(*piVar3 + 0x10))(&local_1c);
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
      local_8 = 0;
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3db8);
      if (*(uint *)(iVar8 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar8 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar8 + 4);
      }
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
      pppuVar6 = (undefined4 ***)local_34[0];
      if (local_20 < 0x10) {
        pppuVar6 = local_34;
      }
      (**(code **)(*piVar3 + 0x48))(pppuVar6,DAT_00d44290,1);
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008b1ea0 @ 008b1ea0 (247 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_008b1ea0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  int local_c;
  int local_8;
  
  bVar3 = FUN_009c0090(param_2);
  bVar4 = FUN_008b10a0();
  if ((bVar3 & bVar4) == 0) {
    return 0;
  }
  _DAT_00d77568 = param_1;
  FUN_009c0290(0x102);
  local_c = DAT_00d71354;
  local_8 = DAT_00d71358;
  (**(code **)(*param_1 + 0x24))(&local_c);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar5 - piVar5[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar5[1] - piVar5[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  FUN_008b1ac0();
  fVar2 = 1.0;
  param_1[0x53] = 0;
  param_1[0x54] = 0x3f800000;
  if (DAT_00d71358 < DAT_00d71354) {
    fVar2 = (float)DAT_00d71358 / (float)DAT_00d71354;
  }
  param_1[0x55] = (int)fVar2;
  pcVar1 = *(code **)(*param_1 + 0x5c);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  (*pcVar1)(0);
  param_1[0x4b] = 0;
  return bVar3 & bVar4;
}



// --- FUN_008b1fa0 @ 008b1fa0 (56 bytes) ---

undefined4 * __thiscall FUN_008b1fa0(undefined4 *param_1,byte param_2)

{
  *param_1 = CFullDressRoomWnd::vftable;
  param_1[0x32] = 0;
  param_1[0x41] = 0;
  param_1[0x51] = 0;
  FUN_007f97e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b1fe0 @ 008b1fe0 (5 bytes) ---

undefined1 FUN_008b1fe0(void)

{
  return 1;
}



// --- FUN_008b1ff0 @ 008b1ff0 (35 bytes) ---

void FUN_008b1ff0(undefined4 param_1,undefined4 param_2)

{
  FUN_00604210();
  FUN_00697b80(0,param_1,param_2);
  return;
}



// --- FUN_008b2020 @ 008b2020 (48 bytes) ---

uint __fastcall FUN_008b2020(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 == 1) {
    return 0x578;
  }
  if (iVar1 == 2) {
    return 0xa8c;
  }
  return (iVar1 != 3) - 1 & 0xe74;
}



// --- FUN_008b2050 @ 008b2050 (107 bytes) ---

void __thiscall FUN_008b2050(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_0063d880((char)param_1[0x34],param_1 + 0x35,param_1 + 0x39,param_1 + 0x3d);
  }
  local_c = 0x189;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x101,&local_c);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008b20c0 @ 008b20c0 (179 bytes) ---

undefined4 __thiscall FUN_008b20c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 == 1) {
    uVar3 = 0x578;
  }
  else if (iVar2 == 2) {
    uVar3 = 0xa8c;
  }
  else {
    uVar3 = (iVar2 != 3) - 1 & 0xe74;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  uVar7 = 0;
  pTVar6 = &CEdit::RTTI_Type_Descriptor;
  pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar1 = FUN_009c0700(uVar3);
  iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
  if (iVar2 == 0) {
    FUN_009bfc70("..\\ChairCombineWnd.cpp",uVar3);
  }
  else {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_009c5320();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_009c5320();
  }
  return 1;
}



// --- FUN_008b2180 @ 008b2180 (186 bytes) ---

undefined4 __thiscall FUN_008b2180(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 == 1) {
    uVar3 = 0x578;
  }
  else if (iVar2 == 2) {
    uVar3 = 0xa8c;
  }
  else {
    uVar3 = (iVar2 != 3) - 1 & 0xe74;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  uVar7 = 0;
  pTVar6 = &CEdit::RTTI_Type_Descriptor;
  pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar1 = FUN_009c0700(uVar3);
  iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
  if (iVar2 == 0) {
    FUN_009bfc70("..\\ChairCombineWnd.cpp",uVar3);
  }
  else {
    param_3 = param_3 - *(int *)(iVar2 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      FUN_009c5320();
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
    FUN_009c5320();
  }
  return 1;
}



// --- FUN_008b2240 @ 008b2240 (269 bytes) ---

void __thiscall FUN_008b2240(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  uint local_8;
  
  local_8 = 0x9c5;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(local_8);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\ChairCombineWnd.cpp",local_8);
      }
      else if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CPicture::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar1 = FUN_009c0700(local_8 + 300);
        piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\ChairCombineWnd.cpp",local_8 + 300);
        }
        else {
          if (piVar2[7] != 0) {
            FUN_008b4ad0(local_8,1);
          }
          bVar4 = param_2 + 0x9c5U <= local_8;
          if (bVar4) {
            (**(code **)(*piVar2 + 0x38))(0);
          }
          else {
            (**(code **)(*piVar2 + 0x38))(1);
          }
          (**(code **)(*piVar3 + 0x38))(!bVar4);
        }
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 0x9cb);
  return;
}



// --- FUN_008b2350 @ 008b2350 (129 bytes) ---

bool FUN_008b2350(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x5c));
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x5c));
      bVar2 = *(int *)(iVar1 + 0xa4) == 0x1f46;
      if (!bVar2) {
        local_10 = 2;
        local_c = 0x3dab;
        local_8 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      }
      return bVar2;
    }
  }
  return false;
}



// --- FUN_008b23e0 @ 008b23e0 (256 bytes) ---

void __thiscall FUN_008b23e0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(param_1 + 0xa4);
  if (iVar3 == 1) {
    uVar4 = 0x578;
  }
  else if (iVar3 == 2) {
    uVar4 = 0xa8c;
  }
  else {
    uVar4 = (iVar3 != 3) - 1 & 0xe74;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar8 = 0;
  pTVar7 = &CEdit::RTTI_Type_Descriptor;
  pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar5 = 0;
  uVar2 = FUN_009c0700(uVar4);
  iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
  if (iVar3 == 0) {
    FUN_009bfc70("..\\ChairCombineWnd.cpp",uVar4);
  }
  if (iVar3 == 0) {
    return;
  }
  if ((char)param_2 == '\0') {
    uVar2 = 0;
    uVar5 = 0;
    uVar8 = 0;
  }
  else {
    local_c = 0;
    local_8 = 0;
    param_2 = 0;
    cVar1 = FUN_0070b400(&local_c,300,"..\\ChairCombineWnd.cpp");
    if (((cVar1 == '\0') ||
        (cVar1 = FUN_006e3de0(&local_8,0x6c,"..\\ChairCombineWnd.cpp"), cVar1 == '\0')) ||
       (cVar1 = FUN_006e3de0(&param_2,0x6d,"..\\ChairCombineWnd.cpp"), uVar2 = local_c,
       uVar5 = local_8, uVar8 = param_2, cVar1 == '\0')) goto LAB_008b24d0;
  }
  FUN_009c4d30(uVar2,uVar5,uVar8);
LAB_008b24d0:
  FUN_009c5320();
  return;
}



// --- FUN_008b24e0 @ 008b24e0 (219 bytes) ---

void __fastcall FUN_008b24e0(undefined4 *param_1)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11eb2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CCheckChairCombineDlg::vftable;
  local_1c = 0x189;
  local_18 = 0;
  local_8 = 3;
  local_14 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x101,&local_1c);
  DAT_00d7756c = 0;
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_008b25d0 @ 008b25d0 (453 bytes) ---

int __thiscall FUN_008b25d0(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    local_c = **(int **)(param_1 + 0xac);
    local_10 = param_1 + 0xa8;
    while( true ) {
      iVar3 = local_c;
      iVar4 = local_10;
      local_14 = *(undefined1 **)(param_1 + 0xac);
      if ((local_10 == 0) || (local_10 != param_1 + 0xa8)) {
        FUN_004dd294();
      }
      if ((undefined1 *)iVar3 == local_14) goto LAB_008b2762;
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar3 + 0x10) == 1) break;
      FUN_00629860();
    }
    if ((iVar3 == *(int *)(iVar4 + 4)) && (FUN_004dd294(), iVar3 == *(int *)(iVar4 + 4))) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar3 + 0x16);
    uVar2 = *(undefined2 *)(iVar3 + 0x14);
    FUN_00604210();
    param_2 = FUN_00697b80(0,uVar2,uVar1);
    if (param_2 != 0) goto LAB_008b2681;
  }
  else {
LAB_008b2681:
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
    if (iVar4 != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
      if ((*(uint *)(iVar4 + 0xb0) & 0x1800) == 0) {
        local_18 = 0x3dab;
LAB_008b26c6:
        local_1c = 2;
        local_14 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        return 0;
      }
      iVar3 = *(int *)(local_8 + 0xa4);
      if ((iVar3 == 1) && (*(short *)(param_2 + 0xbe) != 0)) {
        local_18 = 0x3dae;
        goto LAB_008b26c6;
      }
      if ((iVar3 != 2) || (*(ushort *)(param_2 + 0xbe) < 10)) {
        if ((iVar3 != 3) || (5 < *(ushort *)(param_2 + 0xbe))) {
          return (-(uint)((*(uint *)(iVar4 + 0xb0) & 0x800) != 0) & 0xfffff800) + 0x1000;
        }
        local_18 = 0x3db3;
        goto LAB_008b26c6;
      }
      local_18 = 0x3db2;
      goto LAB_008b2770;
    }
  }
LAB_008b2762:
  local_18 = 0x3da5;
LAB_008b2770:
  local_1c = 2;
  local_14 = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  return 0;
}



// --- FUN_008b27a0 @ 008b27a0 (185 bytes) ---

int __fastcall FUN_008b27a0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  FUN_00604210();
  iVar3 = **(int **)(param_1 + 0xac);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0xac);
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar3 == iVar4) break;
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(param_1 + 0xac)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar3 + 0x10) == 4) {
      if ((iVar3 == *(int *)(param_1 + 0xac)) && (FUN_004dd294(), iVar3 == *(int *)(param_1 + 0xac))
         ) {
        FUN_004dd294();
      }
      uVar1 = *(undefined2 *)(iVar3 + 0x16);
      uVar2 = *(undefined2 *)(iVar3 + 0x14);
      FUN_00604210();
      iVar4 = FUN_00697b80(0,uVar2,uVar1);
      if (iVar4 != 0) {
        local_8 = local_8 + *(int *)(iVar4 + 0xc0);
      }
    }
    FUN_00629860();
  }
  return local_8;
}



// --- FUN_008b2860 @ 008b2860 (183 bytes) ---

int __fastcall FUN_008b2860(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  FUN_00604210();
  iVar3 = **(int **)(param_1 + 0xac);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0xac);
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar3 == iVar4) break;
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(param_1 + 0xac)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar3 + 0x10) == 2) {
      if ((iVar3 == *(int *)(param_1 + 0xac)) && (FUN_004dd294(), iVar3 == *(int *)(param_1 + 0xac))
         ) {
        FUN_004dd294();
      }
      uVar1 = *(undefined2 *)(iVar3 + 0x16);
      uVar2 = *(undefined2 *)(iVar3 + 0x14);
      FUN_00604210();
      iVar4 = FUN_00697b80(0,uVar2,uVar1);
      if (iVar4 != 0) {
        local_8 = local_8 + *(short *)(iVar4 + 0x6c);
      }
    }
    FUN_00629860();
  }
  return local_8;
}



// --- FUN_008b2920 @ 008b2920 (92 bytes) ---

bool __thiscall FUN_008b2920(int param_1,uint param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0xc4) != '\0') {
    return false;
  }
  param_2 = (uint)*(ushort *)(*(int *)(param_2 + 8) + 4);
  FUN_008ca0a0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xac);
  if ((local_c == 0) || (local_c != param_1 + 0xa8)) {
    FUN_004dd294();
  }
  return local_8 != iVar1;
}



// --- FUN_008b2980 @ 008b2980 (267 bytes) ---

undefined4 __thiscall FUN_008b2980(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint local_c;
  int local_8;
  
  if ((int)param_2 < 0xa8d) {
    if (param_2 == 0xa8c) {
LAB_008b2a2e:
      param_2 = (-(uint)(param_2 != 0xa8c) & 1000) + 0x899;
      FUN_008ca0a0(&local_c,&param_2);
      iVar1 = *(int *)(param_1 + 0xac);
      if ((local_c == 0) || (local_c != param_1 + 0xa8U)) {
        FUN_004dd294();
      }
      if (local_8 == iVar1) {
        return 0;
      }
      *param_3 = 10;
      return 1;
    }
    if ((int)param_2 < 0x89b) {
      if (0x898 < (int)param_2) goto LAB_008b29e1;
      if ((int)param_2 < 0x5dd) {
        return 0;
      }
      bVar3 = SBORROW4(param_2,0x5de);
      iVar1 = param_2 - 0x5de;
      bVar2 = param_2 == 0x5de;
    }
    else {
      if ((int)param_2 < 0x9c5) {
        return 0;
      }
      bVar3 = SBORROW4(param_2,0x9ca);
      iVar1 = param_2 - 0x9ca;
      bVar2 = iVar1 == 0;
    }
    if (!bVar2 && bVar3 == iVar1 < 0) {
      return 0;
    }
  }
  else {
    if (0xd4e < (int)param_2) {
      if (param_2 != 0xe74) {
        return 0;
      }
      goto LAB_008b2a2e;
    }
    if (((int)param_2 < 0xd49) && (param_2 != 0xc81)) {
      return 0;
    }
  }
LAB_008b29e1:
  param_2 = param_2 & 0xffff;
  FUN_008ca0a0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xac);
  if ((local_c == 0) || (local_c != param_1 + 0xa8U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  *param_3 = 2;
  return 1;
}



// --- FUN_008b2a90 @ 008b2a90 (142 bytes) ---

undefined4 __thiscall FUN_008b2a90(int param_1,ushort param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  _param_2 = (uint)param_2;
  FUN_008ca0a0(&local_c,&param_2);
  iVar3 = *(int *)(param_1 + 0xac);
  if ((local_c == 0) || (local_c != param_1 + 0xa8)) {
    FUN_004dd294();
  }
  if (local_8 != iVar3) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
    }
    uVar1 = *(undefined2 *)(local_8 + 0x16);
    uVar2 = *(undefined2 *)(local_8 + 0x14);
    FUN_00604210();
    uVar4 = FUN_00697b80(0,uVar2,uVar1);
    return uVar4;
  }
  return 0;
}



// --- FUN_008b2b20 @ 008b2b20 (138 bytes) ---

undefined4 __fastcall FUN_008b2b20(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = **(int **)(param_1 + 0xac);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xac);
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0xa8) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xac)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) == 1) break;
    FUN_00629860();
  }
  if (iVar1 == *(int *)(param_1 + 0xac)) {
    FUN_004dd294();
  }
  uVar3 = FUN_008b2a90((int)*(short *)(iVar1 + 0xc));
  return uVar3;
}



// --- FUN_008b2bb0 @ 008b2bb0 (401 bytes) ---

undefined4 __thiscall
FUN_008b2bb0(int param_1,undefined1 *param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar5 = param_3;
  if ((int)param_3 < 0xa8d) {
    if (param_3 == 0xa8c) {
LAB_008b2c87:
      param_3 = 0;
      cVar2 = FUN_0070b390(&param_3,uVar5,"..\\ChairCombineWnd.cpp");
      iVar1 = param_3;
      if (cVar2 == '\0') {
        return 0;
      }
      uVar5 = *(uint *)(param_3 + 0x58);
      if (*(int *)(param_3 + 0x50) + uVar5 <= uVar5) {
        return 0;
      }
      while( true ) {
        FUN_009c5230(&local_1c,uVar5 - *(int *)(iVar1 + 0x58));
        if (((((*(int *)(param_1 + 0xb8) != 0) &&
              (uVar5 < (uint)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2))) &&
             (local_1c <= DAT_00d77b5c)) &&
            ((DAT_00d77b5c <= local_14 && (local_18 <= DAT_00d77b60)))) &&
           ((DAT_00d77b60 <= local_10 && (param_5 != 0)))) break;
        uVar5 = uVar5 + 1;
        if ((uint)(*(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x50)) <= uVar5) {
          return 0;
        }
      }
      puVar4 = (undefined4 *)FUN_0060f2f0(uVar5);
      *(undefined4 *)(param_5 + 0x48) = *puVar4;
      *param_2 = 1;
      return 1;
    }
    if ((int)param_3 < 0x89b) {
      if (0x898 < (int)param_3) goto LAB_008b2c1f;
      if ((int)param_3 < 0x5dd) {
        return 0;
      }
      bVar7 = SBORROW4(param_3,0x5de);
      iVar1 = param_3 - 0x5de;
      bVar6 = param_3 == 0x5de;
    }
    else {
      if ((int)param_3 < 0x9c5) {
        return 0;
      }
      bVar7 = SBORROW4(param_3,0x9ca);
      iVar1 = param_3 - 0x9ca;
      bVar6 = iVar1 == 0;
    }
    if (!bVar6 && bVar7 == iVar1 < 0) {
      return 0;
    }
  }
  else {
    if (0xd4e < (int)param_3) {
      if (param_3 != 0xe74) {
        return 0;
      }
      goto LAB_008b2c87;
    }
    if (((int)param_3 < 0xd49) && (param_3 != 0xc81)) {
      return 0;
    }
  }
LAB_008b2c1f:
  param_3 = param_3 & 0xffff;
  FUN_008ca0a0(&local_c,&param_3);
  local_10 = *(int *)(param_1 + 0xac);
  if ((local_c == 0) || (local_c != param_1 + 0xa8U)) {
    FUN_004dd294();
  }
  iVar1 = param_5;
  if ((local_8 != local_10) && (param_5 != 0)) {
    uVar3 = FUN_008b2a90(uVar5);
    *(undefined4 *)(iVar1 + 0x48) = uVar3;
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_008b2d50 @ 008b2d50 (647 bytes) ---

byte __thiscall FUN_008b2d50(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort in_FPUControlWord;
  float10 fVar6;
  undefined4 local_20;
  undefined8 local_1c;
  longlong local_14;
  uint local_c;
  byte local_5;
  
  local_5 = 1;
  local_c = param_1;
  if (param_2 != 0) {
    iVar4 = FUN_008b2b20();
    if (iVar4 != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
      if (iVar4 != 0) {
        fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x188);
        local_c = in_FPUControlWord | 0xc00;
        local_1c._0_4_ = (int)(longlong)ROUND(fVar6);
        local_5 = *(int *)(param_2 + 0x5c) == (int)local_1c;
        if (!(bool)local_5) {
          if (*(int *)(param_1 + 0xa4) == 1) {
            local_20 = 2;
            local_1c = 0xc4f13200003dab;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
            return local_5;
          }
          if (*(int *)(param_1 + 0xa4) == 3) {
            local_20 = 2;
            local_1c = 0xc4f13200003da6;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          }
        }
        return local_5;
      }
    }
    local_20 = 2;
    local_1c = 0xc4f13200003da5;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    return 0;
  }
  local_1c = CONCAT44(**(int **)(param_1 + 0xac),param_1 + 0xa8);
  iVar4 = **(int **)(param_1 + 0xac);
  iVar5 = param_1 + 0xa8;
  do {
    iVar3 = *(int *)(local_c + 0xac);
    if ((iVar5 == 0) || (iVar5 != local_c + 0xa8)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar3) {
      if (local_5 == 0) {
        if (*(int *)(local_c + 0xa4) == 1) {
          local_20 = 2;
          local_1c = 0xc4f13200003dab;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          return local_5;
        }
        if (*(int *)(local_c + 0xa4) == 3) {
          local_20 = 2;
          local_1c = 0xc4f13200003da6;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
        }
      }
      return local_5;
    }
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar4 + 0x10) == 2) {
      if (iVar4 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
        if (iVar4 == *(int *)(iVar5 + 4)) {
          FUN_004dd294();
        }
      }
      uVar1 = *(undefined2 *)(iVar4 + 0x16);
      uVar2 = *(undefined2 *)(iVar4 + 0x14);
      FUN_00604210();
      iVar4 = FUN_00697b80(0,uVar2,uVar1);
      if (iVar4 == 0) {
        return 0;
      }
      fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x188);
      local_14 = (longlong)ROUND(fVar6);
      local_5 = local_5 & *(int *)(iVar4 + 0x5c) == (int)local_14;
    }
    FUN_00629860();
    iVar4 = local_1c._4_4_;
    iVar5 = (int)local_1c;
  } while( true );
}



// --- FUN_008b2fe0 @ 008b2fe0 (619 bytes) ---

undefined4 __thiscall FUN_008b2fe0(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 *puVar4;
  uint uVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 local_18;
  int local_14;
  undefined1 *local_10;
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  if (((param_3 == 0) && (param_3 = FUN_008b2a90(0x899), param_3 == 0)) ||
     (local_c = FUN_008b25d0(param_3), local_c == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    local_10 = (undefined1 *)**(int **)(param_1 + 0xac);
    local_14 = param_1 + 0xa8;
    sVar3 = 0;
    while( true ) {
      puVar4 = local_10;
      iVar9 = local_14;
      iVar8 = *(int *)(param_1 + 0xac);
      if ((local_14 == 0) || (local_14 != param_1 + 0xa8)) {
        FUN_004dd294();
      }
      uVar5 = local_c;
      if (puVar4 == (undefined1 *)iVar8) break;
      if (iVar9 == 0) {
        FUN_004dd294();
      }
      if (puVar4 == (undefined1 *)*(int *)(iVar9 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)((int)puVar4 + 0x10) == 4) {
        if ((puVar4 == (undefined1 *)*(int *)(iVar9 + 4)) &&
           (FUN_004dd294(), puVar4 == (undefined1 *)*(int *)(iVar9 + 4))) {
          FUN_004dd294();
        }
        uVar1 = *(undefined2 *)((int)puVar4 + 0x16);
        uVar2 = *(undefined2 *)((int)puVar4 + 0x14);
        FUN_00604210();
        iVar8 = FUN_00697b80(0,uVar2,uVar1);
        if (iVar8 == 0) {
          return 0;
        }
        cVar6 = FUN_008b2fe0(iVar8,param_3);
        if (cVar6 != '\0') {
          sVar3 = sVar3 + 1;
        }
      }
      FUN_00629860();
      param_1 = local_8;
    }
    if (sVar3 != 0) {
      if ((local_c & 0x800) == 0) {
        uVar10 = 0x1fa;
      }
      else {
        uVar10 = 0x1f9;
      }
      (**(code **)(*DAT_00d7c4e4 + 100))(uVar10);
      sVar7 = FUN_004dcc30();
      if (sVar3 <= sVar7) {
        if ((uVar5 & 0x1000) == 0) {
          return 1;
        }
        if (1 < sVar3) {
          return 1;
        }
      }
    }
  }
  else {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
    if (iVar8 != 0) {
      iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
      if ((*(uint *)(iVar8 + 0xb0) & local_c) == 0) {
LAB_008b3105:
        local_18 = 2;
        local_14 = 0x3db1;
        local_10 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        return 0;
      }
      if (*(short *)(param_3 + 0xbe) == 0) {
        if ((0 < *(int *)(param_2 + 0xc0)) && (*(short *)(param_2 + 0xbe) == 0)) {
          return 1;
        }
        local_18 = 2;
        local_14 = 0x3db1;
        local_10 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      }
      else {
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(param_3 + 0xbc));
        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(param_2 + 0xbc));
        if (iVar8 != 0) {
          if (((iVar9 != 0) && (*(int *)(iVar8 + 0x28) == *(int *)(iVar9 + 0x28))) &&
             (*(short *)(iVar8 + 0x20) == *(short *)(iVar9 + 0x20))) {
            return 1;
          }
          goto LAB_008b3105;
        }
      }
    }
  }
  return 0;
}



// --- FUN_008b3250 @ 008b3250 (707 bytes) ---

void __thiscall FUN_008b3250(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((((*(char *)(param_1 + 0xc4) == '\0') && (DAT_00d76c38 != 0)) &&
      (iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x208) != 0)) &&
     (sVar2 = FUN_006d7760(param_2), sVar2 != -1)) {
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    cVar1 = FUN_00692230(0,sVar2,&local_c,&local_8);
    if (((cVar1 != '\0') && ((short)local_c != -1)) &&
       (((short)local_8 != -1 &&
        ((iVar3 = FUN_00697b80(0,local_c,local_8), iVar3 != 0 &&
         (iVar4 = FUN_006a1fd0(), iVar4 != 0)))))) {
      if ((param_3 == 0x5dd) || ((param_3 == 0x899 || (param_3 == 0xc81)))) {
        iVar3 = FUN_008b25d0(iVar3);
        if (iVar3 == 0) {
          return;
        }
      }
      else {
        iVar4 = FUN_008b2a90(0x899);
        if (iVar4 == 0) {
          return;
        }
        uVar5 = FUN_008b25d0(iVar4);
        if (uVar5 == 0) {
          return;
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if (iVar6 == 0) {
          return;
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if ((*(uint *)(iVar6 + 0xb0) & uVar5) == 0) {
          local_18 = 2;
          local_14 = 0x3db1;
          local_10 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
          return;
        }
        if (*(short *)(iVar4 + 0xbe) == 0) {
          if ((*(int *)(iVar3 + 0xc0) < 1) || (*(short *)(iVar3 + 0xbe) != 0)) {
            local_24 = 2;
            local_20 = 0x3db1;
            local_1c = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
            return;
          }
        }
        else {
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar4 + 0xbc));
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x104))(*(undefined2 *)(iVar3 + 0xbc));
          if (iVar4 == 0) {
            return;
          }
          if (iVar3 == 0) {
            local_30 = 2;
            local_2c = 0x3db1;
            local_28 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
            return;
          }
          if (*(int *)(iVar4 + 0x28) != *(int *)(iVar3 + 0x28)) {
            local_3c = 2;
            local_38 = 0x3db1;
            local_34 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
            return;
          }
          if (*(short *)(iVar4 + 0x20) != *(short *)(iVar3 + 0x20)) {
            local_48 = 2;
            local_44 = 0x3db1;
            local_40 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
            return;
          }
        }
      }
      FUN_00638f50(0,local_c,local_8,param_3);
    }
  }
  return;
}



// --- FUN_008b3520 @ 008b3520 (230 bytes) ---

void FUN_008b3520(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11ec4;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  local_8 = 0;
  if ((param_1 != 0) && (iVar3 = FUN_00535f10(0,local_18,&DAT_00c4f132,0), iVar3 != 0)) {
    uVar4 = 0xffffff;
    switch(param_3) {
    case 1:
      uVar4 = 0xfffcfc;
      break;
    case 2:
      uVar4 = 0x1ce16f;
      break;
    case 3:
      uVar4 = 0xebab21;
      break;
    case 4:
      uVar4 = 0x7bff;
      break;
    case 5:
      uVar4 = 0xe1ea;
    }
    FUN_009c9580(local_2c,uVar4,0,0);
  }
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_008b3620 @ 008b3620 (239 bytes) ---

void __thiscall FUN_008b3620(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((*(int *)(param_1 + 0xa4) == 1) && (iVar1 = FUN_008b2b20(), iVar1 != 0)) &&
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c)), iVar2 != 0)) {
    (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c));
    iVar2 = FUN_006e4170(0);
    if (*(int *)(iVar1 + 0xc0) < iVar2) {
      (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c));
      iVar2 = FUN_006e4170(0);
      iVar2 = iVar2 - *(int *)(iVar1 + 0xc0);
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1f8);
      iVar1 = FUN_004dcc30();
      iVar3 = FUN_008b2860();
      iVar3 = iVar3 * iVar1;
      if (iVar3 != 0) {
        uVar4 = FUN_005f96d0(0x3d9e);
        FUN_005000d0(uVar4);
        if (iVar2 != iVar3 && -1 < iVar2 - iVar3) {
          iVar2 = iVar3;
        }
        FUN_004ff500(param_2,&DAT_00c89c54,iVar2);
      }
    }
  }
  return;
}



// --- FUN_008b3710 @ 008b3710 (118 bytes) ---

undefined4 * __fastcall FUN_008b3710(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c11ef2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CCheckChairCombineDlg::vftable;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  DAT_00d7756c = param_1;
  ExceptionList = local_10;
  return param_1;
}



