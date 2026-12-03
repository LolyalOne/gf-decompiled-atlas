// === GrandFantasia.exe FULL DECOMPILE batch_0033.c (funcs 1281..1320 / 52225) ===

// --- FUN_0042f630 @ 0042f630 (9 bytes) ---

void FUN_0042f630(void)

{
  FUN_0042fb30();
  return;
}



// --- FUN_0042f650 @ 0042f650 (384 bytes) ---

undefined4 __thiscall FUN_0042f650(int param_1,float param_2,undefined4 param_3,undefined1 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  bool bVar10;
  char local_6;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    if (*(char *)(param_1 + 0xc) != DAT_00c49878) {
      *param_4 = *(char *)(param_1 + 0xc) != '\0';
      return 1;
    }
    *param_4 = 0;
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0x14);
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
    uVar8 = *(uint *)(iVar2 + 8);
    iVar2 = *(int *)(iVar2 + 0xc);
    if (uVar8 != 0) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
      cVar6 = FUN_0040d280(param_2,iVar2,uVar3,uVar8,(uint *)(param_1 + 0x14),bVar1);
      uVar4 = *(uint *)(param_1 + 0x14);
      local_6 = cVar6;
      if (cVar6 == *(char *)(param_1 + 0x1c)) {
        uVar5 = *(uint *)(param_1 + 0x18);
        bVar10 = cVar6 == '\0';
        if ((uVar5 == uVar4) || (uVar7 = uVar5 + 1, uVar7 <= uVar4)) {
          while (uVar5 = uVar5 + 1, local_6 = cVar6, uVar5 < uVar4) {
            if ((uVar8 <= uVar5) ||
               (local_6 = bVar10, (bool)*(char *)(bVar1 * uVar5 + 4 + iVar2) == bVar10)) break;
          }
        }
        else {
          if (uVar7 < uVar8) {
            pcVar9 = (char *)(bVar1 * uVar7 + 4 + iVar2);
            do {
              local_6 = bVar10;
              if ((bool)*pcVar9 == bVar10) goto LAB_0042f789;
              uVar7 = uVar7 + 1;
              pcVar9 = pcVar9 + bVar1;
            } while (uVar7 < uVar8);
          }
          local_6 = cVar6;
          if (((bool)cVar6 != bVar10) && (uVar8 = 0, uVar4 != 0)) {
            pcVar9 = (char *)(iVar2 + 4);
            do {
              local_6 = bVar10;
              if ((bool)*pcVar9 == bVar10) break;
              uVar8 = uVar8 + 1;
              pcVar9 = pcVar9 + bVar1;
              local_6 = cVar6;
            } while (uVar8 < uVar4);
          }
        }
      }
LAB_0042f789:
      *(bool *)(param_1 + 0xc) = local_6 != '\0';
      *(char *)(param_1 + 0x1c) = cVar6;
    }
  }
  if (*(char *)(param_1 + 0xc) != DAT_00c49878) {
    *param_4 = *(char *)(param_1 + 0xc) != '\0';
    *(float *)(param_1 + 8) = param_2;
    return 1;
  }
  *param_4 = 0;
  return 0;
}



// --- FUN_0042f7d0 @ 0042f7d0 (36 bytes) ---

undefined4 * __thiscall FUN_0042f7d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb90(param_2);
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *param_1 = &PTR_FUN_00c48cb8;
  return param_1;
}



// --- FUN_0042f800 @ 0042f800 (63 bytes) ---

int __thiscall FUN_0042f800(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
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



// --- FUN_0042f840 @ 0042f840 (91 bytes) ---

undefined4 * FUN_0042f840(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0042fb90(0);
    *puVar1 = &PTR_FUN_00c48cb8;
    puVar1[6] = 0;
    *(undefined1 *)(puVar1 + 7) = 0;
    FUN_0042fd80(puVar1,param_1);
    return puVar1;
  }
  FUN_0042fd80(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0042f8e0 @ 0042f8e0 (79 bytes) ---

void FUN_0042f8e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0042ffc0(param_1);
  param_1 = FUN_0045f240(DAT_00d6f7e4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0042f9a0 @ 0042f9a0 (207 bytes) ---

void __fastcall FUN_0042f9a0(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
    return;
  }
  uVar3 = piVar2[2];
  if (uVar3 != 0) {
    cVar1 = *(char *)(piVar2[3] + 4);
    if (uVar3 != 1) {
      if ((piVar2[4] != 1) && (piVar2[4] != 5)) {
        return;
      }
      bVar5 = true;
      uVar6 = 1;
      while (uVar6 < uVar3) {
        if (*(char *)(*(byte *)(piVar2 + 5) * uVar6 + 4 + piVar2[3]) != cVar1) {
          bVar5 = false;
        }
        uVar6 = uVar6 + 1;
        if (!bVar5) {
          return;
        }
      }
      if (!bVar5) {
        return;
      }
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(char *)(param_1 + 0xc) = cVar1;
    return;
  }
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined1 *)(param_1 + 0xc) = DAT_00c49878;
  return;
}



// --- FUN_0042fa80 @ 0042fa80 (61 bytes) ---

void __thiscall FUN_0042fa80(int param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0xc) = param_2;
    return;
  }
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}



// --- FUN_0042fac0 @ 0042fac0 (35 bytes) ---

void __thiscall FUN_0042fac0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00430090(param_2,param_3);
  }
  return;
}



// --- FUN_0042faf0 @ 0042faf0 (49 bytes) ---

undefined1 __thiscall FUN_0042faf0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0047d650(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0042fb30 @ 0042fb30 (86 bytes) ---

int __thiscall FUN_0042fb30(int param_1,int param_2)

{
  int *piVar1;
  char extraout_AL;
  char extraout_AL_00;
  uint3 extraout_var;
  uint3 uVar2;
  uint3 extraout_var_00;
  
  FUN_004379d0(param_2);
  uVar2 = extraout_var;
  if ((extraout_AL == '\0') || (*(char *)(param_1 + 0xc) != *(char *)(param_2 + 0xc)))
  goto LAB_0042fb44;
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
LAB_0042fb65:
    if (*(int *)(param_2 + 0x10) != 0) goto LAB_0042fb44;
    if (piVar1 == (int *)0x0) goto LAB_0042fb7e;
  }
  else {
    if (*(int *)(param_2 + 0x10) == 0) goto LAB_0042fb44;
    if (piVar1 == (int *)0x0) goto LAB_0042fb65;
  }
  (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x10));
  uVar2 = extraout_var_00;
  if (extraout_AL_00 != '\0') {
LAB_0042fb7e:
    return CONCAT31(uVar2,1);
  }
LAB_0042fb44:
  return (uint)uVar2 << 8;
}



// --- FUN_0042fb90 @ 0042fb90 (59 bytes) ---

undefined4 * __thiscall FUN_0042fb90(undefined4 *param_1,int param_2)

{
  FUN_00437970();
  *param_1 = &PTR_FUN_00c48d68;
  *(undefined1 *)(param_1 + 3) = DAT_00c49878;
  param_1[4] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[5] = 0;
  return param_1;
}



// --- FUN_0042fbe0 @ 0042fbe0 (38 bytes) ---

undefined4 * __thiscall FUN_0042fbe0(undefined4 *param_1,undefined1 param_2)

{
  FUN_00437970();
  *(undefined1 *)(param_1 + 3) = param_2;
  *param_1 = &PTR_FUN_00c48d68;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}



// --- FUN_0042fc10 @ 0042fc10 (162 bytes) ---

int __thiscall FUN_0042fc10(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = FUN_004382d0(param_2,param_3);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00430200(&param_3,param_2,param_3);
    piVar3 = param_3;
    piVar1 = *(int **)(iVar4 + 0x10);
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
      *(int **)(iVar4 + 0x10) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    *(undefined4 *)(iVar4 + 0x14) = 0;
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



// --- FUN_0042fcc0 @ 0042fcc0 (179 bytes) ---

undefined4 __thiscall FUN_0042fcc0(int param_1,float param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  
  if ((NAN(param_2) || NAN(*(float *)(param_1 + 8))) != (param_2 == *(float *)(param_1 + 8))) {
    if (*(char *)(param_1 + 0xc) != DAT_00c49878) {
      *param_4 = *(char *)(param_1 + 0xc) != '\0';
      return 1;
    }
    *param_4 = 0;
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      cVar2 = FUN_0040d280(param_2,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),
                           *(int *)(iVar1 + 8),param_1 + 0x14,*(undefined1 *)(iVar1 + 0x14));
      *(bool *)(param_1 + 0xc) = cVar2 != '\0';
    }
  }
  if (*(char *)(param_1 + 0xc) != DAT_00c49878) {
    *param_4 = *(char *)(param_1 + 0xc) != '\0';
    *(float *)(param_1 + 8) = param_2;
    return 1;
  }
  *param_4 = 0;
  return 0;
}



// --- FUN_0042fd80 @ 0042fd80 (115 bytes) ---

void __thiscall FUN_0042fd80(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_004379a0(param_2,param_3);
  *(undefined1 *)(param_2 + 0xc) = *(undefined1 *)(param_1 + 0xc);
  piVar1 = *(int **)(param_2 + 0x10);
  if (piVar1 == *(int **)(param_1 + 0x10)) {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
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
  iVar2 = *(int *)(param_1 + 0x10);
  *(int *)(param_2 + 0x10) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    return;
  }
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  return;
}



// --- FUN_0042fe40 @ 0042fe40 (119 bytes) ---

int * __thiscall FUN_0042fe40(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = param_2;
  FUN_004379b0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  piVar4 = (int *)FUN_00457190();
  piVar2 = *(int **)(param_1 + 0x10);
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      piVar5 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x10) = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      LOCK();
      piVar5 = (int *)*piVar4;
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_0042fec0 @ 0042fec0 (74 bytes) ---

void __thiscall FUN_0042fec0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_004379c0(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_0042ff10 @ 0042ff10 (63 bytes) ---

int __thiscall FUN_0042ff10(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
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
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0042ff50 @ 0042ff50 (100 bytes) ---

undefined4 * FUN_0042ff50(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00437970();
    *puVar1 = &PTR_FUN_00c48d68;
    *(undefined1 *)(puVar1 + 3) = DAT_00c49878;
    puVar1[4] = 0;
    puVar1[5] = 0;
    FUN_0042fd80(puVar1,param_1);
    return puVar1;
  }
  FUN_0042fd80(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0042ffc0 @ 0042ffc0 (208 bytes) ---

void __thiscall FUN_0042ffc0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437b80(param_2);
  param_2 = FUN_0045f240(DAT_00d6f7ec);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f2e0("m_bBoolValue",*(undefined1 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_spBoolData",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00430090 @ 00430090 (64 bytes) ---

void __thiscall FUN_00430090(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0xc);
  FUN_00412030(5,*(undefined4 *)(param_1 + 0x10),&local_8,param_1 + 8,param_2,param_3);
  *(undefined4 *)(param_1 + 0xc) = local_8;
  return;
}



// --- FUN_00430120 @ 00430120 (124 bytes) ---

undefined4 __thiscall FUN_00430120(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = FUN_00459f80(param_2);
  if ((((cVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
      (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    pcVar1 = *(code **)(&DAT_00d6f350 + *(int *)(param_1 + 0x10) * 4);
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



// --- FUN_004301a0 @ 004301a0 (94 bytes) ---

void __thiscall FUN_004301a0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(&DAT_00d6f110 + *(int *)(param_1 + 0x10) * 4))(*(int *)(param_1 + 0xc));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = (&DAT_00d6ef6e)[param_4];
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



// --- FUN_00430200 @ 00430200 (161 bytes) ---

int * __thiscall FUN_00430200(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_00411d30(5,param_1[4],param_1[3],param_1[2],param_3,param_4,&local_8,&param_2);
    FUN_004301a0(local_8,param_2,param_1[4]);
  }
  return piVar2;
}



// --- FUN_004302b0 @ 004302b0 (192 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_004302b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_10 [3];
  
  FUN_0045a1c0(param_2);
  iVar3 = *(int *)(param_2 + 0x188);
  local_10[1] = 4;
  iVar1 = (**(code **)(iVar3 + 8))(iVar3,local_10 + 2,4,local_10 + 1,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar1;
  if (local_10[2] != 0) {
    iVar3 = 5;
    if (0xa010067 < *(uint *)(param_2 + 0x14)) {
      iVar3 = *(int *)(param_2 + 0x188);
      local_10[1] = 4;
      iVar1 = (**(code **)(iVar3 + 8))(iVar3,local_10,4,local_10 + 1,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar1;
      iVar3 = local_10[0];
    }
    *(undefined *)(param_1 + 0x14) = (&DAT_00d6ef6e)[iVar3];
    uVar2 = (**(code **)(&DAT_00d6f620 + iVar3 * 4))(param_2,local_10[2]);
    (**(code **)(&DAT_00d6eff0 + iVar3 * 4))(uVar2,local_10[2],*(undefined1 *)(param_1 + 0x14));
    FUN_004301a0(uVar2,local_10[2],iVar3);
  }
  return;
}



// --- FUN_00430370 @ 00430370 (125 bytes) ---

void __thiscall FUN_00430370(int param_1,int param_2)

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
    (**(code **)(&DAT_00d6f2c0 + *(int *)(param_1 + 0x10) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_004303f0 @ 004303f0 (64 bytes) ---

undefined4 * __thiscall FUN_004303f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c48e38;
  if (param_1[3] != 0) {
    FUN_004d96c0(param_1[3] + -4,8);
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_00430430 @ 00430430 (145 bytes) ---

void __thiscall FUN_00430430(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f7f4);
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



// --- FUN_004304d0 @ 004304d0 (120 bytes) ---

undefined1 __thiscall FUN_004304d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  
  cVar3 = FUN_0045e7a0(param_2);
  if (cVar3 != '\0') {
    uVar4 = 0;
    if (*(short *)(param_1 + 0x56) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x50) + uVar4 * 4);
        if ((piVar1 != (int *)0x0) && (uVar5 = 0, piVar1[2] != 0)) {
          do {
            piVar2 = *(int **)(*(int *)(*piVar1 + uVar5 * 4) + 4);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x18))(param_2);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)piVar1[2]);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 0x56));
    }
    return 1;
  }
  return 0;
}



// --- FUN_00430550 @ 00430550 (289 bytes) ---

void __thiscall FUN_00430550(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint local_10;
  uint local_8;
  
  FUN_0045e740(param_2);
  uVar7 = 0;
  if (*(short *)(param_1 + 0x46) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x40) + uVar7 * 4);
      if ((piVar1 != (int *)0x0) && (uVar8 = 0, piVar1[2] != 0)) {
        do {
          uVar5 = FUN_00456430();
          if (uVar8 < (uint)piVar1[2]) {
            *(undefined4 *)(*piVar1 + uVar8 * 4) = uVar5;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)piVar1[2]);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(param_1 + 0x46));
  }
  local_10 = 0;
  if (*(short *)(param_1 + 0x56) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x50) + local_10 * 4);
      if ((piVar1 != (int *)0x0) && (local_8 = 0, piVar1[2] != 0)) {
        do {
          puVar2 = *(undefined4 **)(*piVar1 + local_8 * 4);
          uVar5 = FUN_00456430();
          *puVar2 = uVar5;
          piVar6 = (int *)FUN_00456430();
          piVar3 = (int *)puVar2[1];
          if (piVar3 != piVar6) {
            if (piVar3 != (int *)0x0) {
              LOCK();
              iVar4 = piVar3[1] + -1;
              piVar3[1] = iVar4;
              UNLOCK();
              if (iVar4 == 0) {
                (**(code **)(*piVar3 + 4))();
              }
            }
            puVar2[1] = piVar6;
            if (piVar6 != (int *)0x0) {
              LOCK();
              piVar6[1] = piVar6[1] + 1;
              UNLOCK();
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < (uint)piVar1[2]);
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(ushort *)(param_1 + 0x56));
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    do {
      uVar5 = FUN_00456430();
      if (uVar7 < *(uint *)(param_1 + 100)) {
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + uVar7 * 4) = uVar5;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 100));
  }
  return;
}



// --- FUN_00430680 @ 00430680 (435 bytes) ---

undefined4 __thiscall FUN_00430680(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  uint local_8;
  
  cVar5 = FUN_0045e450(param_2);
  if ((((cVar5 == '\0') || (*(int *)(param_1 + 0x34) != *(int *)(param_2 + 0x34))) ||
      (*(int *)(param_1 + 0x38) != *(int *)(param_2 + 0x38))) ||
     (((*(short *)(param_1 + 0x46) != *(short *)(param_2 + 0x46) ||
       (*(short *)(param_1 + 0x56) != *(short *)(param_2 + 0x56))) ||
      (*(int *)(param_1 + 100) != *(int *)(param_2 + 100))))) {
    return 0;
  }
  local_8 = 0;
  if (*(short *)(param_1 + 0x46) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x40) + local_8 * 4);
      piVar2 = *(int **)(*(int *)(param_2 + 0x40) + local_8 * 4);
      if (piVar1 == (int *)0x0) {
        if (piVar2 != (int *)0x0) {
          return 0;
        }
      }
      else {
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        if (piVar1[2] != piVar2[2]) {
          return 0;
        }
        if (piVar1[2] != 0) {
          uVar6 = 0;
          do {
            cVar5 = (**(code **)(**(int **)(uVar6 * 4 + *piVar1) + 0x20))
                              (*(undefined4 *)(*piVar2 + uVar6 * 4));
            if (cVar5 == '\0') {
              return 0;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)piVar1[2]);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 0x46));
  }
  local_8 = 0;
  if (*(short *)(param_1 + 0x56) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x50) + local_8 * 4);
      piVar2 = *(int **)(*(int *)(param_2 + 0x50) + local_8 * 4);
      if (piVar1 == (int *)0x0) {
        if (piVar2 != (int *)0x0) {
          return 0;
        }
      }
      else {
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        if (piVar1[2] != piVar2[2]) {
          return 0;
        }
        uVar6 = 0;
        if (piVar1[2] != 0) {
          do {
            puVar3 = *(undefined4 **)(*piVar1 + uVar6 * 4);
            puVar4 = *(undefined4 **)(*piVar2 + uVar6 * 4);
            cVar5 = (**(code **)(*(int *)*puVar3 + 0x20))(*puVar4);
            if (cVar5 == '\0') {
              return 0;
            }
            cVar5 = (**(code **)(*(int *)puVar3[1] + 0x20))(puVar4[1]);
            if (cVar5 == '\0') {
              return 0;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)piVar1[2]);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 0x56));
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    do {
      cVar5 = (**(code **)(**(int **)(uVar6 * 4 + *(int *)(param_1 + 0x5c)) + 0x20))
                        (*(undefined4 *)(*(int *)(param_2 + 0x5c) + uVar6 * 4));
      if (cVar5 == '\0') {
        return 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 100));
  }
  return 1;
}



// --- FUN_00430840 @ 00430840 (97 bytes) ---

void __thiscall FUN_00430840(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004d9830(param_2 * 4);
      uVar2 = 0;
      if (param_1[2] != 0) {
        do {
          *(undefined4 *)(iVar1 + uVar2 * 4) = *(undefined4 *)(*param_1 + uVar2 * 4);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)param_1[2]);
      }
    }
    FUN_004d98b0(*param_1);
    *param_1 = iVar1;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_004308c0 @ 004308c0 (35 bytes) ---

undefined4 __thiscall FUN_004308c0(undefined4 param_1,byte param_2)

{
  FUN_004677a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_004308f0 @ 004308f0 (364 bytes) ---

uint __thiscall FUN_004308f0(int param_1,uint param_2)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint local_8;
  
  uVar9 = *(uint *)(param_1 + 0x38);
  if (((uVar9 != 0) && (*(uint *)(param_1 + 0x34) != param_2)) &&
     ((param_2 == 0xffffffff || ((-1 < (int)param_2 && (param_2 < uVar9)))))) {
    uVar9 = 0;
    bVar7 = false;
    if (*(short *)(param_1 + 0x46) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0x40) + uVar9 * 4);
        if (piVar2 != (int *)0x0) {
          if (uVar9 == param_2) {
            bVar7 = true;
          }
          uVar8 = 0;
          if (piVar2[2] != 0) {
            do {
              iVar3 = *(int *)(*piVar2 + uVar8 * 4);
              if (bVar7) {
                puVar1 = (ushort *)(iVar3 + 0xac);
                *puVar1 = *puVar1 | 2;
              }
              else {
                puVar1 = (ushort *)(iVar3 + 0xac);
                *puVar1 = *puVar1 & 0xfffd;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)piVar2[2]);
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(param_1 + 0x46));
    }
    uVar9 = 0;
    if (*(int *)(param_1 + 100) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + uVar9 * 4);
        uVar9 = uVar9 + 1;
        *(ushort *)(iVar3 + 0xac) = *(ushort *)(iVar3 + 0xac) & 0xfffd | 1;
      } while (uVar9 < *(uint *)(param_1 + 100));
    }
    if (param_2 != 0xffffffff) {
      uVar9 = *(uint *)(param_1 + 0x50);
      piVar2 = *(int **)(uVar9 + param_2 * 4);
      if (piVar2 != (int *)0x0) {
        uVar9 = 0;
        local_8 = 0;
        if (piVar2[2] != 0) {
          do {
            iVar3 = **(int **)(*piVar2 + local_8 * 4);
            *(ushort *)(iVar3 + 0xac) = *(ushort *)(iVar3 + 0xac) & 0xfffe | 2;
            piVar4 = *(int **)(*(int *)(*piVar2 + local_8 * 4) + 4);
            piVar5 = *(int **)(iVar3 + 0xbc);
            if (piVar5 != piVar4) {
              if (piVar5 != (int *)0x0) {
                LOCK();
                iVar6 = piVar5[1] + -1;
                piVar5[1] = iVar6;
                UNLOCK();
                if (iVar6 == 0) {
                  (**(code **)(*piVar5 + 4))();
                }
              }
              *(int **)(iVar3 + 0xbc) = piVar4;
              if (piVar4 != (int *)0x0) {
                LOCK();
                piVar4[1] = piVar4[1] + 1;
                UNLOCK();
              }
            }
            uVar9 = local_8 + 1;
            local_8 = uVar9;
          } while (uVar9 < (uint)piVar2[2]);
        }
      }
    }
    *(uint *)(param_1 + 0x34) = param_2;
    return CONCAT31((int3)(uVar9 >> 8),1);
  }
  return uVar9 & 0xffffff00;
}



// --- FUN_00430a60 @ 00430a60 (638 bytes) ---

void __thiscall FUN_00430a60(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *local_10;
  int local_c;
  int *local_8;
  
  piVar2 = param_2;
  FUN_0045ecb0(param_2);
  iVar4 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x34,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  iVar4 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x38,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  local_8 = (int *)(uint)*(ushort *)(param_1 + 0x46);
  iVar4 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar4 + 0xc))(iVar4,&local_8,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  param_2 = (int *)0x0;
  if (*(short *)(param_1 + 0x46) != 0) {
    do {
      local_8 = *(int **)(*(int *)(param_1 + 0x40) + (int)param_2 * 4);
      iVar4 = piVar2[99];
      if (local_8 == (int *)0x0) {
        local_c = 0;
        local_10 = (undefined4 *)0x4;
        iVar3 = (**(code **)(iVar4 + 0xc))(iVar4,&local_c,4,&local_10,1);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
      }
      else {
        local_10 = (undefined4 *)local_8[2];
        local_c = 4;
        iVar3 = (**(code **)(iVar4 + 0xc))(iVar4,&local_10,4,&local_c);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
        uVar5 = 0;
        if (local_8[2] != 0) {
          do {
            (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*local_8 + uVar5 * 4));
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)local_8[2]);
        }
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < (uint)*(ushort *)(param_1 + 0x46));
  }
  local_10 = (undefined4 *)(uint)*(ushort *)(param_1 + 0x56);
  iVar4 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar4 + 0xc))(iVar4,&local_10,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  param_2 = (int *)0x0;
  if (*(short *)(param_1 + 0x56) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x50) + (int)param_2 * 4);
      local_10 = (undefined4 *)0x4;
      if (piVar1 == (int *)0x0) {
        iVar4 = piVar2[99];
        local_c = 0;
        iVar3 = (**(code **)(iVar4 + 0xc))(iVar4,&local_c,4,&local_10,1);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
      }
      else {
        local_c = piVar1[2];
        local_8 = (int *)piVar2[99];
        iVar4 = (*(code *)local_8[3])(local_8,&local_c);
        local_8[1] = local_8[1] + iVar4;
        local_8 = (int *)0x0;
        if (piVar1[2] != 0) {
          do {
            local_10 = *(undefined4 **)(*piVar1 + (int)local_8 * 4);
            (**(code **)(*piVar2 + 0x30))(*local_10);
            (**(code **)(*piVar2 + 0x30))(local_10[1]);
            local_8 = (int *)((int)local_8 + 1);
          } while (local_8 < (int *)piVar1[2]);
        }
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < (uint)*(ushort *)(param_1 + 0x56));
  }
  local_10 = *(undefined4 **)(param_1 + 100);
  iVar4 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar4 + 0xc))(iVar4,&local_10,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  uVar5 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    do {
      (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 0x5c) + uVar5 * 4));
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 100));
  }
  return;
}



// --- FUN_00430cf0 @ 00430cf0 (38 bytes) ---

void __thiscall FUN_00430cf0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_00a77a20(param_2);
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  FUN_004308f0(uVar1);
  return;
}



// --- FUN_00430d20 @ 00430d20 (219 bytes) ---

void __thiscall FUN_00430d20(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint local_8;
  
  piVar4 = param_2;
  param_2[2] = 0;
  param_3[2] = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 0x56) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x50) + local_8 * 4);
      if ((piVar1 != (int *)0x0) && (param_2 = (int *)0x0, piVar1[2] != 0)) {
        do {
          iVar5 = piVar4[1];
          puVar2 = *(undefined4 **)(*piVar1 + (int)param_2 * 4);
          if (piVar4[2] == iVar5) {
            if (iVar5 == 0) {
              iVar5 = 1;
            }
            else {
              iVar5 = iVar5 * 2;
            }
            FUN_00430840(iVar5);
          }
          *(undefined4 *)(*piVar4 + piVar4[2] * 4) = *puVar2;
          piVar4[2] = piVar4[2] + 1;
          iVar5 = param_3[1];
          uVar3 = puVar2[1];
          if (param_3[2] == iVar5) {
            if (iVar5 == 0) {
              iVar5 = 1;
            }
            else {
              iVar5 = iVar5 * 2;
            }
            FUN_00430840(iVar5);
          }
          *(undefined4 *)(*param_3 + param_3[2] * 4) = uVar3;
          param_3[2] = param_3[2] + 1;
          param_2 = (int *)((int)param_2 + 1);
        } while (param_2 < (uint)piVar1[2]);
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 0x56));
  }
  return;
}



// --- FUN_00430e00 @ 00430e00 (1063 bytes) ---

void __thiscall FUN_00430e00(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int *piVar10;
  uint uVar11;
  int *local_1c;
  uint *local_18;
  int *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = param_1;
  FUN_0045e710(param_2);
  local_10 = 0;
  puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00430e43:
      local_8 = 0;
      if (*(short *)(param_1 + 0x46) != 0) {
        local_18 = (uint *)(local_10 + 0x3c);
        do {
          uVar11 = local_8;
          local_14 = *(int **)(*(int *)(local_c + 0x40) + local_8 * 4);
          uVar9 = (ushort)local_8;
          if (local_14 == (int *)0x0) {
            local_1c = (int *)0x0;
            uVar11 = local_8 & 0xffff;
            if ((ushort)local_18[2] <= uVar9) {
              FUN_0045f970((uint)*(ushort *)((int)local_18 + 0xe) + (local_8 & 0xffff));
            }
            FUN_00865de0(uVar11,&local_1c);
          }
          else {
            piVar4 = (int *)FUN_004d95b0(0xc);
            piVar10 = (int *)0x0;
            if (piVar4 != (int *)0x0) {
              *piVar4 = 0;
              piVar4[1] = 0;
              piVar4[2] = 0;
              piVar10 = piVar4;
            }
            local_1c = piVar10;
            if ((ushort)local_18[2] <= uVar9) {
              FUN_0045f970((uint)*(ushort *)((int)local_18 + 0xe) + (uVar11 & 0xffff));
            }
            FUN_00865de0(uVar11 & 0xffff,&local_1c);
            uVar11 = 0;
            if (local_14[2] != 0) {
              do {
                uVar2 = *(uint *)(*local_14 + uVar11 * 4);
                for (puVar1 = *(undefined4 **)
                               (*(int *)(*param_2 + 8) + (uVar2 % *(uint *)(*param_2 + 4)) * 4);
                    puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
                  if (uVar2 == puVar1[1]) {
                    iVar7 = piVar10[1];
                    uVar3 = puVar1[2];
                    if (piVar10[2] == iVar7) {
                      if (iVar7 == 0) {
                        iVar7 = 1;
                      }
                      else {
                        iVar7 = iVar7 * 2;
                      }
                      FUN_00430840(iVar7);
                    }
                    *(undefined4 *)(*piVar10 + piVar10[2] * 4) = uVar3;
                    goto LAB_00430f4a;
                  }
                }
                iVar7 = piVar10[1];
                if (piVar10[2] == iVar7) {
                  if (iVar7 == 0) {
                    iVar7 = 1;
                  }
                  else {
                    iVar7 = iVar7 * 2;
                  }
                  FUN_00430840(iVar7);
                }
                *(uint *)(*piVar10 + piVar10[2] * 4) = uVar2;
LAB_00430f4a:
                piVar10[2] = piVar10[2] + 1;
                uVar11 = uVar11 + 1;
              } while (uVar11 < (uint)local_14[2]);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(ushort *)(local_c + 0x46));
      }
      local_8 = 0;
      if (*(short *)(local_c + 0x56) != 0) {
        do {
          piVar10 = *(int **)(*(int *)(local_c + 0x50) + local_8 * 4);
          local_14 = piVar10;
          if (piVar10 == (int *)0x0) {
            uVar11 = local_8 & 0xffff;
            local_1c = (int *)0x0;
            if (*(ushort *)(local_10 + 0x54) <= (ushort)local_8) {
              FUN_0045f970((uint)*(ushort *)(local_10 + 0x5a) + (local_8 & 0xffff));
            }
            FUN_00865de0(uVar11,&local_1c);
          }
          else {
            piVar5 = (int *)FUN_004d95b0(0xc);
            piVar4 = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              *piVar5 = 0;
              piVar5[1] = 0;
              piVar5[2] = 0;
              piVar4 = piVar5;
            }
            local_1c = piVar4;
            if (*(ushort *)(local_10 + 0x54) <= (ushort)local_8) {
              FUN_0045f970((uint)*(ushort *)(local_10 + 0x5a) + (local_8 & 0xffff));
            }
            FUN_00865de0(local_8 & 0xffff,&local_1c);
            local_1c = (int *)0x0;
            if (piVar10[2] != 0) {
              do {
                local_18 = *(uint **)(*piVar10 + (int)local_1c * 4);
                puVar6 = (uint *)FUN_004d95b0(8);
                if (puVar6 == (uint *)0x0) {
                  puVar6 = (uint *)0x0;
                }
                else {
                  puVar6[1] = 0;
                }
                iVar7 = piVar4[1];
                if (piVar4[2] == iVar7) {
                  if (iVar7 == 0) {
                    iVar7 = 1;
                  }
                  else {
                    iVar7 = iVar7 * 2;
                  }
                  FUN_00430840(iVar7);
                }
                *(uint **)(*piVar4 + piVar4[2] * 4) = puVar6;
                piVar4[2] = piVar4[2] + 1;
                uVar11 = *local_18;
                for (puVar1 = *(undefined4 **)
                               (*(int *)(*param_2 + 8) + (uVar11 % *(uint *)(*param_2 + 4)) * 4);
                    puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
                  if (uVar11 == puVar1[1]) {
                    *puVar6 = puVar1[2];
                    goto LAB_004310b4;
                  }
                }
                *puVar6 = uVar11;
LAB_004310b4:
                piVar5 = (int *)(**(code **)(*(int *)local_18[1] + 0xc))(param_2);
                piVar10 = (int *)puVar6[1];
                if (piVar10 != piVar5) {
                  if (piVar10 != (int *)0x0) {
                    LOCK();
                    iVar7 = piVar10[1] + -1;
                    piVar10[1] = iVar7;
                    UNLOCK();
                    if (iVar7 == 0) {
                      (**(code **)(*piVar10 + 4))();
                    }
                  }
                  puVar6[1] = (uint)piVar5;
                  if (piVar5 != (int *)0x0) {
                    LOCK();
                    piVar5[1] = piVar5[1] + 1;
                    UNLOCK();
                  }
                }
                (**(code **)(*(int *)local_18[1] + 0x2c))(param_2);
                local_1c = (int *)((int)local_1c + 1);
                piVar10 = local_14;
              } while (local_1c < (int *)local_14[2]);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(ushort *)(local_c + 0x56));
      }
      iVar7 = local_10;
      uVar11 = 0;
      if (*(int *)(local_c + 100) != 0) {
        piVar10 = (int *)(local_10 + 0x5c);
        do {
          uVar2 = *(uint *)(*(int *)(local_c + 0x5c) + uVar11 * 4);
          for (puVar1 = *(undefined4 **)
                         (*(int *)(*param_2 + 8) + (uVar2 % *(uint *)(*param_2 + 4)) * 4);
              puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
            if (uVar2 == puVar1[1]) {
              iVar8 = *(int *)(iVar7 + 0x60);
              uVar3 = puVar1[2];
              if (*(int *)(iVar7 + 100) == iVar8) {
                if (iVar8 == 0) {
                  iVar8 = 1;
                }
                else {
                  iVar8 = iVar8 * 2;
                }
                FUN_00430840(iVar8);
              }
              *(undefined4 *)(*piVar10 + *(int *)(iVar7 + 100) * 4) = uVar3;
              goto LAB_004311fe;
            }
          }
          iVar8 = *(int *)(iVar7 + 0x60);
          if (*(int *)(iVar7 + 100) == iVar8) {
            if (iVar8 == 0) {
              iVar8 = 1;
            }
            else {
              iVar8 = iVar8 * 2;
            }
            FUN_00430840(iVar8);
          }
          *(uint *)(*piVar10 + *(int *)(iVar7 + 100) * 4) = uVar2;
LAB_004311fe:
          *(int *)(iVar7 + 100) = *(int *)(iVar7 + 100) + 1;
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(local_c + 100));
      }
      uVar3 = *(undefined4 *)(local_10 + 0x34);
      *(undefined4 *)(local_10 + 0x34) = 0xffffffff;
      FUN_004308f0(uVar3);
      return;
    }
    if (param_1 == puVar1[1]) {
      local_10 = puVar1[2];
      goto LAB_00430e43;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_00431230 @ 00431230 (791 bytes) ---

void __thiscall FUN_00431230(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_0045ebb0(param_2);
  iVar4 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar1 = (**(code **)(iVar4 + 8))(iVar4,param_1 + 0x34,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar1;
  iVar4 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar1 = (**(code **)(iVar4 + 8))(iVar4,param_1 + 0x38,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar1;
  iVar4 = *(int *)(iVar3 + 0x188);
  local_10 = 0;
  param_2 = 4;
  iVar1 = (**(code **)(iVar4 + 8))(iVar4,&local_10,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar1;
  param_2 = 0;
  if (local_10 != 0) {
    do {
      piVar2 = (int *)FUN_004d95b0(0xc);
      piVar6 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        *piVar2 = 0;
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar6 = piVar2;
      }
      local_20 = (int *)(param_2 & 0xffff);
      local_1c = piVar6;
      if (*(ushort *)(param_1 + 0x44) <= (ushort)param_2) {
        FUN_0045f970((uint)*(ushort *)(param_1 + 0x4a) + (param_2 & 0xffff));
      }
      FUN_00865de0((uint)local_20 & 0xffff,&local_1c);
      iVar4 = *(int *)(iVar3 + 0x188);
      local_c = 0;
      local_20 = (int *)0x4;
      iVar1 = (**(code **)(iVar4 + 8))(iVar4,&local_c,4,&local_20,1);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar1;
      uVar5 = 0;
      if (local_c != 0) {
        do {
          iVar4 = piVar6[1];
          if (piVar6[2] == iVar4) {
            if (iVar4 == 0) {
              iVar4 = 1;
            }
            else {
              iVar4 = iVar4 * 2;
            }
            FUN_00430840(iVar4);
          }
          *(int *)(*piVar6 + piVar6[2] * 4) = local_8;
          piVar6[2] = piVar6[2] + 1;
          FUN_00457120();
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_c);
      }
      param_2 = param_2 + 1;
      param_1 = local_8;
    } while (param_2 < local_10);
  }
  local_14 = 0;
  iVar4 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar1 = (**(code **)(iVar4 + 8))(iVar4,&local_14,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar1;
  param_2 = 0;
  if (local_14 != 0) {
    local_1c = (int *)(param_1 + 0x4c);
    do {
      piVar2 = (int *)FUN_004d95b0(0xc);
      uVar5 = param_2;
      piVar6 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        *piVar2 = 0;
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar6 = piVar2;
      }
      local_20 = piVar6;
      if (*(ushort *)(local_1c + 2) <= (ushort)param_2) {
        FUN_0045f970((uint)*(ushort *)((int)local_1c + 0xe) + (param_2 & 0xffff));
      }
      FUN_00865de0(uVar5 & 0xffff,&local_20);
      iVar4 = *(int *)(iVar3 + 0x188);
      local_c = 0;
      local_20 = (int *)0x4;
      iVar1 = (**(code **)(iVar4 + 8))(iVar4,&local_c,4,&local_20,1);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar1;
      uVar5 = 0;
      if (local_c != 0) {
        do {
          local_20 = (int *)FUN_004d95b0(8);
          if (local_20 == (int *)0x0) {
            local_20 = (int *)0x0;
          }
          else {
            local_20[1] = 0;
          }
          iVar4 = piVar6[1];
          if (piVar6[2] == iVar4) {
            if (iVar4 == 0) {
              iVar4 = 1;
            }
            else {
              iVar4 = iVar4 * 2;
            }
            FUN_00430840(iVar4);
          }
          *(int **)(*piVar6 + piVar6[2] * 4) = local_20;
          piVar6[2] = piVar6[2] + 1;
          FUN_00457120();
          FUN_00457120();
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_c);
      }
      param_2 = param_2 + 1;
      param_1 = local_8;
    } while (param_2 < local_14);
  }
  local_18 = 0;
  iVar4 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar4 + 8))(iVar4,&local_18,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  param_2 = 0;
  if (local_18 != 0) {
    do {
      iVar4 = *(int *)(param_1 + 0x60);
      if (*(int *)(param_1 + 100) == iVar4) {
        if (iVar4 == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = iVar4 * 2;
        }
        FUN_00430840(iVar4);
      }
      *(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 100) * 4) = param_1;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      FUN_00457120();
      param_2 = param_2 + 1;
    } while (param_2 < local_18);
  }
  return;
}



