// === GrandFantasia.exe FULL DECOMPILE batch_0453.c (funcs 18081..18120 / 52225) ===

// --- FUN_008c45b0 @ 008c45b0 (116 bytes) ---

uint __thiscall FUN_008c45b0(int param_1,int param_2)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x114) != 0) &&
     (*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2 == 4)) {
    uVar1 = 0;
    while( true ) {
      if ((*(int *)(param_1 + 0x114) == 0) ||
         ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(param_1 + 0x114) + uVar1 * 4) == param_2) break;
      uVar1 = uVar1 + 1;
      if (uVar1 == 4) {
        return 0xffffffff;
      }
    }
    return uVar1;
  }
  return 0xffffffff;
}



// --- FUN_008c4630 @ 008c4630 (116 bytes) ---

uint __thiscall FUN_008c4630(int param_1,int param_2)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x124) != 0) &&
     (*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 2 == 4)) {
    uVar1 = 0;
    while( true ) {
      if ((*(int *)(param_1 + 0x124) == 0) ||
         ((uint)(*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(param_1 + 0x124) + uVar1 * 4) == param_2) break;
      uVar1 = uVar1 + 1;
      if (uVar1 == 4) {
        return 0xffffffff;
      }
    }
    return uVar1;
  }
  return 0xffffffff;
}



// --- FUN_008c46b0 @ 008c46b0 (129 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_008c46b0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 0x104) == 0) ||
     ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= param_2)) {
    FUN_004dd294();
  }
  switch(*(undefined4 *)(param_2 * 0xdc + 0xd4 + *(int *)(param_1 + 0x104))) {
  case 0:
    return (float10)_DAT_00c8a20c;
  case 1:
    return (float10)_DAT_00c6032c;
  case 2:
    return (float10)_DAT_00c92eb4;
  default:
    return (float10)0;
  }
}



// --- FUN_008c4750 @ 008c4750 (100 bytes) ---

void __fastcall FUN_008c4750(int *param_1)

{
  int iVar1;
  int *local_8;
  
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    if (*(int **)(iVar1 + 0x1c) != (int *)0x0) {
      local_8 = param_1;
      (**(code **)(**(int **)(iVar1 + 0x1c) + 0x8c))(&local_8,iVar1);
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
    }
    param_1[2] = 0;
  }
  return;
}



// --- FUN_008c47c0 @ 008c47c0 (135 bytes) ---

void __fastcall FUN_008c47c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 0x10;
  *param_1 = 0;
  for (puVar1 = param_1 + 1; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  puVar1 = param_1 + 0x1f;
  for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  for (; puVar1 != param_1 + 0x2e; puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  puVar2 = param_1 + 0x31;
  if (puVar2 != (undefined4 *)((int)param_1 + 0xd3)) {
    _memset(puVar2,0,((int)param_1 + 0xd3) - (int)puVar2);
  }
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x35] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x36) = 0;
  return;
}



// --- FUN_008c4850 @ 008c4850 (120 bytes) ---

uint FUN_008c4850(undefined4 *param_1,undefined4 *param_2)

{
  uint in_EAX;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (DAT_00d775f0 == 0) {
    return in_EAX & 0xffffff00;
  }
  fVar1 = (float10)FUN_008c46b0(*param_1);
  fVar2 = (float10)FUN_008c4540(*param_1);
  fVar3 = (float10)FUN_008c46b0(*param_2);
  fVar4 = (float10)FUN_008c4540(*param_2);
  if (fVar4 + (float10)(float)fVar3 < (float10)(float)(fVar2 + (float10)(float)fVar1) !=
      (NAN(fVar4 + (float10)(float)fVar3) || NAN((float10)(float)(fVar2 + (float10)(float)fVar1))))
  {
    return 1;
  }
  return 0;
}



// --- FUN_008c48d0 @ 008c48d0 (16 bytes) ---

void FUN_008c48d0(void)

{
  FUN_009bf130();
  FUN_008c3f50();
  return;
}



// --- FUN_008c48e0 @ 008c48e0 (163 bytes) ---

void __fastcall FUN_008c48e0(int param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float local_8;
  
  fVar2 = (float10)FUN_008c4540(*(undefined4 *)(param_1 + 0x144));
  local_8 = (float)fVar2;
  iVar1 = 0;
  do {
    if (iVar1 != *(int *)(param_1 + 0x144)) {
      fVar3 = (float10)FUN_008c4540(iVar1);
      fVar2 = (float10)local_8;
      if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
        *(int *)(param_1 + 0x144) = iVar1;
        local_8 = (float)fVar3;
        fVar2 = fVar3;
      }
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  fVar3 = (float10)(float)s_UUU_33S_ERROR___TextID_ini__d_00c97ab4._4_4_;
  if (fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2))) {
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 0x20);
  *(float *)(iVar1 + 0x54) = (float)(((float10)*(float *)(param_1 + 0xbc) + fVar2) - fVar3);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
  return;
}



// --- FUN_008c4990 @ 008c4990 (103 bytes) ---

void FUN_008c4990(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00c4f132,0);
  if (iVar1 != 0) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = FUN_004fea80("%s%s.wav","sound\\",param_1,0,0);
    FUN_006c86d0(uVar2,uVar3,uVar4);
  }
  return;
}



// --- FUN_008c4a00 @ 008c4a00 (402 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008c4a00(int param_1,undefined4 param_2)

{
  char *pcVar1;
  
  FUN_008c3740();
  switch(param_2) {
  case 1:
    FUN_008c4400(param_1,0x1f8d,0xf,"F0055.dds",1,0);
    FUN_008c4400(param_1,0x1f8e,0xf,"F0056.dds",1,0);
    FUN_008c4400(param_1,0x1f8f,0xf,"F0057.dds",1,0);
    FUN_008c4400(param_1,0x1f90,0xf,"F0058.dds",1,0);
    FUN_008c4400(param_1,0x1f91,0xf,"F0059.dds",1,0);
    break;
  case 2:
    FUN_008c4400(param_1,0x1f8a,0xf,"F0060.dds",1,0);
    FUN_008c4400(param_1,0x1f8b,0xf,"F0061.dds",1,0);
    pcVar1 = "F0062.dds";
    goto LAB_008c4b6a;
  case 3:
    FUN_008c4400(param_1,0x1f86,0xf,"F0039.dds",1,0);
    FUN_008c4400(param_1,0x1f87,0xf,"F0040.dds",1,0);
    FUN_008c4400(param_1,0x1f88,0xf,"F0041.dds",1,0);
    FUN_008c4400(param_1,0x1f89,0xf,"F0042.dds",1,0);
    break;
  case 4:
    FUN_008c4400(param_1,0x1f8a,0xf,"F0046.dds",1,0);
    FUN_008c4400(param_1,0x1f8b,0xf,"F0047.dds",1,0);
    pcVar1 = "F0048.dds";
LAB_008c4b6a:
    FUN_008c4400(param_1,0x1f8c,0xf,pcVar1,1,0);
    break;
  default:
    goto switchD_008c4a1b_default;
  }
  *(undefined4 *)(param_1 + 0x154) = param_2;
  *(undefined4 *)(param_1 + 0x158) = _DAT_00d7136c;
switchD_008c4a1b_default:
  return;
}



// --- FUN_008c4bb0 @ 008c4bb0 (276 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_008c4bb0(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  float local_c;
  float local_8;
  
  FUN_008c47c0();
  *param_1 = param_2;
  if (param_2 != 0) {
    local_c = 0.0;
    local_8 = 0.0;
    iVar3 = 0;
    do {
      iVar2 = *DAT_00d7c4e4;
      uVar1 = FUN_00b46600(iVar3);
      iVar2 = (**(code **)(iVar2 + 0x128))(uVar1);
      param_1[iVar3 + 1] = (int)local_c;
      local_c = local_c + *(float *)(iVar2 + 8);
      param_1[iVar3 + 0x10] = (int)local_c;
      param_1[iVar3 + 0x1f] = (int)local_8;
      local_8 = *(float *)(iVar2 + 4) * *(float *)(iVar2 + 8) + local_8;
      if ((_DAT_00c49f78 < local_8 != (_DAT_00c49f78 == local_8)) &&
         (NAN((float)param_1[0x30]) != ((float)param_1[0x30] == 0.0))) {
        param_1[0x30] =
             (int)((_DAT_00c49f78 - (float)param_1[iVar3 + 0x1f]) / *(float *)(iVar2 + 4) +
                  (float)param_1[iVar3 + 1]);
      }
      if ((iVar3 == 0xe) &&
         (param_1[0x2e] =
               (int)(*(float *)(iVar2 + 4) * *(float *)(iVar2 + 8) + (float)param_1[0x2d]),
         NAN((float)param_1[0x30]) != ((float)param_1[0x30] == 0.0))) {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x128))(*(undefined2 *)(param_2 + 4));
        param_1[0x30] =
             (int)((_DAT_00c49f78 - local_8) / *(float *)(iVar2 + 4) + (float)param_1[0x1e]);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xf);
  }
  return param_1;
}



// --- FUN_008c4cd0 @ 008c4cd0 (340 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008c4cd0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  undefined1 local_4c [28];
  undefined1 local_30 [4];
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar4 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c127cb;
  local_10 = ExceptionList;
  if ((param_2 != (int *)0x0) && (*(int *)(param_1 + 0x130) < 3)) {
    param_2 = (int *)0x0;
    local_14 = (int *)0x0;
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e80(&param_2,700,"..\\ElfRacingWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x38))(1);
    }
    cVar2 = FUN_006d6e20(&local_14,600,"..\\ElfRacingWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar4);
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
      FUN_004095b0(uVar3,0,0xffffffff);
      local_8 = 0;
      if (param_3 != -1) {
        FUN_009d5630(param_3);
        iVar4 = FUN_008ca2a0(local_4c);
        local_8._0_1_ = 1;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        FUN_004ff500(local_30,iVar4);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
      }
      piVar1 = local_14;
      ppppuVar5 = (undefined4 ****)local_2c[0];
      if (local_18 < 0x10) {
        ppppuVar5 = local_2c;
      }
      (**(code **)(*local_14 + 0x48))(ppppuVar5,DAT_00d44290,1);
      (**(code **)(*piVar1 + 0x38))(1);
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c[0]);
      }
    }
    *(float *)(param_1 + 0x14c) = _DAT_00d7136c + _DAT_00c46894;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c4e30 @ 008c4e30 (583 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008c4e30(int *param_1,int param_2,int *param_3,int param_4)

{
  void **ppvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char *_Str;
  long lVar7;
  undefined1 local_58 [56];
  float local_20;
  float local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = param_4;
  piVar4 = param_3;
  puStack_c = &LAB_00c127f0;
  local_10 = ExceptionList;
  local_8 = 0;
  if ((param_3 == (int *)0x0) || (param_4 == 0)) {
    ppvVar1 = &local_10;
    if (param_3 == (int *)0x0) {
      return;
    }
  }
  else {
    ExceptionList = &local_10;
    FUN_008c2fa0();
    local_14 = FUN_00401370(0x10c);
    local_8._0_1_ = 1;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00b8f990(0);
    }
    local_8._0_1_ = 0;
    *param_1 = (int)piVar3;
    ppvVar1 = (void **)ExceptionList;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0x6c))(iVar6);
      if (cVar2 == '\0') {
        if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*param_1)(1);
          *param_1 = 0;
        }
        local_8 = 0xffffffff;
        LOCK();
        iVar6 = piVar4[1] + -1;
        piVar4[1] = iVar6;
        UNLOCK();
        if (iVar6 != 0) {
          ExceptionList = local_10;
          return;
        }
        (**(code **)(*piVar4 + 4))();
        ExceptionList = local_10;
        return;
      }
      FUN_00619820(&param_3);
      piVar4 = (int *)FUN_0062ec60();
      (**(code **)(*piVar4 + 0x1c))(_DAT_00ca6570);
      piVar4 = *(int **)(*param_1 + 0xc);
      if (piVar4 != (int *)0x0) {
        FUN_006337d0(3);
        local_20 = _DAT_00c4a120 - _DAT_00c8d77c * (float)param_2;
        local_1c = _DAT_00ca2248 - (float)param_2 * _DAT_00c60430;
        local_18 = 0;
        FUN_005f9210(&local_20);
        FUN_00633a70(0);
        FUN_005f91e0(_DAT_00c8df54);
        (**(code **)(*piVar4 + 8))(0);
        (**(code **)(*(int *)param_1[3] + 0x88))(piVar4[2],0);
        uVar5 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(param_4 + 0x24));
        FUN_00409840(uVar5);
        local_8 = CONCAT31(local_8._1_3_,2);
        iVar6 = FUN_006030b0(local_58,0,1);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          _Str = (char *)(iVar6 + 4);
        }
        else {
          _Str = *(char **)(iVar6 + 4);
        }
        lVar7 = _atol(_Str);
        param_1[4] = (2 < lVar7) + 1;
        FUN_006703d0();
        FUN_006703d0();
      }
      local_8 = 0xffffffff;
      LOCK();
      iVar6 = param_3[1] + -1;
      param_3[1] = iVar6;
      UNLOCK();
      if (iVar6 != 0) {
        ExceptionList = local_10;
        return;
      }
      (**(code **)(*param_3 + 4))();
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = ppvVar1;
  local_8 = 0xffffffff;
  LOCK();
  iVar6 = piVar4[1] + -1;
  piVar4[1] = iVar6;
  UNLOCK();
  if (iVar6 == 0) {
    (**(code **)(*piVar4 + 4))();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c5080 @ 008c5080 (479 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008c5080(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  int *piVar8;
  undefined4 ***local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12812;
  local_10 = ExceptionList;
  if ((*param_1 != 0) && (iVar7 = *(int *)(*param_1 + 0xc), iVar7 != 0)) {
    piVar8 = *(int **)(iVar7 + 8);
    ExceptionList = &local_10;
    FUN_008c4750();
    if (param_2 == 0) {
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar8 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      ExceptionList = local_10;
      return;
    }
    if (param_3 != 0) {
      param_3 = FUN_00455150(param_3);
      local_8 = 0;
      piVar2 = (int *)(**(code **)(*piVar8 + 0x5c))(&param_3);
      if (piVar2 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6f9ac) {
            bVar1 = 1;
            goto LAB_008c5154;
          }
        }
        bVar1 = 0;
LAB_008c5154:
        piVar2 = (int *)(-(uint)bVar1 & (uint)piVar2);
      }
      local_8 = 0xffffffff;
      FUN_00401710();
      if (piVar2 != (int *)0x0) {
        piVar8 = piVar2;
      }
    }
    uVar4 = FUN_009ecf20(10);
    uVar5 = FUN_004fea80("s%05d",param_2);
    FUN_00409840(uVar5);
    local_8 = 1;
    ppppuVar6 = (undefined4 ****)local_28[0];
    if (local_14 < 0x10) {
      ppppuVar6 = local_28;
    }
    uVar5 = FUN_009ecfc0(ppppuVar6);
    iVar7 = FUN_009eadf0(uVar5);
    param_1[2] = iVar7;
    FUN_009ecf70(uVar4);
    if (param_1[2] != 0) {
      param_2 = FUN_00455150("ElfRacing");
      local_8._0_1_ = 2;
      FUN_004b8140(&param_2);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      FUN_009f3310(piVar8,param_1[2],1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar8 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045e880(param_1[2]);
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c5270 @ 008c5270 (668 bytes) ---

uint __thiscall FUN_008c5270(int param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  undefined1 local_90 [28];
  undefined1 local_74 [28];
  undefined1 local_58 [28];
  undefined1 local_3c [4];
  char ***local_38 [5];
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12869;
  local_10 = ExceptionList;
  local_14 = 0;
  puVar4 = *(undefined1 **)(*(int *)(param_2 + 8) + 4);
  if ((undefined1 *)0x3 < puVar4 + -0x44c) goto LAB_008c54f7;
  param_2 = 0;
  ExceptionList = &local_10;
  local_18 = puVar4;
  puVar4 = (undefined1 *)FUN_0070b390(&param_2,puVar4,"..\\ElfRacingWnd.cpp");
  if ((char)puVar4 == '\0') goto LAB_008c54f7;
  uVar5 = FUN_009c6840(local_90,0);
  local_8 = 0;
  bVar1 = false;
  local_14 = 1;
  cVar2 = FUN_005ebf40(uVar5,&DAT_00c4f132);
  if (cVar2 == '\0') {
    uVar5 = FUN_009c6840(local_58,0);
    local_8 = 1;
    bVar1 = true;
    local_14 = 3;
    cVar2 = FUN_005ebf40(uVar5,&DAT_00c600c4);
    param_2 = param_2 & 0xffffff;
    if (cVar2 != '\0') goto LAB_008c532c;
  }
  else {
LAB_008c532c:
    param_2 = CONCAT13(1,(undefined3)param_2);
  }
  if (bVar1) {
    FUN_006703d0();
  }
  local_8 = 0xffffffff;
  FUN_006703d0();
  if (param_2._3_1_ == '\0') {
    *(undefined1 **)(param_1 + 0x13c) = local_18 + -0x44c;
    FUN_009c6840(local_3c,0);
    local_8 = 3;
    if (local_24 < 0x10) {
      local_38[0] = (char ***)local_38;
    }
    lVar6 = _atol((char *)local_38[0]);
    *(short *)(param_1 + 0x140) = (short)lVar6;
    iVar7 = FUN_008c3920(*(undefined4 *)(param_1 + 0x13c));
    if (iVar7 == 0) {
      local_20 = 2;
      local_1c = 0x394e;
      local_18 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      local_1c = 0x3ea;
      local_18 = (undefined1 *)0x1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&local_1c);
    }
    else {
      if ((*(int *)(param_1 + 0x148) <
           (int)((uint)*(ushort *)(param_1 + 0x140) * (uint)*(ushort *)(iVar7 + 0x9a))) &&
         (sVar3 = (short)(*(int *)(param_1 + 0x148) / (int)(uint)*(ushort *)(iVar7 + 0x9a)),
         *(short *)(param_1 + 0x140) = sVar3, sVar3 == 0)) {
        *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
        local_20 = 2;
        local_1c = 0x2b08;
        local_18 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      }
      uVar5 = FUN_004fea80(&DAT_00c9dc08,*(undefined2 *)(param_1 + 0x140));
      FUN_00409840(uVar5);
      local_8._0_1_ = 4;
      FUN_009c98d0(local_74);
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_006703d0();
      FUN_008c33b0();
    }
    puVar4 = (undefined1 *)FUN_006703d0();
  }
  else {
    FUN_00409840(&DAT_00c600c4);
    local_8 = 2;
    FUN_009c98d0(local_58);
    local_8 = 0xffffffff;
    FUN_006703d0();
    *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
    *(undefined2 *)(param_1 + 0x140) = 0;
    puVar4 = (undefined1 *)FUN_008c33b0();
  }
LAB_008c54f7:
  ExceptionList = local_10;
  return (uint)puVar4 & 0xffffff00;
}



// --- FUN_008c5510 @ 008c5510 (1303 bytes) ---

void __fastcall FUN_008c5510(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined1 local_1c [4];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1287b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x140) = 0;
  uVar1 = *(uint *)(param_1 + 0xe8);
  local_14 = param_1;
  if (uVar1 < *(uint *)(param_1 + 0xe4)) {
    FUN_004dd294();
  }
  local_18 = *(uint *)(param_1 + 0xe4);
  if (*(uint *)(param_1 + 0xe8) < local_18) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0xe0,local_18,param_1 + 0xe0,uVar1);
  iVar5 = local_14;
  if (*(int *)(local_14 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(600);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",600);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  if (*(int *)(iVar5 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(700);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",700);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  local_18 = 0;
  do {
    if (*(int *)(iVar5 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CEdit::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      iVar5 = local_18 + 0x44c;
      uVar2 = FUN_009c0700(iVar5);
      iVar4 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar5);
        iVar5 = local_14;
      }
      else {
        local_20 = 0xf;
        local_24 = 0;
        local_34 = local_34 & 0xffffff00;
        FUN_004096a0(&DAT_00c600c4,1);
        local_8 = 0;
        FUN_009c98d0(local_38);
        local_8 = 0xffffffff;
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34);
        }
        local_20 = 0xf;
        local_24 = 0;
        local_34 = local_34 & 0xffffff00;
        *(undefined1 *)(iVar4 + 0xda) = 0;
        *(undefined4 *)(iVar4 + 0xc0) = 0;
        *(undefined4 *)(iVar4 + 0xb8) = 999;
        *(undefined4 *)(iVar4 + 0xbc) = 0;
        *(undefined4 *)(iVar4 + 0xa0) = 3;
        iVar5 = local_14;
      }
    }
    uVar1 = local_18;
    FUN_008c3260(local_18);
    local_18 = uVar1 + 1;
  } while (local_18 != 4);
  iVar5 = 4000;
  local_18 = 4;
  do {
    if (*(int *)(local_14 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CPicture::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(iVar5 + -1000);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar5 + -1000);
      }
      else {
        (**(code **)(*piVar3 + 0x38))(0);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CPicture::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar2 = FUN_009c0700(iVar5);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar5);
        }
        else {
          (**(code **)(*piVar3 + 0x38))(0);
        }
      }
    }
    iVar4 = local_14;
    iVar5 = iVar5 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  FUN_008c33b0();
  FUN_008c3740();
  if (*(int *)(iVar4 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x1f8a);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x1f8a);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  if (*(int *)(iVar4 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x1f8b);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x1f8b);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  if (*(int *)(iVar4 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x1f8c);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x1f8c);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  if (*(int *)(iVar4 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x1f86);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x1f86);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  if (*(int *)(iVar4 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x1f87);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x1f87);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  if (*(int *)(iVar4 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x1f88);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x1f88);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  if (*(int *)(iVar4 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x1f89);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x1f89);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c5a30 @ 008c5a30 (1631 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008c5a30(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  undefined *puVar8;
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12895;
  local_10 = ExceptionList;
  uVar5 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  do {
    fVar7 = (float10)FUN_008c4540(uVar5);
    local_1c = (int *)(float)fVar7;
    if (fVar7 < (float10)_DAT_00c8d774) goto switchD_008c5b60_default;
    if ((*(int *)(param_1 + 0x104) == 0) ||
       ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar5)) {
      FUN_004dd294();
      fVar7 = (float10)(float)local_1c;
    }
    iVar6 = *(int *)(param_1 + 0x104);
    if (*(int *)(local_14 + 0xd4 + iVar6) == -1) {
      if ((iVar6 == 0) || ((uint)((*(int *)(param_1 + 0x108) - iVar6) / 0xdc) <= uVar5)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 0x104) + local_14;
      uVar3 = FUN_008c4630(uVar5);
      *(undefined4 *)(iVar6 + 0xd4) = uVar3;
      goto switchD_008c5b60_default;
    }
    if (fVar7 < (float10)_DAT_00c9e2ec) goto switchD_008c5b60_default;
    if ((*(int *)(param_1 + 0x104) == 0) ||
       ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar5)) {
      FUN_004dd294();
    }
    if (*(char *)(local_14 + 0xd8 + *(int *)(param_1 + 0x104)) != '\0')
    goto switchD_008c5b60_default;
    iVar6 = FUN_008c9a80(uVar5);
    *(undefined1 *)(iVar6 + 0xd8) = 1;
    uVar3 = FUN_008c4630(uVar5);
    switch(uVar3) {
    case 0:
      local_1c = (int *)FUN_008c9a40(uVar5);
      if ((local_1c[1] != 0xc21) &&
         (local_18 = *(int *)(*(int *)(*local_1c + 0xc) + 4), local_18 != 0)) {
        local_20 = FUN_009ef0a0(local_1c[1]);
        if ((local_20 != 0) && (cVar2 = FUN_009ed5e0(local_1c[1],0), cVar2 != '\0')) {
          *(undefined4 *)(local_20 + 0x5c) = _DAT_00c470bc;
        }
        local_20 = FUN_009ef0a0(0xc21);
        if ((local_20 != 0) &&
           (cVar2 = FUN_009eef80(0xc21,1,0,0x3f800000,0,DAT_00c49404,0), cVar2 != '\0')) {
          *(undefined4 *)(local_20 + 0x2c) = 0x3f800000;
          *(undefined4 *)(local_20 + 0x5c) = _DAT_00c470bc;
          local_1c[1] = 0xc21;
        }
      }
      uVar3 = 0x1f;
      FUN_008c9a40(uVar5);
      FUN_008c2d70(uVar3);
      FUN_008c9a40(uVar5);
      FUN_008c4750();
      FUN_008c4cd0(0x3931,uVar5);
      *(undefined4 *)(param_1 + 0x130) = 3;
      piVar4 = (int *)FUN_0060f2f0(0);
      if (*piVar4 == *(int *)(param_1 + 0x13c)) {
        FUN_008c3740();
        FUN_008c4400(param_1,0x1f8a,0xf,"F0046.dds",1,0);
        FUN_008c4400(param_1,0x1f8b,0xf,"F0047.dds",1,0);
        FUN_008c4400(param_1,0x1f8c,0xf,"F0048.dds",1,0);
        puVar8 = &DAT_00c8e3f4;
        *(undefined4 *)(param_1 + 0x154) = 4;
        uVar3 = 0x163dd;
        *(float *)(param_1 + 0x158) = _DAT_00d7136c;
        FUN_008c9a40(*(undefined4 *)(param_1 + 0x13c));
        FUN_008c5080(uVar3,puVar8);
        FUN_00409840("Elf.T.F_win");
        local_8 = 0;
        FUN_008c4990(local_3c);
      }
      else {
        FUN_008c4a00(3);
        FUN_00409840("Elf.T.F_fail");
        local_8 = 1;
        FUN_008c4990(local_58);
      }
      local_8 = 0xffffffff;
      FUN_006703d0();
      if (*(int *)(param_1 + 0x130) == 4) {
        fVar1 = _DAT_00d7136c + _DAT_00c92eb4;
LAB_008c602c:
        if (*(float *)(param_1 + 0x134) < fVar1) {
          fVar1 = *(float *)(param_1 + 0x134);
        }
        *(float *)(param_1 + 0x134) = fVar1;
      }
      else {
        *(undefined4 *)(param_1 + 0x130) = 4;
        *(float *)(param_1 + 0x134) = _DAT_00d7136c + _DAT_00c92eb4;
      }
      break;
    case 1:
      local_1c = (int *)FUN_008c9a40(uVar5);
      if ((local_1c[1] != 0xcec) && (*(int *)(*(int *)(*local_1c + 0xc) + 4) != 0)) {
        local_20 = FUN_009ef0a0(local_1c[1]);
        if ((local_20 != 0) && (cVar2 = FUN_009ed5e0(local_1c[1],0), cVar2 != '\0')) {
          *(undefined4 *)(local_20 + 0x5c) = _DAT_00c470bc;
        }
        local_20 = FUN_009ef0a0(0xcec);
        if ((local_20 != 0) &&
           (cVar2 = FUN_009eef80(0xcec,1,0,0x3f800000,0,DAT_00c49404,0), cVar2 != '\0')) {
          *(undefined4 *)(local_20 + 0x2c) = 0x3f800000;
          *(undefined4 *)(local_20 + 0x5c) = _DAT_00c470bc;
          local_1c[1] = 0xcec;
        }
      }
      uVar3 = 0x21;
      goto LAB_008c5e4a;
    case 2:
      local_1c = (int *)FUN_008c9a40(uVar5);
      if ((local_1c[1] != 0xc28) && (*(int *)(*(int *)(*local_1c + 0xc) + 4) != 0)) {
        local_20 = FUN_009ef0a0(local_1c[1]);
        if ((local_20 != 0) && (cVar2 = FUN_009ed5e0(local_1c[1],0), cVar2 != '\0')) {
          *(undefined4 *)(local_20 + 0x5c) = _DAT_00c470bc;
        }
        local_20 = FUN_009ef0a0(0xc28);
        if ((local_20 != 0) &&
           (cVar2 = FUN_009eef80(0xc28,1,0,0x3f800000,0,DAT_00c49404,0), cVar2 != '\0')) {
          *(undefined4 *)(local_20 + 0x2c) = 0x3f800000;
          *(undefined4 *)(local_20 + 0x5c) = _DAT_00c470bc;
          local_1c[1] = 0xc28;
        }
      }
      uVar3 = 0x15;
LAB_008c5e4a:
      FUN_008c9a40(uVar5);
      FUN_008c2d70(uVar3);
      FUN_008c9a40(uVar5);
      FUN_008c4750();
      break;
    case 3:
      local_1c = (int *)FUN_008c9a40(uVar5);
      if ((local_1c[1] != 0xc26) && (*(int *)(*(int *)(*local_1c + 0xc) + 4) != 0)) {
        local_20 = FUN_009ef0a0(local_1c[1]);
        if ((local_20 != 0) && (cVar2 = FUN_009ed5e0(local_1c[1],0), cVar2 != '\0')) {
          *(undefined4 *)(local_20 + 0x5c) = _DAT_00c470bc;
        }
        local_20 = FUN_009ef0a0(0xc26);
        if ((local_20 != 0) &&
           (cVar2 = FUN_009eef80(0xc26,1,0,0x3f800000,0,DAT_00c49404,0), cVar2 != '\0')) {
          *(undefined4 *)(local_20 + 0x2c) = 0x3f800000;
          *(undefined4 *)(local_20 + 0x5c) = _DAT_00c470bc;
          local_1c[1] = 0xc26;
        }
      }
      uVar3 = 0x19;
      FUN_008c9a40(uVar5);
      FUN_008c2d70(uVar3);
      FUN_008c9a40(uVar5);
      FUN_008c4750();
      if (*(int *)(param_1 + 0x130) == 4) {
        fVar1 = _DAT_00d7136c + _DAT_00c8b788;
        goto LAB_008c602c;
      }
      *(undefined4 *)(param_1 + 0x130) = 4;
      *(float *)(param_1 + 0x134) = _DAT_00d7136c + _DAT_00c8b788;
    }
switchD_008c5b60_default:
    local_14 = local_14 + 0xdc;
    uVar5 = uVar5 + 1;
    if (local_14 == 0x370) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_008c60a0 @ 008c60a0 (418 bytes) ---

void FUN_008c60a0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  char *pcVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24 [8];
  int local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c128a7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  local_14 = 6;
  piVar4 = (int *)FUN_008ca0a0(local_24,&local_14);
  iVar7 = *piVar4;
  local_14 = *(int *)(iVar3 + 0x43c);
  iVar2 = piVar4[1];
  if ((iVar7 == 0) || (iVar7 != iVar3 + 0x438)) {
    FUN_004dd294();
  }
  if (iVar2 == local_14) {
    uVar5 = 0;
  }
  else {
    if (iVar7 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar7 + 4)) {
      FUN_004dd294();
    }
    uVar5 = *(undefined4 *)(iVar2 + 0x14);
  }
  *(undefined4 *)(local_1c + 0x148) = uVar5;
  if (*(int *)(local_1c + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar5 = FUN_009c0700(0x25a);
    piVar4 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x25a);
    }
    else {
      pcVar6 = (char *)FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(local_1c + 0x148));
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
      pcVar9 = pcVar6;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar9 - (int)(pcVar6 + 1));
      local_8 = 0;
      FUN_00404210(&DAT_00c538ac,1);
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2afa);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar7 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar7 + 4);
      }
      pcVar6 = pcVar9;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(pcVar9,(int)pcVar6 - (int)(pcVar9 + 1));
      ppppuVar8 = (undefined4 ****)local_3c[0];
      if (local_28 < 0x10) {
        ppppuVar8 = local_3c;
      }
      (**(code **)(*piVar4 + 0x48))(ppppuVar8,DAT_00d44290,1);
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c6250 @ 008c6250 (596 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008c648d) */

void __fastcall FUN_008c6250(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c128b9;
  local_10 = ExceptionList;
  iVar3 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x130) = 0;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(8000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",8000);
    }
    else {
      local_24 = 0x3f800000;
      local_20 = 0x3f800000;
      local_1c = 0x3f800000;
      local_18 = 0x3f800000;
      (**(code **)(*piVar2 + 0x20))(&local_24);
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar7 = 0;
          pTVar6 = &CSlot::RTTI_Type_Descriptor;
          pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar4 = 0;
          uVar1 = FUN_009c0700(iVar3 + 1000);
          piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
          if (piVar2 == (int *)0x0) {
            FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar3 + 1000);
            param_1 = local_14;
          }
          else {
            (**(code **)(*piVar2 + 0x38))(1);
            param_1 = local_14;
          }
        }
        FUN_008c3260(iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CSlot::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(0xcc);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\ElfRacingWnd.cpp",0xcc);
        }
        else {
          (**(code **)(*piVar2 + 0x38))(1);
        }
      }
    }
  }
  FUN_004096a0(&DAT_00c600c4,1);
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x25c);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x25c);
    }
    else {
      FUN_004095b0(iVar3 + 0x58,0,0xffffffff);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(10000);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",10000);
    }
    else {
      iVar3 = FUN_00535f10(0,0,&DAT_00c600c4,1);
      FUN_009c0f00(-(iVar3 == 0) & 3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c64b0 @ 008c64b0 (539 bytes) ---

void __thiscall FUN_008c64b0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  char *_Str;
  long lVar7;
  undefined4 uVar8;
  undefined1 local_54 [28];
  undefined1 local_38 [4];
  undefined4 local_34;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c128cb;
  local_10 = ExceptionList;
  if ((*(uint *)(param_1 + 0x13c) != 0xffffffff) && (param_2 != *(uint *)(param_1 + 0x13c))) {
    return;
  }
  ExceptionList = &local_10;
  if (((*(int *)(param_1 + 0xe4) != 0) &&
      (ExceptionList = &local_10, *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2 == 4)) &&
     (ExceptionList = &local_10, param_2 < 4)) {
    ExceptionList = &local_10;
    piVar5 = (int *)FUN_009d5630(param_2);
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      param_2 = 0;
      cVar3 = FUN_0070b390(&param_2,uVar2 + 0x44c,"..\\ElfRacingWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return;
      }
      iVar6 = FUN_009c6840(local_38,0);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        _Str = (char *)(iVar6 + 4);
      }
      else {
        _Str = *(char **)(iVar6 + 4);
      }
      lVar7 = _atol(_Str);
      *(short *)(param_1 + 0x140) = (short)lVar7;
      if (local_20 < 0x10) {
        if ((int)(((uint)*(ushort *)(param_1 + 0x140) + param_3) * (uint)*(ushort *)(iVar1 + 0x9a))
            <= *(int *)(param_1 + 0x148)) {
          uVar4 = *(ushort *)(param_1 + 0x140) + (short)param_3;
          *(ushort *)(param_1 + 0x140) = uVar4;
          *(uint *)(param_1 + 0x13c) = uVar2;
          if (999 < uVar4) {
            *(undefined2 *)(param_1 + 0x140) = 999;
          }
          if (*(short *)(param_1 + 0x140) == 0) {
            *(undefined2 *)(param_1 + 0x140) = 0;
            *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
          }
          uVar8 = FUN_004fea80(&DAT_00c9dc08,*(undefined2 *)(param_1 + 0x140));
          FUN_00409840(uVar8);
          local_8 = 0;
          FUN_009c98d0(local_54);
          local_8 = 0xffffffff;
          FUN_006703d0();
          FUN_008c3260(uVar2);
          FUN_008c33b0();
          ExceptionList = local_10;
          return;
        }
        local_1c = 2;
        local_18 = 0x2b08;
        local_14 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
  }
  local_1c = 2;
  local_18 = 0x394e;
  local_14 = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  local_18 = 0x3ea;
  local_14 = (undefined1 *)0x1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&local_18);
  ExceptionList = local_10;
  return;
}



// --- FUN_008c66d0 @ 008c66d0 (1211 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008c66d0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 ****ppppuVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_7c [4];
  undefined4 ***local_78 [5];
  uint local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [16];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24 [2];
  int local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c128f5;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0x114) != 0) &&
     (*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2 == 4)) {
    local_18 = (int *)0x0;
    local_14 = 0;
    ExceptionList = &local_10;
    do {
      uVar7 = local_14;
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        iVar3 = local_14 + 500;
        uVar2 = FUN_009c0700(iVar3);
        local_18 = (int *)___RTDynamicCast(uVar2,uVar11,pTVar12,pTVar13,uVar14);
        bVar8 = local_18 == (int *)0x0;
        if (bVar8) {
          FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar3);
          bVar8 = local_18 == (int *)0x0;
        }
        if (!bVar8) {
          if ((*(int *)(param_1 + 0x114) == 0) ||
             ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(param_1 + 0xe4);
          uVar1 = *(uint *)(*(int *)(param_1 + 0x114) + uVar7 * 4);
          if (((iVar3 != 0) && (*(int *)(param_1 + 0xe8) - iVar3 >> 2 == 4)) && (uVar1 < 4)) {
            if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xe8) - iVar3 >> 2) <= uVar1)) {
              FUN_004dd294();
            }
            if (*(int *)(*(int *)(param_1 + 0xe4) + uVar1 * 4) != 0) {
              iVar3 = FUN_008ca2a0(local_7c);
              local_8 = 0;
              if (*(uint *)(iVar3 + 0x18) < 0x10) {
                iVar3 = iVar3 + 4;
              }
              else {
                iVar3 = *(int *)(iVar3 + 4);
              }
              (**(code **)(*local_18 + 0x48))(iVar3,DAT_00d44290,1);
              local_8 = 0xffffffff;
              if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_78[0]);
              }
            }
          }
        }
      }
      if ((*(int *)(param_1 + 0x114) == 0) ||
         ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x114) + uVar7 * 4) + 3000;
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CPicture::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar2 = FUN_009c0700(iVar3);
        piVar4 = (int *)___RTDynamicCast(uVar2,uVar11,pTVar12,pTVar13,uVar14);
        piVar5 = local_18;
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar3);
          uVar7 = local_14;
        }
        else {
          FUN_009ccb90(local_24,0);
          local_24[0] = local_24[0] + (short)piVar5[0x10];
          (**(code **)(*piVar4 + 0x10))(local_24);
          (**(code **)(*piVar4 + 0x38))(1);
          uVar7 = local_14;
        }
      }
      if ((*(int *)(param_1 + 0x114) == 0) ||
         ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      fVar9 = (float10)FUN_008c4540(*(undefined4 *)(*(int *)(param_1 + 0x114) + uVar7 * 4));
      fVar10 = (float10)0;
      if ((NAN(fVar10) || NAN(fVar9)) == (fVar10 == fVar9)) {
        if ((float10)_DAT_00c8d774 < fVar9 == ((float10)_DAT_00c8d774 == fVar9)) {
          fVar10 = fVar9 * (float10)_DAT_00c92280;
        }
        else {
          fVar10 = (float10)1;
        }
      }
      FUN_008c3960(&local_2c,(float)fVar10);
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CSlot::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        iVar3 = uVar7 + 1000;
        uVar11 = 0;
        local_1c = iVar3;
        uVar2 = FUN_009c0700(iVar3);
        piVar5 = (int *)___RTDynamicCast(uVar2,uVar11,pTVar12,pTVar13,uVar14);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar3);
        }
        else {
          local_30 = local_28 + 2;
          local_34 = local_2c + 2;
          (**(code **)(*piVar5 + 0x10))(&local_34);
          if ((*(int *)(param_1 + 0x114) == 0) ||
             ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          if ((*(int *)(param_1 + 0xe4) == 0) ||
             ((uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2) <=
              *(uint *)(*(int *)(param_1 + 0x114) + local_14 * 4))) {
            FUN_004dd294();
          }
          uVar2 = FUN_008ca2e0(local_60);
          local_8 = 1;
          FUN_006829f0(local_7c,uVar2,&DAT_00c74dd8);
          local_8 = CONCAT31(local_8._1_3_,3);
          if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_5c);
          }
          local_48 = 0xf;
          local_4c = 0;
          local_5c = local_5c & 0xffffff00;
          FUN_009c3c50(2000,0,0);
          ppppuVar6 = (undefined4 ****)local_78[0];
          if (local_64 < 0x10) {
            ppppuVar6 = local_78;
          }
          FUN_006d1a90(piVar5,ppppuVar6,0x10);
          (**(code **)(*piVar5 + 0x38))(1);
          local_8 = 0xffffffff;
          iVar3 = local_1c;
          if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_78[0]);
          }
        }
        uVar7 = local_14;
        if (*(int *)(param_1 + 4) != 0) {
          uVar14 = 0;
          pTVar13 = &CPicture::RTTI_Type_Descriptor;
          pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar2 = FUN_009c0700(iVar3 + 3000);
          piVar5 = (int *)___RTDynamicCast(uVar2,uVar11,pTVar12,pTVar13,uVar14);
          if (piVar5 == (int *)0x0) {
            FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar3 + 3000);
            uVar7 = local_14;
          }
          else {
            (**(code **)(*piVar5 + 0x10))(&local_2c);
            if ((*(int *)(param_1 + 0x114) == 0) ||
               ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            uVar2 = FUN_008c2e50(local_44,*(undefined4 *)(*(int *)(param_1 + 0x114) + local_14 * 4))
            ;
            local_8 = 4;
            (**(code **)(*piVar5 + 0x34))(uVar2);
            local_8 = 0xffffffff;
            FUN_009d79a0();
            (**(code **)(*piVar5 + 0x38))(1);
            uVar7 = local_14;
          }
        }
      }
      local_14 = uVar7 + 1;
    } while (local_14 != 4);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c6ba0 @ 008c6ba0 (529 bytes) ---

void __fastcall FUN_008c6ba0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12912;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0x25b);
    iVar3 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x25b);
    }
    else {
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x6c),&DAT_00c600c4,1);
      if ((iVar3 == 0) && ((*(int *)(param_1 + 0x130) == 0 || (*(int *)(param_1 + 0x130) == 7)))) {
        local_18 = 0x3ea;
        local_14 = (undefined4 *)0x1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&local_18);
        ExceptionList = local_10;
        return;
      }
    }
  }
  FUN_009bca80(DAT_00d775ec,1);
  DAT_00d775ec = (undefined4 *)0x0;
  if ((*(int *)(param_1 + 0x130) == 0) || (uVar2 = 0x392a, *(int *)(param_1 + 0x130) == 7)) {
    uVar2 = 0x3929;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8 = 0;
  puVar5 = (undefined4 *)FUN_00401370(0xd0);
  local_8._0_1_ = 1;
  local_14 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar5 = CElfRacingDlg::vftable;
    DAT_00d775ec = puVar5;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (puVar5 != (undefined4 *)0x0) {
    local_20 = 0;
    local_1c = 0;
    FUN_009d02a0(local_3c,&local_20,3,0,1,0,0,0);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_009ce5a0(iVar3,iVar6,0);
    FUN_009ce170();
  }
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38);
}



// --- FUN_008c6dc0 @ 008c6dc0 (154 bytes) ---

void __thiscall FUN_008c6dc0(int *param_1,int param_2)

{
  int iVar1;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12924;
  local_10 = ExceptionList;
  if (((param_2 != 0) && (*param_1 != 0)) && (*(int *)(*param_1 + 0xc) != 0)) {
    ExceptionList = &local_10;
    FUN_008c3080(*(undefined4 *)(param_2 + 0x10));
    if (*(int *)(*param_1 + 0xc) != 0) {
      FUN_00665690(*(undefined4 *)(param_2 + 0x14));
    }
    iVar1 = FUN_008ca320(local_2c);
    local_8 = 0;
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_008c5080(*(undefined4 *)(param_2 + 0x18),iVar1);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c6e60 @ 008c6e60 (689 bytes) ---

undefined4 __thiscall FUN_008c6e60(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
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
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfRacingWnd.cpp",0x1bc);
    return 0;
  }
  uVar2 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar2 < 0x2711) {
    if (uVar2 == 10000) {
      FUN_00638a20();
      return 1;
    }
    if (uVar2 == 0x7d1) {
      FUN_008c6ba0();
      return 1;
    }
    if (uVar2 != 0x7d2) {
LAB_008c6f9a:
      if (uVar2 - 0x4b0 < 4) {
        FUN_008c64b0(uVar2 - 0x4b0,0xffffffff);
        return 1;
      }
      if (3 < uVar2 - 0x514) {
        return 1;
      }
      FUN_008c64b0(uVar2 - 0x514,1);
      return 1;
    }
    sVar1 = *(short *)(param_1 + 0x138);
    if (sVar1 == 1) {
      local_38 = 0xd8;
      local_34 = 0xed;
      local_30 = 0x39bf;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_38);
      return 1;
    }
    if (sVar1 != 2) {
      if (sVar1 != 3) {
        return 1;
      }
      local_20 = 0xd8;
      local_1c = 0xed;
      local_18 = 0x39c1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
      return 1;
    }
    puVar4 = &local_2c;
    local_2c = 0xd8;
    local_28 = 0xed;
    local_24 = 0x39c0;
    uVar5 = 0x48;
  }
  else if (uVar2 == 0x2711) {
    cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0xef);
    if (cVar3 == '\0') {
      return 1;
    }
    puVar4 = &param_2;
    param_2 = 0x3e9;
    uVar5 = 0xef;
  }
  else {
    if (uVar2 == 0x2712) {
      cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0xee);
      if (cVar3 == '\0') {
        return 1;
      }
      local_10 = (int)*(short *)(param_1 + 0x138);
      local_14 = 0x194;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xee,&local_14);
      return 1;
    }
    if (uVar2 != 0x2713) goto LAB_008c6f9a;
    puVar4 = (undefined4 *)FUN_008c3920(*(undefined4 *)(param_1 + 0x13c));
    if (puVar4 == (undefined4 *)0x0) {
      local_44 = 2;
      local_40 = 0x394e;
      local_3c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
      puVar4 = &local_c;
      local_c = 0x3ea;
      local_8 = 1;
      uVar5 = 0xed;
    }
    else {
      if ((int)((uint)*(ushort *)((int)puVar4 + 0x9a) * (uint)*(ushort *)(param_1 + 0x140)) <=
          *(int *)(param_1 + 0x148)) {
        FUN_00638950(*puVar4,*(undefined4 *)(param_1 + 0x13c),(uint)*(ushort *)(param_1 + 0x140));
        return 1;
      }
      puVar4 = &local_50;
      local_50 = 2;
      local_4c = 0x2b08;
      local_48 = &DAT_00c4f132;
      uVar5 = 7;
    }
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar4);
  return 1;
}



// --- FUN_008c7120 @ 008c7120 (194 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008c7170) */

void __fastcall FUN_008c7120(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x114) == 0) ||
     (*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2 == 0)) {
    FUN_004dd294();
  }
  piVar1 = *(int **)(param_1 + 0x118);
  iVar2 = **(int **)(param_1 + 0x114);
  if (piVar1 < *(int **)(param_1 + 0x114)) {
    FUN_004dd294();
  }
  uVar3 = *(uint *)(param_1 + 0x114);
  if (*(uint *)(param_1 + 0x118) < uVar3) {
    FUN_004dd294();
  }
  FUN_008ca3f0(uVar3,piVar1,(int)((int)piVar1 - uVar3) >> 2,FUN_008c4850);
  FUN_008c66d0();
  if ((*(int *)(param_1 + 0x114) == 0) ||
     (*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2 == 0)) {
    FUN_004dd294();
  }
  piVar1 = *(int **)(param_1 + 0x114);
  if (iVar2 != *piVar1) {
    if ((piVar1 == (int *)0x0) || (*(int *)(param_1 + 0x118) - (int)piVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_008c4cd0(0x3930,**(undefined4 **)(param_1 + 0x114));
  }
  return;
}



// --- FUN_008c71f0 @ 008c71f0 (1615 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008c725d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008c71f0(int param_1)

{
  float fVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
  undefined1 local_6c [4];
  undefined4 local_68;
  uint local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_34;
  int *local_30;
  int *local_2c;
  uint local_28;
  int *local_24;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1293e;
  local_10 = ExceptionList;
  piVar2 = *(int **)(param_1 + 0xf4);
  ExceptionList = &local_10;
  if (*(int **)(param_1 + 0xf8) < piVar2) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  local_1c = _DAT_00d7136c - *(float *)(param_1 + 0x150);
  uVar7 = 0;
  local_14 = 0;
  local_20 = 0;
  local_2c = (int *)0x0;
  local_34 = piVar2;
  do {
    local_24 = *(int **)(param_1 + 0xf8);
    local_28 = uVar7;
    if (local_24 < *(int **)(param_1 + 0xf4)) {
      FUN_004dd294();
    }
    if (local_34 == local_24) {
      FUN_008c7120();
      FUN_008c5a30();
      FUN_008c48e0();
      ExceptionList = local_10;
      return;
    }
    fVar8 = (float10)FUN_008c4540(uVar7);
    if (fVar8 < (float10)(float)_DAT_00c9e2ec) {
      local_18 = 0;
      local_24 = local_2c;
      do {
        iVar5 = local_18;
        if ((*(int *)(param_1 + 0x104) == 0) ||
           ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(param_1 + 0x104);
        fVar1 = *(float *)((int)local_24 + iVar4 + 4);
        if (fVar1 < local_1c != (NAN(fVar1) || NAN(local_1c))) {
          if ((iVar4 == 0) || ((uint)((*(int *)(param_1 + 0x108) - iVar4) / 0xdc) <= uVar7)) {
            FUN_004dd294();
          }
          piVar2 = DAT_00d7c4e4;
          iVar4 = *(int *)(param_1 + 0x104);
          if (local_1c <= *(float *)(iVar4 + 0x40 + (local_20 + iVar5) * 4)) {
            local_30 = DAT_00d7c4e4;
            if ((iVar4 == 0) || ((uint)((*(int *)(param_1 + 0x108) - iVar4) / 0xdc) <= uVar7)) {
              FUN_004dd294();
            }
            iVar5 = *piVar2;
            uVar3 = FUN_00b46600(local_18);
            iVar4 = (**(code **)(iVar5 + 0x128))(uVar3);
            iVar5 = local_18;
            if (iVar4 != 0) {
              if ((*(int *)(param_1 + 0x104) == 0) ||
                 ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7))
              {
                FUN_004dd294();
              }
              if (*(char *)(*(int *)(param_1 + 0x104) + local_14 + 0xc4 + local_18) == '\0') {
                if ((*(int *)(param_1 + 0x104) == 0) ||
                   ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7)
                   ) {
                  FUN_004dd294();
                }
                *(undefined1 *)(*(int *)(param_1 + 0x104) + local_14 + 0xc4 + local_18) = 1;
                if (*(int **)(param_1 + 0xf8) <= local_34) {
                  FUN_004dd294();
                }
                FUN_008c6dc0(iVar4);
                FUN_008c4cd0(*(undefined4 *)(iVar4 + 0xc),uVar7);
                uVar6 = FUN_008ca360(local_6c);
                local_8 = 0;
                FUN_008c4990(uVar6);
                local_8 = 0xffffffff;
                if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_68);
                }
              }
              if ((*(int *)(param_1 + 0x104) == 0) ||
                 ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7))
              {
                FUN_004dd294();
              }
              local_24 = *(int **)(iVar4 + 4);
              local_30 = (int *)(*(int *)(param_1 + 0x104) + local_14);
              if ((*(int *)(param_1 + 0x104) == 0) ||
                 ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7))
              {
                FUN_004dd294();
              }
              piVar2 = local_34;
              local_24 = (int *)(((local_1c -
                                  *(float *)(*(int *)(param_1 + 0x104) + 4 +
                                            (local_20 + local_18) * 4)) * (float)local_24 +
                                 (float)local_30[local_18 + 0x1f]) * _DAT_00ca6590);
              if ((float)_DAT_00c9e2ec < (float)local_24 !=
                  (NAN((float)_DAT_00c9e2ec) || NAN((float)local_24))) {
                local_24 = _DAT_00c9e2ec;
              }
              if (*(int **)(param_1 + 0xf8) <= local_34) {
                FUN_004dd294();
              }
              iVar5 = *piVar2;
              if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
                iVar5 = *(int *)(*(int *)(iVar5 + 0xc) + 8);
                local_40 = *(undefined4 *)(iVar5 + 0x58);
                local_3c = *(undefined4 *)(iVar5 + 0x5c);
                local_44 = (_DAT_00c4a120 - (float)(int)local_28 * _DAT_00c8d77c) + (float)local_24;
                *(float *)(iVar5 + 0x54) = local_44;
                *(undefined4 *)(iVar5 + 0x58) = local_40;
                *(undefined4 *)(iVar5 + 0x5c) = local_3c;
              }
              break;
            }
          }
        }
        local_24 = local_24 + 1;
        local_18 = iVar5 + 1;
      } while (local_18 != 0xf);
      if ((*(int *)(param_1 + 0x104) == 0) ||
         ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7)) {
        FUN_004dd294();
      }
      piVar2 = DAT_00d7c4e4;
      iVar5 = *(int *)(param_1 + 0x104);
      fVar1 = *(float *)(local_14 + 0x78 + iVar5);
      if (fVar1 < local_1c != (NAN(fVar1) || NAN(local_1c))) {
        if ((iVar5 == 0) || ((uint)((*(int *)(param_1 + 0x108) - iVar5) / 0xdc) <= uVar7)) {
          FUN_004dd294();
        }
        iVar5 = (**(code **)(*piVar2 + 0x128))
                          (*(undefined2 *)(*(int *)(*(int *)(param_1 + 0x104) + local_14) + 4));
        if (iVar5 != 0) {
          if ((*(int *)(param_1 + 0x104) == 0) ||
             ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7)) {
            FUN_004dd294();
          }
          iVar4 = *(int *)(param_1 + 0x104);
          if (*(char *)(iVar4 + 0xbc + local_14) == '\0') {
            if ((iVar4 == 0) || ((uint)((*(int *)(param_1 + 0x108) - iVar4) / 0xdc) <= uVar7)) {
              FUN_004dd294();
            }
            *(undefined1 *)(*(int *)(param_1 + 0x104) + 0xbc + local_14) = 1;
            if (*(int **)(param_1 + 0xf8) <= local_34) {
              FUN_004dd294();
            }
            FUN_008c6dc0(iVar5);
            FUN_008c4cd0(*(undefined4 *)(iVar5 + 0xc),uVar7);
            uVar6 = FUN_008ca360(local_6c);
            local_8 = 1;
            FUN_008c4990(uVar6);
            local_8 = 0xffffffff;
            if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_68);
            }
          }
          if ((*(int *)(param_1 + 0x104) == 0) ||
             ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7)) {
            FUN_004dd294();
          }
          local_30 = *(int **)(iVar5 + 4);
          local_24 = (int *)(*(int *)(param_1 + 0x104) + local_14);
          if ((*(int *)(param_1 + 0x104) == 0) ||
             ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0xdc) <= uVar7)) {
            FUN_004dd294();
          }
          piVar2 = local_34;
          local_24 = (int *)(((local_1c - *(float *)(*(int *)(param_1 + 0x104) + 0x78 + local_14)) *
                              (float)local_30 + *(float *)((int)local_24 + 0xb8)) * _DAT_00ca6590);
          if ((float)_DAT_00c9e2ec < (float)local_24 !=
              (NAN((float)_DAT_00c9e2ec) || NAN((float)local_24))) {
            local_24 = _DAT_00c9e2ec;
          }
          if (*(int **)(param_1 + 0xf8) <= local_34) {
            FUN_004dd294();
          }
          iVar5 = *piVar2;
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
            iVar5 = *(int *)(*(int *)(iVar5 + 0xc) + 8);
            local_50 = (_DAT_00c4a120 - (float)(int)local_28 * _DAT_00c8d77c) + (float)local_24;
            local_4c = *(undefined4 *)(iVar5 + 0x58);
            local_48 = *(undefined4 *)(iVar5 + 0x5c);
            *(float *)(iVar5 + 0x54) = local_50;
            *(undefined4 *)(iVar5 + 0x58) = local_4c;
            *(undefined4 *)(iVar5 + 0x5c) = local_48;
          }
        }
      }
    }
    if (*(int **)(param_1 + 0xf8) <= local_34) {
      FUN_004dd294();
    }
    local_34 = local_34 + 5;
    local_20 = local_20 + 0x37;
    local_2c = local_2c + 0x37;
    uVar7 = uVar7 + 1;
    local_14 = local_14 + 0xdc;
  } while( true );
}



// --- FUN_008c7850 @ 008c7850 (727 bytes) ---

void __thiscall FUN_008c7850(int param_1,undefined2 param_2,int param_3,ushort param_4)

{
  undefined4 *puVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0x25b);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x25b);
    }
    else {
      iVar8 = *piVar5;
      uVar4 = FUN_004fea80(&DAT_00c9dc08,param_2,DAT_00d44290,1);
      (**(code **)(iVar8 + 0x48))(uVar4);
    }
  }
  FUN_007e6f60(&local_14,param_1 + 0x138);
  iVar8 = *(int *)(param_1 + 0xcc);
  if ((local_14 == 0) || (local_14 != param_1 + 200)) {
    FUN_004dd294();
  }
  iVar2 = local_10;
  if (local_10 != iVar8) {
    _param_2 = 0;
    while( true ) {
      iVar8 = local_10;
      if (local_14 == 0) {
        FUN_004dd294();
      }
      if (iVar8 == *(int *)(local_14 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar2 + 0x14) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2;
      }
      param_1 = local_8;
      if (_param_2 == uVar6) goto LAB_008c7a4e;
      local_c = DAT_00d7c4e4;
      if (iVar8 == *(int *)(local_14 + 4)) {
        FUN_004dd294();
      }
      uVar6 = *(uint *)(iVar2 + 0x14);
      if ((uVar6 == 0) || ((uint)((int)(*(uint *)(iVar2 + 0x18) - uVar6) >> 2) <= _param_2)) break;
      if (*(uint *)(iVar2 + 0x18) < uVar6) {
        FUN_004dd294();
      }
      puVar1 = (undefined4 *)(uVar6 + _param_2 * 4);
      if ((*(undefined4 **)(iVar2 + 0x18) < puVar1) || (puVar1 < *(undefined4 **)(iVar2 + 0x14))) {
        FUN_004dd294();
      }
      if (*(undefined4 **)(iVar2 + 0x18) <= puVar1) {
        FUN_004dd294();
      }
      uVar7 = (**(code **)(*local_c + 300))(*puVar1);
      if (((uVar7 != 0) && (param_4 < *(ushort *)(uVar7 + 6))) && (*(int *)(local_8 + 4) != 0)) {
        uVar12 = 0;
        pTVar11 = &CSlot::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar4 = FUN_009c0700(0xcc);
        uVar6 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
        if (uVar6 != 0) goto LAB_008c7a1d;
        FUN_009bfc70("..\\ElfRacingWnd.cpp",0xcc);
      }
      _param_2 = _param_2 + 1;
    }
    FUN_006a3330();
    uVar7 = _param_2;
LAB_008c7a1d:
    FUN_006d40c0(uVar6,*(undefined2 *)(uVar7 + 8));
    uVar3 = *(ushort *)(uVar7 + 10);
    if (uVar3 < 2) {
      uVar3 = 0;
    }
    FUN_009c39f0(uVar3,0xffffff,0);
    param_1 = local_8;
  }
LAB_008c7a4e:
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0x25c);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x25c);
    }
    else {
      iVar8 = *piVar5;
      uVar4 = FUN_004fea80(&DAT_00c89c54,param_3,DAT_00d44290,1);
      (**(code **)(iVar8 + 0x48))(uVar4);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CButton::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(10000);
    iVar8 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",10000);
    }
    else {
      FUN_009c0f00((-(uint)(param_3 != 0) & 0xfffffffd) + 3);
    }
  }
  FUN_008c60a0();
  return;
}



// --- FUN_008c7b30 @ 008c7b30 (988 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008c7b30(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_40 [7];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12950;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_009bf150();
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
  iVar6 = 0;
  if (*(int *)(param_1 + 0xb4) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_1 + 0xb8) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    ExceptionList = local_10;
    return;
  }
  if ((0.0 < *(float *)(param_1 + 0x14c) != NAN(*(float *)(param_1 + 0x14c))) &&
     (*(float *)(param_1 + 0x14c) < _DAT_00d7136c)) {
    FUN_008c34b0();
  }
  switch(*(undefined4 *)(param_1 + 0x130)) {
  case 1:
    if (*(float *)(param_1 + 0x134) < _DAT_00d7136c) {
      *(undefined4 *)(param_1 + 0x130) = 2;
      FUN_008c4cd0(0x392d,0xffffffff);
      FUN_008c4a00(2);
      *(float *)(param_1 + 0x150) = _DAT_00d7136c;
    }
    break;
  case 2:
  case 3:
    FUN_008c71f0();
    break;
  case 4:
    FUN_008c71f0();
    if (*(float *)(param_1 + 0x134) < _DAT_00d7136c) {
      *(undefined4 *)(param_1 + 0x130) = 5;
      local_14 = (int *)0x0;
      *(float *)(param_1 + 0x134) = _DAT_00d7136c + _DAT_00c46894;
      do {
        cVar3 = FUN_006e3e40(&local_14,iVar6 + 1000,"..\\ElfRacingWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 4);
      cVar3 = FUN_006e3e40(&local_14,0xcc,"..\\ElfRacingWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_14 + 0x38))(0);
      }
    }
    break;
  case 5:
    if (*(float *)(param_1 + 0x134) < _DAT_00d7136c) {
      FUN_006389c0();
      *(undefined4 *)(param_1 + 0x130) = 6;
      break;
    }
    local_14 = (int *)0x0;
    cVar3 = FUN_006d6e80(&local_14,8000,"..\\ElfRacingWnd.cpp");
    if (cVar3 == '\0') break;
    local_24 = 1.0 - ((_DAT_00d7136c - *(float *)(param_1 + 0x134)) + _DAT_00c46894) * _DAT_00c468a4
    ;
    goto LAB_008c7d70;
  case 7:
    if (*(float *)(param_1 + 0x134) < _DAT_00d7136c) {
      FUN_008c6250();
      break;
    }
    local_14 = (int *)0x0;
    cVar3 = FUN_006d6e80(&local_14,8000,"..\\ElfRacingWnd.cpp");
    if (cVar3 == '\0') break;
    local_24 = ((_DAT_00d7136c - *(float *)(param_1 + 0x134)) + _DAT_00c46894) * _DAT_00c468a4;
LAB_008c7d70:
    local_20 = local_24;
    local_1c = local_24;
    local_18 = local_24;
    (**(code **)(*local_14 + 0x20))(&local_24);
  }
  uVar7 = 0;
  iVar6 = 0;
  do {
    if ((*(int *)(param_1 + 0xf4) == 0) ||
       ((uint)((*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4)) / 0x14) <= uVar7)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + iVar6);
    if ((iVar4 != 0) && (piVar1 = *(int **)(iVar4 + 0xc), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 8))(_DAT_00d7136c);
    }
    iVar6 = iVar6 + 0x14;
    uVar7 = uVar7 + 1;
  } while (iVar6 < 0x50);
  FUN_0045b550(_DAT_00d7136c,1);
  iVar6 = *(int *)(*(int *)(param_1 + 0xb4) + 0x20);
  if (iVar6 != 0) {
    puVar5 = (undefined4 *)(iVar6 + 0xf0);
    puVar8 = local_40;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    local_40[2] = _DAT_00ca6598;
    local_40[3] = _DAT_00ca6594;
    FUN_00481890(local_40);
  }
  FUN_005f3030(&local_14);
  piVar1 = local_14;
  local_8 = 0;
  if (local_14 == (int *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xb4))
              (*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xac));
  }
  else {
    FUN_005ef6d0(local_14);
    (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x20));
    (**(code **)**(undefined4 **)(param_1 + 0xb4))
              (*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xac));
    (**(code **)(*piVar1 + 0x4c))();
    piVar2 = *(int **)(DAT_00d6fcd8 + 8);
    puVar5 = (undefined4 *)(DAT_00d6fcd8 + 8);
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar6 = piVar2[1] + -1;
      piVar2[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
      *puVar5 = 0;
    }
  }
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar6 = piVar1[1] + -1;
    piVar1[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c7f30 @ 008c7f30 (1682 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008c8051) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008c7f30(void *param_1,int param_2)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 ******ppppppuVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  undefined1 local_5c [24];
  uint local_44;
  undefined4 *****local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24 [4];
  uint local_20;
  undefined1 *local_1c;
  void *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1297a;
  local_10 = ExceptionList;
  iVar4 = (int)param_1 + 0xe0;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*(uint *)((int)param_1 + 0xe8) < *(uint *)((int)param_1 + 0xe4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  local_14 = *(uint *)((int)param_1 + 0xe4);
  if (*(uint *)((int)param_1 + 0xe8) < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_24,iVar4,local_14);
  uVar9 = *(uint *)(param_2 + 4);
  pvVar8 = param_1;
  if (*(uint *)(param_2 + 8) < uVar9) {
    FUN_004dd294();
  }
  while( true ) {
    local_14 = *(uint *)(param_2 + 8);
    if (local_14 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    piVar3 = DAT_00d7c4e4;
    if (uVar9 == local_14) {
      uVar9 = *(uint *)((int)param_1 + 0xe4);
      if ((uVar9 != 0) && ((int)(*(int *)((int)param_1 + 0xe8) - uVar9) >> 2 == 4)) {
        if (*(uint *)((int)param_1 + 0xe8) < uVar9) {
          FUN_004dd294();
        }
        param_2 = 300;
        local_14 = 0;
        local_20 = uVar9;
        while( true ) {
          uVar9 = *(uint *)(iVar4 + 8);
          if (uVar9 < *(uint *)(iVar4 + 4)) {
            FUN_004dd294();
          }
          if (local_20 == uVar9) break;
          if (*(uint *)(iVar4 + 8) <= local_20) {
            FUN_004dd294();
          }
          local_1c = &stack0xffffff90;
          if (*(int *)((int)pvVar8 + 0xb0) != 0) {
            piVar3 = (int *)(*(int *)((int)pvVar8 + 0xb0) + 4);
            LOCK();
            *piVar3 = *piVar3 + 1;
            UNLOCK();
          }
          if ((*(int *)((int)pvVar8 + 0xf4) == 0) ||
             (puVar1 = &stack0xffffff90,
             (uint)((*(int *)((int)pvVar8 + 0xf8) - *(int *)((int)pvVar8 + 0xf4)) / 0x14) <=
             param_2 - 300U)) {
            FUN_004dd294();
            puVar1 = local_1c;
          }
          local_1c = puVar1;
          uVar9 = local_14;
          FUN_008c4e30(param_2 + -300);
          if ((*(int *)((int)pvVar8 + 0xf4) == 0) ||
             ((uint)((*(int *)((int)pvVar8 + 0xf8) - *(int *)((int)pvVar8 + 0xf4)) / 0x14) <=
              param_2 - 300U)) {
            FUN_004dd294();
          }
          piVar3 = (int *)(*(int *)((int)pvVar8 + 0xf4) + uVar9);
          if ((*(int *)(*(int *)((int)pvVar8 + 0xf4) + 4 + uVar9) != 0xbb9) &&
             (*(int *)(*(int *)(*piVar3 + 0xc) + 4) != 0)) {
            iVar4 = FUN_009ef0a0();
            if ((iVar4 != 0) && (cVar2 = FUN_009ed5e0(), cVar2 != '\0')) {
              *(undefined4 *)(iVar4 + 0x5c) = _DAT_00c470bc;
            }
            iVar4 = FUN_009ef0a0();
            if ((iVar4 != 0) && (cVar2 = FUN_009eef80(0xbb9,1,0,0x3f800000,0), cVar2 != '\0')) {
              *(undefined4 *)(iVar4 + 0x2c) = 0x3f800000;
              *(undefined4 *)(iVar4 + 0x5c) = _DAT_00c470bc;
              piVar3[1] = 0xbb9;
            }
          }
          pvVar8 = local_18;
          if ((*(int *)((int)local_18 + 0xf4) == 0) ||
             ((uint)((*(int *)((int)local_18 + 0xf8) - *(int *)((int)local_18 + 0xf4)) / 0x14) <=
              param_2 - 300U)) {
            FUN_004dd294();
          }
          piVar3 = (int *)(*(int *)((int)pvVar8 + 0xf4) + local_14);
          _rand();
          if (*(int *)(*piVar3 + 0xc) != 0) {
            FUN_00665690();
          }
          if (*(int *)((int)pvVar8 + 4) != 0) {
            pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar10 = 0;
            uVar5 = FUN_009c0700(param_2 + 100);
            piVar3 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11);
            if (piVar3 == (int *)0x0) {
              FUN_009bfc70();
            }
            else {
              if (*(uint *)((int)pvVar8 + 0xe8) <= local_20) {
                FUN_004dd294();
              }
              iVar4 = FUN_008ca2a0();
              local_8 = 0;
              if (*(uint *)(iVar4 + 0x18) < 0x10) {
                iVar4 = iVar4 + 4;
              }
              else {
                iVar4 = *(int *)(iVar4 + 4);
              }
              (**(code **)(*piVar3 + 0x48))(iVar4);
              local_8 = 0xffffffff;
              if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0();
              }
            }
          }
          if (*(int *)((int)pvVar8 + 4) != 0) {
            pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar10 = 0;
            uVar5 = FUN_009c0700(param_2);
            piVar3 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11);
            if (piVar3 == (int *)0x0) {
              FUN_009bfc70();
            }
            else {
              if (*(uint *)((int)pvVar8 + 0xe8) <= local_20) {
                FUN_004dd294();
              }
              pcVar6 = (char *)FUN_004fea80();
              local_28 = 0xf;
              local_2c = 0;
              local_3c[0] = (undefined4 *****)((uint)local_3c[0] & 0xffffff00);
              do {
                cVar2 = *pcVar6;
                pcVar6 = pcVar6 + 1;
              } while (cVar2 != '\0');
              FUN_004096a0();
              local_8 = 1;
              FUN_00404210();
              ppppppuVar7 = (undefined4 ******)local_3c[0];
              if (local_28 < 0x10) {
                ppppppuVar7 = local_3c;
              }
              (**(code **)(*piVar3 + 0x48))(ppppppuVar7);
              local_8 = 0xffffffff;
              if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0();
              }
            }
          }
          if (*(int *)((int)pvVar8 + 4) != 0) {
            pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar10 = 0;
            uVar5 = FUN_009c0700(param_2 + -100);
            iVar4 = ___RTDynamicCast(uVar5,uVar10,pTVar11);
            if (iVar4 == 0) {
              FUN_009bfc70();
            }
            else {
              if (*(uint *)((int)pvVar8 + 0xe8) <= local_20) {
                FUN_004dd294();
              }
              FUN_008ca2e0();
              local_8 = 2;
              FUN_006829f0(local_5c);
              local_8 = CONCAT31(local_8._1_3_,4);
              if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0();
              }
              local_28 = 0xf;
              local_2c = 0;
              local_3c[0] = (undefined4 *****)((uint)local_3c[0] & 0xffffff00);
              FUN_009c3c50(2000);
              FUN_006d1a90(iVar4);
              local_8 = 0xffffffff;
              if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0();
              }
            }
          }
          iVar4 = (int)pvVar8 + 0xe0;
          if (*(uint *)((int)pvVar8 + 0xe8) <= local_20) {
            FUN_004dd294();
          }
          local_20 = local_20 + 4;
          local_14 = local_14 + 0x14;
          param_2 = param_2 + 1;
          pvVar8 = local_18;
        }
        _Src = *(void **)((int)pvVar8 + 0x118);
        if (_Src < *(void **)((int)pvVar8 + 0x114)) {
          FUN_004dd294();
        }
        _Dst = *(void **)((int)pvVar8 + 0x114);
        if (*(void **)((int)pvVar8 + 0x118) < _Dst) {
          FUN_004dd294();
        }
        if (_Dst != _Src) {
          iVar4 = *(int *)((int)pvVar8 + 0x118) - (int)_Src >> 2;
          _DstSize = iVar4 * 4;
          local_18 = (void *)((int)_Dst + _DstSize);
          if (0 < iVar4) {
            _memmove_s(_Dst,_DstSize,_Src,_DstSize);
          }
          *(void **)((int)pvVar8 + 0x118) = local_18;
        }
        param_2 = 0;
        do {
          uVar9 = *(uint *)((int)pvVar8 + 0x114);
          if ((uVar9 == 0) ||
             ((uint)((int)(*(int *)((int)pvVar8 + 0x11c) - uVar9) >> 2) <=
              (uint)((int)(*(int *)((int)pvVar8 + 0x118) - uVar9) >> 2))) {
            if (*(uint *)((int)pvVar8 + 0x118) < uVar9) {
              FUN_004dd294();
            }
            FUN_006c7090(local_24,(int)pvVar8 + 0x110);
          }
          else {
            piVar3 = *(int **)((int)pvVar8 + 0x118);
            *piVar3 = param_2;
            *(int **)((int)pvVar8 + 0x118) = piVar3 + 1;
          }
          param_2 = param_2 + 1;
        } while (param_2 != 4);
        FUN_008c66d0();
        FUN_0045b550();
        (**(code **)(**(int **)((int)pvVar8 + 0xac) + 0x4c))();
        FUN_0045b9f0();
        FUN_0045bbf0();
      }
      ExceptionList = local_10;
      return;
    }
    if (*(uint *)(param_2 + 8) <= uVar9) {
      FUN_004dd294();
    }
    local_14 = (**(code **)(*piVar3 + 0x120))();
    if (local_14 == 0) break;
    FUN_0084c690();
    if (*(uint *)(param_2 + 8) <= uVar9) {
      FUN_004dd294();
    }
    uVar9 = uVar9 + 4;
    pvVar8 = local_18;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c85d0 @ 008c85d0 (471 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008c8766) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008c85d0(int param_1,undefined4 *param_2)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_10 [8];
  int local_8;
  
  *(undefined4 *)(param_1 + 0x130) = 1;
  *(float *)(param_1 + 0x134) = _DAT_00d7136c + _DAT_00c46894;
  *(undefined4 *)(param_1 + 0x144) = 0;
  local_8 = param_1;
  FUN_008ca3a0();
  iVar6 = (int)param_2;
  puVar7 = *(undefined4 **)((int)param_2 + 4);
  if (*(undefined4 **)((int)param_2 + 8) < puVar7) {
    FUN_004dd294();
  }
  while( true ) {
    param_2 = *(undefined4 **)(iVar6 + 8);
    if (param_2 < *(undefined4 **)(iVar6 + 4)) {
      FUN_004dd294();
    }
    piVar2 = DAT_00d7c4e4;
    if (puVar7 == param_2) {
      _Src = *(void **)(param_1 + 0x128);
      if (_Src < *(void **)(param_1 + 0x124)) {
        FUN_004dd294();
      }
      _Dst = *(void **)(param_1 + 0x124);
      if (*(void **)(param_1 + 0x128) < _Dst) {
        FUN_004dd294();
      }
      if (_Dst != _Src) {
        iVar6 = *(int *)(param_1 + 0x128) - (int)_Src >> 2;
        _DstSize = iVar6 * 4;
        param_2 = (undefined4 *)(_DstSize + (int)_Dst);
        if (0 < iVar6) {
          _memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(undefined4 **)(param_1 + 0x128) = param_2;
      }
      param_2 = (undefined4 *)0x0;
      do {
        iVar6 = (int)param_2;
        uVar1 = *(uint *)(param_1 + 0x124);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(param_1 + 300) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(param_1 + 0x128) - uVar1) >> 2))) {
          uVar3 = *(uint *)(param_1 + 0x128);
          if (uVar3 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_10,param_1 + 0x120,uVar3,&param_2);
        }
        else {
          piVar2 = *(int **)(param_1 + 0x128);
          *piVar2 = (int)param_2;
          *(int **)(param_1 + 0x128) = piVar2 + 1;
        }
        param_2 = (undefined4 *)(iVar6 + 1);
      } while (param_2 != (undefined4 *)0x4);
      uVar1 = *(uint *)(param_1 + 0x128);
      if (uVar1 < *(uint *)(param_1 + 0x124)) {
        FUN_004dd294();
      }
      uVar3 = *(uint *)(param_1 + 0x124);
      if (*(uint *)(param_1 + 0x128) < uVar3) {
        FUN_004dd294();
      }
      FUN_008ca3f0(uVar3,uVar1,(int)(uVar1 - uVar3) >> 2,FUN_008c3a40);
      FUN_008c4cd0(0x392c,0xffffffff);
      FUN_008c4a00(1);
      return 1;
    }
    if (*(undefined4 **)(iVar6 + 8) <= puVar7) {
      FUN_004dd294();
    }
    iVar4 = (**(code **)(*piVar2 + 0x124))(*puVar7);
    if (iVar4 == 0) break;
    uVar5 = FUN_008c4bb0(iVar4);
    FUN_008caa40(uVar5);
    if (*(undefined4 **)(iVar6 + 8) <= puVar7) {
      FUN_004dd294();
    }
    puVar7 = puVar7 + 1;
    param_1 = local_8;
  }
  return 0;
}



// --- FUN_008c87b0 @ 008c87b0 (620 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008c890e) */

void __fastcall FUN_008c87b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1298c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x134) = 0;
  iVar5 = *(int *)(*(int *)(param_1 + 0xb4) + 0x20);
  *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(param_1 + 0xc4);
  local_18 = param_1;
  FUN_007e6f60(&local_20,param_1 + 0x138);
  iVar6 = local_20;
  iVar5 = *(int *)(param_1 + 0xd8);
  if ((local_20 == 0) || (local_20 != param_1 + 0xd4)) {
    FUN_004dd294();
  }
  puVar3 = local_1c;
  if (local_1c == (undefined1 *)iVar5) {
    local_20 = 0x394e;
  }
  else {
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (puVar3 == (undefined1 *)*(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)((int)puVar3 + 0x14) != 0) &&
       (3 < (uint)(*(int *)((int)puVar3 + 0x18) - *(int *)((int)puVar3 + 0x14) >> 2))) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_8 = 0;
      if (local_1c == (undefined1 *)*(int *)(iVar6 + 4)) {
        FUN_004dd294();
      }
      puVar8 = *(undefined4 **)((int)puVar3 + 0x14);
      if (*(undefined4 **)((int)puVar3 + 0x18) < puVar8) {
        FUN_004dd294();
      }
      while( true ) {
        if (local_1c == (undefined1 *)*(int *)(iVar6 + 4)) {
          FUN_004dd294();
        }
        puVar1 = *(undefined4 **)((int)puVar3 + 0x18);
        if (puVar1 < *(undefined4 **)((int)puVar3 + 0x14)) {
          FUN_004dd294();
        }
        if (puVar8 == puVar1) break;
        if (*(undefined4 **)((int)puVar3 + 0x18) <= puVar8) {
          FUN_004dd294();
        }
        local_14 = *(undefined4 *)*puVar8;
        FUN_00ba9d20(&local_14);
        if (*(undefined4 **)((int)puVar3 + 0x18) <= puVar8) {
          FUN_004dd294();
        }
        puVar8 = puVar8 + 1;
        iVar6 = local_20;
      }
      while ((local_30 != 0 && (uVar7 = local_2c - local_30 >> 2, 4 < uVar7))) {
        uVar4 = _rand();
        uVar7 = uVar4 % uVar7 & 0xffff;
        if (local_30 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = local_2c - local_30 >> 2;
        }
        if ((local_30 == 0) || ((uint)(local_2c - local_30 >> 2) <= iVar5 - 1U)) {
          FUN_004dd294();
        }
        puVar8 = (undefined4 *)(local_30 + (iVar5 - 1U) * 4);
        if ((local_30 == 0) || ((uint)(local_2c - local_30 >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        uVar2 = *(undefined4 *)(local_30 + uVar7 * 4);
        *(undefined4 *)(local_30 + uVar7 * 4) = *puVar8;
        *puVar8 = uVar2;
        if ((local_30 != 0) && (local_2c - local_30 >> 2 != 0)) {
          local_2c = local_2c + -4;
        }
      }
      FUN_008c7f30(local_34);
      if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
      ExceptionList = local_10;
      return;
    }
    local_20 = 0x394f;
  }
  local_24 = 2;
  local_1c = &DAT_00c4f132;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
  local_20 = 0x3ea;
  local_1c = (undefined1 *)0x1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&local_20);
  ExceptionList = local_10;
  return;
}



// --- FUN_008c8a20 @ 008c8a20 (658 bytes) ---

void __fastcall FUN_008c8a20(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  int *piStack_88;
  uint *puStack_84;
  undefined1 local_74 [8];
  int local_6c;
  undefined2 local_60 [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c129ce;
  local_10 = ExceptionList;
  puStack_84 = *(uint **)(*(int *)(param_1 + 0xcc) + 4);
  piStack_88 = (int *)0x8c8a55;
  ExceptionList = &local_10;
  FUN_00866260();
  *(int *)(*(int *)(param_1 + 0xcc) + 4) = *(int *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(int *)(*(int *)(param_1 + 0xcc) + 8) = *(int *)(param_1 + 0xcc);
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_18 = auStack_90;
  local_8 = 0;
  FUN_006ae890(local_4c);
  puVar3 = (undefined2 *)FUN_00760db0(local_74,1);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 1;
  piStack_88 = (int *)0x8c8aad;
  FUN_006ae890();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 2;
  uStack_8c = 0x8c8ac0;
  FUN_006a4d30();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c8acd;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8._0_1_ = 0;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c8aea;
    FUN_004013b0();
  }
  local_18 = auStack_90;
  FUN_006ae890(local_4c);
  puVar3 = (undefined2 *)FUN_00760db0(local_74,2);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 3;
  piStack_88 = (int *)0x8c8b23;
  FUN_006ae890();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 4;
  uStack_8c = 0x8c8b36;
  FUN_006a4d30();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c8b43;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8._0_1_ = 0;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c8b60;
    FUN_004013b0();
  }
  local_18 = auStack_90;
  FUN_006ae890(local_4c);
  puVar3 = (undefined2 *)FUN_00760db0(local_74,3);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 5;
  piStack_88 = (int *)0x8c8b99;
  FUN_006ae890();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 6;
  uStack_8c = 0x8c8bac;
  FUN_006a4d30();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c8bb9;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c8bd6;
    FUN_004013b0();
  }
  puStack_84 = (uint *)0x8c8bde;
  local_20 = FUN_00b243c0();
  local_1c = **(int **)(local_20 + 4);
  local_18 = (undefined1 *)local_20;
  while( true ) {
    iVar2 = local_1c;
    local_2c = *(int *)((int)local_18 + 4);
    if ((local_20 == 0) || ((undefined1 *)local_20 != local_18)) {
      puStack_84 = (uint *)0x8c8c03;
      FUN_004dd294();
    }
    if (iVar2 == local_2c) break;
    if (local_20 == 0) {
      puStack_84 = (uint *)0x8c8c18;
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(local_20 + 4)) {
      puStack_84 = (uint *)0x8c8c25;
      FUN_004dd294();
    }
    local_14 = (uint)*(ushort *)(*(int *)(iVar2 + 0x10) + 4);
    puStack_84 = &local_14;
    piStack_88 = &local_28;
    uStack_8c = 0x8c8c3e;
    FUN_007e6f60();
    iVar1 = local_28;
    local_34 = *(int *)(param_1 + 0xcc);
    if ((local_28 == 0) || (local_28 != param_1 + 200)) {
      puStack_84 = (uint *)0x8c8c54;
      FUN_004dd294();
    }
    if (local_24 != local_34) {
      if (iVar2 == *(int *)(local_20 + 4)) {
        puStack_84 = (uint *)0x8c8c69;
        FUN_004dd294();
      }
      if (iVar1 == 0) {
        puStack_84 = (uint *)0x8c8c75;
        FUN_004dd294();
      }
      if (local_24 == *(int *)(iVar1 + 4)) {
        puStack_84 = (uint *)0x8c8c82;
        FUN_004dd294();
      }
      piStack_88 = (int *)0x8c8c8e;
      puStack_84 = (uint *)(iVar2 + 0xc);
      FUN_00746660();
    }
    puStack_84 = (uint *)0x8c8c96;
    FUN_00b36cd0();
  }
  if (local_48 != 0) {
    puStack_84 = (uint *)local_48;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c8cb3;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c8cd0 @ 008c8cd0 (453 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008c8cd0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  switch(*(undefined2 *)((int)param_2 + 0x10)) {
  case 0:
    FUN_009bfcb0();
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x5c))(1);
      (**(code **)(*(int *)param_1[0x29] + 0x38))(1);
      *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(iVar2 + 0x12);
      FUN_008c5510();
      FUN_008c7850(0,0,0);
      FUN_008c87b0();
      FUN_008c6250();
      return;
    }
    break;
  case 1:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      if ((*(int *)(iVar2 + 0x24) != 0) &&
         (*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x24) >> 2 == 4)) {
        param_1[0x4f] = (int)*(short *)(iVar2 + 0x12);
        FUN_008c33b0();
        FUN_008c3570();
        FUN_008c85d0(iVar2 + 0x20);
        iVar2 = param_1[0x4f];
        if ((-1 < iVar2) || (iVar2 < 4)) {
          FUN_008c9a40(iVar2);
          FUN_008c3130();
        }
      }
    }
    break;
  case 2:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_008c7850(*(undefined2 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
                   *(undefined2 *)(iVar2 + 0x1c));
      FUN_008c5510();
      FUN_008c3570();
      FUN_008c87b0();
      param_2 = (int *)0x0;
      iVar2 = 0;
      do {
        cVar1 = FUN_006e3e40(&param_2,iVar2 + 1000,"..\\ElfRacingWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      cVar1 = FUN_006e3e40(&param_2,0xcc,"..\\ElfRacingWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      param_1[0x4c] = 7;
      param_1[0x4d] = (int)(_DAT_00d7136c + _DAT_00c46894);
      return;
    }
    break;
  case 3:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_008c7850(*(undefined2 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
                   *(undefined2 *)(iVar2 + 0x1c));
      return;
    }
  }
  return;
}



// --- FUN_008c8eb0 @ 008c8eb0 (326 bytes) ---

void __fastcall FUN_008c8eb0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12a5e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CElfRacingWnd::vftable;
  local_8 = 9;
  local_14 = param_1;
  if (DAT_00d775ec != (int *)0x0) {
    (**(code **)(*DAT_00d775ec + 0xa4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))(1);
    param_1[0x2d] = 0;
  }
  DAT_00d775f0 = 0;
  if (param_1[0x49] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x45] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  if (param_1[0x41] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x41]);
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  if (param_1[0x3d] != 0) {
    FUN_008ca1d0(param_1[0x3d],param_1[0x3e],param_1 + 0x3c,local_14);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_007606b0(local_1c,param_1 + 0x35,*(undefined4 *)param_1[0x36],param_1 + 0x35,
               (undefined4 *)param_1[0x36]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x36]);
}



// --- FUN_008c90b0 @ 008c90b0 (439 bytes) ---

undefined4 __thiscall FUN_008c90b0(int *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *param_2;
  if (iVar3 < 0x3eb) {
    if (iVar3 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xee);
      if (cVar1 != '\0') {
        local_14 = 0x3ea;
        local_10 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xee,&local_14);
      }
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xef);
      if (cVar1 != '\0') {
        local_1c = 0x3ea;
        local_18 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xef,&local_1c);
      }
      if (DAT_00d775ec != (int *)0x0) {
        (**(code **)(*DAT_00d775ec + 0xa4))();
      }
      uVar2 = 0;
      iVar3 = 0;
      do {
        if ((param_1[0x3d] == 0) || ((uint)((param_1[0x3e] - param_1[0x3d]) / 0x14) <= uVar2)) {
          FUN_004dd294();
        }
        FUN_008c2fa0();
        iVar3 = iVar3 + 0x14;
        uVar2 = uVar2 + 1;
      } while (iVar3 != 0x50);
      FUN_00638ae0();
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar3 == 0x192) {
      if (param_2[1] != 0) {
        FUN_008c8cd0(param_2[1]);
        return 1;
      }
    }
    else if (iVar3 == 0x193) {
      cVar1 = FUN_009bf150();
      if (cVar1 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&local_c);
        local_28 = 2;
        local_24 = 0x3950;
        local_20 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        return 1;
      }
    }
  }
  else if (iVar3 == 0x3ec) {
    FUN_008c60a0();
  }
  return 1;
}



// --- FUN_008c9270 @ 008c9270 (626 bytes) ---

void __fastcall FUN_008c9270(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  int *piStack_88;
  uint *puStack_84;
  undefined1 local_74 [8];
  int local_6c;
  undefined2 local_60 [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c12aa0;
  local_10 = ExceptionList;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_18 = auStack_90;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_008ca7f0(local_4c);
  puVar3 = (undefined2 *)FUN_008caae0(local_74,1);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 1;
  piStack_88 = (int *)0x8c92d4;
  FUN_008ca7f0();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 2;
  uStack_8c = 0x8c92ed;
  FUN_008cacf0();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c92fa;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8._0_1_ = 0;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c9317;
    FUN_004013b0();
  }
  local_18 = auStack_90;
  FUN_008ca7f0(local_4c);
  puVar3 = (undefined2 *)FUN_008caae0(local_74,2);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 3;
  piStack_88 = (int *)0x8c9350;
  FUN_008ca7f0();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 4;
  uStack_8c = 0x8c9363;
  FUN_008cacf0();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c9370;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8._0_1_ = 0;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c938d;
    FUN_004013b0();
  }
  local_18 = auStack_90;
  FUN_008ca7f0(local_4c);
  puVar3 = (undefined2 *)FUN_008caae0(local_74,3);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 5;
  piStack_88 = (int *)0x8c93c6;
  FUN_008ca7f0();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 6;
  uStack_8c = 0x8c93d9;
  FUN_008cacf0();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c93e6;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c9403;
    FUN_004013b0();
  }
  puStack_84 = (uint *)0x8c940b;
  local_20 = FUN_00b24340();
  local_1c = **(int **)(local_20 + 4);
  local_18 = (undefined1 *)local_20;
  while( true ) {
    iVar2 = local_20;
    local_2c = *(int *)((int)local_18 + 4);
    if ((local_20 == 0) || ((undefined1 *)local_20 != local_18)) {
      puStack_84 = (uint *)0x8c9433;
      FUN_004dd294();
    }
    if (local_1c == local_2c) break;
    if (iVar2 == 0) {
      puStack_84 = (uint *)0x8c9448;
      FUN_004dd294();
    }
    if (local_1c == *(int *)(iVar2 + 4)) {
      puStack_84 = (uint *)0x8c9455;
      FUN_004dd294();
    }
    local_14 = (uint)*(ushort *)(*(int *)(local_1c + 0x10) + 4);
    puStack_84 = &local_14;
    piStack_88 = &local_28;
    uStack_8c = 0x8c9471;
    FUN_007e6f60();
    iVar1 = local_28;
    local_34 = *(int *)(param_1 + 0xd8);
    if ((local_28 == 0) || (local_28 != param_1 + 0xd4)) {
      puStack_84 = (uint *)0x8c9487;
      FUN_004dd294();
    }
    if (local_24 != local_34) {
      if (local_1c == *(int *)(iVar2 + 4)) {
        puStack_84 = (uint *)0x8c949c;
        FUN_004dd294();
      }
      if (iVar1 == 0) {
        puStack_84 = (uint *)0x8c94a5;
        FUN_004dd294();
      }
      if (local_24 == *(int *)(iVar1 + 4)) {
        puStack_84 = (uint *)0x8c94b2;
        FUN_004dd294();
      }
      puStack_84 = (uint *)(local_1c + 0x10);
      piStack_88 = (int *)0x8c94c4;
      FUN_0084c690();
    }
    puStack_84 = (uint *)0x8c94cc;
    FUN_00b36cd0();
  }
  if (local_48 != 0) {
    puStack_84 = (uint *)local_48;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c94e6;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c9500 @ 008c9500 (397 bytes) ---

undefined4 * __fastcall FUN_008c9500(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12b30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfRacingWnd::vftable;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  iVar1 = FUN_007601f0();
  param_1[0x33] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x33] + 4) = param_1[0x33];
  *(undefined4 *)param_1[0x33] = param_1[0x33];
  *(undefined4 *)(param_1[0x33] + 8) = param_1[0x33];
  param_1[0x34] = 0;
  local_8._0_1_ = 3;
  iVar1 = FUN_007601f0();
  param_1[0x36] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x36] + 4) = param_1[0x36];
  *(undefined4 *)param_1[0x36] = param_1[0x36];
  *(undefined4 *)(param_1[0x36] + 8) = param_1[0x36];
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  local_8._0_1_ = 5;
  FUN_008ca9d0(4);
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x53] = 0;
  local_8 = CONCAT31(local_8._1_3_,9);
  param_1[0x54] = 0;
  param_1[0x4c] = 0;
  param_1[0x56] = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  param_1[0x4f] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x50) = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  FUN_009bf5a0();
  FUN_009c0290(0xed);
  if (DAT_00d775f0 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CElfRacingWnd!","UI.log",
                 "..\\ElfRacingWnd.cpp",0x17c);
  }
  DAT_00d775f0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008c9690 @ 008c9690 (520 bytes) ---

byte __thiscall FUN_008c9690(int *param_1,undefined4 param_2)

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
  int *local_8;
  
  local_8 = param_1;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],2000,0x391f,"..\\ElfRacingWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x1f8,0x3920,"..\\ElfRacingWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x1f9,0x3921,"..\\ElfRacingWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x1fa,0x3976,"..\\ElfRacingWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x1fb,0x237e,"..\\ElfRacingWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x1fc,0x3926,"..\\ElfRacingWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x1fd,0x3927,"..\\ElfRacingWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x259,0x2af9,"..\\ElfRacingWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],10000,0x3922,"..\\ElfRacingWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x2711,0x3923,"..\\ElfRacingWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x2712,0x3924,"..\\ElfRacingWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x2713,0x3925,"..\\ElfRacingWnd.cpp");
  param_2 = 0;
  bVar14 = FUN_006d16a0(param_1[1],&param_2,8000,"..\\ElfRacingWnd.cpp");
  bVar15 = FUN_006d16a0(param_1[1],&param_2,700,"..\\ElfRacingWnd.cpp");
  local_8 = (int *)0x0;
  bVar16 = FUN_006d16a0(param_1[1],&local_8,0x7d1,"..\\ElfRacingWnd.cpp");
  bVar17 = FUN_006d16a0(param_1[1],&local_8,10000,"..\\ElfRacingWnd.cpp");
  bVar18 = FUN_008c3b00();
  FUN_008c9270();
  FUN_008c8a20();
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18;
}



// --- FUN_008c98a0 @ 008c98a0 (31 bytes) ---

int __fastcall FUN_008c98a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0xdc;
}



// --- FUN_008c98c0 @ 008c98c0 (89 bytes) ---

void FUN_008c98c0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xdc) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0xdc);
  return;
}



