// === GrandFantasia.exe FULL DECOMPILE batch_0020.c (funcs 761..800 / 52225) ===

// --- FUN_0041acd0 @ 0041acd0 (35 bytes) ---

void __thiscall FUN_0041acd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0041b330(param_2,param_3);
  }
  return;
}



// --- FUN_0041ad00 @ 0041ad00 (49 bytes) ---

undefined1 __thiscall FUN_0041ad00(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0047d650(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0041ad40 @ 0041ad40 (44 bytes) ---

void __thiscall FUN_0041ad40(int param_1,int *param_2)

{
  FUN_004379c0(param_2);
  FUN_004558d0(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x1c));
  return;
}



// --- FUN_0041ad70 @ 0041ad70 (94 bytes) ---

undefined4 __thiscall FUN_0041ad70(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004379d0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = FUN_00418310(param_2 + 0xc);
  if (cVar2 != '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x1c) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_0041adb7;
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_0041adb7:
  cVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x1c));
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



// --- FUN_0041ade0 @ 0041ade0 (202 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041ade0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 8);
    bVar2 = *(byte *)(iVar3 + 0x14);
    pfVar7 = *(float **)(iVar3 + 0xc);
    if (iVar4 != 0) {
      if (*(int *)(iVar3 + 0x10) != 4) {
        *param_2 = *pfVar7;
        *param_3 = *(float *)((iVar4 + -1) * (uint)bVar2 + (int)pfVar7);
        return;
      }
      pfVar8 = pfVar7 + 0xb;
      pfVar7 = pfVar7 + 0xc;
      local_8 = 3;
      fVar5 = _DAT_00c47470;
      fVar6 = _DAT_00c470bc;
      do {
        fVar1 = *(float *)*pfVar7;
        if (fVar1 < fVar5 != (NAN(fVar1) || NAN(fVar5))) {
          fVar5 = fVar1;
        }
        fVar1 = *(float *)(((int)pfVar7[-7] + -1) * (uint)*(byte *)pfVar8 + (int)*pfVar7);
        if (fVar6 < fVar1) {
          fVar6 = fVar1;
        }
        pfVar7 = pfVar7 + 1;
        pfVar8 = (float *)((int)pfVar8 + 1);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      *param_2 = fVar5;
      *param_3 = fVar6;
      return;
    }
  }
  *param_2 = 0.0;
  *param_3 = 0.0;
  return;
}



// --- FUN_0041aeb0 @ 0041aeb0 (162 bytes) ---

int __thiscall FUN_0041aeb0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = FUN_004382d0(param_2,param_3);
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0041a650(&param_3,param_2,param_3);
    piVar3 = param_3;
    piVar1 = *(int **)(iVar4 + 0x1c);
    if (piVar1 != param_3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(iVar4 + 0x1c) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    *(undefined4 *)(iVar4 + 0x20) = 0;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar2 = param_3[1] + -1;
      param_3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
  }
  return iVar4;
}



// --- FUN_0041af60 @ 0041af60 (333 bytes) ---

undefined4 __thiscall FUN_0041af60(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) == (param_2 == *(float *)(param_1 + 8))) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 != 0) {
      local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(iVar1 + 0x14));
      if (*(int *)(iVar1 + 8) != 0) {
        puVar2 = (undefined4 *)
                 FUN_0040c760(local_18,param_2,*(undefined4 *)(iVar1 + 0xc),
                              *(undefined4 *)(iVar1 + 0x10),*(int *)(iVar1 + 8),param_1 + 0x20,
                              local_8);
        *(undefined4 *)(param_1 + 0xc) = *puVar2;
        *(undefined4 *)(param_1 + 0x10) = puVar2[1];
        *(undefined4 *)(param_1 + 0x14) = puVar2[2];
        *(undefined4 *)(param_1 + 0x18) = puVar2[3];
      }
    }
    if (((((NAN(DAT_00d6f87c) || NAN(*(float *)(param_1 + 0xc))) !=
           (DAT_00d6f87c == *(float *)(param_1 + 0xc))) &&
         ((NAN(DAT_00d6f880) || NAN(*(float *)(param_1 + 0x10))) !=
          (DAT_00d6f880 == *(float *)(param_1 + 0x10)))) &&
        ((NAN(DAT_00d6f884) || NAN(*(float *)(param_1 + 0x14))) !=
         (DAT_00d6f884 == *(float *)(param_1 + 0x14)))) &&
       ((NAN(DAT_00d6f888) || NAN(*(float *)(param_1 + 0x18))) !=
        (DAT_00d6f888 == *(float *)(param_1 + 0x18)))) {
      return 0;
    }
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    param_4[1] = *(undefined4 *)(param_1 + 0x10);
    param_4[2] = *(undefined4 *)(param_1 + 0x14);
    param_4[3] = *(undefined4 *)(param_1 + 0x18);
    *(float *)(param_1 + 8) = param_2;
  }
  else {
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    param_4[1] = *(undefined4 *)(param_1 + 0x10);
    param_4[2] = *(undefined4 *)(param_1 + 0x14);
    param_4[3] = *(undefined4 *)(param_1 + 0x18);
    if ((((NAN(DAT_00d6f87c) || NAN(*(float *)(param_1 + 0xc))) !=
          (DAT_00d6f87c == *(float *)(param_1 + 0xc))) &&
        ((NAN(DAT_00d6f880) || NAN(*(float *)(param_1 + 0x10))) !=
         (DAT_00d6f880 == *(float *)(param_1 + 0x10)))) &&
       (((NAN(DAT_00d6f884) || NAN(*(float *)(param_1 + 0x14))) !=
         (DAT_00d6f884 == *(float *)(param_1 + 0x14)) &&
        ((NAN(DAT_00d6f888) || NAN(*(float *)(param_1 + 0x18))) !=
         (DAT_00d6f888 == *(float *)(param_1 + 0x18)))))) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_0041b0b0 @ 0041b0b0 (133 bytes) ---

void __thiscall FUN_0041b0b0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_004379a0(param_2,param_3);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  piVar1 = *(int **)(param_2 + 0x1c);
  if (piVar1 == *(int **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    return;
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  *(int *)(param_2 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    return;
  }
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}



// --- FUN_0041b1a0 @ 0041b1a0 (63 bytes) ---

int __thiscall FUN_0041b1a0(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00437990();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x24);
  }
  return param_1;
}



// --- FUN_0041b1e0 @ 0041b1e0 (126 bytes) ---

undefined4 * FUN_0041b1e0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00437970();
    *puVar1 = &PTR_FUN_00c47478;
    puVar1[3] = DAT_00d6f87c;
    puVar1[4] = DAT_00d6f880;
    puVar1[5] = DAT_00d6f884;
    puVar1[6] = DAT_00d6f888;
    puVar1[7] = 0;
    puVar1[8] = 0;
    FUN_0041b0b0(puVar1,param_1);
    return puVar1;
  }
  FUN_0041b0b0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0041b260 @ 0041b260 (203 bytes) ---

void __thiscall FUN_0041b260(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437b80(param_2);
  param_2 = FUN_0045f240(DAT_00d6f6b0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455970("m_kQuaternionValue");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_spQuaternionData",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0041b330 @ 0041b330 (64 bytes) ---

void __thiscall FUN_0041b330(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0xc);
  FUN_00412030(1,*(undefined4 *)(param_1 + 0x10),&local_8,param_1 + 8,param_2,param_3);
  *(undefined4 *)(param_1 + 0xc) = local_8;
  return;
}



// --- FUN_0041b370 @ 0041b370 (40 bytes) ---

void __fastcall FUN_0041b370(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c46fc8;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00d6f0b0 + param_1[4] * 4))(param_1[3]);
  }
  FUN_00456260();
  return;
}



// --- FUN_0041b3a0 @ 0041b3a0 (66 bytes) ---

void __thiscall FUN_0041b3a0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = (&DAT_00d6ef56)[param_4];
    *(int *)(param_1 + 0xc) = param_2;
    *(int *)(param_1 + 8) = param_3;
    *(undefined1 *)(param_1 + 0x14) = uVar1;
    *(int *)(param_1 + 0x10) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_0041b430 @ 0041b430 (124 bytes) ---

undefined4 __thiscall FUN_0041b430(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = FUN_00459f80(param_2);
  if ((((cVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
      (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    pcVar1 = *(code **)(&DAT_00d6f2f0 + *(int *)(param_1 + 0x10) * 4);
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar3 = *(byte *)(param_1 + 0x14) * uVar4;
        cVar2 = (*pcVar1)(*(int *)(param_1 + 0xc) + iVar3,*(int *)(param_2 + 0xc) + iVar3);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    return 1;
  }
  return 0;
}



// --- FUN_0041b4b0 @ 0041b4b0 (94 bytes) ---

void __thiscall FUN_0041b4b0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(&DAT_00d6f0b0 + *(int *)(param_1 + 0x10) * 4))(*(int *)(param_1 + 0xc));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = (&DAT_00d6ef56)[param_4];
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined1 *)(param_1 + 0x14) = uVar1;
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0x10) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_0041b510 @ 0041b510 (161 bytes) ---

int * __thiscall FUN_0041b510(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  
  local_8 = param_1;
  piVar3 = (int *)FUN_0045a120(&local_8);
  piVar2 = param_2;
  iVar1 = *piVar3;
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  if (local_8 != (int *)0x0) {
    LOCK();
    iVar1 = local_8[1] + -1;
    local_8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  if (param_1[2] != 0) {
    local_8 = (int *)0x0;
    param_2 = (int *)0x0;
    FUN_00411d30(1,param_1[4],param_1[3],param_1[2],param_3,param_4,&local_8,&param_2);
    FUN_0041b4b0(local_8,param_2,param_1[4]);
  }
  return piVar2;
}



// --- FUN_0041b5c0 @ 0041b5c0 (169 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0041b5c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c [2];
  
  iVar2 = param_2;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c[1] = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_2,4,local_c + 1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c[1] = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,local_c,4,local_c + 1,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(undefined *)(param_1 + 0x14) = (&DAT_00d6ef56)[local_c[0]];
    uVar4 = (**(code **)(&DAT_00d6f5c0 + local_c[0] * 4))(iVar2,param_2);
    (**(code **)(&DAT_00d6ef90 + local_c[0] * 4))(uVar4,param_2,*(undefined1 *)(param_1 + 0x14));
    FUN_0041b4b0(uVar4,param_2,local_c[0]);
  }
  return;
}



// --- FUN_0041b670 @ 0041b670 (125 bytes) ---

void __thiscall FUN_0041b670(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(iVar2 + 0x18c);
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    (**(code **)(&DAT_00d6f260 + *(int *)(param_1 + 0x10) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_0041b6f0 @ 0041b6f0 (145 bytes) ---

void __thiscall FUN_0041b6f0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f6b8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumKeys",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0041b830 @ 0041b830 (64 bytes) ---

void __thiscall FUN_0041b830(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  return;
}



// --- FUN_0041b870 @ 0041b870 (35 bytes) ---

void __thiscall FUN_0041b870(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0041b330(param_2,param_3);
  }
  return;
}



// --- FUN_0041b8a0 @ 0041b8a0 (89 bytes) ---

int * __thiscall FUN_0041b8a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_004379b0(param_2);
  FUN_004559e0(param_2);
  piVar3 = (int *)FUN_00457190();
  piVar2 = *(int **)(param_1 + 0x18);
  piVar4 = piVar3;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_0041b900 @ 0041b900 (49 bytes) ---

undefined1 __thiscall FUN_0041b900(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0047d650(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0041b940 @ 0041b940 (44 bytes) ---

void __thiscall FUN_0041b940(int param_1,int *param_2)

{
  FUN_004379c0(param_2);
  FUN_00455a60(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  return;
}



// --- FUN_0041b970 @ 0041b970 (77 bytes) ---

undefined8 __thiscall FUN_0041b970(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_00437970();
  *param_1 = &PTR_FUN_00c47550;
  param_1[3] = DAT_00d382c4;
  param_1[4] = DAT_00d382c8;
  iVar2 = DAT_00d382cc;
  param_1[5] = DAT_00d382cc;
  param_1[6] = param_2;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 4);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[7] = 0;
  return CONCAT44(iVar2,param_1);
}



// --- FUN_0041b9d0 @ 0041b9d0 (52 bytes) ---

undefined4 * __thiscall FUN_0041b9d0(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00437970();
  *param_1 = &PTR_FUN_00c47550;
  param_1[3] = *param_2;
  param_1[4] = param_2[1];
  param_1[5] = param_2[2];
  param_1[6] = 0;
  param_1[7] = 0;
  return param_1;
}



// --- FUN_0041ba10 @ 0041ba10 (266 bytes) ---

void __fastcall FUN_0041ba10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  undefined1 local_5;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    return;
  }
  local_c = piVar1[2];
  local_5 = (undefined1)piVar1[5];
  iVar2 = piVar1[3];
  local_10 = param_1;
  if (local_c != 0) {
    local_1c = *(undefined4 *)(iVar2 + 4);
    local_18 = *(undefined4 *)(iVar2 + 8);
    local_14 = *(undefined4 *)(iVar2 + 0xc);
    if (local_c != 1) {
      if ((piVar1[4] != 1) && (piVar1[4] != 5)) {
        return;
      }
      bVar4 = true;
      uVar6 = 1;
      while (uVar6 < local_c) {
        cVar5 = FUN_00418780(&local_1c);
        if (cVar5 != '\0') {
          bVar4 = false;
        }
        uVar6 = uVar6 + 1;
        if (!bVar4) {
          return;
        }
      }
      if (!bVar4) {
        return;
      }
    }
    iVar2 = local_10;
    piVar1 = *(int **)(local_10 + 0x18);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    *(undefined4 *)(iVar2 + 0xc) = local_1c;
    *(undefined4 *)(iVar2 + 0x10) = local_18;
    *(undefined4 *)(iVar2 + 0x14) = local_14;
    return;
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = DAT_00d382c4;
  *(undefined4 *)(param_1 + 0x10) = DAT_00d382c8;
  *(undefined4 *)(param_1 + 0x14) = DAT_00d382cc;
  return;
}



// --- FUN_0041bb20 @ 0041bb20 (162 bytes) ---

int __thiscall FUN_0041bb20(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = FUN_004382d0(param_2,param_3);
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0041b510(&param_3,param_2,param_3);
    piVar3 = param_3;
    piVar1 = *(int **)(iVar4 + 0x18);
    if (piVar1 != param_3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(iVar4 + 0x18) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar2 = param_3[1] + -1;
      param_3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
  }
  return iVar4;
}



// --- FUN_0041bbd0 @ 0041bbd0 (279 bytes) ---

undefined4 __thiscall FUN_0041bbd0(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) == (param_2 == *(float *)(param_1 + 8))) {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(iVar1 + 0x14));
      if (*(int *)(iVar1 + 8) != 0) {
        puVar2 = (undefined4 *)
                 FUN_0040b730(local_14,param_2,*(undefined4 *)(iVar1 + 0xc),
                              *(undefined4 *)(iVar1 + 0x10),*(int *)(iVar1 + 8),param_1 + 0x1c,
                              local_8);
        *(undefined4 *)(param_1 + 0xc) = *puVar2;
        *(undefined4 *)(param_1 + 0x10) = puVar2[1];
        *(undefined4 *)(param_1 + 0x14) = puVar2[2];
      }
    }
    if ((((NAN(DAT_00d382c4) || NAN(*(float *)(param_1 + 0xc))) !=
          (DAT_00d382c4 == *(float *)(param_1 + 0xc))) &&
        ((NAN(DAT_00d382c8) || NAN(*(float *)(param_1 + 0x10))) !=
         (DAT_00d382c8 == *(float *)(param_1 + 0x10)))) &&
       ((NAN(DAT_00d382cc) || NAN(*(float *)(param_1 + 0x14))) !=
        (DAT_00d382cc == *(float *)(param_1 + 0x14)))) {
      return 0;
    }
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    param_4[1] = *(undefined4 *)(param_1 + 0x10);
    param_4[2] = *(undefined4 *)(param_1 + 0x14);
    *(float *)(param_1 + 8) = param_2;
  }
  else {
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    param_4[1] = *(undefined4 *)(param_1 + 0x10);
    param_4[2] = *(undefined4 *)(param_1 + 0x14);
    if ((((NAN(DAT_00d382c4) || NAN(*(float *)(param_1 + 0xc))) !=
          (DAT_00d382c4 == *(float *)(param_1 + 0xc))) &&
        ((NAN(DAT_00d382c8) || NAN(*(float *)(param_1 + 0x10))) !=
         (DAT_00d382c8 == *(float *)(param_1 + 0x10)))) &&
       ((NAN(DAT_00d382cc) || NAN(*(float *)(param_1 + 0x14))) !=
        (DAT_00d382cc == *(float *)(param_1 + 0x14)))) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_0041bcf0 @ 0041bcf0 (127 bytes) ---

void __thiscall FUN_0041bcf0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_004379a0(param_2,param_3);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  piVar1 = *(int **)(param_2 + 0x18);
  if (piVar1 == *(int **)(param_1 + 0x18)) {
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    return;
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar2 = *(int *)(param_1 + 0x18);
  *(int *)(param_2 + 0x18) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    return;
  }
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  return;
}



// --- FUN_0041bdc0 @ 0041bdc0 (94 bytes) ---

undefined4 __thiscall FUN_0041bdc0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004379d0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = FUN_00418780(param_2 + 0xc);
  if (cVar2 != '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x18) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_0041be07;
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_0041be07:
  cVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x18));
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



// --- FUN_0041be20 @ 0041be20 (63 bytes) ---

int __thiscall FUN_0041be20(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00437990();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- FUN_0041be60 @ 0041be60 (118 bytes) ---

undefined4 * FUN_0041be60(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00437970();
    *puVar1 = &PTR_FUN_00c47550;
    puVar1[3] = DAT_00d382c4;
    puVar1[4] = DAT_00d382c8;
    puVar1[5] = DAT_00d382cc;
    puVar1[6] = 0;
    puVar1[7] = 0;
    FUN_0041bcf0(puVar1,param_1);
    return puVar1;
  }
  FUN_0041bcf0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0041bee0 @ 0041bee0 (203 bytes) ---

void __thiscall FUN_0041bee0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437b80(param_2);
  param_2 = FUN_0045f240(DAT_00d6f6c0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_kPoint3Value");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_spPoint3Data",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0041bfb0 @ 0041bfb0 (37 bytes) ---

byte FUN_0041bfb0(short param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  return -(param_1 != 1) & 6;
}



// --- FUN_0041bfe0 @ 0041bfe0 (5 bytes) ---

undefined1 FUN_0041bfe0(void)

{
  return 0;
}



// --- FUN_0041bff0 @ 0041bff0 (35 bytes) ---

void __thiscall FUN_0041bff0(float *param_1,float *param_2,float param_3)

{
  param_3 = 1.0 / param_3;
  *param_2 = *param_1 * param_3;
  param_2[1] = param_1[1] * param_3;
  param_2[2] = param_3 * param_1[2];
  return;
}



// --- FUN_0041c020 @ 0041c020 (32 bytes) ---

void __thiscall FUN_0041c020(float *param_1,float *param_2)

{
  *param_2 = -*param_1;
  param_2[1] = -param_1[1];
  param_2[2] = -param_1[2];
  return;
}



// --- FUN_0041c040 @ 0041c040 (132 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041c040(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_1[1] * param_3[2] - param_3[1] * param_1[2];
  fVar4 = param_1[2] * *param_3 - *param_1 * param_3[2];
  fVar3 = param_3[1] * *param_1 - param_1[1] * *param_3;
  fVar2 = SQRT(fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3);
  if (_DAT_00c46890 < fVar2 != (NAN(_DAT_00c46890) || NAN(fVar2))) {
    fVar2 = 1.0 / fVar2;
    *param_2 = fVar2 * fVar1;
    param_2[1] = fVar2 * fVar4;
    param_2[2] = fVar3 * fVar2;
    return;
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  return;
}



