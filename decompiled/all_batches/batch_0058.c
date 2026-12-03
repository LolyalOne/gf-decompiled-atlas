// === GrandFantasia.exe FULL DECOMPILE batch_0058.c (funcs 2281..2320 / 52225) ===

// --- FUN_00468120 @ 00468120 (9 bytes) ---

void FUN_00468120(void)

{
  FUN_00464e30();
  return;
}



// --- FUN_00468130 @ 00468130 (9 bytes) ---

void FUN_00468130(void)

{
  FUN_004646f0();
  return;
}



// --- FUN_00468150 @ 00468150 (44 bytes) ---

undefined4 * __thiscall FUN_00468150(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4b1f0;
  FUN_004652f0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xf0);
  }
  return param_1;
}



// --- FUN_00468180 @ 00468180 (79 bytes) ---

void FUN_00468180(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00465210(param_1);
  param_1 = FUN_0045f240(DAT_00d6faa0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004681d0 @ 004681d0 (47 bytes) ---

undefined1 __thiscall FUN_004681d0(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = FUN_004621b0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 0xc);
  return 1;
}



// --- FUN_00468200 @ 00468200 (33 bytes) ---

void __thiscall FUN_00468200(int param_1,undefined4 param_2)

{
  FUN_004621f0(param_2);
  FUN_004569c0(param_1 + 0xc);
  return;
}



// --- FUN_00468230 @ 00468230 (53 bytes) ---

void __thiscall FUN_00468230(int param_1,int param_2)

{
  FUN_00462220(param_2);
  if (*(uint *)(param_2 + 0x14) < 0x14010001) {
    FUN_004579a0(param_1 + 0xc);
    return;
  }
  FUN_00457930(param_1 + 0xc);
  return;
}



// --- FUN_00468280 @ 00468280 (79 bytes) ---

void __fastcall FUN_00468280(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[3];
  *param_1 = &PTR_FUN_00c4b2a0;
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
  FUN_004622c0();
  return;
}



// --- FUN_00468300 @ 00468300 (58 bytes) ---

uint __thiscall FUN_00468300(int param_1,int *param_2)

{
  uint in_EAX;
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    in_EAX = CONCAT31((int3)((uint)puVar1 >> 8),puVar1 == &DAT_00d6faa8);
    if (puVar1 == &DAT_00d6faa8) {
      return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),
                      *(int *)(param_1 + 0xc) == param_2[3]);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00468340 @ 00468340 (35 bytes) ---

undefined4 __thiscall FUN_00468340(undefined4 param_1,byte param_2)

{
  FUN_00468280();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00468370 @ 00468370 (79 bytes) ---

undefined4 * __thiscall FUN_00468370(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4b2a0;
    puVar1[3] = 0;
  }
  FUN_00462310(puVar1,param_2);
  FUN_00413100(param_1 + 0xc);
  return puVar1;
}



// --- FUN_004683c0 @ 004683c0 (145 bytes) ---

void __thiscall FUN_004683c0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d6faa8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f510("m_kString",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00468460 @ 00468460 (64 bytes) ---

void __fastcall FUN_00468460(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x40) != 0) && (uVar1 = 0, *(int *)(param_1 + 0x44) != 0)) {
    iVar2 = 0;
    do {
      FUN_004d96c0(*(undefined4 *)(iVar2 + 0x44 + *(int *)(param_1 + 0x40)),8);
      *(undefined4 *)(iVar2 + 0x44 + *(int *)(param_1 + 0x40)) = 0;
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x4c;
    } while (uVar1 < *(uint *)(param_1 + 0x44));
  }
  return;
}



// --- FUN_004684b0 @ 004684b0 (89 bytes) ---

int * __thiscall FUN_004684b0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_00a77a20(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010065) {
    piVar4 = (int *)FUN_00456430();
    piVar2 = *(int **)(param_1 + 8);
    piVar3 = piVar4;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        piVar3 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_1 + 8) = piVar4;
      if (piVar4 != (int *)0x0) {
        piVar4 = piVar4 + 1;
        LOCK();
        piVar3 = (int *)*piVar4;
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
    }
  }
  return piVar3;
}



// --- FUN_00468510 @ 00468510 (241 bytes) ---

uint __thiscall FUN_00468510(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  uint local_c;
  int local_8;
  
  uVar5 = FUN_00459f80(param_2);
  if ((((char)uVar5 == '\0') || (uVar5 = FUN_00469a40(param_2 + 0xc), (char)uVar5 != '\0')) ||
     (uVar5 = *(uint *)(param_1 + 0x44), uVar5 != *(uint *)(param_2 + 0x44))) {
    return uVar5 & 0xffffff00;
  }
  local_c = 0;
  if (uVar5 != 0) {
    local_8 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x40) + local_8;
      iVar9 = *(int *)(param_2 + 0x40) + local_8;
      uVar5 = FUN_00469a40(iVar9);
      if (((char)uVar5 != '\0') || (uVar5 = FUN_00465b20(iVar9 + 0x34), (char)uVar5 == '\0')) {
LAB_004685f6:
        return uVar5 & 0xffffff00;
      }
      uVar4 = *(ushort *)(iVar8 + 0x48);
      uVar5 = (uint)uVar4;
      if (uVar4 != *(ushort *)(iVar9 + 0x48)) goto LAB_004685f6;
      uVar7 = 0;
      if (uVar4 != 0) {
        iVar8 = *(int *)(iVar8 + 0x44);
        puVar6 = *(ushort **)(iVar9 + 0x44);
        pfVar10 = (float *)(iVar8 + 4);
        iVar8 = iVar8 - (int)puVar6;
        do {
          uVar3 = *(ushort *)(iVar8 + (int)puVar6);
          uVar5 = (uint)uVar3;
          if (uVar3 != *puVar6) goto LAB_004685f6;
          fVar1 = *(float *)(puVar6 + 2);
          fVar2 = *pfVar10;
          uVar5 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
          if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_004685f6;
          uVar7 = uVar7 + 1;
          pfVar10 = pfVar10 + 2;
          puVar6 = puVar6 + 4;
        } while (uVar7 < uVar4);
      }
      local_8 = local_8 + 0x4c;
      uVar5 = local_c + 1;
      local_c = uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0x44));
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}



// --- FUN_00468610 @ 00468610 (88 bytes) ---

undefined4 * __thiscall FUN_00468610(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4b310;
  FUN_00468460();
  FUN_004d96c0(param_1[0x10],0x4c);
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x48);
  }
  return param_1;
}



// --- FUN_004686b0 @ 004686b0 (492 bytes) ---

void __thiscall FUN_004686b0(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  local_14 = param_1;
  FUN_0045a1c0(param_2);
  FUN_00469a90(param_2);
  iVar3 = *(int *)(param_2 + 0x188);
  local_10 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x44,4,&local_10,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  uVar7 = *(uint *)(param_1 + 0x44);
  lVar1 = (ulonglong)uVar7 * 0x4c;
  iVar3 = FUN_004d9620(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar2 = uVar7 - 1;
    if (-1 < iVar2) {
      puVar6 = (undefined2 *)(iVar3 + 0x48);
      do {
        *(undefined4 *)(puVar6 + -2) = 0;
        *puVar6 = 0;
        puVar6 = puVar6 + 0x26;
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
    }
  }
  *(int *)(param_1 + 0x40) = iVar3;
  if (*(uint *)(param_2 + 0x14) < 0xa010065) {
    FUN_00457120();
  }
  iVar3 = *(int *)(param_2 + 0x188);
  local_10 = 1;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_5,1,&local_10,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_10 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    local_c = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x40) + local_c;
      FUN_00469a90(param_2);
      FUN_00468ab0(param_2);
      iVar3 = *(int *)(param_2 + 0x188);
      local_18 = 2;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,iVar8 + 0x48,2,&local_18,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      if (local_5 == '\0') {
        *(undefined4 *)(iVar8 + 0x44) = 0;
      }
      else {
        uVar7 = (uint)*(ushort *)(iVar8 + 0x48);
        puVar4 = (undefined2 *)FUN_004d9620(uVar7 * 8);
        puVar6 = puVar4;
        if (puVar4 == (undefined2 *)0x0) {
          puVar4 = (undefined2 *)0x0;
        }
        else {
          while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
            *puVar6 = 0;
            puVar6 = puVar6 + 4;
          }
        }
        uVar7 = 0;
        *(undefined2 **)(iVar8 + 0x44) = puVar4;
        if (*(short *)(iVar8 + 0x48) != 0) {
          do {
            iVar2 = *(int *)(param_2 + 0x188);
            iVar3 = *(int *)(iVar8 + 0x44) + uVar7 * 8;
            local_18 = 2;
            iVar5 = (**(code **)(iVar2 + 8))(iVar2,iVar3,2,&local_18,1);
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
            iVar2 = *(int *)(param_2 + 0x188);
            local_18 = 4;
            iVar3 = (**(code **)(iVar2 + 8))(iVar2,iVar3 + 4,4,&local_18,1);
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar8 + 0x48));
        }
      }
      local_c = local_c + 0x4c;
      local_10 = local_10 + 1;
      param_1 = local_14;
    } while (local_10 < *(uint *)(local_14 + 0x44));
  }
  return;
}



// --- FUN_004688a0 @ 004688a0 (360 bytes) ---

void __thiscall FUN_004688a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar1 = param_2;
  local_14 = param_1;
  FUN_00a77a20(param_2);
  FUN_00469ae0(iVar1);
  iVar4 = *(int *)(iVar1 + 0x18c);
  local_10 = 4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x44,4,&local_10,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  iVar4 = *(int *)(iVar1 + 0x18c);
  param_2 = CONCAT13(*(int *)(*(int *)(param_1 + 0x40) + 0x44) != 0,(undefined3)param_2);
  local_10 = 1;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,(int)&param_2 + 3,1,&local_10,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  local_10 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    local_c = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x40) + local_c;
      FUN_00469ae0(iVar1);
      FUN_00468af0(iVar1);
      iVar4 = *(int *)(iVar1 + 0x18c);
      local_8 = 2;
      iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,iVar5 + 0x48,2,&local_8,1);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
      if ((param_2._3_1_ != '\0') && (local_8 = 0, *(short *)(iVar5 + 0x48) != 0)) {
        do {
          iVar2 = *(int *)(iVar1 + 0x18c);
          iVar4 = *(int *)(iVar5 + 0x44) + local_8 * 8;
          local_18 = 2;
          iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,iVar4,2,&local_18,1);
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
          iVar2 = *(int *)(iVar1 + 0x18c);
          local_18 = 4;
          iVar4 = (**(code **)(iVar2 + 0xc))(iVar2,iVar4 + 4,4,&local_18,1);
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
          local_8 = local_8 + 1;
        } while (local_8 < *(ushort *)(iVar5 + 0x48));
      }
      local_c = local_c + 0x4c;
      local_10 = local_10 + 1;
      param_1 = local_14;
    } while (local_10 < *(uint *)(local_14 + 0x44));
  }
  return;
}



// --- FUN_00468a10 @ 00468a10 (34 bytes) ---

void __fastcall FUN_00468a10(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = DAT_00d6f920;
  param_1[1] = DAT_00d6f924;
  uVar1 = DAT_00d6f928;
  param_1[3] = 0;
  param_1[2] = uVar1;
  return;
}



// --- FUN_00468a40 @ 00468a40 (34 bytes) ---

void __thiscall FUN_00468a40(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[3] = param_3;
  param_1[2] = uVar1;
  return;
}



// --- FUN_00468a70 @ 00468a70 (54 bytes) ---

void __thiscall FUN_00468a70(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
  return;
}



// --- FUN_00468ab0 @ 00468ab0 (59 bytes) ---

void __thiscall FUN_00468ab0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004559e0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00468af0 @ 00468af0 (59 bytes) ---

void __thiscall FUN_00468af0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00455a60(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00468b30 @ 00468b30 (91 bytes) ---

undefined4 __thiscall FUN_00468b30(float *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,param_2 + (0x38 - (int)pcVar1),"(%g,%g,%g), %g",(double)*param_1,
               (double)param_1[1],(double)param_1[2],(double)param_1[3]);
  return uVar3;
}



// --- FUN_00468b90 @ 00468b90 (11 bytes) ---

void __fastcall FUN_00468b90(undefined4 *param_1)

{
  *param_1 = &PTR___purecall_00c4b378;
  FUN_00456260();
  return;
}



// --- FUN_00468ba0 @ 00468ba0 (25 bytes) ---

void FUN_00468ba0(undefined4 param_1)

{
  FUN_0045a1c0(param_1);
  FUN_00457120();
  return;
}



// --- FUN_00468bc0 @ 00468bc0 (32 bytes) ---

void __thiscall FUN_00468bc0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_00a77a20(param_2);
  uVar1 = FUN_00456430();
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



// --- FUN_00468be0 @ 00468be0 (51 bytes) ---

undefined1 __thiscall FUN_00468be0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_00468c20 @ 00468c20 (35 bytes) ---

void __thiscall FUN_00468c20(int param_1,int *param_2)

{
  FUN_00a77a20(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 8));
  return;
}



// --- FUN_00468c50 @ 00468c50 (55 bytes) ---

uint __thiscall FUN_00468c50(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00459f80(param_2);
  if ((char)uVar1 != '\0') {
    uVar1 = *(uint *)(param_1 + 8);
    if (uVar1 != 0) {
      if (param_2 == 0) goto LAB_00468c64;
      if (uVar1 != 0) goto LAB_00468c7f;
    }
    if (param_2 == 0) {
LAB_00468c7f:
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
LAB_00468c64:
  return uVar1 & 0xffffff00;
}



// --- FUN_00468ca0 @ 00468ca0 (33 bytes) ---

void __thiscall FUN_00468ca0(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  if ((param_2 != 0) && (*(int *)(param_2 + 0xa8) != param_1)) {
    FUN_0045b7a0(param_1);
  }
  return;
}



// --- FUN_00468cd0 @ 00468cd0 (48 bytes) ---

undefined4 * __thiscall FUN_00468cd0(undefined4 *param_1,int param_2)

{
  FUN_00459f40();
  *param_1 = &PTR___purecall_00c4b378;
  param_1[2] = param_2;
  if ((param_2 != 0) && (*(undefined4 **)(param_2 + 0xa8) != param_1)) {
    FUN_0045b7a0(param_1);
  }
  return param_1;
}



// --- FUN_00468d00 @ 00468d00 (93 bytes) ---

void __thiscall FUN_00468d00(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6fab8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  (**(code **)(*param_1 + 0x28))(iVar2);
  return;
}



// --- FUN_00468d60 @ 00468d60 (142 bytes) ---

void __thiscall FUN_00468d60(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_0045f240(DAT_00d6fab8);
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&local_8);
  param_2 = FUN_0045f4c0("m_pkSceneObject",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00468df0 @ 00468df0 (126 bytes) ---

void FUN_00468df0(ushort param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  
  for (uVar13 = (uint)param_1; uVar13 != 0; uVar13 = uVar13 - 1) {
    fVar1 = *param_2;
    fVar2 = param_4[3];
    fVar3 = param_2[1];
    fVar4 = param_4[4];
    fVar5 = param_2[2];
    fVar6 = param_4[5];
    *param_3 = param_2[1] * param_4[1] + *param_2 * *param_4 + param_2[2] * param_4[2];
    fVar7 = *param_2;
    fVar8 = param_4[6];
    fVar9 = param_2[1];
    fVar10 = param_4[7];
    fVar11 = param_2[2];
    fVar12 = param_4[8];
    param_3[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
    param_2 = param_2 + 3;
    param_3[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
    param_3 = param_3 + 3;
  }
  return;
}



// --- FUN_00468e70 @ 00468e70 (249 bytes) ---

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00468e70(uint param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar1 = param_4[9];
  fVar2 = param_4[10];
  fVar3 = param_4[0xb];
  fVar4 = param_4[0xc];
  fVar5 = *param_4;
  fVar6 = param_4[1];
  fVar7 = param_4[2];
  fVar8 = param_4[3];
  fVar9 = param_4[4];
  fVar10 = param_4[5];
  fVar11 = param_4[6];
  fVar12 = param_4[7];
  fVar13 = param_4[8];
  for (param_1 = param_1 & 0xffff; param_1 != 0; param_1 = param_1 - 1) {
    fVar14 = *param_2;
    fVar15 = param_2[1];
    fVar16 = param_2[2];
    fVar17 = *param_2;
    fVar18 = param_2[1];
    fVar19 = param_2[2];
    *param_3 = param_2[1] * fVar6 * fVar4 + *param_2 * fVar5 * fVar4 + param_2[2] * fVar7 * fVar4 +
               fVar1;
    param_3[1] = fVar15 * fVar9 * fVar4 + fVar14 * fVar8 * fVar4 + fVar16 * fVar10 * fVar4 + fVar2;
    param_2 = param_2 + 3;
    param_3[2] = fVar12 * fVar4 * fVar18 + fVar11 * fVar4 * fVar17 + fVar4 * fVar13 * fVar19 + fVar3
    ;
    param_3 = param_3 + 3;
  }
  return;
}



// --- FUN_00468f70 @ 00468f70 (300 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0046904a) */
/* WARNING: Removing unreachable block (ram,0x00468fa9) */

undefined8 FUN_00468f70(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_00d6fac4 = 1;
  puVar1 = (uint *)cpuid(0x80000000);
  uVar2 = *puVar1 & 0x80000000;
  if (uVar2 != 0) {
    if (uVar2 == 0) {
      puVar1 = (uint *)cpuid_basic_info(0);
    }
    else if (uVar2 == 1) {
      puVar1 = (uint *)cpuid_Version_info(1);
    }
    else if (uVar2 == 2) {
      puVar1 = (uint *)cpuid_cache_tlb_info(2);
    }
    else if (uVar2 == 3) {
      puVar1 = (uint *)cpuid_serial_info(3);
    }
    else if (uVar2 == 4) {
      puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
    }
    else if (uVar2 == 5) {
      puVar1 = (uint *)cpuid_MONITOR_MWAIT_Features_info(5);
    }
    else if (uVar2 == 6) {
      puVar1 = (uint *)cpuid_Thermal_Power_Management_info(6);
    }
    else if (uVar2 == 7) {
      puVar1 = (uint *)cpuid_Extended_Feature_Enumeration_info(7);
    }
    else if (uVar2 == 9) {
      puVar1 = (uint *)cpuid_Direct_Cache_Access_info(9);
    }
    else if (uVar2 == 10) {
      puVar1 = (uint *)cpuid_Architectural_Performance_Monitoring_info(10);
    }
    else if (uVar2 == 0xb) {
      puVar1 = (uint *)cpuid_Extended_Topology_info(0xb);
    }
    else if (uVar2 == 0xd) {
      puVar1 = (uint *)cpuid_Processor_Extended_States_info(0xd);
    }
    else if (uVar2 == 0xf) {
      puVar1 = (uint *)cpuid_Quality_of_Service_info(0xf);
    }
    else if (uVar2 == 0x80000002) {
      puVar1 = (uint *)cpuid_brand_part1_info(0x80000002);
    }
    else if (uVar2 == 0x80000003) {
      puVar1 = (uint *)cpuid_brand_part2_info(0x80000003);
    }
    else if (uVar2 == 0x80000004) {
      puVar1 = (uint *)cpuid_brand_part3_info(0x80000004);
    }
    else {
      puVar1 = (uint *)cpuid(uVar2);
    }
    uVar2 = *puVar1;
    uVar3 = puVar1[2];
    if ((uVar2 & 0x80000000) != 0) {
      DAT_00d6fac0 = 6;
      DAT_00d6fac8 = uVar2;
      goto LAB_004690f4;
    }
  }
  puVar1 = (uint *)cpuid_Version_info(1);
  uVar2 = *puVar1;
  DAT_00d6fac8 = puVar1[2];
  uVar3 = DAT_00d6fac8 & 0x800000;
  if (uVar3 == 0) {
    uVar2 = DAT_00d6fac8 & 0x8000;
    if (uVar2 == 0) {
      DAT_00d6fac0 = 1;
    }
    else {
      DAT_00d6fac0 = 3;
    }
  }
  else if ((DAT_00d6fac8 & 0x8000) == 0) {
    DAT_00d6fac0 = 2;
  }
  else {
    DAT_00d6fac0 = 4;
    uVar3 = DAT_00d6fac8 & 0x2000000;
    if (uVar3 != 0) {
      DAT_00d6fac0 = 5;
    }
  }
LAB_004690f4:
  return CONCAT44(uVar3,uVar2);
}



// --- FUN_00469110 @ 00469110 (239 bytes) ---

void FUN_00469110(ushort param_1,float *param_2,float *param_3,float *param_4)

{
  uint local_c;
  
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    *param_3 = (param_2[2] * param_4[2] + param_2[1] * param_4[1] + *param_4 * *param_2) *
               param_4[0xc] + param_4[9];
    param_3[1] = (param_2[2] * param_4[5] + param_2[1] * param_4[4] + param_4[3] * *param_2) *
                 param_4[0xc] + param_4[10];
    param_3[2] = (param_2[2] * param_4[8] + param_2[1] * param_4[7] + param_4[6] * *param_2) *
                 param_4[0xc] + param_4[0xb];
    param_2 = param_2 + 3;
    param_3 = param_3 + 3;
  }
  return;
}



// --- FUN_00469200 @ 00469200 (203 bytes) ---

void FUN_00469200(ushort param_1,float *param_2,float *param_3,float *param_4)

{
  uint local_c;
  
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    *param_3 = param_2[2] * param_4[2] + param_2[1] * param_4[1] + *param_4 * *param_2;
    param_3[1] = param_2[2] * param_4[5] + param_2[1] * param_4[4] + param_4[3] * *param_2;
    param_3[2] = param_2[2] * param_4[8] + param_2[1] * param_4[7] + param_4[6] * *param_2;
    param_2 = param_2 + 3;
    param_3 = param_3 + 3;
  }
  return;
}



// --- FUN_004692d0 @ 004692d0 (13 bytes) ---

void FUN_004692d0(undefined *param_1)

{
  PTR_FUN_00d38484 = param_1;
  return;
}



