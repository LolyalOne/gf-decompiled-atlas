// === GrandFantasia.exe FULL DECOMPILE batch_0284.c (funcs 11321..11360 / 52225) ===

// --- FUN_0067dcd0 @ 0067dcd0 (26 bytes) ---

void FUN_0067dcd0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// --- FUN_0067dcf0 @ 0067dcf0 (159 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0067dcf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd622;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00664cf0(param_2,param_3,param_4,1,1);
  param_1[0xb] = _DAT_00c55ac4;
  *param_1 = &PTR_FUN_00c91e88;
  piVar1 = (int *)param_1[0xd];
  local_8 = 0;
  if (piVar1 != DAT_00d765a0) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar1 = DAT_00d765a0;
    bVar3 = DAT_00d765a0 != (int *)0x0;
    param_1[0xd] = DAT_00d765a0;
    if (bVar3) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0067dd90 @ 0067dd90 (158 bytes) ---

void __thiscall FUN_0067dd90(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*DAT_00d76570 + 4))();
  piVar1 = (int *)(param_1 + 0x34);
  if (param_2 == '\0') {
    if (iVar2 == 2) {
      if (*piVar1 == DAT_00d765a4) {
        return;
      }
      puVar3 = &DAT_00d765a4;
    }
    else {
      if (*piVar1 == DAT_00d765ac) {
        return;
      }
      puVar3 = &DAT_00d765ac;
    }
  }
  else if (iVar2 == 2) {
    if (*piVar1 == DAT_00d765a0) {
      return;
    }
    puVar3 = &DAT_00d765a0;
  }
  else {
    if (*piVar1 == DAT_00d765a8) {
      return;
    }
    puVar3 = &DAT_00d765a8;
  }
  FUN_0047b4c0(puVar3);
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x20))(1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}



// --- FUN_0067de30 @ 0067de30 (107 bytes) ---

void __fastcall FUN_0067de30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*DAT_00d76570 + 4))();
  if (iVar1 == 2) {
    if (*(int *)(param_1 + 0x34) == DAT_00d765b0) goto LAB_0067de6d;
    puVar2 = &DAT_00d765b0;
  }
  else {
    if (*(int *)(param_1 + 0x34) == DAT_00d765b4) goto LAB_0067de6d;
    puVar2 = &DAT_00d765b4;
  }
  FUN_0047b4c0(puVar2);
LAB_0067de6d:
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x20))(1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}



// --- FUN_0067dea0 @ 0067dea0 (354 bytes) ---

undefined4 __thiscall FUN_0067dea0(int *param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  float10 fVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd642;
  local_10 = ExceptionList;
  if ((DAT_00d76570 != (int *)0x0) && (NAN(param_3) == (param_3 == 0.0))) {
    ExceptionList = &local_10;
    if (param_1[8] == 0) {
      ExceptionList = &local_10;
      iVar1 = (**(code **)(*DAT_00d76570 + 4))();
      if (iVar1 == 2) {
        iVar1 = FUN_00401370();
        local_8 = 0;
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_006b0540();
        }
        param_1[8] = iVar1;
        local_8 = 0xffffffff;
        fVar2 = (float10)(**(code **)(*param_1 + 4))();
        *(float *)(param_1[8] + 4) = (float)fVar2;
        FUN_00620d10(param_1 + 0xd);
        FUN_00665550();
      }
      else {
        iVar1 = (**(code **)(*DAT_00d76570 + 4))();
        if (iVar1 == 1) {
          iVar1 = FUN_00401370();
          local_8 = 1;
          if (iVar1 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = FUN_006b1010();
          }
          param_1[8] = iVar1;
          local_8 = 0xffffffff;
          FUN_00620d10(param_1 + 0xd);
          FUN_00665550();
          *(undefined1 *)(param_1[8] + 0x14) = 0;
          iVar1 = FUN_0060aa80();
          if ((*(byte *)(iVar1 + 0xd4) & 8) != 0) {
            *(undefined1 *)(param_1[8] + 0x15) = 1;
          }
        }
      }
    }
    (**(code **)(*(int *)param_1[8] + 0x14))(DAT_00d76570,param_2);
    ExceptionList = local_10;
    return 1;
  }
  return 0;
}



// --- FUN_0067e010 @ 0067e010 (218 bytes) ---

undefined4 __thiscall FUN_0067e010(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd657;
  local_10 = ExceptionList;
  if ((char)param_1[0xc] == '\0') {
    return 0;
  }
  ExceptionList = &local_10;
  if (param_1[9] == 0) {
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d76570 + 4))();
    if (iVar1 == 2) {
      iVar1 = FUN_00401370();
      local_8 = 0;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_006afab0();
      }
      param_1[9] = iVar1;
      local_8 = 0xffffffff;
      fVar3 = (float10)(**(code **)(*param_1 + 4))();
      *(float *)(param_1[9] + 4) = (float)fVar3;
      if (param_1[0xd] != 0) {
        piVar2 = (int *)(param_1[0xd] + 4);
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      FUN_00665550();
      *(undefined1 *)(param_1[9] + 0x48) = 1;
    }
  }
  (**(code **)(*(int *)param_1[9] + 0x10))(param_2);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0067e100 @ 0067e100 (36 bytes) ---

undefined4 * __thiscall FUN_0067e100(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c91e88;
  FUN_00665430();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0067e130 @ 0067e130 (29 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0067e130(undefined4 *param_1)

{
  FUN_00664c80(2);
  param_1[0xb] = _DAT_00c55ac4;
  *param_1 = &PTR_FUN_00c91ea8;
  return param_1;
}



// --- FUN_0067e170 @ 0067e170 (108 bytes) ---

void __fastcall FUN_0067e170(int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_00d76570 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_00d76570 + 4))();
    if (iVar2 == 2) {
      FUN_0047b4c0(&DAT_00d76578);
      goto LAB_0067e1d2;
    }
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != DAT_00d76580) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar1 = DAT_00d76580;
    bVar3 = DAT_00d76580 != (int *)0x0;
    param_1[0xd] = (int)DAT_00d76580;
    if (bVar3) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
  }
LAB_0067e1d2:
                    /* WARNING: Could not recover jumptable at 0x0067e1da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}



// --- FUN_0067e1e0 @ 0067e1e0 (108 bytes) ---

void __fastcall FUN_0067e1e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_00d76570 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_00d76570 + 4))();
    if (iVar2 == 2) {
      FUN_0047b4c0(&DAT_00d7657c);
      goto LAB_0067e242;
    }
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != DAT_00d76584) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar1 = DAT_00d76584;
    bVar3 = DAT_00d76584 != (int *)0x0;
    param_1[0xd] = (int)DAT_00d76584;
    if (bVar3) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
  }
LAB_0067e242:
                    /* WARNING: Could not recover jumptable at 0x0067e24a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}



// --- FUN_0067e250 @ 0067e250 (350 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0067e250(int *param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  float10 fVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd686;
  local_10 = ExceptionList;
  if ((DAT_00d76570 != (int *)0x0) && (NAN(param_3) == (param_3 == 0.0))) {
    ExceptionList = &local_10;
    if (param_1[8] == 0) {
      ExceptionList = &local_10;
      iVar1 = (**(code **)(*DAT_00d76570 + 4))();
      if (iVar1 == 2) {
        iVar1 = FUN_00401370();
        local_8 = 0;
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_006b0540();
        }
        param_1[8] = iVar1;
        local_8 = 0xffffffff;
        fVar2 = (float10)(**(code **)(*param_1 + 4))();
        *(float *)(param_1[8] + 4) = (float)fVar2;
        FUN_00620d10(param_1 + 0xd);
        FUN_00665550();
      }
      else {
        iVar1 = (**(code **)(*DAT_00d76570 + 4))();
        if (iVar1 == 1) {
          iVar1 = FUN_00401370();
          local_8 = 1;
          if (iVar1 == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = FUN_006b1010();
          }
          param_1[8] = iVar1;
          local_8 = 0xffffffff;
          FUN_00620d10(param_1 + 0xd);
          FUN_00665550();
          iVar1 = FUN_0060aa80();
          if ((*(byte *)(iVar1 + 0xd4) & 8) != 0) {
            *(undefined1 *)(param_1[8] + 0x15) = 1;
          }
        }
      }
    }
    (**(code **)(*(int *)param_1[8] + 0x14))(DAT_00d76570,param_2);
    ExceptionList = local_10;
    return 1;
  }
  return 0;
}



// --- FUN_0067e3b0 @ 0067e3b0 (175 bytes) ---

undefined4 __fastcall FUN_0067e3b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd69b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1[9] == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370();
    local_8 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_006afab0();
    }
    param_1[9] = iVar1;
    local_8 = 0xffffffff;
    fVar3 = (float10)(**(code **)(*param_1 + 4))();
    *(float *)(param_1[9] + 4) = (float)fVar3;
    if (param_1[0xd] != 0) {
      piVar2 = (int *)(param_1[0xd] + 4);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    FUN_00665550();
    *(undefined1 *)(param_1[9] + 0x48) = 1;
  }
  (**(code **)(*(int *)param_1[9] + 0x10))(param_1 + 3);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0067e470 @ 0067e470 (36 bytes) ---

undefined4 * __thiscall FUN_0067e470(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c91ea8;
  FUN_00665430();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0067e4a0 @ 0067e4a0 (25 bytes) ---

void __thiscall FUN_0067e4a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x210) = param_2;
  *(undefined4 *)(param_1 + 0x214) = param_3;
  return;
}



// --- FUN_0067e4c0 @ 0067e4c0 (24 bytes) ---

void __thiscall FUN_0067e4c0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14c)) {
    *(int *)(param_1 + 0x14c) = param_2;
  }
  return;
}



// --- FUN_0067e4e0 @ 0067e4e0 (286 bytes) ---

void __thiscall FUN_0067e4e0(int param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = (int)*(short *)(param_2 + 0x10);
  *(int *)(param_1 + 0x24) = (int)*(short *)(param_2 + 0x12);
  *(int *)(param_1 + 0x28) = (int)*(short *)(param_2 + 0x14);
  *(int *)(param_1 + 0x2c) = (int)*(short *)(param_2 + 0x16);
  *(int *)(param_1 + 0x30) = (int)*(short *)(param_2 + 0x18);
  *(int *)(param_1 + 0x84) = (int)*(short *)(param_2 + 0x1a);
  *(int *)(param_1 + 0x88) = (int)*(short *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x8c) = (int)*(short *)(param_2 + 0x1e);
  *(int *)(param_1 + 0x90) = (int)*(short *)(param_2 + 0x20);
  *(int *)(param_1 + 0x94) = (int)*(short *)(param_2 + 0x22);
  *(int *)(param_1 + 0x34) = (int)*(short *)(param_2 + 0x24);
  *(int *)(param_1 + 0x38) = (int)*(short *)(param_2 + 0x26);
  *(int *)(param_1 + 0x3c) = (int)*(short *)(param_2 + 0x28);
  *(int *)(param_1 + 0x40) = (int)*(short *)(param_2 + 0x2a);
  *(int *)(param_1 + 0x44) = (int)*(short *)(param_2 + 0x2c);
  *(int *)(param_1 + 0x48) = (int)*(short *)(param_2 + 0x2e);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x4c);
  *(int *)(param_1 + 0x6c) = (int)*(short *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x7c);
  *(uint *)(param_1 + 200) = (uint)*(byte *)(param_2 + 0x6c);
  return;
}



// --- FUN_0067e600 @ 0067e600 (25 bytes) ---

void __thiscall FUN_0067e600(int param_1,undefined4 param_2,uint param_3)

{
  if (param_3 < 8) {
    *(undefined4 *)(param_1 + 0x218 + param_3 * 4) = param_2;
  }
  return;
}



// --- FUN_0067e620 @ 0067e620 (43 bytes) ---

uint __thiscall FUN_0067e620(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x218);
  do {
    if (*piVar2 == param_2) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while ((int)uVar1 < 8);
  return uVar1 & 0xffffff00;
}



// --- FUN_0067e650 @ 0067e650 (3 bytes) ---

undefined1 FUN_0067e650(void)

{
  return 0;
}



// --- FUN_0067e670 @ 0067e670 (16 bytes) ---

void __fastcall FUN_0067e670(int param_1)

{
  if (*(int *)(param_1 + 0x13bc) != 0) {
    FUN_006b94d0();
    return;
  }
  return;
}



// --- FUN_0067e680 @ 0067e680 (25 bytes) ---

undefined1 __fastcall FUN_0067e680(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x13bc) != 0) {
    uVar1 = FUN_006b9390();
    return uVar1;
  }
  return 0;
}



// --- FUN_0067e6a0 @ 0067e6a0 (26 bytes) ---

void __thiscall FUN_0067e6a0(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 0x13bc) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x13bc) + 0x9d) = param_2;
  }
  return;
}



// --- FUN_0067e6c0 @ 0067e6c0 (23 bytes) ---

void __fastcall FUN_0067e6c0(int param_1)

{
  if (*(int *)(param_1 + 0x13bc) != 0) {
    FUN_006b9640();
    return;
  }
  return;
}



// --- FUN_0067e6e0 @ 0067e6e0 (23 bytes) ---

void __fastcall FUN_0067e6e0(int param_1)

{
  if (*(int *)(param_1 + 0x13bc) != 0) {
    FUN_006b9700();
    return;
  }
  return;
}



// --- FUN_0067e700 @ 0067e700 (23 bytes) ---

void __fastcall FUN_0067e700(int param_1)

{
  if (*(int *)(param_1 + 0x13bc) != 0) {
    FUN_006b9580();
    return;
  }
  return;
}



// --- FUN_0067e720 @ 0067e720 (50 bytes) ---

undefined1 __fastcall FUN_0067e720(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((((*(int *)(param_1 + 0x101c) != 0) || (*(int *)(param_1 + 0x1034) != 0)) ||
      (*(int *)(param_1 + 0x104c) != 0)) ||
     ((*(int *)(param_1 + 0x11b0) != 0 || (*(int *)(param_1 + 0x11c4) != 0)))) {
    uVar1 = 1;
  }
  return uVar1;
}



// --- FUN_0067e760 @ 0067e760 (102 bytes) ---

uint __thiscall FUN_0067e760(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x3ec);
    if ((iVar1 == 0) || (in_EAX = *(int *)(param_1 + 0x3f0) - iVar1 >> 2, in_EAX <= uVar2)) {
      return in_EAX & 0xffffff00;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x3f0) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    in_EAX = *(uint *)(param_1 + 0x3ec);
    if (*(int *)(*(int *)(in_EAX + uVar2 * 4) + 8) == param_2) break;
    uVar2 = uVar2 + 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// --- FUN_0067e7d0 @ 0067e7d0 (169 bytes) ---

uint __thiscall FUN_0067e7d0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar4 = (byte *)0x0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x3ec);
    if ((iVar2 == 0) ||
       (in_EAX = (byte *)(*(int *)(param_1 + 0x3f0) - iVar2 >> 2), in_EAX <= pbVar4)) {
      return (uint)in_EAX & 0xffffff00;
    }
    if ((iVar2 == 0) || ((byte *)(*(int *)(param_1 + 0x3f0) - iVar2 >> 2) <= pbVar4)) {
      FUN_004dd294();
    }
    in_EAX = *(byte **)(*(int *)(*(int *)(param_1 + 0x3ec) + (int)pbVar4 * 4) + 0x10);
    if (in_EAX == param_2) break;
    if ((param_2 != (byte *)0x0) && (pbVar3 = param_2, in_EAX != (byte *)0x0)) {
      do {
        bVar1 = *in_EAX;
        bVar5 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_0067e851:
          iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_0067e856;
        }
        if (bVar1 == 0) break;
        bVar1 = in_EAX[1];
        bVar5 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_0067e851;
        in_EAX = in_EAX + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_0067e856:
      in_EAX = (byte *)CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == 0);
      if (iVar2 == 0) break;
    }
    pbVar4 = pbVar4 + 1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// --- FUN_0067e880 @ 0067e880 (102 bytes) ---

uint __thiscall FUN_0067e880(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x3dc);
    if ((iVar1 == 0) || (in_EAX = *(int *)(param_1 + 0x3e0) - iVar1 >> 2, in_EAX <= uVar2)) {
      return in_EAX & 0xffffff00;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x3e0) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    in_EAX = *(uint *)(param_1 + 0x3dc);
    if (*(int *)(*(int *)(in_EAX + uVar2 * 4) + 8) == param_2) break;
    uVar2 = uVar2 + 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// --- FUN_0067e8f0 @ 0067e8f0 (169 bytes) ---

uint __thiscall FUN_0067e8f0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar4 = (byte *)0x0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x3dc);
    if ((iVar2 == 0) ||
       (in_EAX = (byte *)(*(int *)(param_1 + 0x3e0) - iVar2 >> 2), in_EAX <= pbVar4)) {
      return (uint)in_EAX & 0xffffff00;
    }
    if ((iVar2 == 0) || ((byte *)(*(int *)(param_1 + 0x3e0) - iVar2 >> 2) <= pbVar4)) {
      FUN_004dd294();
    }
    in_EAX = *(byte **)(*(int *)(*(int *)(param_1 + 0x3dc) + (int)pbVar4 * 4) + 0x10);
    if (in_EAX == param_2) break;
    if ((param_2 != (byte *)0x0) && (pbVar3 = param_2, in_EAX != (byte *)0x0)) {
      do {
        bVar1 = *in_EAX;
        bVar5 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_0067e971:
          iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_0067e976;
        }
        if (bVar1 == 0) break;
        bVar1 = in_EAX[1];
        bVar5 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_0067e971;
        in_EAX = in_EAX + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_0067e976:
      in_EAX = (byte *)CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == 0);
      if (iVar2 == 0) break;
    }
    pbVar4 = pbVar4 + 1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// --- FUN_0067e9a0 @ 0067e9a0 (102 bytes) ---

uint __thiscall FUN_0067e9a0(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x3cc);
    if ((iVar1 == 0) || (in_EAX = *(int *)(param_1 + 0x3d0) - iVar1 >> 2, in_EAX <= uVar2)) {
      return in_EAX & 0xffffff00;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x3d0) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    in_EAX = *(uint *)(param_1 + 0x3cc);
    if (*(int *)(*(int *)(in_EAX + uVar2 * 4) + 8) == param_2) break;
    uVar2 = uVar2 + 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// --- FUN_0067ea10 @ 0067ea10 (165 bytes) ---

undefined4 __fastcall FUN_0067ea10(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if ((iVar1 != 0) && (1 < (uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2))) {
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x140) - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    if (**(int **)(param_1 + 0x13c) == *(int *)(param_1 + 0x114)) {
      for (uVar2 = 1;
          (iVar1 = *(int *)(param_1 + 0x13c), iVar1 != 0 &&
          (uVar2 < (uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0x13c) + uVar2 * 4) == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_0067eac0 @ 0067eac0 (165 bytes) ---

undefined4 __fastcall FUN_0067eac0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if ((iVar1 != 0) && (1 < (uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2))) {
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x140) - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    if (**(int **)(param_1 + 0x13c) == *(int *)(param_1 + 0x114)) {
      for (uVar2 = 1;
          (iVar1 = *(int *)(param_1 + 0x13c), iVar1 != 0 &&
          (uVar2 < (uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0x13c) + uVar2 * 4) != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_0067eb70 @ 0067eb70 (116 bytes) ---

uint __fastcall FUN_0067eb70(int param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x13c) != 0) &&
     (in_EAX = *(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x13c) >> 2, 1 < in_EAX)) {
    for (uVar2 = 1;
        (iVar1 = *(int *)(param_1 + 0x13c), iVar1 != 0 &&
        (in_EAX = *(int *)(param_1 + 0x140) - iVar1 >> 2, uVar2 < in_EAX)); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      in_EAX = *(uint *)(param_1 + 0x13c);
      if (*(int *)(in_EAX + uVar2 * 4) == *(int *)(param_1 + 0x114)) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0067ebf0 @ 0067ebf0 (125 bytes) ---

uint __thiscall FUN_0067ebf0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x13c) != 0) &&
     (*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x13c) >> 2 != 0)) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0x13c), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x140) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(param_1 + 0x13c) + uVar2 * 4) == param_2) {
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}



// --- FUN_0067ec70 @ 0067ec70 (39 bytes) ---

int __fastcall FUN_0067ec70(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x3cc);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x3d0) - iVar1 >> 2 != 0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// --- FUN_0067eca0 @ 0067eca0 (269 bytes) ---

void __thiscall FUN_0067eca0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd6bb;
  local_10 = ExceptionList;
  local_14 = param_1;
  if ((char)param_2 == '\0') {
    ExceptionList = &local_10;
    if (*(int **)(param_1 + 0x13bc) != (int *)0x0) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0x13bc) + 0x28))();
    }
    *(undefined1 *)(param_1 + 0x50c) = 0;
    *(undefined1 *)(param_1 + 0x8b8) = 0;
  }
  else {
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x13bc) == 0) {
      ExceptionList = &local_10;
      param_2 = FUN_00401370(0xa0);
      local_8 = 0;
      if (param_2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_006b9790(1);
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x13bc) = uVar1;
      FUN_00a24ea0(uVar1,1000);
    }
    *(undefined1 *)(param_1 + 0x50c) = 1;
    *(undefined1 *)(param_1 + 0x8b8) = 1;
  }
  param_2 = 0x121;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&param_2);
  param_2 = 0x121;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&param_2);
  param_2 = 0x121;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&param_2);
  local_14 = 0x121;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_14);
  ExceptionList = local_10;
  return;
}



// --- FUN_0067edb0 @ 0067edb0 (190 bytes) ---

void __thiscall FUN_0067edb0(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd6d0;
  local_10 = ExceptionList;
  if (param_2 != '\0') {
    if (*(int *)(param_1 + 0x13c0) == 0) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0xa0);
      local_8 = 0;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_006b9790(0);
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x13c0) = uVar2;
      FUN_00a24ea0(uVar2,1000);
    }
    *(undefined1 *)(param_1 + 0xc64) = 1;
    *(undefined1 *)(param_1 + 0x1010) = 1;
    ExceptionList = local_10;
    return;
  }
  if (*(int **)(param_1 + 0x13c0) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0x13c0) + 0x28))();
  }
  *(undefined1 *)(param_1 + 0xc64) = 0;
  *(undefined1 *)(param_1 + 0x1010) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_0067ee70 @ 0067ee70 (133 bytes) ---

undefined4 __thiscall FUN_0067ee70(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x414);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x418) - iVar1 >> 3) <= uVar2)) {
      return 0;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x418) - iVar1 >> 3) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x414);
    if (*(int *)(iVar1 + uVar2 * 8) == param_2) break;
    uVar2 = uVar2 + 1;
  }
  if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x418) - iVar1 >> 3) <= uVar2)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x414) + 4 + uVar2 * 8);
}



// --- FUN_0067ef00 @ 0067ef00 (108 bytes) ---

uint __thiscall FUN_0067ef00(int param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x454);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (int)(*(int *)(param_1 + 0x458) - uVar1) >> 1;
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      if ((*(int *)(param_1 + 0x454) == 0) ||
         ((uint)(*(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x454) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      uVar1 = *(uint *)(param_1 + 0x454);
      if (param_2 == *(short *)(uVar1 + uVar3 * 2)) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return uVar1 & 0xffffff00;
}



