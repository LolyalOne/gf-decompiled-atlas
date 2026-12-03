// === GrandFantasia.exe FULL DECOMPILE batch_0766.c (funcs 30601..30640 / 52225) ===

// --- FUN_00bbf0f0 @ 00bbf0f0 (309 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined * FUN_00bbf0f0(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined1 local_198 [8];
  undefined1 local_190 [396];
  undefined4 uStack_4;
  
  uStack_4 = 0xbbf0fa;
  if (DAT_00d7d6f0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x127);
    ppuVar4 = &PTR_LAB_00cc5548;
    if (DAT_00d7d6f0 != (undefined **)0x0) {
      ppuVar4 = DAT_00d7d6f0;
    }
    DAT_00d7d6f0 = ppuVar4;
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x12a);
  }
  FUN_00bc0dc0(local_198);
  FUN_00bc0da0(local_190,local_198);
  puVar1 = (undefined *)(*(code *)DAT_00d7d6f0[7])(local_190);
  if (puVar1 != (undefined *)0x0) {
    return puVar1;
  }
  puVar1 = (undefined *)FUN_00bc13f0(400,".\\crypto\\err\\err.c",0x3fb);
  if (puVar1 != (undefined *)0x0) {
    FUN_00bc0da0(puVar1,local_198);
    *(undefined4 *)(puVar1 + 0x188) = 0;
    *(undefined4 *)(puVar1 + 0x18c) = 0;
    iVar5 = 0x10;
    puVar2 = (undefined4 *)(puVar1 + 200);
    do {
      puVar2[-0x10] = 0;
      *puVar2 = 0;
      iVar5 = iVar5 + -1;
      puVar2 = puVar2 + 1;
    } while (iVar5 != 0);
    iVar5 = (*(code *)DAT_00d7d6f0[8])(puVar1);
    puVar3 = (undefined *)(*(code *)DAT_00d7d6f0[7])(puVar1);
    if (puVar3 == puVar1) {
      if (iVar5 == 0) {
        return puVar1;
      }
      FUN_00bbebe0(iVar5);
      return puVar1;
    }
    FUN_00bbebe0(puVar1);
  }
  return &DAT_00d7d800;
}



// --- FUN_00bbf230 @ 00bbf230 (127 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bbf230(uint param_1)

{
  int iVar1;
  undefined **ppuVar2;
  uint local_8 [2];
  
  local_8[1] = 0xbbf23a;
  if (DAT_00d7d6f0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x127);
    ppuVar2 = &PTR_LAB_00cc5548;
    if (DAT_00d7d6f0 != (undefined **)0x0) {
      ppuVar2 = DAT_00d7d6f0;
    }
    DAT_00d7d6f0 = ppuVar2;
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x12a);
  }
  local_8[0] = param_1 & 0xff000000;
  iVar1 = (*(code *)DAT_00d7d6f0[2])(local_8);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}



// --- FUN_00bbf2b0 @ 00bbf2b0 (27 bytes) ---

undefined4 FUN_00bbf2b0(void)

{
  int iVar1;
  
  iVar1 = FUN_00bbf0f0();
  if (*(int *)(iVar1 + 0x18c) == *(int *)(iVar1 + 0x188)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x48 + *(int *)(iVar1 + 0x188) * 4);
}



// --- FUN_00bbf2d0 @ 00bbf2d0 (242 bytes) ---

undefined4 FUN_00bbf2d0(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00bbf0f0();
  iVar3 = *(int *)(iVar2 + 0x188);
  if (*(int *)(iVar2 + 0x18c) != iVar3) {
    do {
      if ((*(byte *)(iVar2 + 8 + iVar3 * 4) & 1) != 0) break;
      *(undefined4 *)(iVar2 + 8 + iVar3 * 4) = 0;
      *(undefined4 *)(iVar2 + 0x48 + *(int *)(iVar2 + 0x188) * 4) = 0;
      iVar3 = *(int *)(iVar2 + 0x88 + *(int *)(iVar2 + 0x188) * 4);
      if ((iVar3 != 0) && ((*(byte *)(iVar2 + 200 + *(int *)(iVar2 + 0x188) * 4) & 1) != 0)) {
        FUN_00bc1370(iVar3);
        *(undefined4 *)(iVar2 + 0x88 + *(int *)(iVar2 + 0x188) * 4) = 0;
      }
      *(undefined4 *)(iVar2 + 200 + *(int *)(iVar2 + 0x188) * 4) = 0;
      *(undefined4 *)(iVar2 + 0x108 + *(int *)(iVar2 + 0x188) * 4) = 0;
      *(undefined4 *)(iVar2 + 0x148 + *(int *)(iVar2 + 0x188) * 4) = 0xffffffff;
      *(int *)(iVar2 + 0x188) = *(int *)(iVar2 + 0x188) + -1;
      if (*(int *)(iVar2 + 0x188) == -1) {
        *(undefined4 *)(iVar2 + 0x188) = 0xf;
      }
      iVar3 = *(int *)(iVar2 + 0x188);
    } while (*(int *)(iVar2 + 0x18c) != iVar3);
  }
  if (*(int *)(iVar2 + 0x18c) != *(int *)(iVar2 + 0x188)) {
    puVar1 = (uint *)(iVar2 + 8 + *(int *)(iVar2 + 0x188) * 4);
    *puVar1 = *puVar1 & 0xfffffffe;
    return 1;
  }
  return 0;
}



// --- FUN_00bbf3d0 @ 00bbf3d0 (223 bytes) ---

void FUN_00bbf3d0(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = FUN_00bbf0f0();
  uVar5 = *(int *)(iVar2 + 0x188) + 1U & 0x8000000f;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
  }
  *(uint *)(iVar2 + 0x188) = uVar5;
  if (uVar5 == *(uint *)(iVar2 + 0x18c)) {
    uVar3 = *(uint *)(iVar2 + 0x18c) + 1 & 0x8000000f;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
    }
    *(uint *)(iVar2 + 0x18c) = uVar3;
  }
  *(undefined4 *)(iVar2 + 8 + uVar5 * 4) = 0;
  *(uint *)(iVar2 + 0x48 + *(int *)(iVar2 + 0x188) * 4) =
       (param_2 & 0xfff) << 0xc | param_1 << 0x18 | param_3 & 0xfff;
  *(undefined4 *)(iVar2 + 0x108 + *(int *)(iVar2 + 0x188) * 4) = param_4;
  *(undefined4 *)(iVar2 + 0x148 + *(int *)(iVar2 + 0x188) * 4) = param_5;
  iVar4 = *(int *)(iVar2 + 0x188);
  iVar1 = *(int *)(iVar2 + 0x88 + iVar4 * 4);
  if ((iVar1 != 0) && ((*(byte *)(iVar2 + 200 + iVar4 * 4) & 1) != 0)) {
    FUN_00bc1370(iVar1);
    *(undefined4 *)(iVar2 + 0x88 + *(int *)(iVar2 + 0x188) * 4) = 0;
    iVar4 = *(int *)(iVar2 + 0x188);
  }
  *(undefined4 *)(iVar2 + 200 + iVar4 * 4) = 0;
  return;
}



// --- FUN_00bbf4b0 @ 00bbf4b0 (168 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bbf4b0(uint param_1)

{
  int iVar1;
  undefined **ppuVar2;
  uint local_8 [2];
  
  local_8[1] = 0xbbf4ba;
  if (DAT_00d7d6f0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x127);
    ppuVar2 = &PTR_LAB_00cc5548;
    if (DAT_00d7d6f0 != (undefined **)0x0) {
      ppuVar2 = DAT_00d7d6f0;
    }
    DAT_00d7d6f0 = ppuVar2;
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x12a);
  }
  local_8[0] = param_1 & 0xff000fff;
  iVar1 = (*(code *)DAT_00d7d6f0[2])(local_8);
  if (iVar1 == 0) {
    local_8[0] = param_1 & 0xfff;
    iVar1 = (*(code *)DAT_00d7d6f0[2])(local_8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 4);
}



// --- FUN_00bbf560 @ 00bbf560 (33 bytes) ---

undefined4 FUN_00bbf560(void)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = FUN_00bbf0f0();
  if (*(int *)(iVar2 + 0x18c) == *(int *)(iVar2 + 0x188)) {
    return 0;
  }
  puVar1 = (uint *)(iVar2 + 8 + *(int *)(iVar2 + 0x188) * 4);
  *puVar1 = *puVar1 | 1;
  return 1;
}



// --- FUN_00bbf600 @ 00bbf600 (16 bytes) ---

void FUN_00bbf600(void)

{
  int in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x00bbf60e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_stack_00000010 + 8) + 0xc))();
  return;
}



// --- FUN_00bbf610 @ 00bbf610 (16 bytes) ---

void FUN_00bbf610(void)

{
  int in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x00bbf61e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_stack_00000010 + 8) + 8))();
  return;
}



// --- FUN_00bbf620 @ 00bbf620 (16 bytes) ---

void FUN_00bbf620(void)

{
  int in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x00bbf62e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_stack_00000010 + 8) + 4))();
  return;
}



// --- FUN_00bbf630 @ 00bbf630 (392 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bbf630(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0xbbf63a;
  iVar7 = 0;
  iVar3 = param_2;
  if ((param_2 == 0) && (iVar3 = FUN_00bc4af0(), iVar3 == 0)) {
    return 0;
  }
  FUN_00bc4b70();
  iVar4 = FUN_00bc4a90(iVar3);
  if (iVar4 == 0) {
    FUN_00bbf3d0(4,0x88,0x41,0,0);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    if ((iVar4 == 0) &&
       (iVar4 = FUN_00bbf7e0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                             *(undefined4 *)(param_1 + 0x20),iVar3), iVar4 == 0)) {
      FUN_00bbf3d0(4,0x88,0x8c,0,0);
    }
    else {
      iVar7 = FUN_00bbfa60();
      if (((iVar7 == 0) && (piVar1 = *(int **)(param_1 + 0x18), piVar1 != (int *)0x0)) &&
         (*piVar1 != 0)) {
        FUN_00bbf8d0(*piVar1,piVar1[2] << 2,0);
      }
      if ((*(uint *)(param_1 + 0x3c) & 0x100) == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x10);
        puVar6 = &local_14;
        local_14 = *puVar2;
        local_10 = puVar2[1];
        local_c = puVar2[2];
        local_8 = puVar2[3];
        local_4 = puVar2[4] & 0xfffffffe | local_4 & 1 | 6;
      }
      else {
        puVar6 = *(undefined4 **)(param_1 + 0x10);
      }
      iVar7 = FUN_00bc1620(0,iVar4,puVar6,iVar3,*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
                           *(undefined4 *)(param_1 + 0x40));
      if (iVar7 == 0) {
        FUN_00bbf3d0(4,0x88,3,0,0);
      }
      else {
        uVar5 = FUN_00bc1880();
        FUN_00bc0dc0(uVar5);
      }
    }
  }
  FUN_00bc4a20();
  if (param_2 == 0) {
    FUN_00bc4a60();
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_00bbff60();
  }
  return iVar7;
}



// --- FUN_00bbf7c0 @ 00bbf7c0 (28 bytes) ---

int FUN_00bbf7c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00bc00d0(*(undefined4 *)(param_1 + 0x10));
  return (int)(iVar1 + 7 + (iVar1 + 7 >> 0x1f & 7U)) >> 3;
}



// --- FUN_00bbf7e0 @ 00bbf7e0 (210 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bbf7e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    FUN_00bc4b70(param_4);
    uVar1 = FUN_00bc4a90(param_4);
    uVar2 = FUN_00bc4a90(param_4);
    iVar3 = FUN_00bc4a90(param_4);
    if (iVar3 != 0) {
      uVar4 = FUN_00bc02f0();
      iVar5 = FUN_00bc4e30(uVar2,param_2,uVar4);
      if (iVar5 != 0) {
        uVar4 = FUN_00bc02f0();
        iVar5 = FUN_00bc4e30(iVar3,param_3,uVar4);
        if (iVar5 != 0) {
          iVar3 = FUN_00bc5140(uVar1,uVar2,iVar3,param_4);
          if (iVar3 != 0) {
            uVar6 = FUN_00bc5e00(0,param_1,uVar1,param_4);
          }
        }
      }
    }
    FUN_00bc4a20(param_4);
    return uVar6;
  }
  return 0;
}



// --- FUN_00bbf8d0 @ 00bbf8d0 (113 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbf8d0(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  
  if (DAT_00d7d994 != 0) goto LAB_00bbf90f;
  iVar1 = FUN_00bc7120();
  if (iVar1 == 0) {
LAB_00bbf900:
    DAT_00d7d994 = FUN_00bc6c70();
    iVar1 = _DAT_00d7d990;
  }
  else {
    DAT_00d7d994 = FUN_00bc7110(iVar1);
    if (DAT_00d7d994 == 0) {
      FUN_00bc2c20(iVar1);
      goto LAB_00bbf900;
    }
  }
  _DAT_00d7d990 = iVar1;
  if (DAT_00d7d994 == 0) {
    return;
  }
LAB_00bbf90f:
  if (*(code **)(DAT_00d7d994 + 0xc) != (code *)0x0) {
    (**(code **)(DAT_00d7d994 + 0xc))(param_1,param_2,param_3);
  }
  return;
}



// --- FUN_00bbf950 @ 00bbf950 (84 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bbf950(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00d7d994 != 0) goto LAB_00bbf98f;
  iVar1 = FUN_00bc7120();
  if (iVar1 == 0) {
LAB_00bbf980:
    DAT_00d7d994 = FUN_00bc6c70();
    iVar1 = _DAT_00d7d990;
  }
  else {
    DAT_00d7d994 = FUN_00bc7110(iVar1);
    if (DAT_00d7d994 == 0) {
      FUN_00bc2c20(iVar1);
      goto LAB_00bbf980;
    }
  }
  _DAT_00d7d990 = iVar1;
  if (DAT_00d7d994 == 0) {
    return 0xffffffff;
  }
LAB_00bbf98f:
  if (*(code **)(DAT_00d7d994 + 4) == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00bbf996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(DAT_00d7d994 + 4))();
  return uVar2;
}



// --- FUN_00bbf9b0 @ 00bbf9b0 (84 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bbf9b0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00d7d994 != 0) goto LAB_00bbf9ef;
  iVar1 = FUN_00bc7120();
  if (iVar1 == 0) {
LAB_00bbf9e0:
    DAT_00d7d994 = FUN_00bc6c70();
    iVar1 = _DAT_00d7d990;
  }
  else {
    DAT_00d7d994 = FUN_00bc7110(iVar1);
    if (DAT_00d7d994 == 0) {
      FUN_00bc2c20(iVar1);
      goto LAB_00bbf9e0;
    }
  }
  _DAT_00d7d990 = iVar1;
  if (DAT_00d7d994 == 0) {
    return 0xffffffff;
  }
LAB_00bbf9ef:
  if (*(code **)(DAT_00d7d994 + 0x10) == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00bbf9f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(DAT_00d7d994 + 0x10))();
  return uVar2;
}



// --- FUN_00bbfa60 @ 00bbfa60 (83 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bbfa60(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00d7d994 != 0) goto LAB_00bbfa9f;
  iVar1 = FUN_00bc7120();
  if (iVar1 == 0) {
LAB_00bbfa90:
    DAT_00d7d994 = FUN_00bc6c70();
    iVar1 = _DAT_00d7d990;
  }
  else {
    DAT_00d7d994 = FUN_00bc7110(iVar1);
    if (DAT_00d7d994 == 0) {
      FUN_00bc2c20(iVar1);
      goto LAB_00bbfa90;
    }
  }
  _DAT_00d7d990 = iVar1;
  if (DAT_00d7d994 == 0) {
    return 0;
  }
LAB_00bbfa9f:
  if (*(code **)(DAT_00d7d994 + 0x14) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00bbfaa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(DAT_00d7d994 + 0x14))();
  return uVar2;
}



// --- FUN_00bbfac0 @ 00bbfac0 (155 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bbfac0(void)

{
  DWORD DStack_44;
  _MEMORYSTATUS local_40;
  undefined1 auStack_20 [28];
  undefined4 uStack_4;
  
  uStack_4 = 0xbbfaca;
  FUN_00bbfb70();
  GlobalMemoryStatus(&local_40);
  FUN_00bbf8d0(&local_40,0x20,DAT_00c45c20);
  DStack_44 = GetCurrentProcessId();
  FUN_00bbf8d0(&DStack_44,4,DAT_00c45c20);
  FUN_00bbf8d0(auStack_20,0x20,_DAT_00cc55f0);
  return 1;
}



// --- FUN_00bbfb70 @ 00bbfb70 (129 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bbfb70(void)

{
  BOOL BVar1;
  DWORD DStack_c;
  LARGE_INTEGER local_8;
  
  local_8.s.HighPart = 0xbbfb7a;
  if (DAT_00d575ec != 0) {
    BVar1 = QueryPerformanceCounter(&local_8);
    if (BVar1 == 0) {
      DAT_00d575ec = 0;
    }
    else {
      FUN_00bbf8d0(&local_8,8,0);
      if (DAT_00d575ec != 0) {
        return;
      }
    }
  }
  DStack_c = GetTickCount();
  FUN_00bbf8d0(&DStack_c,4,0);
  return;
}



// --- FUN_00bbfc00 @ 00bbfc00 (1 bytes) ---

void FUN_00bbfc00(void)

{
  return;
}



// --- FUN_00bbfc10 @ 00bbfc10 (233 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00bbfc10(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *local_4;
  
  local_4 = (int *)0x0;
  if ((param_3 == (int *)0x0) &&
     (param_3 = (int *)FUN_00bc0080(), local_4 = param_3, param_3 == (int *)0x0)) {
    return (int *)0x0;
  }
  uVar7 = 0;
  if (param_2 == 0) {
    param_3[1] = 0;
    return param_3;
  }
  iVar2 = (param_2 - 1U >> 2) + 1;
  piVar3 = param_3;
  if (param_3[2] < iVar2) {
    piVar3 = (int *)FUN_00bc03f0(param_3,iVar2);
  }
  if (piVar3 == (int *)0x0) {
    if (local_4 != (int *)0x0) {
      FUN_00bbff60(local_4);
    }
    return (int *)0x0;
  }
  iVar4 = iVar2 * 4;
  param_3[1] = iVar2;
  param_3[3] = 0;
  uVar5 = param_2 - 1U & 3;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
    uVar7 = uVar7 << 8 | (uint)bVar1;
    uVar6 = uVar5 - 1;
    if (uVar5 == 0) {
      iVar4 = iVar4 + -4;
      *(uint *)(iVar4 + *param_3) = uVar7;
      uVar7 = 0;
      uVar6 = 3;
    }
    uVar5 = uVar6;
  } while (param_2 != 0);
  iVar2 = param_3[1];
  if (0 < iVar2) {
    piVar3 = (int *)(*param_3 + (iVar2 + -1) * 4);
    do {
      iVar4 = *piVar3;
      piVar3 = piVar3 + -1;
      if (iVar4 != 0) break;
      iVar2 = iVar2 + -1;
    } while (0 < iVar2);
    param_3[1] = iVar2;
  }
  return param_3;
}



// --- FUN_00bbfd00 @ 00bbfd00 (92 bytes) ---

uint FUN_00bbfd00(int *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_00bc00d0(param_1);
  uVar2 = (int)((iVar1 + 7 >> 0x1f & 7U) + iVar1 + 7) >> 3;
  uVar3 = uVar2;
  while (uVar3 != 0) {
    uVar3 = uVar3 - 1;
    *param_2 = (char)(*(uint *)(*param_1 + ((int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2) * 4) >>
                     (sbyte)((uVar3 & 0x80000003) << 3));
    param_2 = param_2 + 1;
  }
  return uVar2;
}



// --- FUN_00bbfd60 @ 00bbfd60 (79 bytes) ---

void FUN_00bbfd60(int *param_1)

{
  uint uVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_00bb9450(*param_1,param_1[2] << 2);
      if ((*(byte *)(param_1 + 4) & 2) == 0) {
        FUN_00bc1370(*param_1);
      }
    }
    uVar1 = param_1[4];
    FUN_00bb9450(param_1,0x14);
    if ((uVar1 & 1) != 0) {
      FUN_00bc1370(param_1);
    }
  }
  return;
}



// --- FUN_00bbfdb0 @ 00bbfdb0 (153 bytes) ---

uint FUN_00bbfdb0(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == (int *)0x0) {
    return (uint)(param_2 != (int *)0x0);
  }
  if (param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar4 = param_1[3];
  if (iVar4 != param_2[3]) {
    return (uint)(iVar4 == 0) * 2 - 1;
  }
  if (iVar4 == 0) {
    uVar5 = 1;
    uVar6 = 0xffffffff;
  }
  else {
    uVar5 = 0xffffffff;
    uVar6 = 1;
  }
  iVar4 = param_1[1];
  if (param_2[1] < iVar4) {
    return uVar5;
  }
  if (iVar4 < param_2[1]) {
    return uVar6;
  }
  iVar4 = iVar4 + -1;
  if (-1 < iVar4) {
    puVar3 = (uint *)(*param_2 + iVar4 * 4);
    do {
      uVar1 = *(uint *)((*param_1 - *param_2) + (int)puVar3);
      uVar2 = *puVar3;
      if (uVar1 >= uVar2 && uVar1 != uVar2) {
        return uVar5;
      }
      if (uVar1 < uVar2) {
        return uVar6;
      }
      puVar3 = puVar3 + -1;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return 0;
}



// --- FUN_00bbfe50 @ 00bbfe50 (199 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int * FUN_00bbfe50(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar6 = param_2[1];
  if (param_1[2] < iVar6) {
    iVar5 = FUN_00bc0430(param_1,iVar6);
    if (iVar5 == 0) {
      return (int *)0x0;
    }
    if (*param_1 != 0) {
      FUN_00bc1370(*param_1);
    }
    *param_1 = iVar5;
    param_1[2] = iVar6;
  }
  puVar9 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)*param_2;
  for (iVar6 = param_2[1] >> 2; 0 < iVar6; iVar6 = iVar6 + -1) {
    uVar1 = puVar8[1];
    uVar2 = puVar8[2];
    uVar3 = puVar8[3];
    uVar4 = *puVar8;
    puVar8 = puVar8 + 4;
    *puVar9 = uVar4;
    puVar9[1] = uVar1;
    puVar9[2] = uVar2;
    puVar9[3] = uVar3;
    puVar9 = puVar9 + 4;
  }
  uVar7 = param_2[1] & 3;
  if (uVar7 != 1) {
    if (uVar7 != 2) {
      if (uVar7 != 3) goto LAB_00bbfefb;
      puVar9[2] = puVar8[2];
    }
    puVar9[1] = puVar8[1];
  }
  *puVar9 = *puVar8;
LAB_00bbfefb:
  param_1[1] = param_2[1];
  param_1[3] = param_2[3];
  return param_1;
}



// --- FUN_00bbff20 @ 00bbff20 (56 bytes) ---

int FUN_00bbff20(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_00bc0080();
  if (iVar1 != 0) {
    iVar2 = FUN_00bbfe50(iVar1,param_1);
    if (iVar2 != 0) {
      return iVar1;
    }
    FUN_00bbff60(iVar1);
  }
  return 0;
}



// --- FUN_00bbff60 @ 00bbff60 (64 bytes) ---

void FUN_00bbff60(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && ((*(byte *)(param_1 + 4) & 2) == 0)) {
      FUN_00bc1370(*param_1);
    }
    if ((param_1[4] & 1U) != 0) {
      FUN_00bc1370(param_1);
      return;
    }
    *param_1 = 0;
    param_1[4] = param_1[4] | 0x8000;
  }
  return;
}



// --- FUN_00bbffa0 @ 00bbffa0 (19 bytes) ---

void FUN_00bbffa0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// --- FUN_00bbffc0 @ 00bbffc0 (55 bytes) ---

uint FUN_00bbffc0(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) &&
     (iVar1 = (int)((param_2 >> 0x1f & 0x1fU) + param_2) >> 5, iVar1 < param_1[1])) {
    return *(uint *)(*param_1 + iVar1 * 4) >> ((byte)param_2 & 0x1f) & 1;
  }
  return 0;
}



// --- FUN_00bc0000 @ 00bc0000 (120 bytes) ---

undefined4 FUN_00bc0000(int *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((int)param_2 < 0) {
    return 0;
  }
  iVar3 = (int)(((int)param_2 >> 0x1f & 0x1fU) + param_2) >> 5;
  param_2 = param_2 & 0x8000001f;
  if ((int)param_2 < 0) {
    param_2 = (param_2 - 1 | 0xffffffe0) + 1;
  }
  if (param_1[1] <= iVar3) {
    return 0;
  }
  if (param_2 == 0) {
    param_1[1] = iVar3;
  }
  else {
    param_1[1] = iVar3 + 1;
    puVar1 = (uint *)(*param_1 + iVar3 * 4);
    *puVar1 = *puVar1 & ~(-1 << ((byte)param_2 & 0x1f));
  }
  iVar3 = param_1[1];
  if (0 < iVar3) {
    piVar4 = (int *)(*param_1 + (iVar3 + -1) * 4);
    do {
      iVar2 = *piVar4;
      piVar4 = piVar4 + -1;
      if (iVar2 != 0) break;
      iVar3 = iVar3 + -1;
    } while (0 < iVar3);
    param_1[1] = iVar3;
  }
  return 1;
}



// --- FUN_00bc0080 @ 00bc0080 (78 bytes) ---

undefined4 * FUN_00bc0080(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x14,".\\crypto\\bn\\bn_lib.c",0x11b);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(3,0x71,0x41,0,0);
    return (undefined4 *)0x0;
  }
  puVar1[4] = 1;
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  return puVar1;
}



// --- FUN_00bc00d0 @ 00bc00d0 (111 bytes) ---

int FUN_00bc00d0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[1];
  iVar1 = iVar2 + -1;
  if (iVar2 == 0) {
    return iVar2;
  }
  uVar3 = *(uint *)(*param_1 + iVar1 * 4);
  if ((uVar3 & 0xffff0000) != 0) {
    if ((uVar3 & 0xff000000) != 0) {
      return (byte)(&DAT_00cc5640)[uVar3 >> 0x18] + 0x18 + iVar1 * 0x20;
    }
    return (byte)(&DAT_00cc5640)[uVar3 >> 0x10] + 0x10 + iVar1 * 0x20;
  }
  if ((uVar3 & 0xff00) != 0) {
    return (byte)(&DAT_00cc5640)[uVar3 >> 8] + 8 + iVar1 * 0x20;
  }
  return (uint)(byte)(&DAT_00cc5640)[uVar3] + iVar1 * 0x20;
}



// --- FUN_00bc0140 @ 00bc0140 (75 bytes) ---

uint FUN_00bc0140(uint param_1)

{
  if ((param_1 & 0xffff0000) == 0) {
    if ((param_1 & 0xff00) != 0) {
      return (byte)(&DAT_00cc5640)[param_1 >> 8] + 8;
    }
    return (uint)(byte)(&DAT_00cc5640)[param_1];
  }
  if ((param_1 & 0xff000000) != 0) {
    return (byte)(&DAT_00cc5640)[param_1 >> 0x18] + 0x18;
  }
  return (byte)(&DAT_00cc5640)[param_1 >> 0x10] + 0x10;
}



// --- FUN_00bc0190 @ 00bc0190 (131 bytes) ---

undefined4 FUN_00bc0190(int *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < 0) {
    return 0;
  }
  iVar5 = (int)((param_2 >> 0x1f & 0x1fU) + param_2) >> 5;
  if (param_1[1] <= iVar5) {
    iVar1 = iVar5 + 1;
    piVar3 = param_1;
    if (param_1[2] < iVar1) {
      piVar3 = (int *)FUN_00bc03f0(param_1,iVar1);
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    for (iVar4 = param_1[1]; iVar4 < iVar1; iVar4 = iVar4 + 1) {
      *(undefined4 *)(*param_1 + iVar4 * 4) = 0;
    }
    param_1[1] = iVar1;
  }
  puVar2 = (uint *)(*param_1 + iVar5 * 4);
  *puVar2 = *puVar2 | 1 << ((byte)param_2 & 0x1f);
  return 1;
}



// --- FUN_00bc0220 @ 00bc0220 (33 bytes) ---

void FUN_00bc0220(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00bc0250 @ 00bc0250 (91 bytes) ---

undefined4 FUN_00bc0250(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[2] < 1) {
    iVar1 = FUN_00bc0430(param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
    if (*param_1 != 0) {
      FUN_00bc1370(*param_1);
    }
    *param_1 = iVar1;
    param_1[2] = 1;
  }
  param_1[3] = 0;
  *(int *)*param_1 = param_2;
  param_1[1] = (uint)(param_2 != 0);
  return 1;
}



// --- FUN_00bc02b0 @ 00bc02b0 (61 bytes) ---

int FUN_00bc02b0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = param_1[1] - param_2[1];
  if (iVar2 == 0) {
    iVar2 = param_1[1] + -1;
    if (-1 < iVar2) {
      puVar3 = (uint *)(*param_2 + iVar2 * 4);
      do {
        uVar1 = *(uint *)((*param_1 - *param_2) + (int)puVar3);
        if (*puVar3 != uVar1) {
          return (-(uint)(*puVar3 < uVar1) & 2) - 1;
        }
        puVar3 = puVar3 + -1;
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_00bc02f0 @ 00bc02f0 (6 bytes) ---

undefined ** FUN_00bc02f0(void)

{
  return &PTR_DAT_00cc562c;
}



// --- FUN_00bc0300 @ 00bc0300 (153 bytes) ---

int FUN_00bc0300(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  
  if (param_4 < 0) {
    piVar3 = (int *)(param_2 + ((param_3 + -1) - param_4) * 4);
    iVar5 = param_4;
    do {
      if (*piVar3 != 0) {
        return -1;
      }
      piVar3 = piVar3 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0);
  }
  if (0 < param_4) {
    piVar3 = (int *)(param_1 + (param_4 + param_3 + -1) * 4);
    do {
      if (*piVar3 != 0) {
        return 1;
      }
      param_4 = param_4 + -1;
      piVar3 = piVar3 + -1;
    } while (0 < param_4);
  }
  uVar1 = *(uint *)(param_1 + -4 + param_3 * 4);
  uVar2 = *(uint *)(param_2 + -4 + param_3 * 4);
  if (uVar1 != uVar2) {
    bVar6 = uVar2 < uVar1;
LAB_00bc035b:
    return (-(uint)bVar6 & 2) - 1;
  }
  param_3 = param_3 + -2;
  if (-1 < param_3) {
    puVar4 = (uint *)(param_2 + param_3 * 4);
    do {
      uVar1 = *(uint *)((param_1 - param_2) + (int)puVar4);
      bVar6 = *puVar4 < uVar1;
      if (*puVar4 != uVar1) goto LAB_00bc035b;
      puVar4 = puVar4 + -1;
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return 0;
}



// --- FUN_00bc03a0 @ 00bc03a0 (69 bytes) ---

int FUN_00bc03a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  uVar1 = *(uint *)(param_2 + -4 + param_3 * 4);
  uVar2 = *(uint *)(param_1 + -4 + param_3 * 4);
  if (uVar2 != uVar1) {
    bVar4 = uVar1 < uVar2;
LAB_00bc03bc:
    return (-(uint)bVar4 & 2) - 1;
  }
  param_3 = param_3 + -2;
  if (-1 < param_3) {
    puVar3 = (uint *)(param_2 + param_3 * 4);
    do {
      uVar1 = *(uint *)((param_1 - param_2) + (int)puVar3);
      bVar4 = *puVar3 < uVar1;
      if (*puVar3 != uVar1) goto LAB_00bc03bc;
      puVar3 = puVar3 + -1;
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return 0;
}



