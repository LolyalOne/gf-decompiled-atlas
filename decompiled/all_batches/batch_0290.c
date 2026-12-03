// === GrandFantasia.exe FULL DECOMPILE batch_0290.c (funcs 11561..11600 / 52225) ===

// --- FUN_0068c540 @ 0068c540 (194 bytes) ---

void __thiscall FUN_0068c540(int param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar3 = FUN_00604210();
  if (0 < *(int *)(iVar3 + 0x1d0)) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ad);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    return;
  }
  cVar2 = FUN_0068e780();
  if ((((cVar2 == '\0') && (*(int *)(param_1 + 0x58) == 0)) &&
      (uVar1 = *(uint *)(param_1 + 0x40), (uVar1 >> 0x11 & 1) == 0)) &&
     ((((uVar1 >> 9 & 1) == 0 && ((uVar1 >> 0x12 & 1) == 0)) && ((uVar1 >> 0xf & 1) == 0)))) {
    FUN_005ef690();
    FUN_00603a70();
    cVar2 = FUN_0066aae0();
    if (cVar2 != '\0') {
      FUN_006390e0(99,param_2,0);
    }
  }
  return;
}



// --- FUN_0068c610 @ 0068c610 (92 bytes) ---

uint __fastcall FUN_0068c610(int *param_1)

{
  uint in_EAX;
  
  if (((*(byte *)(param_1 + 0x10) & 1) == 0) && ((*(byte *)((int)param_1 + 0x42) & 1) == 0)) {
    if ((param_1[0x1d] == 0) && (in_EAX = param_1[0xa3], (in_EAX >> 0x13 & 1) == 0)) {
      return (uint)(CONCAT11((char)(in_EAX >> 0x18),~(byte)(in_EAX >> 0x10)) & 0xff01);
    }
  }
  else {
    (**(code **)(*param_1 + 0x18))();
    FUN_0068dd30();
    in_EAX = (**(code **)(param_1[0x33] + 0x18))();
    param_1[0x32] = (int)(param_1 + 0x33);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0068c670 @ 0068c670 (225 bytes) ---

undefined4 __thiscall FUN_0068c670(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    return 0;
  }
  iVar2 = FUN_00604210();
  if ((0 < *(int *)(iVar2 + 0x1d0)) || (*(char *)(param_1 + 0x80) != '\0')) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ad);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    return 0;
  }
  if ((*(uint *)(param_1 + 0x28c) & 0x50000) != 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x40) >> 0xf & 1) != 0) {
    if (param_2 == '\0') {
      return 0;
    }
    cVar1 = FUN_0068aae0();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  if (param_2 != '\0') {
    if ((*(uint *)(param_1 + 0x40) >> 5 & 1) != 0) {
      FUN_0068ab50();
      return 0;
    }
    if (*(char *)(param_1 + 0x9d) != '\0') {
      FUN_0068c360();
      return 0;
    }
  }
  return 1;
}



// --- FUN_0068c760 @ 0068c760 (198 bytes) ---

undefined4 * __fastcall FUN_0068c760(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdf9e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006b5b40();
  *param_1 = &PTR_FUN_00c92290;
  param_1[0x32] = param_1 + 0x33;
  local_8 = 0;
  param_1[0x33] = &PTR_FUN_00c921d4;
  FUN_0068d6b0();
  param_1[0x74] = &PTR_LAB_00c921f0;
  param_1[0x7a] = &PTR_FUN_00c9220c;
  param_1[0x80] = &PTR_FUN_00c92228;
  param_1[0x8b] = &PTR_FUN_00c92244;
  param_1[0x97] = &PTR_LAB_00c92260;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x9e] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  FUN_006c2720();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0068c830 @ 0068c830 (865 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0068c830(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  (**(code **)(*(int *)param_1[0x22] + 0x14))();
  if ((NAN((float)param_1[0x1e]) == ((float)param_1[0x1e] == 0.0)) &&
     ((float)param_1[0x1e] < _DAT_00d71370 != (NAN((float)param_1[0x1e]) || NAN(_DAT_00d71370)))) {
    param_1[0x1e] = 0;
    param_1[0x16] = 0;
    param_1[0x1d] = 0;
  }
  if ((NAN((float)param_1[0xa1]) == ((float)param_1[0xa1] == 0.0)) &&
     ((float)param_1[0xa1] < _DAT_00d71370)) {
    param_1[0xa1] = (int)(_DAT_00d71370 + _DAT_00c468a4);
    FUN_00635250(*(undefined4 *)(param_1[0x22] + 0x44));
  }
  cVar2 = FUN_0068c610();
  if (cVar2 == '\0') {
    param_1[0x2d] = 0;
    return;
  }
  if (param_1[0x1c] == 0) {
    if (param_1[0xb] == 0) {
      if (param_1[6] == 0) goto LAB_0068c920;
      piVar3 = param_1 + 2;
    }
    else {
      piVar3 = param_1 + 7;
    }
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)FUN_0068f790();
      param_1[0x1c] = *piVar3;
      FUN_0068d5b0();
      cVar2 = (**(code **)(*(int *)param_1[0x1c] + 4))(param_1);
      if ((cVar2 == '\0') && ((undefined4 *)param_1[0x1c] != (undefined4 *)0x0)) {
        (*(code *)**(undefined4 **)param_1[0x1c])(1);
        param_1[0x1c] = 0;
      }
    }
  }
LAB_0068c920:
  if (*(char *)((int)param_1 + 0x7d) == '\0') {
    cVar2 = (**(code **)(*(int *)param_1[0x32] + 4))();
    if (cVar2 == '\0') {
      (**(code **)(*param_1 + 0x18))();
      FUN_0068f3a0(1);
LAB_0068c989:
      FUN_0068abc0();
    }
    else {
      cVar2 = (**(code **)(*(int *)param_1[0x32] + 8))();
      if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(int *)param_1[0x32] + 0xc))(), cVar2 != '\0'))
      {
        (*(code *)**(undefined4 **)param_1[0x32])();
        cVar2 = (**(code **)(*(int *)param_1[0x32] + 0x10))();
        if (cVar2 != '\0') goto LAB_0068c989;
      }
    }
  }
  if (param_1[0x1c] == 0) {
LAB_0068ca01:
    piVar3 = DAT_00d7c4e4;
    fVar1 = _DAT_00d71370;
    if ((*(int *)(param_1[0x22] + 0x34) < 4) &&
       ((*(int *)(param_1[0x22] + 0x28) < 4 || (((uint)param_1[0x10] >> 9 & 1) != 0)))) {
      if (NAN((float)param_1[0x2d]) != ((float)param_1[0x2d] == 0.0)) {
        param_1[0xa3] = param_1[0xa3] & 0xfffffffe;
        param_1[0x2d] = (int)fVar1;
        return;
      }
      if (((uint)param_1[0x10] >> 9 & 1) == 0) {
        iVar4 = param_1[0xa2];
        fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x66);
        fVar7 = (float10)(**(code **)(*piVar3 + 100))(100);
        fVar6 = (float10)(float)fVar6 / fVar7 - (float10)_DAT_00c4688c;
        if (fVar6 < (float10)iVar4 != (fVar6 == (float10)iVar4)) {
          param_1[0x2d] = 0;
          param_1[0xa2] = 0;
          FUN_0068c1b0(1);
          return;
        }
      }
      if ((*(byte *)(param_1 + 0xa3) & 1) != 0) {
        return;
      }
      fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(100);
      if (fVar6 + (float10)(float)param_1[0x2d] < (float10)_DAT_00d71370 ==
          (fVar6 + (float10)(float)param_1[0x2d] == (float10)_DAT_00d71370)) {
        return;
      }
      param_1[0xa3] = param_1[0xa3] | 1;
      param_1[0xa2] = param_1[0xa2] + 1;
      piVar3 = DAT_00d7c4e4;
      iVar4 = _rand();
      fVar6 = (float10)(**(code **)(*piVar3 + 100))(0x65);
      if ((float10)(iVar4 % 100) <= fVar6) {
        if (((uint)param_1[0x10] >> 9 & 1) == 0) {
          uVar5 = _rand();
          FUN_00675150(*(undefined4 *)(&DAT_00d3d910 + (uVar5 & 1) * 4));
          param_1[0x2d] = 0;
          return;
        }
        FUN_00675150(2);
        param_1[0x2d] = 0;
        return;
      }
      goto LAB_0068cb82;
    }
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar8 = 0;
    FUN_00603a70(0);
    cVar2 = FUN_00623a30(uVar8);
    if ((cVar2 == '\0') ||
       (cVar2 = (**(code **)(*(int *)param_1[0x1c] + 0xc))(param_1), cVar2 == '\0')) {
      (**(code **)(*(int *)param_1[0x1c] + 8))(param_1);
      if ((undefined4 *)param_1[0x1c] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)param_1[0x1c])(1);
        param_1[0x1c] = 0;
      }
    }
    else if ((*(byte *)((int)param_1 + 0x3f) & 1) != 0) {
      FUN_00674c30();
    }
    if (param_1[0x1c] == 0) goto LAB_0068ca01;
  }
  param_1[0xa2] = 0;
LAB_0068cb82:
  param_1[0x2d] = 0;
  return;
}



// --- FUN_0068cba0 @ 0068cba0 (615 bytes) ---

void __thiscall FUN_0068cba0(int *param_1,short param_2,short param_3,float param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdfb7;
  local_10 = ExceptionList;
  if ((*(char *)((int)param_1 + 0x7d) == '\0') &&
     (ExceptionList = &local_10, cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2), cVar1 == '\0'))
  {
    if (NAN((float)param_1[0xa1]) == ((float)param_1[0xa1] == 0.0)) {
      FUN_00674c70();
      param_1[0xa1] = 0;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar6 = 1;
    FUN_00603a70(1);
    cVar1 = FUN_00623a30(uVar6);
    if (cVar1 == '\0') {
LAB_0068cc2d:
      param_1[0xa3] = param_1[0xa3] & 0xfffffffd;
      ExceptionList = local_10;
      return;
    }
    if (((*(byte *)((int)param_1 + 0x28e) & 1) == 0) && (param_1[0xb] == 0)) {
      cVar1 = FUN_0068e780();
      if (cVar1 != '\0') {
        param_1[0x1d] = 0;
      }
      if (param_1[0x1d] != 0) goto LAB_0068cc2d;
      iVar2 = FUN_006c30e0((int)param_2,(int)param_3);
      iVar3 = FUN_006895c0(param_1[0x1c]);
      if ((((iVar3 == 0) || (iVar2 != *(int *)(iVar3 + 0x10))) ||
          ((*(byte *)(param_1[0x22] + 0x40) & 1) == 0)) || (NAN(param_4) == (param_4 == 0.0))) {
        DAT_00d76168 = 0;
        if (iVar3 == 0) {
          fVar5 = (float10)fpatan((float10)*(float *)(DAT_00d75940 + 0x2c),
                                  (float10)*(float *)(DAT_00d75940 + 0x30));
          (**(code **)(*(int *)param_1[0x22] + 0x1c))((float)fVar5);
          (**(code **)(*param_1 + 0x18))();
          FUN_0068f3a0(1);
          iVar3 = FUN_004d95b0(0x28);
          local_8 = 0;
          if (iVar3 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)FUN_006c10d0(param_1,iVar2,param_4);
          }
          local_8 = 0xffffffff;
          if (piVar4 != (int *)0x0) {
            param_1[0x1c] = (int)piVar4;
            cVar1 = (**(code **)(*piVar4 + 4))(param_1);
            if (cVar1 == '\0') {
              if ((undefined4 *)param_1[0x1c] != (undefined4 *)0x0) {
                (*(code *)**(undefined4 **)param_1[0x1c])(1);
                param_1[0x1c] = 0;
              }
              if (NAN(param_4) == (param_4 == 0.0)) {
                FUN_0068c3b0(param_4);
                FUN_0068aba0();
                ExceptionList = local_10;
                return;
              }
            }
          }
        }
        else {
          param_1[0x18] = iVar2;
          *(float *)(iVar3 + 0x14) = param_4;
          *(int *)(iVar3 + 0x10) = iVar2;
          cVar1 = FUN_006c18e0(param_1);
          if ((cVar1 == '\0') && ((undefined4 *)param_1[0x1c] != (undefined4 *)0x0)) {
            (*(code *)**(undefined4 **)param_1[0x1c])(1);
            param_1[0x1c] = 0;
            FUN_0068aba0();
            ExceptionList = local_10;
            return;
          }
        }
        FUN_0068aba0();
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0068ce10 @ 0068ce10 (891 bytes) ---

void __thiscall
FUN_0068ce10(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (*(char *)(param_1 + 0x7d) != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x40) < 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    return;
  }
  cVar2 = FUN_0068d830();
  if (cVar2 != '\0') {
    return;
  }
  iVar8 = 0;
  if (param_3 != 0) {
    FUN_005ef690();
    iVar8 = FUN_00603010(param_3);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if ((*(int *)(iVar3 + 8) != 0) && (*(short *)(*(int *)(iVar3 + 8) + 0x200) == 0x20c)) {
    FUN_005ef690();
    iVar3 = FUN_00603a70();
    if ((param_3 != *(int *)(iVar3 + 4)) && (iVar8 != 0)) {
      iVar3 = FUN_006b6ca0(iVar8);
      if (iVar3 == 0) {
        iVar3 = FUN_0060aaf0(iVar8);
        if (iVar3 != 0) {
          uVar11 = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x160);
          uVar10 = 1;
          FUN_005ef690(uVar11,1);
          FUN_00603a70();
          cVar2 = FUN_00625390(uVar11,uVar10);
          if (cVar2 != '\0') {
            return;
          }
        }
      }
      else {
        if (*(int *)(iVar3 + 0xdc) == 4) {
          FUN_005ef690();
          iVar4 = FUN_00603a70();
          if (*(short *)(iVar4 + 0x2d6) == 0) {
            return;
          }
        }
        if (*(int *)(iVar3 + 0xdc) == 5) {
          FUN_005ef690();
          iVar4 = FUN_00603a70();
          if (*(short *)(iVar4 + 0x2d6) == 1) {
            return;
          }
        }
        if (*(int *)(iVar3 + 0x44) == 0x6b) {
          return;
        }
      }
    }
  }
  if (*(char *)(param_1 + 0x9d) != '\0') {
    FUN_0068c360();
    return;
  }
  cVar2 = FUN_0062c610();
  if (cVar2 != '\0') {
    FUN_0068aae0();
  }
  if ((*(char *)(param_1 + 0x80) != '\0') && (*(char *)(param_1 + 0xa5) != '\0')) {
    uVar11 = 0;
    FUN_00604210(0);
    piVar5 = (int *)FUN_0060f2f0(uVar11);
    param_3 = *piVar5;
    if (param_3 == 0) {
      return;
    }
  }
  cVar2 = FUN_00b3bc40();
  if ((cVar2 != '\0') && ((*(uint *)(param_2 + 0xa4) & 0x400000) == 0)) {
    local_8 = param_4;
    param_2 = param_5;
    if (iVar8 != 0) {
      puVar6 = (undefined4 *)FUN_0062ed40();
      local_8 = *puVar6;
      param_2 = puVar6[1];
    }
    fVar9 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x32);
    fVar12 = (float)fVar9;
    uVar11 = local_8;
    FUN_005ef690(local_8,param_2,iVar8,fVar12);
    FUN_00603a70();
    cVar2 = FUN_006239b0(uVar11,param_2,iVar8,fVar12);
    if (cVar2 == '\0') {
      local_10 = 0x254e;
      goto LAB_0068d0a0;
    }
  }
  piVar7 = *(int **)(param_1 + 200);
  piVar5 = (int *)(param_1 + 0x22c);
  (**(code **)(*(int *)(param_1 + 0x22c) + 0x18))();
  *(undefined4 *)(param_1 + 0x250) = param_4;
  *(undefined4 *)(param_1 + 0x254) = param_5;
  *(int *)(param_1 + 0x238) = iVar1;
  *(int *)(param_1 + 0x23c) = param_3;
  *(undefined1 *)(param_1 + 600) = 1;
  if ((*(char *)(param_1 + 0x80) != '\0') &&
     ((cVar2 = (**(code **)(*piVar5 + 4))(), cVar2 == '\0' ||
      (cVar2 = (**(code **)(*piVar5 + 0xc))(), cVar2 == '\0')))) {
    (**(code **)(*piVar5 + 0x18))();
    local_10 = 0x241b;
LAB_0068d0a0:
    local_14 = 2;
    local_c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
    return;
  }
  if (((*(uint *)(iVar1 + 0x98) & 0x80000) != 0) && (piVar7 == (int *)(param_1 + 0x200))) {
    FUN_0068aba0();
  }
  if (1 < *(int *)(iVar1 + 0xa0) - 5U) {
    (**(code **)*piVar5)();
    return;
  }
  if ((*(uint *)(iVar1 + 0x98) & 0x80000) == 0) {
    if (piVar7 == (int *)(param_1 + 0x200)) {
      if ((*(int *)(iVar1 + 0x94) == 1) && (param_3 != 0)) {
        *(int *)(param_1 + 0x20c) = param_3;
      }
    }
    else {
      if ((*(int *)(iVar1 + 0x94) != 1) || (param_3 == 0)) goto LAB_0068d167;
      (**(code **)(*(int *)(param_1 + 0x200) + 0x18))();
      *(undefined4 *)(param_1 + 0x224) = 4;
      *(int *)(param_1 + 0x20c) = param_3;
      piVar7 = (int *)(param_1 + 0x200);
    }
    *(int **)(param_1 + 0x230) = piVar7;
  }
LAB_0068d167:
  FUN_0068ac10(piVar5,0);
  return;
}



// --- FUN_0068d190 @ 0068d190 (1048 bytes) ---

void __thiscall
FUN_0068d190(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x40) < 0) {
    return;
  }
  iVar7 = 0;
  if (param_3 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar7 = FUN_00603010(param_3);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if ((*(int *)(iVar3 + 8) != 0) && (*(short *)(*(int *)(iVar3 + 8) + 0x200) == 0x20c)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if ((param_3 != *(int *)(iVar3 + 4)) && (iVar7 != 0)) {
      iVar3 = FUN_006b6ca0(iVar7);
      if (iVar3 == 0) {
        iVar3 = FUN_0060aaf0(iVar7);
        if (iVar3 != 0) {
          uVar10 = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x160);
          uVar9 = 1;
          FUN_005ef690(uVar10,1);
          FUN_00603a70();
          cVar2 = FUN_00625390(uVar10,uVar9);
          if (cVar2 != '\0') {
            return;
          }
        }
      }
      else {
        if (*(int *)(iVar3 + 0xdc) == 4) {
          FUN_005ef690();
          iVar4 = FUN_00603a70();
          if (*(short *)(iVar4 + 0x2d6) == 0) {
            return;
          }
        }
        if (*(int *)(iVar3 + 0xdc) == 5) {
          FUN_005ef690();
          iVar4 = FUN_00603a70();
          if (*(short *)(iVar4 + 0x2d6) == 1) {
            return;
          }
        }
        if (*(int *)(iVar3 + 0x44) == 0x6b) {
          return;
        }
      }
    }
  }
  if (*(char *)(param_1 + 0x9d) != '\0') {
    FUN_0068c360();
    return;
  }
  if (((*(uint *)(param_1 + 0x40) >> 0xf & 1) != 0) || ((*(byte *)(param_1 + 0x28e) & 1) != 0)) {
    FUN_0068aae0();
  }
  if ((*(char *)(param_1 + 0x80) != '\0') && (*(char *)(param_1 + 0xa5) != '\0')) {
    uVar10 = 0;
    FUN_00604210(0);
    piVar5 = (int *)FUN_0060f2f0(uVar10);
    param_3 = *piVar5;
    if (param_3 == 0) {
      return;
    }
  }
  cVar2 = FUN_00b3bc40();
  if ((cVar2 != '\0') && ((*(uint *)(param_2 + 0xa4) & 0x400000) == 0)) {
    local_8 = param_4;
    param_2 = param_5;
    if (iVar7 != 0) {
      puVar6 = (undefined4 *)FUN_0062ed40();
      local_8 = *puVar6;
      param_2 = puVar6[1];
    }
    fVar8 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x32);
    fVar11 = (float)fVar8;
    uVar10 = local_8;
    FUN_005ef690(local_8,param_2,iVar7,fVar11);
    FUN_00603a70();
    cVar2 = FUN_006239b0(uVar10,param_2,iVar7,fVar11);
    if (cVar2 == '\0') {
      local_14 = 2;
      local_10 = 0x254e;
      local_c = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
      return;
    }
  }
  iVar7 = *(int *)(param_1 + 200);
  piVar5 = (int *)(param_1 + 0x22c);
  (**(code **)(*(int *)(param_1 + 0x22c) + 0x18))();
  *(undefined4 *)(param_1 + 0x250) = param_4;
  *(undefined4 *)(param_1 + 0x254) = param_5;
  *(int *)(param_1 + 0x238) = iVar1;
  *(int *)(param_1 + 0x23c) = param_3;
  if ((*(char *)(param_1 + 0x80) != '\0') &&
     ((cVar2 = (**(code **)(*piVar5 + 4))(), cVar2 == '\0' ||
      (cVar2 = (**(code **)(*piVar5 + 0xc))(), cVar2 == '\0')))) {
    (**(code **)(*piVar5 + 0x18))();
    local_14 = 2;
    local_10 = 0x241b;
    local_c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
    return;
  }
  if (((*(uint *)(iVar1 + 0x98) & 0x80000) != 0) && (iVar7 == param_1 + 0x200)) {
    FUN_0068aba0();
  }
  if (*(int *)(iVar1 + 0xa0) == 5) {
    if ((*(uint *)(iVar1 + 0x98) & 0x80000) != 0) goto LAB_0068d58f;
    if (iVar7 != param_1 + 0x200) {
      if (*(int *)(iVar1 + 0x94) != 1) goto LAB_0068d58f;
      goto LAB_0068d565;
    }
    if ((*(int *)(iVar1 + 0x94) == 1) && (param_3 != 0)) {
      *(int *)(param_1 + 0x20c) = param_3;
    }
  }
  else {
    if (*(int *)(iVar1 + 0xa0) == 6) {
      if (((*(uint *)(iVar1 + 0x98) & 0x80000) == 0) && (iVar7 == param_1 + 0x200)) {
        *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) | 1;
        *(int *)(param_1 + 0x230) = iVar7;
      }
      FUN_0068ac10(piVar5,0);
      return;
    }
    if ((*(uint *)(iVar1 + 0x98) & 0x80000) != 0) goto LAB_0068d58f;
    if (iVar7 != param_1 + 0x200) {
      if (*(int *)(iVar1 + 0x94) != 1) goto LAB_0068d58f;
      param_3 = *(int *)(DAT_00d75948 + 0x50);
LAB_0068d565:
      if (param_3 == 0) goto LAB_0068d58f;
      (**(code **)(*(int *)(param_1 + 0x200) + 0x18))();
      *(undefined4 *)(param_1 + 0x224) = 4;
      *(int *)(param_1 + 0x20c) = param_3;
    }
  }
  *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) | 1;
  *(int *)(param_1 + 0x230) = param_1 + 0x200;
LAB_0068d58f:
  FUN_0068ac10(param_1 + 0x22c,0);
  return;
}



// --- FUN_0068d5b0 @ 0068d5b0 (50 bytes) ---

void __fastcall FUN_0068d5b0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((uint)(*(int *)(param_1 + 8) * 4) <= *(uint *)(param_1 + 0xc)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}



// --- FUN_0068d5f0 @ 0068d5f0 (109 bytes) ---

void __fastcall FUN_0068d5f0(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfdfe6;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_006c27e0();
  if (*(int *)(param_1 + 0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x44));
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_0068d670 @ 0068d670 (30 bytes) ---

undefined4 __thiscall FUN_0068d670(undefined4 param_1,byte param_2)

{
  FUN_0068c0c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0068d6b0 @ 0068d6b0 (89 bytes) ---

undefined4 * __fastcall FUN_0068d6b0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfdfe6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92304;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  local_8 = 1;
  FUN_006c2720();
  ExceptionList = local_10;
  return param_1;
}



// --- `scalar_deleting_destructor' @ 0068d710 (36 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::_Facet_base::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall std::_Facet_base::_scalar_deleting_destructor_(_Facet_base *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__00c92334;
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,4);
  }
  return this;
}



// --- FUN_0068d740 @ 0068d740 (7 bytes) ---

void __fastcall FUN_0068d740(undefined4 *param_1)

{
  *param_1 = &PTR__scalar_deleting_destructor__00c92334;
  return;
}



// --- FUN_0068d780 @ 0068d780 (30 bytes) ---

void __thiscall FUN_0068d780(int *param_1,int param_2)

{
  code *pcVar1;
  
  param_1[0x22] = param_2;
  pcVar1 = *(code **)(*param_1 + 0x6c);
  param_1[0xf] = 0;
  (*pcVar1)();
  return;
}



// --- FUN_0068d7c0 @ 0068d7c0 (41 bytes) ---

void __thiscall FUN_0068d7c0(int param_1,float param_2)

{
  *(float *)(param_1 + 0x84) = param_2;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x1c))
            (param_2 + *(float *)(*(int *)(param_1 + 0x60) + 0xc));
  return;
}



// --- FUN_0068d7f0 @ 0068d7f0 (49 bytes) ---

float10 __thiscall FUN_0068d7f0(int param_1,float param_2)

{
  param_2 = param_2 + *(float *)(param_1 + 0x84);
  *(float *)(param_1 + 0x84) = param_2;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x1c))(param_2);
  return (float10)*(float *)(param_1 + 0x84);
}



// --- FUN_0068d830 @ 0068d830 (27 bytes) ---

undefined4 __fastcall FUN_0068d830(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x88) + 0x34);
  if ((iVar1 != 0) && (iVar1 == *(int *)(param_1 + 0x5c))) {
    return 1;
  }
  return 0;
}



// --- FUN_0068d850 @ 0068d850 (19 bytes) ---

void __fastcall FUN_0068d850(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 4);
  return;
}



// --- FUN_0068d870 @ 0068d870 (19 bytes) ---

void __fastcall FUN_0068d870(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 8);
  return;
}



// --- FUN_0068d890 @ 0068d890 (50 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068d890(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00675060(param_2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x74) = param_2;
    *(float *)(param_1 + 0x78) = _DAT_00d71370 + _DAT_00c8b788;
  }
  return;
}



// --- FUN_0068d8d0 @ 0068d8d0 (125 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0068d8d0(int param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x88) + 8);
  fVar3 = *param_2 - *(float *)(iVar1 + 0x54);
  fVar4 = param_2[1] - *(float *)(iVar1 + 0x58);
  if ((NAN(fVar3) != (fVar3 == 0.0)) && (NAN(fVar4) != (fVar4 == 0.0))) {
    return (float10)*(float *)(*(int *)(param_1 + 0x88) + 0x44);
  }
  FUN_0040b670(fVar3,fVar4,0);
  fVar2 = (float10)fpatan((float10)fVar4,(float10)fVar3);
  return (float10)_DAT_00c92330 - (fVar2 + (float10)_DAT_00c9232c);
}



// --- FUN_0068d950 @ 0068d950 (289 bytes) ---

void __thiscall FUN_0068d950(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  char *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe000;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(0x1fb);
  iVar4 = FUN_00455150(&DAT_00c8e330);
  local_28 = 0x3f800000;
  local_2c = 1;
  local_24 = 0;
  if (iVar4 != 0) {
    LOCK();
    *(int *)(iVar4 + -8) = *(int *)(iVar4 + -8) + 1;
    UNLOCK();
  }
  local_18 = "S80016";
  local_20 = 0xfffffffe;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_1c = iVar4;
  local_14 = iVar4;
  (**(code **)(*param_2 + 0x1c))(&local_2c);
  iVar2 = local_1c;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_1c != 0) {
    uVar3 = *(undefined2 *)(local_1c + -2);
    piVar5 = (int *)(local_1c + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar5 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0068da80 @ 0068da80 (144 bytes) ---

void __thiscall FUN_0068da80(int param_1,int *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  
  cVar3 = (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(0x1fd);
  if (cVar3 == '\0') {
    FUN_006788f0();
    puVar1 = (undefined4 *)param_2[3];
    if (puVar1 != (undefined4 *)0x0) {
      for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
          puVar4 = *(undefined **)(puVar4 + 4)) {
        if (puVar4 == &DAT_00d765c8) {
          bVar2 = 1;
          goto LAB_0068dac8;
        }
      }
      bVar2 = 0;
LAB_0068dac8:
      if ((-(uint)bVar2 & (uint)puVar1) != 0) {
        FUN_006709e0();
      }
    }
    iVar5 = (**(code **)(*param_2 + 4))();
    if (iVar5 == 0xf) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      FUN_0068acb0();
    }
  }
  return;
}



// --- FUN_0068db10 @ 0068db10 (98 bytes) ---

void __thiscall FUN_0068db10(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  FUN_00674c30();
  cVar1 = (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(1);
  if (cVar1 == '\0') {
    FUN_006788f0();
    iVar2 = (**(code **)(*param_2 + 4))();
    if (iVar2 == 0xf) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      FUN_0068acb0();
    }
  }
  return;
}



// --- FUN_0068db80 @ 0068db80 (371 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0068db80(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  (**(code **)(**(int **)(param_1 + 0x88) + 0x14))();
  if ((NAN(*(float *)(param_1 + 0x78)) == (*(float *)(param_1 + 0x78) == 0.0)) &&
     (*(float *)(param_1 + 0x78) < _DAT_00d71370 !=
      (NAN(*(float *)(param_1 + 0x78)) || NAN(_DAT_00d71370)))) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) goto LAB_0068dcc0;
  uVar4 = *(uint *)(param_1 + 0x2c);
  iVar5 = 0;
  if (uVar4 != 0) {
    while (6 < uVar4) {
      puVar2 = (undefined4 *)FUN_0068f790();
      *(undefined4 *)(param_1 + 0x70) = *puVar2;
      if (*(int *)(param_1 + 0x2c) != 0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        if ((uint)(*(int *)(param_1 + 0x24) * 4) <= *(uint *)(param_1 + 0x28)) {
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
        iVar5 = *(int *)(param_1 + 0x2c) + -1;
        *(int *)(param_1 + 0x2c) = iVar5;
        if (iVar5 == 0) {
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
      }
      (**(code **)(**(int **)(param_1 + 0x70) + 0x10))(param_1);
      if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      uVar4 = *(uint *)(param_1 + 0x2c);
    }
    iVar5 = param_1 + 0x1c;
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(char *)(param_1 + 0x7c) != '\0')) {
LAB_0068dc48:
    if (iVar5 == 0) goto LAB_0068dcc0;
  }
  else if ((*(char *)(param_1 + 0x7f) != '\0') || (iVar5 == 0)) {
    iVar5 = param_1 + 8;
    goto LAB_0068dc48;
  }
  puVar2 = (undefined4 *)FUN_0068f790();
  *(undefined4 *)(param_1 + 0x70) = *puVar2;
  if (*(int *)(iVar5 + 0x10) != 0) {
    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
    if ((uint)(*(int *)(iVar5 + 8) * 4) <= *(uint *)(iVar5 + 0xc)) {
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
    iVar3 = *(int *)(iVar5 + 0x10) + -1;
    *(int *)(iVar5 + 0x10) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
  }
  if ((*(int **)(param_1 + 0x70) != (int *)0x0) &&
     (uVar4 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))(), (uVar4 & 0x100001) == 0x100001)) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 4))(param_1);
  if ((cVar1 == '\0') && (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
LAB_0068dcc0:
  if ((*(int **)(param_1 + 0x70) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0xc))(param_1), cVar1 == '\0')) {
    (**(code **)(**(int **)(param_1 + 0x70) + 8))(param_1);
    if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  return;
}



// --- FUN_0068dd00 @ 0068dd00 (45 bytes) ---

void __thiscall FUN_0068dd00(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_0068f740(param_2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x40) = *param_2;
    FUN_006c34e0();
  }
  return;
}



// --- FUN_0068dd30 @ 0068dd30 (369 bytes) ---

void __fastcall FUN_0068dd30(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  while (iVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x18) + uVar1 < uVar1) {
      FUN_004dd294();
    }
    uVar3 = uVar1 >> 2;
    if ((uint)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14)) <= uVar1) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x10) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_1 + 0x10);
    }
    *(undefined4 *)(param_1 + 0x70) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + uVar3 * 4) + (uVar1 & 3) * 4);
    if (*(int *)(param_1 + 0x18) != 0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      if ((uint)(*(int *)(param_1 + 0x10) * 4) <= *(uint *)(param_1 + 0x14)) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      iVar2 = *(int *)(param_1 + 0x18) + -1;
      *(int *)(param_1 + 0x18) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x70) + 0x10))(param_1);
    if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x18);
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  while (iVar2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x2c) + uVar1 < uVar1) {
      FUN_004dd294();
    }
    uVar3 = uVar1 >> 2;
    if ((uint)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x28)) <= uVar1) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_1 + 0x24);
    }
    *(undefined4 *)(param_1 + 0x70) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + uVar3 * 4) + (uVar1 & 3) * 4);
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      if ((uint)(*(int *)(param_1 + 0x24) * 4) <= *(uint *)(param_1 + 0x28)) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      iVar2 = *(int *)(param_1 + 0x2c) + -1;
      *(int *)(param_1 + 0x2c) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x70) + 0x10))(param_1);
    if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x2c);
  }
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return;
}



// --- FUN_0068deb0 @ 0068deb0 (160 bytes) ---

uint __fastcall FUN_0068deb0(uint param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_8;
  
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)(param_1 + 0x70) + 8))(param_1);
    if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
      in_EAX = (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
  }
  local_8 = param_1 & 0xffffff00;
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x18) == 0) goto LAB_0068df47;
    iVar4 = param_1 + 8;
    local_8 = CONCAT31((int3)(param_1 >> 8),1);
  }
  else {
    iVar4 = param_1 + 0x1c;
  }
  if (iVar4 != 0) {
    puVar1 = (undefined4 *)FUN_0068f790();
    *(undefined4 *)(param_1 + 0x70) = *puVar1;
    if (*(int *)(iVar4 + 0x10) != 0) {
      *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
      if ((uint)(*(int *)(iVar4 + 8) * 4) <= *(uint *)(iVar4 + 0xc)) {
        *(undefined4 *)(iVar4 + 0xc) = 0;
      }
      iVar2 = *(int *)(iVar4 + 0x10) + -1;
      *(int *)(iVar4 + 0x10) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0xc) = 0;
      }
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 4))(param_1);
    return CONCAT31((int3)((uint)uVar3 >> 8),-((char)uVar3 != '\0')) & local_8;
  }
LAB_0068df47:
  return in_EAX & 0xffffff00;
}



// --- FUN_0068df50 @ 0068df50 (46 bytes) ---

bool __thiscall FUN_0068df50(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    return false;
  }
  puVar1 = (undefined4 *)FUN_0068f790();
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x14))();
  return iVar2 == param_2;
}



// --- FUN_0068df90 @ 0068df90 (67 bytes) ---

void __fastcall FUN_0068df90(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  FUN_006a2030(*(undefined4 *)(param_1[0xd] + 4));
  *(int *)(param_1[0xd] + 4) = param_1[0xd];
  param_1[0xe] = 0;
  *(int *)param_1[0xd] = param_1[0xd];
  *(int *)(param_1[0xd] + 8) = param_1[0xd];
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x6c);
  param_1[0xf] = 0;
                    /* WARNING: Could not recover jumptable at 0x0068dfd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// --- FUN_0068dfe0 @ 0068dfe0 (261 bytes) ---

void __fastcall FUN_0068dfe0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
  FUN_0068dd30();
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_006a2030(*(undefined4 *)(*(int *)(param_1 + 0x34) + 4));
  *(int *)(*(int *)(param_1 + 0x34) + 4) = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(int *)(*(int *)(param_1 + 0x34) + 8) = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  piVar1 = *(int **)(param_1 + 0x50);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 0x50) + 4) = *(int *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar2 != *(int *)(param_1 + 0x50)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x68) + 4));
  *(int *)(*(int *)(param_1 + 0x68) + 4) = *(int *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(int *)(*(int *)(param_1 + 0x68) + 8) = *(int *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  local_c = *(uint *)(param_1 + 0x94);
  if (local_c < *(uint *)(param_1 + 0x90)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0x90);
  if (*(uint *)(param_1 + 0x94) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_10,param_1 + 0x8c,local_8,param_1 + 0x8c,local_c);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa5) = 0;
  *(undefined1 *)(param_1 + 0xa6) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  return;
}



// --- FUN_0068e0f0 @ 0068e0f0 (147 bytes) ---

uint __fastcall FUN_0068e0f0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0067d110(&local_c,&stack0x00000004);
  iVar2 = local_c;
  local_10 = *(int *)(param_1 + 0x34);
  if ((local_c == 0) || (local_c != param_1 + 0x30)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(local_8 + 0x10);
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & ~uVar1;
    FUN_006a3000(local_14,local_c,local_8);
    *(undefined1 *)(param_1 + 0xa4) = 0;
    return uVar1;
  }
  *(undefined1 *)(param_1 + 0xa4) = 0;
  return 0;
}



// --- FUN_0068e190 @ 0068e190 (132 bytes) ---

void __thiscall FUN_0068e190(int *param_1,undefined4 param_2,int param_3)

{
  FUN_0068e0f0(param_3);
  if (param_3 == param_1[0x16]) {
    param_1[0x16] = 0;
  }
  else if (param_3 == param_1[0x17]) {
    param_1[0x17] = 0;
  }
  if ((param_1[0x1d] != 0) && (param_1[0x1d] == param_3)) {
    param_1[0x1d] = 0;
    FUN_0068deb0();
  }
  if (param_3 < 0x2be) {
    if (param_3 == 0x2bd) {
      FUN_00675990();
      (**(code **)(*param_1 + 0x6c))();
      return;
    }
    if (param_3 < 2) {
      return;
    }
    if (3 < param_3) {
      return;
    }
  }
  else if (param_3 != 0x2be) {
    return;
  }
  (**(code **)(*param_1 + 0x6c))();
  return;
}



// --- FUN_0068e220 @ 0068e220 (105 bytes) ---

undefined4 __thiscall FUN_0068e220(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_18 [12];
  uint local_c;
  uint local_8;
  
  FUN_0067d110(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x34);
  if ((local_c == 0) || (local_c != param_1 + 0x30U)) {
    FUN_004dd294();
  }
  uVar2 = param_3;
  if (local_8 == iVar1) {
    local_c = param_2;
    local_8 = param_3;
    FUN_00670620(local_18,&local_c);
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | uVar2;
    return 1;
  }
  return 0;
}



// --- FUN_0068e290 @ 0068e290 (134 bytes) ---

void __thiscall
FUN_0068e290(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe019;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0x20);
  local_8 = 0;
  if (iVar1 == 0) {
    param_6 = 0;
  }
  else {
    param_6 = FUN_006c0fc0(param_2,param_3,param_4,param_5,param_6);
  }
  local_8 = 0xffffffff;
  FUN_006900d0(&param_6);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_0068e320 @ 0068e320 (51 bytes) ---

void __thiscall FUN_0068e320(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x30))();
  FUN_00675a50(param_2,uVar1);
  FUN_0068e220(uVar1,0x20000);
  return;
}



// --- FUN_0068e360 @ 0068e360 (51 bytes) ---

void __thiscall FUN_0068e360(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x34))();
  FUN_00675a50(param_2,uVar1);
  FUN_0068e220(uVar1,0x40000);
  return;
}



// --- FUN_0068e3a0 @ 0068e3a0 (51 bytes) ---

void __thiscall FUN_0068e3a0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x38))();
  FUN_00675a50(param_2,uVar1);
  FUN_0068e220(uVar1,0x80000);
  return;
}



// --- FUN_0068e3e0 @ 0068e3e0 (51 bytes) ---

void __thiscall FUN_0068e3e0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x3c))();
  FUN_00675a50(param_2,uVar1);
  FUN_0068e220(uVar1,0x100000);
  return;
}



