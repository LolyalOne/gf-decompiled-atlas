// === GrandFantasia.exe FULL DECOMPILE batch_0274.c (funcs 10921..10960 / 52225) ===

// --- FUN_00664460 @ 00664460 (1610 bytes) ---

void FUN_00664460(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc6c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(10);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 0;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("shadow.dds");
  }
  piVar1 = DAT_00d76574;
  local_8 = 0xffffffff;
  if (DAT_00d76574 != piVar3) {
    if (DAT_00d76574 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d76574[1] + -1;
      DAT_00d76574[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d76574 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 1;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-friend.dds");
  }
  piVar1 = DAT_00d76578;
  local_8 = 0xffffffff;
  if (DAT_00d76578 != piVar3) {
    if (DAT_00d76578 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d76578[1] + -1;
      DAT_00d76578[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d76578 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 2;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-enemy.dds");
  }
  piVar1 = DAT_00d7657c;
  local_8 = 0xffffffff;
  if (DAT_00d7657c != piVar3) {
    if (DAT_00d7657c != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d7657c[1] + -1;
      DAT_00d7657c[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d7657c = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 3;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-friend-p.dds");
  }
  piVar1 = DAT_00d76580;
  local_8 = 0xffffffff;
  if (DAT_00d76580 != piVar3) {
    if (DAT_00d76580 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d76580[1] + -1;
      DAT_00d76580[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d76580 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 4;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-enemy-p.dds");
  }
  piVar1 = DAT_00d76584;
  local_8 = 0xffffffff;
  if (DAT_00d76584 != piVar3) {
    if (DAT_00d76584 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d76584[1] + -1;
      DAT_00d76584[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d76584 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = 0;
  do {
    iVar4 = FUN_004d95b0(0x38);
    local_8 = 5;
    if (iVar4 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_004609f0(*(undefined4 *)((int)&PTR_s_S31_dds_00d3d7ec + iVar2));
    }
    piVar1 = *(int **)((int)&DAT_00d76588 + iVar2);
    local_8 = 0xffffffff;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar4 = piVar1[1] + -1;
        piVar1[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)((int)&DAT_00d76588 + iVar2) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    FUN_0047b620(0);
    FUN_00506500(0);
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x18);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 6;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-ground01.dds");
  }
  piVar1 = DAT_00d765a0;
  local_8 = 0xffffffff;
  if (DAT_00d765a0 != piVar3) {
    if (DAT_00d765a0 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d765a0[1] + -1;
      DAT_00d765a0[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d765a0 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 7;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-ground02.dds");
  }
  piVar1 = DAT_00d765a4;
  local_8 = 0xffffffff;
  if (DAT_00d765a4 != piVar3) {
    if (DAT_00d765a4 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d765a4[1] + -1;
      DAT_00d765a4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d765a4 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 8;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-ground01-p.dds");
  }
  piVar1 = DAT_00d765a8;
  local_8 = 0xffffffff;
  if (DAT_00d765a8 != piVar3) {
    if (DAT_00d765a8 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d765a8[1] + -1;
      DAT_00d765a8[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d765a8 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 9;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-ground02-p.dds");
  }
  piVar1 = DAT_00d765ac;
  local_8 = 0xffffffff;
  if (DAT_00d765ac != piVar3) {
    if (DAT_00d765ac != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d765ac[1] + -1;
      DAT_00d765ac[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d765ac = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 10;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-ground03.dds");
  }
  piVar1 = DAT_00d765b0;
  local_8 = 0xffffffff;
  if (DAT_00d765b0 != piVar3) {
    if (DAT_00d765b0 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d765b0[1] + -1;
      DAT_00d765b0[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d765b0 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  iVar2 = FUN_004d95b0(0x38);
  local_8 = 0xb;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004609f0("mark-ground03-p.dds");
  }
  piVar1 = DAT_00d765b4;
  local_8 = 0xffffffff;
  if (DAT_00d765b4 != piVar3) {
    if (DAT_00d765b4 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d765b4[1] + -1;
      DAT_00d765b4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d765b4 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  FUN_00506500(0);
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return;
}



// --- FUN_00664ab0 @ 00664ab0 (449 bytes) ---

void FUN_00664ab0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_00d76574;
  if (DAT_00d76574 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d76574[1] + -1;
    DAT_00d76574[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d76574 = (int *)0x0;
  }
  piVar3 = DAT_00d76578;
  if (DAT_00d76578 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d76578[1] + -1;
    DAT_00d76578[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d76578 = (int *)0x0;
  }
  piVar3 = DAT_00d7657c;
  if (DAT_00d7657c != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d7657c[1] + -1;
    DAT_00d7657c[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d7657c = (int *)0x0;
  }
  piVar3 = DAT_00d76580;
  if (DAT_00d76580 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d76580[1] + -1;
    DAT_00d76580[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d76580 = (int *)0x0;
  }
  piVar3 = DAT_00d76584;
  if (DAT_00d76584 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d76584[1] + -1;
    DAT_00d76584[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d76584 = (int *)0x0;
  }
  piVar3 = &DAT_00d76588;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *piVar3 = 0;
    }
    piVar1 = DAT_00d765a0;
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < 0xd765a0);
  if (DAT_00d765a0 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d765a0[1] + -1;
    DAT_00d765a0[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    DAT_00d765a0 = (int *)0x0;
  }
  piVar3 = DAT_00d765a4;
  if (DAT_00d765a4 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d765a4[1] + -1;
    DAT_00d765a4[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d765a4 = (int *)0x0;
  }
  piVar3 = DAT_00d765a8;
  if (DAT_00d765a8 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d765a8[1] + -1;
    DAT_00d765a8[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d765a8 = (int *)0x0;
  }
  piVar3 = DAT_00d765ac;
  if (DAT_00d765ac != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d765ac[1] + -1;
    DAT_00d765ac[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d765ac = (int *)0x0;
  }
  piVar3 = DAT_00d765b0;
  if (DAT_00d765b0 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d765b0[1] + -1;
    DAT_00d765b0[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d765b0 = (int *)0x0;
  }
  piVar3 = DAT_00d765b4;
  if (DAT_00d765b4 != (int *)0x0) {
    LOCK();
    iVar2 = DAT_00d765b4[1] + -1;
    DAT_00d765b4[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    DAT_00d765b4 = (int *)0x0;
  }
  return;
}



// --- FUN_00664c80 @ 00664c80 (100 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00664c80(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  *param_1 = &PTR_FUN_00c914dc;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  uVar1 = _DAT_00c8bde8;
  param_1[9] = 0;
  param_1[0xb] = uVar1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  iVar2 = DAT_00d76574;
  bVar3 = DAT_00d76574 != 0;
  param_1[0xd] = DAT_00d76574;
  if (bVar3) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
  }
  *(undefined2 *)(param_1 + 0xe) = param_2;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}



// --- FUN_00664cf0 @ 00664cf0 (124 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00664cf0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  param_1[1] = param_4;
  *param_1 = &PTR_FUN_00c914dc;
  param_1[2] = param_5;
  param_1[3] = *param_2;
  param_1[4] = param_2[1];
  uVar1 = param_2[2];
  param_1[6] = param_3;
  uVar2 = _DAT_00c8bde8;
  param_1[5] = uVar1;
  param_1[0xb] = uVar2;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  iVar3 = DAT_00d76574;
  bVar4 = DAT_00d76574 != 0;
  param_1[0xd] = DAT_00d76574;
  if (bVar4) {
    LOCK();
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    UNLOCK();
  }
  *(undefined2 *)(param_1 + 0xe) = param_6;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  return;
}



// --- FUN_00664d70 @ 00664d70 (77 bytes) ---

void __fastcall FUN_00664d70(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x20))(1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}



// --- FUN_00664dc0 @ 00664dc0 (585 bytes) ---

undefined4 __thiscall FUN_00664dc0(int *param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  float10 fVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc705;
  local_10 = ExceptionList;
  if (((DAT_00d76570 == (int *)0x0) || (NAN(param_3) != (param_3 == 0.0))) || (0x18 < DAT_00d76a90))
  {
    return 0;
  }
  ExceptionList = &local_10;
  if (param_1[8] != 0) goto LAB_00664fd9;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*DAT_00d76570 + 4))();
  if (iVar1 == 2) {
    iVar1 = param_1[2];
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if (*(short *)((int)param_1 + 0x3a) != 2) goto LAB_00664ef4;
        if (*(short *)((int)param_1 + 0x3a) != 2) goto LAB_00664e54;
        iVar1 = FUN_00401370();
        local_8 = 1;
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_006b3e80();
        }
      }
      else {
LAB_00664e54:
        if (iVar1 < 3) goto LAB_00664fd9;
        iVar1 = FUN_00401370();
        local_8 = 2;
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_006b3e80();
        }
      }
      param_1[8] = iVar1;
      *(int *)(iVar1 + 0xc) = param_1[1];
      local_8 = 0xffffffff;
      FUN_006b39e0(param_1[1]);
      FUN_006b4280();
      goto LAB_00664fd9;
    }
LAB_00664ef4:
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
  }
  else {
    iVar1 = (**(code **)(*DAT_00d76570 + 4))();
    if (iVar1 != 1) goto LAB_00664fd9;
    if (param_1[2] == 1) {
      iVar1 = FUN_00401370();
      local_8 = 4;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_006b0b90();
      }
      param_1[8] = iVar1;
    }
    else {
      iVar1 = FUN_00401370();
      local_8 = 3;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_006b15f0();
      }
      param_1[8] = iVar1;
      *(int *)(iVar1 + 0xc) = param_1[1];
    }
    local_8 = 0xffffffff;
  }
  FUN_00620d10(param_1 + 0xd);
  FUN_00665550();
LAB_00664fd9:
  (**(code **)(*(int *)param_1[8] + 0x14))(DAT_00d76570,param_2);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00665010 @ 00665010 (305 bytes) ---

undefined4 __fastcall FUN_00665010(int *param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc725;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*DAT_00d76570 + 4))();
  if (iVar1 != 2) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_1[9] == 0) {
    if ((char)param_1[0xc] == '\0') {
      iVar1 = FUN_00401370();
      local_8 = 1;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_006afcd0();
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
    }
    else {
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
    }
    FUN_00665550();
  }
  (**(code **)(*(int *)param_1[9] + 0x10))(param_1 + 3);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00665230 @ 00665230 (500 bytes) ---

void FUN_00665230(int *param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc747;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  iVar3 = FUN_00455150();
  local_8._0_1_ = 1;
  FUN_004b8140();
  local_8._0_1_ = 0;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + -8);
    LOCK();
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030();
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  for (puVar5 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[1]) {
    if (puVar5 == &DAT_00d6f9ac) {
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 8))();
      goto joined_r0x00665312;
    }
  }
  for (puVar5 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[1]) {
    if (puVar5 == &DAT_00d6fa50) {
      for (puVar5 = (undefined4 *)(**(code **)(*param_1 + 8))();
          (puVar5 != (undefined4 *)0x0 && (puVar5 != &DAT_00d6fa50));
          puVar5 = (undefined4 *)puVar5[1]) {
      }
      FUN_00464180();
      break;
    }
  }
LAB_006653f1:
  local_8 = 0xffffffff;
  LOCK();
  iVar3 = param_1[1] + -1;
  param_1[1] = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*param_1 + 4))();
  }
  ExceptionList = local_10;
  return;
joined_r0x00665312:
  if (puVar5 == (undefined4 *)0x0) goto LAB_00665322;
  if (puVar5 == &DAT_00d6f9ac) {
    bVar2 = 1;
    goto LAB_00665324;
  }
  puVar5 = (undefined4 *)puVar5[1];
  goto joined_r0x00665312;
LAB_00665322:
  bVar2 = 0;
LAB_00665324:
  uVar6 = -(uint)bVar2 & (uint)param_1;
  uVar7 = 0;
  if (*(short *)(uVar6 + 0xbc) != 0) {
    do {
      if (uVar7 < *(ushort *)(uVar6 + 0xba)) {
        piVar4 = *(int **)(*(int *)(uVar6 + 0xb4) + uVar7 * 4);
      }
      else {
        piVar4 = (int *)0x0;
      }
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 2;
      if (piVar4 != (int *)0x0) {
        piVar1 = piVar4 + 1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        FUN_00665230();
        local_8._0_1_ = 0;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = iVar3 + -1;
        UNLOCK();
        if (iVar3 + -1 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(uVar6 + 0xbc));
  }
  goto LAB_006653f1;
}



// --- FUN_00665430 @ 00665430 (97 bytes) ---

void __fastcall FUN_00665430(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfc75c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c914dc;
  local_8 = 0;
  puVar3 = param_1;
  FUN_00664d70();
  piVar1 = (int *)param_1[0xd];
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(puVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006654a0 @ 006654a0 (170 bytes) ---

void __fastcall FUN_006654a0(int param_1)

{
  int iVar1;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc76e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar1 = FUN_0060aa80();
  if (((int)*(short *)(param_1 + 0x3a) <= *(int *)(iVar1 + 0x3c)) &&
     (((*(short *)(param_1 + 0x38) != 0 || (*(char *)(param_1 + 0x3c) == '\0')) &&
      (*(int *)(param_1 + 0x28) != 0)))) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
    if (iVar1 != 2) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
      if (iVar1 != 5) {
        (**(code **)(**(int **)(param_1 + 0x28) + 8))();
        local_8 = 0;
        FUN_006fb950(&local_14);
        FUN_00665230();
        local_8 = 0xffffffff;
        FUN_004016a0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00665550 @ 00665550 (137 bytes) ---

int * __thiscall FUN_00665550(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  void **ppvVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ed8;
  local_10 = ExceptionList;
  piVar2 = *(int **)(param_1 + 8);
  local_8 = 0;
  piVar4 = (int *)ExceptionList;
  ppvVar3 = &local_10;
  if (piVar2 != param_2) {
    ExceptionList = &local_10;
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      ExceptionList = &local_10;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 8) = param_2;
    ppvVar3 = (void **)ExceptionList;
    if (param_2 != (int *)0x0) {
      piVar4 = param_2 + 1;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
      ppvVar3 = (void **)ExceptionList;
    }
  }
  ExceptionList = ppvVar3;
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    piVar2 = param_2 + 1;
    LOCK();
    iVar1 = *piVar2;
    piVar4 = (int *)*piVar2;
    *piVar2 = iVar1 + -1;
    UNLOCK();
    if (iVar1 + -1 == 0) {
      piVar4 = (int *)(**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_006655f0 @ 006655f0 (30 bytes) ---

undefined4 __thiscall FUN_006655f0(undefined4 param_1,byte param_2)

{
  FUN_00665430();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00665620 @ 00665620 (53 bytes) ---

undefined4 FUN_00665620(ushort param_1)

{
  if ((((param_1 < 0x41b) || (1099 < param_1)) && ((param_1 < 0x47f || (0x4af < param_1)))) &&
     (0x30 < (ushort)(param_1 - 0x4e3))) {
    return 0;
  }
  return 1;
}



// --- FUN_00665660 @ 00665660 (7 bytes) ---

undefined4 __fastcall FUN_00665660(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



// --- FUN_00665670 @ 00665670 (7 bytes) ---

undefined4 __fastcall FUN_00665670(int param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}



// --- FUN_00665680 @ 00665680 (11 bytes) ---

bool __fastcall FUN_00665680(int param_1)

{
  return *(int *)(param_1 + 0x88) == -1;
}



// --- FUN_00665690 @ 00665690 (102 bytes) ---

void __thiscall FUN_00665690(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x9c) != 0) && (param_2 != 0)) {
    FUN_009ecf20(8);
    uVar1 = FUN_004fea80("X1X00S%d.dds",param_2 + 0x32);
    iVar2 = FUN_009e9af0(uVar1);
    FUN_009ecf70(DAT_00d4499c);
    if (iVar2 != 0) {
      FUN_009f3620(*(undefined4 *)(param_1 + 0x9c),iVar2);
    }
    *(short *)(param_1 + 0xb2) = (short)param_2;
  }
  return;
}



// --- FUN_00665700 @ 00665700 (18 bytes) ---

void __thiscall FUN_00665700(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xb0) = param_2;
  return;
}



// --- FUN_00665720 @ 00665720 (8 bytes) ---

undefined2 __fastcall FUN_00665720(int param_1)

{
  return *(undefined2 *)(param_1 + 0xb0);
}



// --- FUN_00665730 @ 00665730 (8 bytes) ---

undefined2 __fastcall FUN_00665730(int param_1)

{
  return *(undefined2 *)(param_1 + 0xb2);
}



// --- FUN_00665740 @ 00665740 (76 bytes) ---

void __thiscall FUN_00665740(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x2e];
  param_1[0x2d] = param_2;
  (**(code **)(*param_1 + 0x58))(param_2);
  (**(code **)(*param_1 + 0x38))(*(undefined2 *)((int)param_1 + 0xba));
  (**(code **)(*param_1 + 0x3c))(*(undefined2 *)((int)param_1 + 0xba));
  *(char *)(param_1 + 0x2e) = (char)iVar1;
  return;
}



// --- FUN_00665790 @ 00665790 (110 bytes) ---

undefined4 * __fastcall FUN_00665790(undefined4 *param_1)

{
  FUN_00632320();
  param_1[0x22] = 0xffffffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *param_1 = &PTR_LAB_00c91530;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  param_1[0x2d] = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  return param_1;
}



// --- FUN_00665800 @ 00665800 (201 bytes) ---

void __fastcall FUN_00665800(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bfc7b2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c91530;
  piVar1 = (int *)param_1[0x2b];
  local_8 = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2a];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x29];
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x28];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_00632d50();
  ExceptionList = local_10;
  return;
}



// --- FUN_006658d0 @ 006658d0 (142 bytes) ---

undefined4 FUN_006658d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc7d2;
  local_10 = ExceptionList;
  if (param_1 == 1) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0xc0);
    local_8 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00665790();
      ExceptionList = local_10;
      return uVar2;
    }
  }
  else {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(200);
    local_8 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_006b4cb0();
      ExceptionList = local_10;
      return uVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00665960 @ 00665960 (132 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00665960(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  iVar5 = FUN_009ef0a0(param_2);
  uVar3 = _DAT_00c470bc;
  if (iVar5 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (param_2 == *(int *)(iVar1 + 0x40)) {
      if (*(int *)(iVar5 + 0x28) == 0) {
        if (DAT_00c46ec8 != *(int *)(iVar1 + 0x48)) {
          return 1;
        }
      }
      else {
        fVar2 = (*(float *)(iVar5 + 0x34) - *(float *)(iVar5 + 0x30)) / *(float *)(iVar5 + 0x2c);
        if (fVar2 < *(float *)(iVar5 + 0x38) != (NAN(fVar2) || NAN(*(float *)(iVar5 + 0x38)))) {
          *(undefined1 *)(iVar1 + 0x28) = 1;
          *(undefined4 *)(iVar5 + 0x5c) = uVar3;
        }
      }
    }
    if (param_2 != *(int *)(*(int *)(param_1 + 4) + 0x1c)) {
      cVar4 = FUN_009eef20(param_2);
      if (cVar4 != '\0') {
        *(int *)(param_1 + 0x8c) = param_2;
      }
    }
  }
  return 0;
}



// --- FUN_006659f0 @ 006659f0 (260 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006659f0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  if (param_2 == -1) {
    iVar3 = 0xbb9;
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,&DAT_00c915b8);
    FUN_004fe8f0(0,"Elf wrong animation: eNone","error.log","..\\ElfModel.cpp",0x82);
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x88) != iVar3) && (*(int *)(*(int *)(param_1 + 4) + 0x1c) != iVar3)) {
    iVar2 = FUN_009ef0a0(iVar3);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x88) != -1) {
        FUN_009ed5e0(*(int *)(param_1 + 0x88),_DAT_00c4a120);
        *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
      }
      if (*(int *)(iVar2 + 0x48) == 0) {
        cVar1 = FUN_009eef80(iVar3,2,1,_DAT_00c46894,0,DAT_00c49404,0);
        if (cVar1 != '\0') {
          *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
          *(int *)(param_1 + 0x88) = iVar3;
          *(int *)(param_1 + 0x90) = iVar3;
          return 1;
        }
      }
    }
    return 0;
  }
  return 1;
}



// --- FUN_00665b00 @ 00665b00 (275 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00665b00(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  if (param_2 == -1) {
    iVar3 = 0xbb9;
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,&DAT_00c915b8);
    FUN_004fe8f0(0,"Elf wrong animation: eNone","error.log","..\\ElfModel.cpp",0xa6);
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x88) != iVar3) && (*(int *)(*(int *)(param_1 + 4) + 0x1c) != iVar3)) {
    iVar2 = FUN_009ef0a0(iVar3);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x88) != -1) {
        FUN_009ed5e0(*(int *)(param_1 + 0x88),_DAT_00c4a120);
        *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
      }
      if (*(int *)(iVar2 + 0x48) == 0) {
        cVar1 = FUN_009eef80(iVar3,2,1,_DAT_00c46894,0,DAT_00c49404,0);
        if (cVar1 != '\0') {
          FUN_004265c0(param_3);
          *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
          *(int *)(param_1 + 0x88) = iVar3;
          *(int *)(param_1 + 0x90) = iVar3;
          return 1;
        }
      }
    }
    return 0;
  }
  return 1;
}



// --- FUN_00665c20 @ 00665c20 (59 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00665c20(int param_1)

{
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x88) != -1)) {
    FUN_009ed5e0(*(int *)(param_1 + 0x88),_DAT_00c4a120);
    *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  }
  return;
}



// --- FUN_00665c60 @ 00665c60 (103 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00665c60(int param_1)

{
  float fVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = FUN_009ef0a0(*(undefined4 *)(param_1 + 0x88));
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) &&
       (fVar1 = (*(float *)(iVar2 + 0x34) - *(float *)(iVar2 + 0x30)) / *(float *)(iVar2 + 0x2c),
       fVar1 < *(float *)(iVar2 + 0x38) != (NAN(fVar1) || NAN(*(float *)(iVar2 + 0x38))))) {
      FUN_009ed5e0(*(undefined4 *)(param_1 + 0x88),_DAT_00c4a120);
      *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
      FUN_00665690((int)*(short *)(param_1 + 0xb0));
    }
  }
  return;
}



// --- FUN_00665ce0 @ 00665ce0 (195 bytes) ---

int __thiscall FUN_00665ce0(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = param_2;
  if ((param_2 == 0) || (0x32 < param_2)) {
    FUN_004fe8f0(0,"_nSkin >=1 && _nSkin <=50","error.log","..\\ElfModel.cpp",0x196);
  }
  iVar3 = *(int *)(param_1 + 0x94);
  *(short *)(param_1 + 0xba) = (short)uVar1;
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0xac) & 1) == 0)) {
    param_2 = 0;
    _strncpy_s((char *)&param_2,4,(char *)(*(int *)(iVar3 + 8) + 1),3);
    uVar2 = FUN_004fea80("%s00S%02d.dds",&param_2,uVar1);
    FUN_009ecf20(8);
    iVar3 = FUN_009e9af0(uVar2);
    if (iVar3 != 0) {
      FUN_009f3620(*(undefined4 *)(param_1 + 0x94),iVar3);
    }
    FUN_009ecf70(DAT_00d4499c);
    return iVar3;
  }
  return 0;
}



// --- FUN_00665db0 @ 00665db0 (176 bytes) ---

void __thiscall FUN_00665db0(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = param_2;
  if ((param_2 == 0) || (0x32 < param_2)) {
    FUN_004fe8f0(0,"_nSkin >=1 && _nSkin <=50","error.log","..\\ElfModel.cpp",0x1ac);
  }
  iVar3 = *(int *)(param_1 + 0x98);
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0xac) & 1) == 0)) {
    param_2 = 0;
    _strncpy_s((char *)&param_2,4,(char *)(*(int *)(iVar3 + 8) + 1),3);
    uVar2 = FUN_004fea80("%s00S%02d.dds",&param_2,uVar1);
    FUN_009ecf20(8);
    iVar3 = FUN_009e9af0(uVar2);
    if (iVar3 != 0) {
      FUN_009f3620(*(undefined4 *)(param_1 + 0x98),iVar3);
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  return;
}



// --- FUN_00665e60 @ 00665e60 (448 bytes) ---

void __thiscall FUN_00665e60(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  
  cVar6 = (char)param_2;
  if (*(int *)(param_1 + 0xa4) != 0) {
    iVar3 = FUN_009f3d50(*(int *)(param_1 + 0xa4),0);
    if (iVar3 != 0) {
      iVar3 = FUN_0045b650(0);
      if (iVar3 != 0) {
        uVar1 = *(uint *)(iVar3 + 0x1c);
        uVar2 = ((cVar6 != '\0') + 6) * 2;
        uVar5 = ((-(uint)(cVar6 != '\0') & 0xfffffffd) + 7) * 0x20;
        uVar4 = uVar2 | uVar1 & 0xfffffe01 | uVar5;
        *(uint *)(iVar3 + 0x1c) = uVar4;
        *(byte *)(iVar3 + 0x20) = (-(cVar6 != '\0') & 0x8dU) + 0x7d;
        if (cVar6 == '\0') {
          uVar4 = uVar2 | uVar1 & 0xfffffe00 | uVar5;
        }
        else {
          uVar4 = uVar4 | 1;
        }
        *(uint *)(iVar3 + 0x1c) = uVar4;
      }
    }
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    iVar3 = FUN_0045b650(0);
    if (iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x1c);
      uVar2 = ((cVar6 != '\0') + 6) * 2;
      uVar4 = ((-(uint)(cVar6 != '\0') & 0xfffffffd) + 7) * 0x20;
      uVar5 = uVar2 | uVar1 & 0xfffffe01 | uVar4;
      *(uint *)(iVar3 + 0x1c) = uVar5;
      *(byte *)(iVar3 + 0x20) = (-(cVar6 != '\0') & 0x8dU) + 0x7d;
      if (cVar6 == '\0') {
        uVar5 = uVar2 | uVar1 & 0xfffffe00 | uVar4;
      }
      else {
        uVar5 = uVar5 | 1;
      }
      *(uint *)(iVar3 + 0x1c) = uVar5;
    }
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    iVar3 = FUN_0045b650(0);
    if (iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x1c);
      uVar2 = ((cVar6 != '\0') + 6) * 2;
      uVar5 = ((-(uint)(cVar6 != '\0') & 0xfffffffd) + 7) * 0x20;
      uVar4 = uVar2 | uVar1 & 0xfffffe01 | uVar5;
      *(uint *)(iVar3 + 0x1c) = uVar4;
      *(byte *)(iVar3 + 0x20) = (-(cVar6 != '\0') & 0x8dU) + 0x7d;
      if (cVar6 == '\0') {
        uVar4 = uVar2 | uVar1 & 0xfffffe00 | uVar5;
      }
      else {
        uVar4 = uVar4 | 1;
      }
      *(uint *)(iVar3 + 0x1c) = uVar4;
    }
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar3 = FUN_0045b650(0);
    if (iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x1c);
      uVar2 = ((cVar6 != '\0') + 6) * 2;
      uVar4 = ((-(uint)(cVar6 != '\0') & 0xfffffffd) + 7) * 0x20;
      uVar5 = uVar2 | uVar1 & 0xfffffe01 | uVar4;
      *(uint *)(iVar3 + 0x1c) = uVar5;
      *(byte *)(iVar3 + 0x20) = (-(cVar6 != '\0') & 0x8dU) + 0x7d;
      if (cVar6 == '\0') {
        uVar5 = uVar2 | uVar1 & 0xfffffe00 | uVar4;
      }
      else {
        uVar5 = uVar5 | 1;
      }
      *(uint *)(iVar3 + 0x1c) = uVar5;
    }
  }
  FUN_00b1f0b0(*(undefined4 *)(param_1 + 8),param_2);
  FUN_0045b9f0();
  return;
}



// --- FUN_00666020 @ 00666020 (204 bytes) ---

void __thiscall FUN_00666020(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1[0x29];
  if (iVar1 != 0) {
    if ((char)param_2 == '\0') {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
      *(ushort *)(param_1[0x25] + 0xac) = *(ushort *)(param_1[0x25] + 0xac) & 0xfffe;
      *(ushort *)(param_1[0x26] + 0xac) = *(ushort *)(param_1[0x26] + 0xac) | 1;
    }
    else {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
      if (param_1[0x2d] != 4) {
        cVar2 = FUN_00665620((short)param_1[0x2f]);
        if (cVar2 != '\0') {
          FUN_00417f90(param_2);
          FUN_00417f90(0);
          (**(code **)(*param_1 + 0x3c))(*(undefined2 *)((int)param_1 + 0xba));
          return;
        }
      }
      *(ushort *)(param_1[0x25] + 0xac) = *(ushort *)(param_1[0x25] + 0xac) & 0xfffe;
      *(ushort *)(param_1[0x26] + 0xac) = *(ushort *)(param_1[0x26] + 0xac) | 1;
    }
    (**(code **)(*param_1 + 0x38))(*(undefined2 *)((int)param_1 + 0xba));
  }
  return;
}



// --- FUN_006660f0 @ 006660f0 (732 bytes) ---

undefined4 __thiscall FUN_006660f0(int *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc7ec;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(8);
  pcVar5 = ".\\elf\\11X.kfm";
  if (param_2 != 1) {
    pcVar5 = ".\\elf\\21X.kfm";
  }
  param_2 = FUN_00455150(pcVar5);
  local_8 = 0;
  piVar6 = (int *)FUN_009ee780(&param_2,0);
  piVar7 = (int *)param_1[1];
  if (piVar7 != piVar6) {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar3 = piVar7[1] + -1;
      piVar7[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    param_1[1] = (int)piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  iVar3 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar7 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_4 != '\0') {
    uVar8 = FUN_009ecfc0("elfroom");
    piVar6 = (int *)FUN_009eab30(uVar8);
    piVar7 = (int *)param_1[0x28];
    if (piVar7 != piVar6) {
      if (piVar7 != (int *)0x0) {
        LOCK();
        iVar3 = piVar7[1] + -1;
        piVar7[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      param_1[0x28] = (int)piVar6;
      if (piVar6 != (int *)0x0) {
        LOCK();
        piVar6[1] = piVar6[1] + 1;
        UNLOCK();
      }
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (param_1[1] == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar7 = *(int **)(param_1[1] + 0xc);
  if (piVar7 != (int *)0x0) {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar4 = 1;
        goto LAB_00666264;
      }
    }
    bVar4 = 0;
LAB_00666264:
    piVar7 = (int *)(-(uint)bVar4 & (uint)piVar7);
  }
  piVar6 = (int *)param_1[2];
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar3 = piVar6[1] + -1;
      piVar6[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    param_1[2] = (int)piVar7;
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
  }
  iVar3 = param_3;
  if (param_1[2] != 0) {
    (**(code **)(*param_1 + 0x58))(param_3);
    param_3 = FUN_00455150(&DAT_00c8e4c4);
    local_8 = 1;
    piVar7 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&param_3);
    if (piVar7 == (int *)0x0) {
      uVar10 = 0;
    }
    else {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar4 = 1;
          goto LAB_00666309;
        }
      }
      bVar4 = 0;
LAB_00666309:
      uVar10 = -(uint)bVar4 & (uint)piVar7;
    }
    FUN_0045c950(uVar10);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (param_4 == '\0') {
      FUN_00633920();
    }
    FUN_00632410(0);
    param_1[6] = *(int *)(param_1[2] + 0x2c);
    FUN_00665960(0xbb9);
  }
  if (((int *)param_1[0x28] != (int *)0x0) && (param_1[2] != 0)) {
    (**(code **)(*(int *)param_1[0x28] + 0x88))(param_1[2],0);
    FUN_0045b550(0,1);
    (**(code **)(*(int *)param_1[0x28] + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
  }
  param_1[0x2d] = iVar3;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006663d0 @ 006663d0 (787 bytes) ---

uint __thiscall FUN_006663d0(int param_1,int *param_2)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  undefined2 uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc7fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  local_1c = FUN_00455150(&DAT_00c9162c);
  local_8 = 0;
  local_14 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(&local_1c);
  if (local_14 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    for (puVar8 = (undefined4 *)(**(code **)(*local_14 + 8))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00d6f9ac) {
        bVar5 = 1;
        goto LAB_00666441;
      }
    }
    bVar5 = 0;
LAB_00666441:
    local_14 = (int *)(-(uint)bVar5 & (uint)local_14);
  }
  uVar11 = local_1c;
  local_8 = 0xffffffff;
  uVar7 = local_1c;
  if (local_1c != 0) {
    uVar4 = *(undefined2 *)(local_1c - 2);
    piVar1 = (int *)(local_1c - 8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    uVar7 = iVar3 - 1;
    if (uVar7 == 1) {
      FUN_00401000();
      uVar7 = FUN_00455030(uVar11,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_14 == (int *)0x0) {
    ExceptionList = local_10;
    return uVar7 & 0xffffff00;
  }
  uVar11 = (uint)*(ushort *)(local_14 + 0x2f);
  cVar6 = (char)param_2 + 'A';
  param_2 = (int *)CONCAT13(cVar6,param_2._0_3_);
  piVar1 = param_2;
  iVar3 = local_18;
joined_r0x006664c0:
  do {
    uVar11 = uVar11 - 1;
    param_2 = piVar1;
    local_18 = iVar3;
    if ((int)uVar11 < 0) {
      if (*(int *)(iVar3 + 0x9c) != 0) {
        puVar2 = (ushort *)(*(int *)(iVar3 + 0x9c) + 0xac);
        *puVar2 = *puVar2 & 0xfffe;
      }
      if (*(int *)(iVar3 + 0x94) != 0) {
        FUN_009f43a0(&param_2,*(int *)(iVar3 + 0x94));
        if (param_2 != (int *)0x0) {
          LOCK();
          iVar9 = param_2[1] + -1;
          param_2[1] = iVar9;
          UNLOCK();
          if (iVar9 == 0) {
            (**(code **)(*param_2 + 4))();
          }
        }
        puVar2 = (ushort *)(*(int *)(iVar3 + 0x94) + 0xac);
        *puVar2 = *puVar2 & 0xfffe;
      }
      iVar9 = *(int *)(iVar3 + 0x98);
      if (iVar9 != 0) {
        FUN_009f43a0(&local_14,iVar9);
        if (local_14 != (int *)0x0) {
          LOCK();
          iVar9 = local_14[1] + -1;
          local_14[1] = iVar9;
          UNLOCK();
          if (iVar9 == 0) {
            (**(code **)(*local_14 + 4))();
          }
        }
        iVar9 = *(int *)(iVar3 + 0x98);
        *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) | 1;
        *(undefined1 *)(iVar3 + 0xb8) = 0;
      }
      ExceptionList = local_10;
      return CONCAT31((int3)((uint)iVar9 >> 8),1);
    }
    if (uVar11 < *(ushort *)((int)local_14 + 0xba)) {
      piVar10 = *(int **)(local_14[0x2d] + uVar11 * 4);
    }
    else {
      piVar10 = (int *)0x0;
    }
    param_2._3_1_ = (char)((uint)piVar1 >> 0x18);
    if (param_2._3_1_ == *(char *)(piVar10[2] + 3)) {
      cVar6 = FUN_004c3890(&DAT_00c91628);
      piVar1 = param_2;
      iVar3 = local_18;
      if (cVar6 == '\0') {
        if (piVar10 == (int *)0x0) {
          *(undefined4 *)(local_18 + 0x94) = 0;
        }
        else {
          for (puVar8 = (undefined4 *)(**(code **)(*piVar10 + 8))(); piVar1 = param_2,
              iVar3 = local_18, puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[1]) {
            if (puVar8 == &DAT_00d6fad4) {
              *(int **)(local_18 + 0x94) = piVar10;
              goto joined_r0x006664c0;
            }
          }
          *(undefined4 *)(local_18 + 0x94) = 0;
        }
      }
      else if (piVar10 == (int *)0x0) {
        *(undefined4 *)(local_18 + 0x9c) = 0;
      }
      else {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar10 + 8))(); piVar1 = param_2,
            iVar3 = local_18, puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00d6fad4) {
            *(int **)(local_18 + 0x9c) = piVar10;
            goto joined_r0x006664c0;
          }
        }
        *(undefined4 *)(local_18 + 0x9c) = 0;
      }
      goto joined_r0x006664c0;
    }
    if (*(char *)(piVar10[2] + 3) == 'Z') {
      cVar6 = FUN_004c3890(&DAT_00c91624);
      piVar1 = param_2;
      iVar3 = local_18;
      if (cVar6 != '\0') {
        if (piVar10 == (int *)0x0) {
          *(undefined4 *)(local_18 + 0x98) = 0;
        }
        else {
          for (puVar8 = (undefined4 *)(**(code **)(*piVar10 + 8))(); piVar1 = param_2,
              iVar3 = local_18, puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[1]) {
            if (puVar8 == &DAT_00d6fad4) {
              *(int **)(local_18 + 0x98) = piVar10;
              goto joined_r0x006664c0;
            }
          }
          *(undefined4 *)(local_18 + 0x98) = 0;
        }
      }
    }
    else {
      *(ushort *)(piVar10 + 0x2b) = *(ushort *)(piVar10 + 0x2b) | 1;
    }
  } while( true );
}



// --- FUN_006666f0 @ 006666f0 (59 bytes) ---

void __thiscall FUN_006666f0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00416e00(param_2);
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0045b590(param_2);
  }
  FUN_00665c60();
  return;
}



// --- FUN_00666730 @ 00666730 (301 bytes) ---

void __thiscall FUN_00666730(int param_1,float param_2)

{
  ushort *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar5 = *(int *)(param_1 + 0x94);
    if (iVar5 != 0) {
      if (NAN(param_2) == (param_2 == 0.0)) {
        *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) & 0xfffe;
      }
      else {
        *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) | 1;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0xb8) == '\0') {
      iVar5 = *(int *)(param_1 + 0x94);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x98);
    }
    if (iVar5 != 0) {
      if (NAN(param_2) == (param_2 == 0.0)) {
        *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) & 0xfffe;
      }
      else {
        *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) | 1;
      }
    }
    if (NAN(param_2) == (param_2 == 0.0)) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xa4) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
    }
    else {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xa4) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
  }
  piVar2 = *(int **)(param_1 + 0x9c);
  if (piVar2 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9a4) {
        bVar3 = 1;
        goto LAB_00666800;
      }
    }
    bVar3 = 0;
LAB_00666800:
    if ((-(uint)bVar3 & (uint)piVar2) != 0) {
      FUN_009f4a00(-(uint)bVar3 & (uint)piVar2,param_2);
    }
  }
  iVar5 = *(int *)(param_1 + 0xac);
  if (iVar5 == 0) {
    return;
  }
  if (NAN(param_2) == (param_2 == 0.0)) {
    *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) & 0xfffe;
    return;
  }
  *(ushort *)(iVar5 + 0xac) = *(ushort *)(iVar5 + 0xac) | 1;
  return;
}



// --- FUN_00666860 @ 00666860 (307 bytes) ---

void __thiscall FUN_00666860(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc810;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x32 < param_3) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"_nStyle >=0 && _nStyle <=50","error.log","..\\ElfModel.cpp",0x1c1);
  }
  switch(param_2) {
  case 0:
    pcVar2 = "wall";
    uVar5 = 0;
    break;
  case 1:
    pcVar2 = "floor";
    uVar5 = 1;
    break;
  case 2:
    pcVar2 = "#D";
    uVar5 = 3;
    break;
  case 3:
    pcVar2 = "#E";
    uVar5 = 4;
    break;
  case 4:
    pcVar2 = "#C";
    uVar5 = 2;
    break;
  default:
    goto switchD_006668af_default;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    param_3 = FUN_00455150(pcVar2);
    local_8 = 0;
    iVar3 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x5c))(&param_3);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (iVar3 != 0) {
      FUN_009ecf20(8);
      if (uVar1 == 0) {
        pcVar2 = "alphatex.dds";
      }
      else {
        pcVar2 = (char *)FUN_004fea80("F9%d0%02d.dds",uVar5,uVar1);
      }
      iVar4 = FUN_009e9af0(pcVar2);
      if (iVar4 != 0) {
        FUN_009f3620(iVar3,iVar4);
      }
      FUN_009ecf70(DAT_00d4499c);
    }
  }
switchD_006668af_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_006669b0 @ 006669b0 (240 bytes) ---

int __thiscall FUN_006669b0(int param_1,short param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc822;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = FUN_00455150(&DAT_00c91684);
  local_8 = 0;
  iVar4 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x5c))(&local_14);
  iVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar3);
      iVar6 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar4 != 0) {
    FUN_009ecf20(8);
    if (param_3 == '\0') {
      pcVar5 = "alphatex.dds";
    }
    else {
      pcVar5 = (char *)FUN_004fea80("F950%02d.dds",(int)param_2);
    }
    iVar6 = FUN_009e9af0(pcVar5);
    if (iVar6 != 0) {
      FUN_009f3620(iVar4,iVar6);
    }
    iVar6 = FUN_009ecf70(DAT_00d4499c);
  }
  ExceptionList = local_10;
  return iVar6;
}



// --- FUN_00666aa0 @ 00666aa0 (413 bytes) ---

int * __thiscall FUN_00666aa0(int *param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  byte bVar6;
  undefined4 *puVar7;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc834;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00455150("Dummy05");
  local_8 = 0;
  local_14 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&local_18);
  if (local_14 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    for (puVar7 = (undefined4 *)(**(code **)(*local_14 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6f9ac) {
        bVar6 = 1;
        goto LAB_00666b10;
      }
    }
    bVar6 = 0;
LAB_00666b10:
    local_14 = (int *)(-(uint)bVar6 & (uint)local_14);
  }
  iVar5 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar4 = *(undefined2 *)(local_18 + -2);
    piVar1 = (int *)(local_18 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_14 == (int *)0x0) {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  if (param_1[0x29] != 0) {
    (**(code **)(*local_14 + 0x8c))(&local_1c,param_1[0x29]);
    if (local_1c != (int *)0x0) {
      LOCK();
      iVar5 = local_1c[1] + -1;
      local_1c[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*local_1c + 4))();
      }
    }
    piVar1 = (int *)param_1[0x29];
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      param_1[0x29] = 0;
    }
  }
  if (param_1[0x25] != 0) {
    puVar2 = (ushort *)(param_1[0x25] + 0xac);
    *puVar2 = *puVar2 & 0xfffe;
    (**(code **)(*param_1 + 0x38))(*(undefined2 *)((int)param_1 + 0xba));
    if (param_3 != '\0') {
      FUN_009f5060(param_1[0x25]);
    }
  }
  if (param_1[0x26] != 0) {
    puVar2 = (ushort *)(param_1[0x26] + 0xac);
    *puVar2 = *puVar2 | 1;
  }
  *(undefined1 *)(param_1 + 0x2e) = 0;
  ExceptionList = local_10;
  return local_14;
}



