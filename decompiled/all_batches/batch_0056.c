// === GrandFantasia.exe FULL DECOMPILE batch_0056.c (funcs 2201..2240 / 52225) ===

// --- FUN_00464820 @ 00464820 (56 bytes) ---

void __fastcall FUN_00464820(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00464855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00464860 @ 00464860 (78 bytes) ---

uint __thiscall FUN_00464860(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 200) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0xc0) + 4);
    do {
      if (*piVar2 == param_2) {
        *(uint *)(param_1 + 0xcc) = uVar1;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (uVar1 < *(uint *)(param_1 + 200));
  }
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  return uVar1 & 0xffffff00;
}



// --- FUN_004648b0 @ 004648b0 (31 bytes) ---

undefined4 __fastcall FUN_004648b0(int param_1)

{
  if (*(uint *)(param_1 + 200) <= *(uint *)(param_1 + 0xcc)) {
    return 0;
  }
  return *(undefined4 *)(*(uint *)(param_1 + 0xcc) * 0x10 + 4 + *(int *)(param_1 + 0xc0));
}



// --- FUN_004648d0 @ 004648d0 (34 bytes) ---

void __thiscall FUN_004648d0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_00464900 @ 00464900 (34 bytes) ---

void __thiscall FUN_00464900(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_00464930 @ 00464930 (53 bytes) ---

void __thiscall FUN_00464930(int param_1,int param_2)

{
  int *piVar1;
  
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xb4);
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
    (**(code **)(*piVar1 + 100))();
  }
  return;
}



// --- FUN_00464970 @ 00464970 (148 bytes) ---

undefined4 __fastcall FUN_00464970(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(uint *)(param_1 + 200) <= *(uint *)(param_1 + 0xcc)) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0xb4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0xb0);
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  uVar4 = FUN_0046d4f0(param_1,*(undefined4 *)(param_1 + 0xbc),piVar2,piVar1);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return uVar4;
}



// --- FUN_00464a10 @ 00464a10 (148 bytes) ---

undefined4 __fastcall FUN_00464a10(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(uint *)(param_1 + 200) <= *(uint *)(param_1 + 0xcc)) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0xb4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  piVar2 = *(int **)(param_1 + 0xb0);
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  uVar4 = FUN_0046d550(param_1,*(undefined4 *)(param_1 + 0xbc),piVar2,piVar1);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return uVar4;
}



// --- FUN_00464ab0 @ 00464ab0 (101 bytes) ---

void __thiscall FUN_00464ab0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x50))();
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
    }
    piVar1 = *(int **)(param_1 + 0xb8);
    if (piVar1 != param_2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0xb8) = param_2;
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00464b20 @ 00464b20 (128 bytes) ---

void __thiscall FUN_00464b20(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_0045baf0(&param_2,param_2,1);
  piVar1 = (int *)param_1[0x2c];
  if (piVar1 != (int *)*piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *piVar3;
    param_1[0x2c] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  (**(code **)(*param_1 + 0x54))(1);
  return;
}



// --- FUN_00464ba0 @ 00464ba0 (63 bytes) ---

void __thiscall FUN_00464ba0(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 *param_4)

{
  FUN_0045c270(param_2,param_3,param_4);
  if (*(int *)(param_1 + 0xbc) != 0) {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 4;
    *param_2 = 1;
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 2;
    *param_4 = 0;
  }
  return;
}



// --- FUN_00464be0 @ 00464be0 (130 bytes) ---

void __thiscall FUN_00464be0(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar5 = 0x4000;
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
    cVar3 = (**(code **)(*piVar1 + 0x5c))();
    if (cVar3 != '\0') {
      uVar5 = 0x8000;
      break;
    }
  }
  iVar2 = *(int *)(param_1 + 0xbc);
  if (iVar2 == 0) goto LAB_00464c45;
  if (param_2 == '\0') {
    if (*(int *)(iVar2 + 0xc) != 0) {
      if (DAT_00d6fcd8 == (int *)0x0) goto LAB_00464c45;
      uVar4 = (**(code **)(*DAT_00d6fcd8 + 0x4c))();
      uVar4 = uVar4 & 2;
      goto LAB_00464c3e;
    }
  }
  else {
    uVar4 = *(uint *)(iVar2 + 0xc);
LAB_00464c3e:
    if (uVar4 != 0) goto LAB_00464c45;
  }
  uVar5 = 0x8000;
LAB_00464c45:
  *(ushort *)(*(int *)(param_1 + 0xb8) + 0x38) =
       *(ushort *)(*(int *)(param_1 + 0xb8) + 0x38) & 0xfff | uVar5;
  return;
}



// --- FUN_00464c70 @ 00464c70 (158 bytes) ---

void __thiscall FUN_00464c70(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  FUN_0045b6c0(param_2);
  (**(code **)(*param_2 + 0xb4))(*(undefined4 *)(param_1 + 0xb8));
  local_8 = *(int *)(param_1 + 200);
  if (local_8 != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xc0);
      piVar2 = *(int **)(iVar1 + iVar4);
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *(undefined4 *)(iVar1 + iVar4) = 0;
      }
      iVar4 = iVar4 + 0x10;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    (**(code **)(*param_2 + 200))(*(int *)(param_1 + 0xbc));
    (**(code **)(*param_2 + 0xc4))(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xc));
  }
  return;
}



// --- FUN_00464d10 @ 00464d10 (152 bytes) ---

int * __thiscall FUN_00464d10(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0045bda0(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar5 = *(int **)(param_1 + 0xb8);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar2 = piVar5[1] + -1;
      piVar5[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    *(int **)(param_1 + 0xb8) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  piVar4 = (int *)FUN_00456430();
  piVar3 = *(int **)(param_1 + 0xbc);
  piVar5 = piVar4;
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar5 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 0xbc) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_00464db0 @ 00464db0 (125 bytes) ---

undefined1 __thiscall FUN_00464db0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  cVar2 = FUN_0045b6e0(param_2);
  if (cVar2 != '\0') {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x18))(param_2);
    if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x18))(param_2);
    }
    iVar3 = *(int *)(param_1 + 200);
    if (iVar3 != 0) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0xc0) + 4 + iVar4);
        if (iVar1 != 0) {
          (**(code **)(*param_2 + 0x20))(iVar1 + 8);
        }
        iVar4 = iVar4 + 0x10;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00464e30 @ 00464e30 (300 bytes) ---

void __thiscall FUN_00464e30(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  FUN_0045be80(param_2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0xb8));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0xbc));
  local_c = *(uint *)(param_1 + 200);
  iVar1 = piVar2[99];
  local_10 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_c,4,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_10 = 0;
  if (local_c != 0) {
    local_8 = 0;
    do {
      FUN_004569c0(*(int *)(local_8 + 4 + *(int *)(param_1 + 0xc0)) + 8);
      local_18 = FUN_004c3dc0();
      iVar1 = piVar2[99];
      local_14 = 4;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_18,4,&local_14,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      local_8 = local_8 + 0x10;
      local_10 = local_10 + 1;
    } while (local_10 < local_c);
  }
  iVar1 = piVar2[99];
  local_18 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xcc,4,&local_18,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0xd4),param_2._0_3_);
  local_18 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_18,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00464f60 @ 00464f60 (204 bytes) ---

int * __thiscall FUN_00464f60(int *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_2 & 2) == 0) {
    piVar4 = (int *)param_1[1];
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    piVar4 = (int *)*param_1;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,0x10);
    }
    return param_1;
  }
  iVar1 = param_1[-1];
  piVar4 = param_1 + iVar1 * 4;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = (int *)piVar4[-3];
    piVar4 = piVar4 + -4;
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    piVar2 = (int *)*piVar4;
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_004d96c0(param_1 + -1,0x10);
  }
  return param_1 + -1;
}



// --- FUN_00465030 @ 00465030 (109 bytes) ---

uint * FUN_00465030(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x10)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    iVar4 = param_1 - 1;
    puVar3 = puVar1;
    if (-1 < iVar4) {
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0xffffffff;
        puVar3[3] = 1;
        iVar4 = iVar4 + -1;
        puVar3 = puVar3 + 4;
      } while (-1 < iVar4);
      return puVar1;
    }
  }
  return puVar1;
}



// --- FUN_004650b0 @ 004650b0 (224 bytes) ---

undefined4 __thiscall FUN_004650b0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  uVar1 = *(uint *)(param_1 + 200);
  uVar4 = 0;
  if (uVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0xc0);
    piVar6 = (int *)(iVar2 + 4);
    while (*piVar6 != param_2) {
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 4;
      if (uVar1 <= uVar4) {
        return 0;
      }
    }
    if (uVar4 != 0xffffffff) {
      if (uVar4 == *(uint *)(param_1 + 0xcc)) {
        *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
      }
      else if (*(uint *)(param_1 + 0xcc) == uVar1) {
        *(uint *)(param_1 + 0xcc) = uVar4;
      }
      iVar5 = uVar4 * 0x10;
      piVar6 = *(int **)(iVar5 + iVar2);
      if (piVar6 != (int *)0x0) {
        LOCK();
        iVar3 = piVar6[1] + -1;
        piVar6[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
        *(undefined4 *)(iVar5 + iVar2) = 0;
      }
      piVar6 = *(int **)(iVar5 + 4 + iVar2);
      if (piVar6 != (int *)0x0) {
        LOCK();
        iVar3 = piVar6[1] + -1;
        piVar6[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
        *(undefined4 *)(iVar5 + 4 + iVar2) = 0;
      }
      *(undefined4 *)(iVar5 + 0xc + iVar2) = 1;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
      FUN_00464790(*(int *)(param_1 + 200) * 0x10 + *(int *)(param_1 + 0xc0));
      return 1;
    }
  }
  return 0;
}



// --- FUN_00465190 @ 00465190 (118 bytes) ---

void __thiscall FUN_00465190(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    uVar1 = 0;
    if (param_2 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_00465030(param_2);
      if (param_1[2] != 0) {
        iVar2 = 0;
        do {
          FUN_00464790(*param_1 + iVar2);
          uVar1 = uVar1 + 1;
          iVar2 = iVar2 + 0x10;
        } while (uVar1 < (uint)param_1[2]);
      }
    }
    if (*param_1 != 0) {
      FUN_00464f60(3);
    }
    *param_1 = local_8;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_00465210 @ 00465210 (79 bytes) ---

void FUN_00465210(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045c450(param_1);
  param_1 = FUN_0045f240(DAT_00d6fa50);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00465260 @ 00465260 (126 bytes) ---

undefined4 * __fastcall FUN_00465260(undefined4 *param_1)

{
  FUN_0045c0c0();
  *param_1 = &PTR_FUN_00c4afd8;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = 0;
  param_1[0x37] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x35) = 1;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) | 0x20;
  FUN_004641b0();
  return param_1;
}



// --- FUN_004652f0 @ 004652f0 (376 bytes) ---

void __fastcall FUN_004652f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  
  local_8 = param_1[0x32];
  *param_1 = &PTR_FUN_00c4afd8;
  if (local_8 != 0) {
    iVar3 = 0;
    do {
      piVar1 = *(int **)(param_1[0x30] + iVar3);
      puVar4 = (undefined4 *)(param_1[0x30] + iVar3);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *puVar4 = 0;
      }
      piVar1 = (int *)puVar4[1];
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        puVar4[1] = 0;
      }
      iVar3 = iVar3 + 0x10;
      local_8 = local_8 + -1;
      puVar4[3] = 1;
    } while (local_8 != 0);
  }
  param_1[0x32] = 0;
  piVar1 = (int *)param_1[0x2e];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2e] = 0;
  }
  FUN_00464230();
  piVar1 = (int *)param_1[0x39];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x34];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (param_1[0x30] != 0) {
    FUN_00464f60(3);
  }
  piVar1 = (int *)param_1[0x2f];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2e];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2c];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045b890();
  return;
}



// --- FUN_00465470 @ 00465470 (223 bytes) ---

undefined4 __thiscall FUN_00465470(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 200) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0xc0) + 4);
    do {
      if ((int *)*piVar3 == param_2) {
        return 0;
      }
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 4;
    } while (uVar1 < *(uint *)(param_1 + 200));
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  local_10 = param_2;
  local_14 = (int *)0x0;
  LOCK();
  param_2[1] = param_2[1] + 1;
  UNLOCK();
  iVar2 = *(int *)(param_1 + 0xc4);
  local_c = param_3;
  local_8 = 1;
  if (*(int *)(param_1 + 200) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00465190(iVar2);
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  FUN_00464790(&local_14);
  if (local_10 != (int *)0x0) {
    LOCK();
    iVar2 = local_10[1] + -1;
    local_10[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_10 + 4))();
    }
  }
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar2 = local_14[1] + -1;
    local_14[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  return 1;
}



// --- FUN_00465550 @ 00465550 (255 bytes) ---

undefined4 __thiscall FUN_00465550(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 200) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0xc0) + 4);
    do {
      if ((int *)*piVar3 == param_2) {
        *(uint *)(param_1 + 0xcc) = uVar1;
        return 1;
      }
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 4;
    } while (uVar1 < *(uint *)(param_1 + 200));
  }
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
    return 1;
  }
  local_10 = param_2;
  local_14 = (int *)0x0;
  LOCK();
  param_2[1] = param_2[1] + 1;
  UNLOCK();
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 200);
  iVar2 = *(int *)(param_1 + 0xc4);
  local_c = param_3;
  local_8 = 1;
  if (*(int *)(param_1 + 200) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00465190(iVar2);
  }
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  FUN_00464790(&local_14);
  if (local_10 != (int *)0x0) {
    LOCK();
    iVar2 = local_10[1] + -1;
    local_10[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_10 + 4))();
    }
  }
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar2 = local_14[1] + -1;
    local_14[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  return 1;
}



// --- FUN_00465650 @ 00465650 (320 bytes) ---

void __thiscall FUN_00465650(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  piVar5 = param_2;
  FUN_0045bcc0(param_2);
  param_2 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(*piVar5 + 8) + (param_1 % *(uint *)(*piVar5 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00465693:
      iVar2 = (int)param_2;
      if (*(int *)(param_1 + 0xbc) != 0) {
        cVar3 = FUN_00412b10(*(int *)(param_1 + 0xbc),&param_2);
        if (cVar3 == '\0') {
          uVar4 = (**(code **)(**(int **)(param_1 + 0xbc) + 0xc))(piVar5);
          FUN_0045c950(uVar4);
          (**(code **)(**(int **)(param_1 + 0xbc) + 0x2c))(piVar5);
        }
        else {
          FUN_0045c950(param_2);
        }
      }
      uVar7 = 0;
      if (*(int *)(param_1 + 200) != 0) {
        iVar6 = 0;
        do {
          param_2 = *(int **)(*(int *)(param_1 + 0xc0) + 4 + iVar6);
          uVar4 = FUN_004c3dc0();
          FUN_00465470(param_2,uVar4);
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x10;
        } while (uVar7 < *(uint *)(param_1 + 200));
      }
      if (*(uint *)(param_1 + 0xcc) < *(uint *)(param_1 + 200)) {
        iVar6 = *(int *)(*(uint *)(param_1 + 0xcc) * 0x10 + 4 + *(int *)(param_1 + 0xc0));
      }
      else {
        iVar6 = 0;
      }
      uVar7 = 0;
      if (*(uint *)(iVar2 + 200) != 0) {
        piVar5 = (int *)(*(int *)(iVar2 + 0xc0) + 4);
        do {
          if (*piVar5 == iVar6) {
            *(uint *)(iVar2 + 0xcc) = uVar7;
            return;
          }
          uVar7 = uVar7 + 1;
          piVar5 = piVar5 + 4;
        } while (uVar7 < *(uint *)(iVar2 + 200));
      }
      *(undefined4 *)(iVar2 + 0xcc) = 0xffffffff;
      return;
    }
    if (param_1 == puVar1[1]) {
      param_2 = (int *)puVar1[2];
      goto LAB_00465693;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_00465790 @ 00465790 (700 bytes) ---

void __thiscall FUN_00465790(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  uVar2 = param_2;
  local_c = param_1;
  FUN_0045bd00(param_2);
  FUN_00457120();
  FUN_00457120();
  iVar8 = *(int *)(uVar2 + 0x188);
  if (*(uint *)(uVar2 + 0x14) < 0x14020005) {
    param_2 = param_2 & 0xffffff;
    local_1c = 1;
    iVar4 = (**(code **)(iVar8 + 8))(iVar8,(int)&param_2 + 3,1,&local_1c,1);
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar4;
    if (param_2._3_1_ != '\0') {
      local_8 = 0;
      if (*(uint *)(uVar2 + 0x14) < 0x14010001) {
        FUN_004579a0(&local_8);
      }
      else {
        FUN_00457930(&local_8);
      }
      iVar8 = *(int *)(uVar2 + 0x188);
      local_1c = 4;
      iVar4 = (**(code **)(iVar8 + 8))(iVar8,&local_18,4,&local_1c,1);
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar4;
      uVar7 = FUN_0046e190(local_8,1);
      FUN_00465550(uVar7,local_18);
      FUN_00401710();
    }
  }
  else {
    local_8 = 0;
    param_2 = 4;
    iVar4 = (**(code **)(iVar8 + 8))(iVar8,&local_8,4,&param_2);
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar4;
    local_10 = 0;
    if (local_8 != 0) {
      do {
        param_2 = 0;
        FUN_00457930(&param_2);
        iVar8 = *(int *)(uVar2 + 0x188);
        local_14 = 4;
        iVar4 = (**(code **)(iVar8 + 8))(iVar8,&local_18,4,&local_14,1);
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar4;
        local_14 = local_18;
        if ((param_2 == 0) || (*(short *)(param_2 - 4) == 0)) {
LAB_0046587e:
          iVar8 = FUN_0046dbf0(&param_2);
        }
        else {
          iVar8 = 0;
          for (puVar9 = *(undefined4 **)
                         (*(int *)(DAT_00d6fdf4 + 8) + (param_2 % *(uint *)(DAT_00d6fdf4 + 4)) * 4);
              puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)*puVar9) {
            if (param_2 == puVar9[1]) {
              iVar8 = puVar9[2];
              break;
            }
          }
          param_1 = local_c;
          if (iVar8 == 0) goto LAB_0046587e;
        }
        FUN_00465470(iVar8,local_14);
        local_1c = param_2;
        if (param_2 != 0) {
          piVar1 = (int *)(param_2 - 8);
          local_14 = (uint)*(ushort *)(param_2 - 2);
          LOCK();
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 == 2) {
            DVar5 = GetCurrentThreadId();
            do {
              DVar6 = 0;
              LOCK();
              DVar3 = DVar5;
              if (DAT_00d5a270 != 0) {
                DVar6 = DAT_00d5a270;
                DVar3 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar3;
              UNLOCK();
            } while (DVar6 != 0);
            FUN_00455030(local_1c,local_14);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < local_8);
    }
    iVar8 = *(int *)(uVar2 + 0x188);
    puVar9 = (undefined4 *)(param_1 + 0xcc);
    param_2 = 4;
    iVar4 = (**(code **)(iVar8 + 8))(iVar8,puVar9,4,&param_2,1);
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar4;
    param_1 = local_c;
    if (local_8 == 0) {
      *puVar9 = 0xffffffff;
    }
  }
  if (0x14020006 < *(uint *)(uVar2 + 0x14)) {
    iVar8 = *(int *)(uVar2 + 0x188);
    param_2 = param_2 & 0xffffff;
    local_1c = 1;
    iVar4 = (**(code **)(iVar8 + 8))(iVar8,(int)&param_2 + 3,1,&local_1c,1);
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + iVar4;
    *(bool *)(param_1 + 0xd4) = param_2._3_1_ != '\0';
  }
  if (((DAT_00d38480 != '\0') && (*(int *)(param_1 + 200) == 0)) && (DAT_00d6fcd8 != (int *)0x0)) {
    (**(code **)(*DAT_00d6fcd8 + 0x9c))(param_1);
    *(undefined1 *)(param_1 + 0xd4) = 1;
  }
  *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 0x20;
  return;
}



// --- FUN_00465a50 @ 00465a50 (157 bytes) ---

undefined4 * __thiscall FUN_00465a50(undefined4 *param_1,int param_2)

{
  FUN_0045c0c0();
  *param_1 = &PTR_FUN_00c4afd8;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = 0;
  param_1[0x37] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x35) = 1;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) | 0x20;
  FUN_004641b0();
  return param_1;
}



// --- FUN_00465af0 @ 00465af0 (38 bytes) ---

undefined4 __thiscall FUN_00465af0(undefined4 param_1,byte param_2)

{
  FUN_004652f0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xf0);
  }
  return param_1;
}



// --- FUN_00465b20 @ 00465b20 (71 bytes) ---

undefined4 __thiscall FUN_00465b20(float *param_1,float *param_2)

{
  if (((((NAN(param_2[3]) || NAN(param_1[3])) != (param_2[3] == param_1[3])) &&
       ((NAN(*param_2) || NAN(*param_1)) != (*param_2 == *param_1))) &&
      ((NAN(param_2[1]) || NAN(param_1[1])) != (param_2[1] == param_1[1]))) &&
     ((NAN(param_2[2]) || NAN(param_1[2])) != (param_2[2] == param_1[2]))) {
    return 1;
  }
  return 0;
}



// --- FUN_00465b70 @ 00465b70 (1081 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00465b70(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  
  fVar7 = _DAT_00c468a4;
  if (0 < param_2) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    fVar4 = *param_3;
    fVar5 = param_3[1];
    fVar6 = param_3[2];
    iVar10 = 1;
    if (3 < param_2 + -1) {
      iVar9 = (param_2 - 5U >> 2) + 1;
      pfVar8 = param_3 + 5;
      iVar10 = iVar9 * 4 + 1;
      do {
        if (pfVar8[-2] < fVar1 != (NAN(pfVar8[-2]) || NAN(fVar1))) {
          fVar1 = pfVar8[-2];
        }
        if (pfVar8[-1] < fVar2 != (NAN(pfVar8[-1]) || NAN(fVar2))) {
          fVar2 = pfVar8[-1];
        }
        if (*pfVar8 < fVar3 != (NAN(*pfVar8) || NAN(fVar3))) {
          fVar3 = *pfVar8;
        }
        if (fVar4 < pfVar8[-2] != (NAN(fVar4) || NAN(pfVar8[-2]))) {
          fVar4 = pfVar8[-2];
        }
        if (fVar5 < pfVar8[-1]) {
          fVar5 = pfVar8[-1];
        }
        if (fVar6 < *pfVar8) {
          fVar6 = *pfVar8;
        }
        if (pfVar8[1] < fVar1 != (NAN(pfVar8[1]) || NAN(fVar1))) {
          fVar1 = pfVar8[1];
        }
        if (pfVar8[2] < fVar2 != (NAN(pfVar8[2]) || NAN(fVar2))) {
          fVar2 = pfVar8[2];
        }
        if (pfVar8[3] < fVar3 != (NAN(pfVar8[3]) || NAN(fVar3))) {
          fVar3 = pfVar8[3];
        }
        if (fVar4 < pfVar8[1] != (NAN(fVar4) || NAN(pfVar8[1]))) {
          fVar4 = pfVar8[1];
        }
        if (fVar5 < pfVar8[2]) {
          fVar5 = pfVar8[2];
        }
        if (fVar6 < pfVar8[3]) {
          fVar6 = pfVar8[3];
        }
        if (pfVar8[4] < fVar1 != (NAN(pfVar8[4]) || NAN(fVar1))) {
          fVar1 = pfVar8[4];
        }
        if (pfVar8[5] < fVar2 != (NAN(pfVar8[5]) || NAN(fVar2))) {
          fVar2 = pfVar8[5];
        }
        if (pfVar8[6] < fVar3 != (NAN(pfVar8[6]) || NAN(fVar3))) {
          fVar3 = pfVar8[6];
        }
        if (fVar4 < pfVar8[4] != (NAN(fVar4) || NAN(pfVar8[4]))) {
          fVar4 = pfVar8[4];
        }
        if (fVar5 < pfVar8[5]) {
          fVar5 = pfVar8[5];
        }
        if (fVar6 < pfVar8[6]) {
          fVar6 = pfVar8[6];
        }
        if (pfVar8[7] < fVar1 != (NAN(pfVar8[7]) || NAN(fVar1))) {
          fVar1 = pfVar8[7];
        }
        if (pfVar8[8] < fVar2 != (NAN(pfVar8[8]) || NAN(fVar2))) {
          fVar2 = pfVar8[8];
        }
        if (pfVar8[9] < fVar3 != (NAN(pfVar8[9]) || NAN(fVar3))) {
          fVar3 = pfVar8[9];
        }
        if (fVar4 < pfVar8[7] != (NAN(fVar4) || NAN(pfVar8[7]))) {
          fVar4 = pfVar8[7];
        }
        if (fVar5 < pfVar8[8]) {
          fVar5 = pfVar8[8];
        }
        if (fVar6 < pfVar8[9]) {
          fVar6 = pfVar8[9];
        }
        pfVar8 = pfVar8 + 0xc;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (iVar10 < param_2) {
      pfVar8 = param_3 + iVar10 * 3 + 2;
      iVar10 = param_2 - iVar10;
      do {
        if (pfVar8[-2] < fVar1 != (NAN(pfVar8[-2]) || NAN(fVar1))) {
          fVar1 = pfVar8[-2];
        }
        if (pfVar8[-1] < fVar2 != (NAN(pfVar8[-1]) || NAN(fVar2))) {
          fVar2 = pfVar8[-1];
        }
        if (*pfVar8 < fVar3 != (NAN(*pfVar8) || NAN(fVar3))) {
          fVar3 = *pfVar8;
        }
        if (fVar4 < pfVar8[-2] != (NAN(fVar4) || NAN(pfVar8[-2]))) {
          fVar4 = pfVar8[-2];
        }
        if (fVar5 < pfVar8[-1]) {
          fVar5 = pfVar8[-1];
        }
        if (fVar6 < *pfVar8) {
          fVar6 = *pfVar8;
        }
        pfVar8 = pfVar8 + 3;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    iVar10 = 0;
    *param_1 = (fVar4 + fVar1) * _DAT_00c468a4;
    param_1[1] = (fVar5 + fVar2) * fVar7;
    fVar1 = 0.0;
    param_1[2] = fVar7 * (fVar6 + fVar3);
    if (3 < param_2) {
      iVar9 = (param_2 - 4U >> 2) + 1;
      pfVar8 = param_3 + 5;
      iVar10 = iVar9 * 4;
      do {
        fVar7 = (pfVar8[-3] - param_1[2]) * (pfVar8[-3] - param_1[2]) +
                (pfVar8[-4] - param_1[1]) * (pfVar8[-4] - param_1[1]) +
                (pfVar8[-5] - *param_1) * (pfVar8[-5] - *param_1);
        if (fVar1 < fVar7) {
          fVar1 = fVar7;
        }
        fVar7 = (*pfVar8 - param_1[2]) * (*pfVar8 - param_1[2]) +
                (pfVar8[-1] - param_1[1]) * (pfVar8[-1] - param_1[1]) +
                (pfVar8[-2] - *param_1) * (pfVar8[-2] - *param_1);
        if (fVar1 < fVar7) {
          fVar1 = fVar7;
        }
        fVar7 = (pfVar8[3] - param_1[2]) * (pfVar8[3] - param_1[2]) +
                (pfVar8[2] - param_1[1]) * (pfVar8[2] - param_1[1]) +
                (pfVar8[1] - *param_1) * (pfVar8[1] - *param_1);
        if (fVar1 < fVar7) {
          fVar1 = fVar7;
        }
        fVar7 = (pfVar8[6] - param_1[2]) * (pfVar8[6] - param_1[2]) +
                (pfVar8[5] - param_1[1]) * (pfVar8[5] - param_1[1]) +
                (pfVar8[4] - *param_1) * (pfVar8[4] - *param_1);
        if (fVar1 < fVar7) {
          fVar1 = fVar7;
        }
        pfVar8 = pfVar8 + 0xc;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (iVar10 < param_2) {
      param_3 = param_3 + iVar10 * 3 + 2;
      param_2 = param_2 - iVar10;
      do {
        fVar7 = (*param_3 - param_1[2]) * (*param_3 - param_1[2]) +
                (param_3[-1] - param_1[1]) * (param_3[-1] - param_1[1]) +
                (param_3[-2] - *param_1) * (param_3[-2] - *param_1);
        if (fVar1 < fVar7) {
          fVar1 = fVar7;
        }
        param_3 = param_3 + 3;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    param_1[3] = SQRT(fVar1);
    return;
  }
  *param_1 = DAT_00d6f920;
  param_1[1] = DAT_00d6f924;
  fVar7 = DAT_00d6f928;
  param_1[3] = 0.0;
  param_1[2] = fVar7;
  return;
}



// --- FUN_00465fb0 @ 00465fb0 (267 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00465fb0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *param_1 - *param_2;
  fVar7 = param_1[1] - param_2[1];
  fVar5 = param_1[2] - param_2[2];
  fVar6 = fVar7 * fVar7 + fVar5 * fVar5 + fVar3 * fVar3;
  fVar2 = param_2[3] - param_1[3];
  fVar1 = fVar2 * fVar2;
  if (0.0 < fVar2 == (fVar2 == 0.0)) {
    if (fVar1 < fVar6 == (NAN(fVar1) || NAN(fVar6))) {
      return;
    }
  }
  else if (fVar1 >= fVar6) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    return;
  }
  fVar6 = SQRT(fVar6);
  if (_DAT_00d384c8 < fVar6 != (NAN(_DAT_00d384c8) || NAN(fVar6))) {
    fVar4 = (fVar6 - fVar2) / (fVar6 + fVar6);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *param_1 = *param_2 + fVar3 * fVar4;
    param_1[1] = fVar7 * fVar4 + fVar1;
    param_1[2] = fVar5 * fVar4 + fVar2;
    param_1[3] = (fVar6 + param_1[3] + param_2[3]) * _DAT_00c468a4;
    return;
  }
  param_1[3] = (fVar6 + param_1[3] + param_2[3]) * _DAT_00c468a4;
  return;
}



// --- FUN_004660c0 @ 004660c0 (103 bytes) ---

void __thiscall FUN_004660c0(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined1 local_10 [12];
  
  pfVar6 = (float *)FUN_00462940(local_10,param_2);
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  fVar4 = *(float *)(param_3 + 0x28);
  fVar5 = *(float *)(param_3 + 0x2c);
  *param_1 = *(float *)(param_3 + 0x24) + *pfVar6 * fVar1;
  param_1[1] = fVar2 * fVar1 + fVar4;
  param_1[2] = fVar3 * fVar1 + fVar5;
  param_1[3] = *(float *)(param_2 + 0xc) * *(float *)(param_3 + 0x30);
  return;
}



// --- FUN_00466130 @ 00466130 (32 bytes) ---

undefined4 __thiscall FUN_00466130(int param_1,uint param_2,undefined4 param_3)

{
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + param_2 * 4) = param_3;
    return 1;
  }
  return 0;
}



// --- FUN_00466150 @ 00466150 (27 bytes) ---

float10 __thiscall FUN_00466150(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    return (float10)*(float *)(*(int *)(param_1 + 0x10) + param_2 * 4);
  }
  return (float10)0;
}



// --- FUN_00466170 @ 00466170 (110 bytes) ---

void __thiscall FUN_00466170(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_00462310(param_2,param_3);
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_004d9830(*(int *)(param_1 + 0xc) * 4);
    *(undefined4 *)(param_2 + 0x10) = uVar1;
    uVar2 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(undefined4 *)(*(int *)(param_2 + 0x10) + uVar2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar2 * 4);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0xc));
      return;
    }
  }
  return;
}



// --- FUN_004661f0 @ 004661f0 (92 bytes) ---

undefined4 * FUN_004661f0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4b080;
    puVar1[4] = 0;
    puVar1[3] = 0;
    FUN_00466170(puVar1,param_1);
    return puVar1;
  }
  FUN_00466170(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00466290 @ 00466290 (62 bytes) ---

undefined4 * __thiscall FUN_00466290(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4b080;
  FUN_004d98b0(param_1[4]);
  param_1[4] = 0;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_004662d0 @ 004662d0 (144 bytes) ---

void __thiscall FUN_004662d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_00462220(param_2);
  iVar2 = *(int *)(iVar2 + 0x188);
  piVar1 = (int *)(param_1 + 0xc);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,piVar1,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  if (*piVar1 != 0) {
    uVar4 = FUN_004d9830(*piVar1 * 4);
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    iVar2 = *(int *)(param_2 + 0x188);
    param_2 = 4;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,uVar4,*piVar1 * 4,&param_2,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00466360 @ 00466360 (109 bytes) ---

void __thiscall FUN_00466360(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004621f0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int *)(param_1 + 0xc),4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))
                    (iVar1,*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0xc) * 4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



