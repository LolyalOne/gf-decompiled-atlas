// === GrandFantasia.exe FULL DECOMPILE batch_0218.c (funcs 8681..8720 / 52225) ===

// --- FUN_00620da0 @ 00620da0 (28 bytes) ---

void __fastcall FUN_00620da0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c8df10;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  return;
}



// --- FUN_00620dc0 @ 00620dc0 (110 bytes) ---

void __thiscall FUN_00620dc0(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_2 % (uint)param_1[1];
  puVar1 = *(undefined4 **)(param_1[2] + uVar2 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
      (**(code **)(*param_1 + 4))(puVar1,param_2,param_3);
      *puVar1 = *(undefined4 *)(param_1[2] + uVar2 * 4);
      *(undefined4 **)(param_1[2] + uVar2 * 4) = puVar1;
      param_1[3] = param_1[3] + 1;
      return;
    }
    if (param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  puVar1[2] = param_3;
  return;
}



// --- FUN_00620e30 @ 00620e30 (101 bytes) ---

undefined4 __thiscall FUN_00620e30(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1[2] + (param_2 % (uint)param_1[1]) * 4);
  puVar1 = (undefined4 *)(param_1[2] + (param_2 % (uint)param_1[1]) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if (param_2 == puVar2[1]) {
LAB_00620e53:
      *puVar1 = *puVar2;
      (**(code **)(*param_1 + 8))(puVar2);
      (**(code **)(*param_1 + 0x10))(puVar2);
      param_1[3] = param_1[3] + -1;
      return 1;
    }
    puVar1 = puVar2;
    for (puVar2 = (undefined4 *)*puVar2; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if (param_2 == puVar2[1]) goto LAB_00620e53;
      puVar1 = puVar2;
    }
  }
  return 0;
}



// --- FUN_00620ea0 @ 00620ea0 (96 bytes) ---

void __fastcall FUN_00620ea0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9f48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8df28;
  local_8 = 0;
  FUN_00560b30();
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c8df10;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  ExceptionList = local_10;
  return;
}



// --- FUN_00620f00 @ 00620f00 (26 bytes) ---

void FUN_00620f00(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00412b50(param_1);
  return;
}



// --- FUN_00620f20 @ 00620f20 (53 bytes) ---

undefined4 * __thiscall FUN_00620f20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8df10;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00620f60 @ 00620f60 (217 bytes) ---

int * FUN_00620f60(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int **ppiVar4;
  int *piVar5;
  uint uVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  piVar5 = param_2;
  puStack_c = &LAB_00bf9f81;
  local_10 = ExceptionList;
  uVar6 = 0;
  local_14 = (int *)0x0;
  if (*param_2 == 0) {
    *param_1 = 0;
    return param_1;
  }
  param_2 = (int *)0x0;
  local_8 = 1;
  ExceptionList = &local_10;
  cVar3 = FUN_0061a7b0(piVar5,&param_2);
  if (cVar3 == '\0') {
    piVar5 = (int *)0x0;
    local_14 = (int *)0x0;
    ppiVar4 = &local_14;
    uVar6 = 2;
  }
  else {
    ppiVar4 = &param_2;
    piVar5 = local_14;
  }
  piVar1 = *ppiVar4;
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  local_14 = (int *)(uVar6 | 1);
  if ((uVar6 != 0) && (local_14 = (int *)0x1, piVar5 != (int *)0x0)) {
    LOCK();
    iVar2 = piVar5[1] + -1;
    piVar5[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  local_8 = local_8 & 0xffffff00;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00621040 @ 00621040 (35 bytes) ---

undefined4 __thiscall FUN_00621040(undefined4 param_1,byte param_2)

{
  FUN_00620ea0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00621070 @ 00621070 (28 bytes) ---

void __fastcall FUN_00621070(undefined4 *param_1)

{
  *param_1 = NiTFixedStringMapBase<class_DFALL<class_NiPointer<class_NiTexturingProperty>_>,class_NiPointer<class_NiTexturingProperty>_>
             ::vftable;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  return;
}



// --- FUN_00621090 @ 00621090 (96 bytes) ---

void __fastcall FUN_00621090(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9f98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiTFixedStringMap<class_NiPointer<class_NiTexturingProperty>_>::vftable;
  local_8 = 0;
  FUN_0046d680();
  local_8 = 0xffffffff;
  *param_1 = NiTFixedStringMapBase<class_DFALL<class_NiPointer<class_NiTexturingProperty>_>,class_NiPointer<class_NiTexturingProperty>_>
             ::vftable;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  ExceptionList = local_10;
  return;
}



// --- FUN_006210f0 @ 006210f0 (53 bytes) ---

undefined4 * __thiscall FUN_006210f0(undefined4 *param_1,byte param_2)

{
  *param_1 = NiTFixedStringMapBase<class_DFALL<class_NiPointer<class_NiTexturingProperty>_>,class_NiPointer<class_NiTexturingProperty>_>
             ::vftable;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00621130 @ 00621130 (299 bytes) ---

void __fastcall FUN_00621130(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  uint local_8;
  
  if (*(short *)(param_1 + 0xc) != *(short *)(param_1 + 10)) {
    if (*(short *)(param_1 + 0xc) != 0) {
      uVar8 = 0;
      local_8 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          iVar2 = *(int *)(param_1 + 4);
          iVar3 = *(int *)(iVar2 + (uint)uVar8 * 4);
          if (iVar3 != 0) {
            if (*(int *)(iVar2 + (local_8 & 0xffff) * 4) != iVar3) {
              FUN_0047b4c0(iVar2 + (uint)uVar8 * 4);
            }
            local_8 = local_8 + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(param_1 + 10));
      }
    }
    sVar1 = *(short *)(param_1 + 0xc);
    pvVar4 = *(void **)(param_1 + 4);
    *(short *)(param_1 + 10) = sVar1;
    *(short *)(param_1 + 8) = sVar1;
    if (sVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar7 = FUN_0054d8e0(sVar1);
      *(undefined4 *)(param_1 + 4) = uVar7;
      uVar8 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          iVar2 = *(int *)(param_1 + 4);
          iVar3 = (uint)uVar8 * 4;
          piVar5 = *(int **)(iVar2 + iVar3);
          if (piVar5 != *(int **)(iVar3 + (int)pvVar4)) {
            if (piVar5 != (int *)0x0) {
              LOCK();
              iVar6 = piVar5[1] + -1;
              piVar5[1] = iVar6;
              UNLOCK();
              if (iVar6 == 0) {
                (**(code **)(*piVar5 + 4))();
              }
            }
            iVar6 = *(int *)(iVar3 + (int)pvVar4);
            *(int *)(iVar2 + iVar3) = iVar6;
            if (iVar6 != 0) {
              LOCK();
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              UNLOCK();
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(param_1 + 10));
      }
    }
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),FUN_004016a0);
      FUN_004d96c0((int)pvVar4 + -4,4);
    }
  }
  return;
}



// --- FUN_00621260 @ 00621260 (209 bytes) ---

void FUN_00621260(int *param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar4 = param_2;
  puStack_c = &LAB_00bf9fc0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  if (*param_1 != 0) {
    piVar5 = (int *)(*param_1 + -8);
    LOCK();
    *piVar5 = *piVar5 + 1;
    UNLOCK();
  }
  iVar3 = *param_1;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  param_1 = (int *)iVar3;
  FUN_0061a940(&param_1,&param_2);
  local_8 = (uint)local_8._1_3_ << 8;
  if (iVar3 != 0) {
    uVar2 = *(undefined2 *)(iVar3 + -2);
    piVar5 = (int *)(iVar3 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar3 = piVar4[1] + -1;
    piVar4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00621340 @ 00621340 (72 bytes) ---

void FUN_00621340(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9fd8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0046d680();
  local_8 = 0xffffffff;
  FUN_00621090();
  ExceptionList = local_10;
  return;
}



// --- FUN_00621390 @ 00621390 (35 bytes) ---

undefined4 __thiscall FUN_00621390(undefined4 param_1,byte param_2)

{
  FUN_00621090();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_006213c0 @ 006213c0 (22 bytes) ---

void FUN_006213c0(void)

{
  FUN_00621130();
  FUN_00620cd0();
  return;
}



// --- FUN_006213e0 @ 006213e0 (96 bytes) ---

void FUN_006213e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00413170(0);
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    FUN_004d9690(param_1,0xc);
  }
  return;
}



// --- FUN_00621440 @ 00621440 (30 bytes) ---

undefined4 __thiscall FUN_00621440(undefined4 param_1,byte param_2)

{
  FUN_0061eab0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00621470 @ 00621470 (60 bytes) ---

undefined4 FUN_00621470(void *param_1,size_t param_2)

{
  void *_Dst;
  
  if (param_1 != (void *)0x0) {
    _Dst = (void *)FUN_004013f0(param_2);
    _memcpy(_Dst,param_1,param_2);
    FUN_005ec950(_Dst,param_2);
    FUN_005f3380(_Dst,param_2);
  }
  return 0;
}



// --- FUN_006214b0 @ 006214b0 (27 bytes) ---

undefined4 FUN_006214b0(void)

{
  if (DAT_00d7616c != 0) {
    FUN_00a2c5d0();
    DAT_00d7616c = 0;
  }
  return 0;
}



// --- FUN_006214d0 @ 006214d0 (52 bytes) ---

undefined4 FUN_006214d0(undefined4 param_1,int param_2)

{
  if (DAT_00d7616c == (code *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_00d7616c)(0,0);
    return 0;
  }
  (*DAT_00d7616c)(param_1,param_2);
  return 0;
}



// --- FUN_00621510 @ 00621510 (189 bytes) ---

undefined4 FUN_00621510(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9ffb;
  local_10 = ExceptionList;
  if (DAT_00d7616c == 0) {
    ExceptionList = &local_10;
    FUN_00a2c1d0(FUN_00621470,&DAT_00d7616c);
    puVar2 = (undefined4 *)FUN_00401370(0x1c);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      iVar3 = FUN_005ec950();
      uVar1 = *(undefined4 *)(iVar3 + 0x10c);
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[3] = 1000;
      *(undefined2 *)(puVar2 + 4) = 10;
      *(undefined2 *)((int)puVar2 + 0x12) = 0;
      *(undefined1 *)(puVar2 + 5) = 1;
      *puVar2 = &PTR_FUN_00c8e008;
      puVar2[6] = uVar1;
    }
    local_8 = 0xffffffff;
    iVar3 = FUN_005ec950();
    *(undefined4 **)(iVar3 + 0x110) = puVar2;
    iVar3 = FUN_005ec950();
    FUN_00a24ea0(*(undefined4 *)(iVar3 + 0x110),1);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006215d0 @ 006215d0 (7 bytes) ---

void __fastcall FUN_006215d0(undefined4 *param_1)

{
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_006215e0 @ 006215e0 (4 bytes) ---

undefined1 __fastcall FUN_006215e0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x14);
}



// --- FUN_006215f0 @ 006215f0 (5 bytes) ---

void __fastcall FUN_006215f0(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_00621600 @ 00621600 (13 bytes) ---

bool __fastcall FUN_00621600(int param_1)

{
  return *(ushort *)(param_1 + 0x12) < *(ushort *)(param_1 + 0x10);
}



// --- FUN_00621610 @ 00621610 (23 bytes) ---

void FUN_00621610(undefined4 param_1,undefined4 param_2)

{
  FUN_00a24ea0(param_1,param_2);
  return;
}



// --- FUN_00621640 @ 00621640 (12 bytes) ---

void __fastcall FUN_00621640(int *param_1)

{
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
                    /* WARNING: Could not recover jumptable at 0x0062164a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x24))();
  return;
}



// --- FUN_00621650 @ 00621650 (15 bytes) ---

float10 __thiscall FUN_00621650(float *param_1,float param_2)

{
  return (float10)param_2 / (float10)*param_1 + (float10)(int)param_1[4];
}



// --- FUN_00621660 @ 00621660 (15 bytes) ---

float10 __thiscall FUN_00621660(float *param_1,float param_2)

{
  return ((float10)param_2 - (float10)(int)param_1[4]) * (float10)*param_1;
}



// --- FUN_00621670 @ 00621670 (12 bytes) ---

float10 __thiscall FUN_00621670(float *param_1,float param_2)

{
  return (float10)param_2 / (float10)*param_1;
}



// --- FUN_00621680 @ 00621680 (12 bytes) ---

float10 __thiscall FUN_00621680(float *param_1,float param_2)

{
  return (float10)*param_1 * (float10)param_2;
}



// --- FUN_00621690 @ 00621690 (154 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006216f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00621690(float *param_1)

{
  float fVar1;
  float fVar2;
  uint local_10;
  
  if ((NAN(_DAT_00d71370) || NAN(param_1[1])) != (_DAT_00d71370 == param_1[1])) {
    return;
  }
  param_1[1] = _DAT_00d71370;
  fVar1 = (param_1[1] - (float)(int)param_1[4]) * *param_1;
  param_1[9] = fVar1;
  local_10 = (uint)(longlong)ROUND(fVar1);
  fVar2 = (float)(int)local_10;
  if ((int)local_10 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  fVar1 = (float)(local_10 % 0x15180) + (fVar1 - fVar2);
  param_1[9] = fVar1;
  fVar2 = _DAT_00c8e034;
  fVar1 = fVar1 * _DAT_00c8e034;
  param_1[8] = fVar1;
  param_1[7] = fVar1 * fVar2;
  return;
}



// --- FUN_00621730 @ 00621730 (9 bytes) ---

float10 FUN_00621730(void)

{
  int extraout_ECX;
  
  FUN_00621690();
  return (float10)*(float *)(extraout_ECX + 0x1c);
}



// --- FUN_00621750 @ 00621750 (9 bytes) ---

float10 FUN_00621750(void)

{
  int extraout_ECX;
  
  FUN_00621690();
  return (float10)*(float *)(extraout_ECX + 0x24);
}



// --- FUN_00621760 @ 00621760 (28 bytes) ---

void __thiscall FUN_00621760(int param_1,int param_2,int param_3)

{
  if (param_2 < 8) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    *(int *)(param_1 + 0x2c + param_2 * 4) = param_3;
  }
  return;
}



// --- FUN_00621780 @ 00621780 (95 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00621780(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  
  local_10 = (uint)(longlong)ROUND((_DAT_00d71370 - (float)(int)param_1[4]) * *param_1);
  param_1 = param_1 + 0xb;
  iVar2 = 0;
  iVar3 = 7;
  do {
    iVar1 = iVar2;
    iVar2 = iVar1;
    if (local_10 % 0x15180 <= (uint)*param_1) break;
    iVar2 = iVar1 + 1;
    param_1 = param_1 + 1;
    iVar3 = iVar1;
  } while (iVar2 < 8);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar3 - 3U < 4);
}



// --- FUN_006217e0 @ 006217e0 (289 bytes) ---

void __fastcall FUN_006217e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined2 *)(param_1 + 0x23c) = 0;
  *(undefined2 *)(param_1 + 0x23e) = 0xffff;
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x30);
  *(undefined2 *)(param_1 + 0x248) = 0;
  *(undefined2 *)(param_1 + 0x24a) = 1;
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined2 *)(param_1 + 0x254) = 1;
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x34);
  *(undefined2 *)(param_1 + 0x256) = 0xffff;
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x34);
  *(undefined2 *)(param_1 + 0x260) = 1;
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined2 *)(param_1 + 0x262) = 2;
  *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined2 *)(param_1 + 0x26c) = 2;
  *(undefined2 *)(param_1 + 0x26e) = 0xffff;
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined2 *)(param_1 + 0x278) = 2;
  *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_1 + 0x40);
  *(undefined2 *)(param_1 + 0x27a) = 3;
  *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x44);
  *(undefined2 *)(param_1 + 0x284) = 3;
  *(undefined2 *)(param_1 + 0x286) = 0xffff;
  *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_1 + 0x48);
  *(undefined2 *)(param_1 + 0x290) = 3;
  *(undefined2 *)(param_1 + 0x292) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0xffffffff;
  return;
}



// --- FUN_00621910 @ 00621910 (86 bytes) ---

int __thiscall FUN_00621910(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (7 < param_2) {
    uVar1 = FUN_004fea80("ERROR!! Get Skybox Name with an invalid index[%hd] number",param_2,
                         "error.log","..\\GameTime.cpp",0x142);
    FUN_004fe8f0(0,uVar1);
    return param_1 + 0x154;
  }
  return param_1 + 0x154 + param_2 * 0x1c;
}



// --- FUN_00621970 @ 00621970 (4 bytes) ---

undefined4 __fastcall FUN_00621970(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



