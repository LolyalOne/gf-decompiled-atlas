// === GrandFantasia.exe FULL DECOMPILE batch_0069.c (funcs 2721..2760 / 52225) ===

// --- FUN_00477810 @ 00477810 (41 bytes) ---

void FUN_00477810(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6ff20;
  if (DAT_00d6ff20 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6ff20[1] + -1;
    DAT_00d6ff20[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6ff20 = (int *)0x0;
  }
  return;
}



// --- FUN_00477840 @ 00477840 (154 bytes) ---

void __thiscall FUN_00477840(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6ff18);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x1c)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bSpec",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004778e0 @ 004778e0 (21 bytes) ---

bool FUN_004778e0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0046a6b0(param_1);
  return cVar1 != '\0';
}



// --- FUN_00477900 @ 00477900 (9 bytes) ---

void FUN_00477900(void)

{
  FUN_0046ae60();
  return;
}



// --- FUN_00477910 @ 00477910 (68 bytes) ---

uint __thiscall FUN_00477910(int param_1,int param_2)

{
  uint uVar1;
  undefined3 uVar2;
  
  uVar1 = FUN_0046a700(param_2);
  if (((((char)uVar1 != '\0') &&
       (uVar1 = *(uint *)(param_1 + 0x1c), uVar1 == *(uint *)(param_2 + 0x1c))) &&
      (*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24))) &&
     (*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20))) {
    uVar2 = (undefined3)(uVar1 >> 8);
    uVar1 = CONCAT31(uVar2,*(char *)(param_1 + 0x48));
    if (*(char *)(param_1 + 0x48) == *(char *)(param_2 + 0x48)) {
      return CONCAT31(uVar2,1);
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00477960 @ 00477960 (50 bytes) ---

void __fastcall FUN_00477960(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x44) == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    piVar1 = (int *)FUN_00470dc0();
    uVar2 = (**(code **)(*piVar1 + 0xc))(*(undefined4 *)(param_1 + 0x3c),0);
    FUN_0045c950(uVar2);
  }
  return;
}



// --- FUN_004779c0 @ 004779c0 (603 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00477a80) */
/* WARNING: Removing unreachable block (ram,0x00477a8c) */
/* WARNING: Removing unreachable block (ram,0x00477a4e) */
/* WARNING: Removing unreachable block (ram,0x00477a5a) */
/* WARNING: Removing unreachable block (ram,0x00477a63) */
/* WARNING: Removing unreachable block (ram,0x00477ab6) */
/* WARNING: Removing unreachable block (ram,0x00477ac2) */
/* WARNING: Removing unreachable block (ram,0x00477aec) */
/* WARNING: Removing unreachable block (ram,0x00477af8) */
/* WARNING: Removing unreachable block (ram,0x00477b20) */
/* WARNING: Removing unreachable block (ram,0x00477b2c) */
/* WARNING: Removing unreachable block (ram,0x00477b54) */
/* WARNING: Removing unreachable block (ram,0x00477b60) */

void __thiscall
FUN_004779c0(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_20 [7];
  
  local_20[6] = param_1;
  piVar2 = (int *)FUN_00470ac0(**(undefined4 **)(param_2 + 0x54),**(undefined4 **)(param_2 + 0x58),
                               param_2 + 8,*(undefined4 *)(param_2 + 0x60),6);
  piVar4 = *(int **)(param_1 + 0x44);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar5 = piVar4[1] + -1;
      piVar4[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *(int **)(param_1 + 0x44) = piVar2;
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    if (param_2 != 0) {
      local_20[0] = param_2;
      LOCK();
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      UNLOCK();
    }
    if ((param_3 != 0) && (local_20[1] = param_3, param_3 != 0)) {
      LOCK();
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
      UNLOCK();
    }
    if ((param_4 != 0) && (local_20[2] = param_4, param_4 != 0)) {
      LOCK();
      *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
      UNLOCK();
    }
    if ((param_5 != 0) && (local_20[3] = param_5, param_5 != 0)) {
      LOCK();
      *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 1;
      UNLOCK();
    }
    local_20[4] = 0;
    if ((param_6 != 0) && (local_20[4] = param_6, param_6 != 0)) {
      LOCK();
      *(int *)(param_6 + 4) = *(int *)(param_6 + 4) + 1;
      UNLOCK();
    }
    local_20[5] = 0;
    if ((param_7 != 0) && (local_20[5] = param_7, param_7 != 0)) {
      LOCK();
      *(int *)(param_7 + 4) = *(int *)(param_7 + 4) + 1;
      UNLOCK();
    }
    param_2 = 0;
    do {
      iVar5 = local_20[param_2];
      uVar3 = 0;
      if (*(int *)(iVar5 + 0x60) != 0) {
        do {
          iVar1 = *(int *)(local_20[6] + 0x44);
          piVar4 = (int *)(*(int *)(iVar1 + 0x5c) + uVar3 * 4);
          _memcpy_s((void *)(*(int *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4) * param_2
                             + *(int *)(*(int *)(iVar1 + 0x5c) + uVar3 * 4) + *(int *)(iVar1 + 0x50)
                            ),piVar4[1] - *piVar4,
                    (void *)(*(int *)(*(int *)(iVar5 + 0x5c) + uVar3 * 4) + *(int *)(iVar5 + 0x50)),
                    *(int *)(*(int *)(iVar5 + 0x5c) + 4 + uVar3 * 4) -
                    *(int *)(*(int *)(iVar5 + 0x5c) + uVar3 * 4));
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar5 + 0x60));
      }
      param_2 = param_2 + 1;
    } while (param_2 < 6);
    piVar4 = local_20 + 6;
    iVar5 = 5;
    do {
      piVar2 = (int *)piVar4[-1];
      piVar4 = piVar4 + -1;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar1 = piVar2[1] + -1;
        piVar2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  return;
}



// --- FUN_00477c20 @ 00477c20 (244 bytes) ---

void __thiscall FUN_00477c20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int local_20 [7];
  
  local_20[6] = param_1;
  if (0xa030005 < *(uint *)(param_2 + 0x14)) {
    FUN_0046a5b0(param_2);
    return;
  }
  FUN_00469bd0(param_2);
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  iVar2 = FUN_00456460();
  if (iVar2 == 6) {
    uVar4 = 0;
    do {
      piVar3 = (int *)FUN_00456430();
      piVar5 = (int *)local_20[uVar4];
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
        local_20[uVar4] = (int)piVar3;
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar3[1] = piVar3[1] + 1;
          UNLOCK();
        }
      }
      uVar4 = uVar4 + 1;
      param_1 = local_20[6];
    } while (uVar4 < 6);
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    FUN_004779c0(local_20[0],local_20[1],local_20[2],local_20[3],local_20[4],local_20[5]);
  }
  piVar5 = local_20 + 6;
  iVar2 = 5;
  do {
    piVar3 = (int *)piVar5[-1];
    piVar5 = piVar5 + -1;
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar1 = piVar3[1] + -1;
      piVar3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}



// --- FUN_00477d30 @ 00477d30 (458 bytes) ---

void FUN_00477d30(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  char *pcVar6;
  char *_Dst;
  undefined4 uVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 local_13c [260];
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  int local_1c [6];
  
  puVar9 = &stack0xfffffffc;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_1c[4] = 0;
  local_1c[5] = 0;
  local_38[0] = param_1;
  local_38[1] = param_2;
  local_38[2] = param_3;
  local_38[3] = param_4;
  local_28 = param_5;
  local_24 = param_6;
  piVar5 = (int *)FUN_00470dc0();
  param_1 = 0;
  do {
    pcVar6 = *(char **)((int)local_38 + param_1);
    pcVar1 = pcVar6 + 1;
    do {
      cVar4 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar4 != '\0');
    _Dst = (char *)FUN_004d9830(pcVar6 + (1 - (int)pcVar1));
    _strcpy_s(_Dst,(rsize_t)(pcVar6 + (1 - (int)pcVar1)),*(char **)((int)local_38 + param_1));
    FUN_004d9cc0(_Dst);
    uVar7 = FUN_00471030(_Dst);
    FUN_004dadf0(uVar7);
    (**(code **)(*param_7 + 4))();
    cVar4 = (**(code **)(*param_7 + 8))(local_13c,0x104);
    while (cVar4 != '\0') {
      cVar4 = FUN_004da220(local_13c,0);
      if (cVar4 != '\0') {
        piVar8 = (int *)(**(code **)(*piVar5 + 0xc))(local_13c,0);
        piVar2 = *(int **)((int)local_1c + param_1);
        if (piVar2 != piVar8) {
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar10 = piVar2[1] + -1;
            piVar2[1] = iVar10;
            UNLOCK();
            if (iVar10 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          *(int **)((int)local_1c + param_1) = piVar8;
          if (piVar8 != (int *)0x0) {
            LOCK();
            piVar8[1] = piVar8[1] + 1;
            UNLOCK();
          }
        }
        FUN_004d98b0(uVar7);
        FUN_004d98b0(_Dst);
        break;
      }
      cVar4 = (**(code **)(*param_7 + 8))(local_13c,0x104);
    }
    param_1 = param_1 + 4;
    if (0x17 < param_1) {
      FUN_004779c0(local_1c[0],local_1c[1],local_1c[2],local_1c[3],local_1c[4],local_1c[5]);
      iVar10 = 5;
      do {
        piVar5 = *(int **)(puVar9 + -4);
        puVar9 = puVar9 + -4;
        if (piVar5 != (int *)0x0) {
          LOCK();
          iVar3 = piVar5[1] + -1;
          piVar5[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar5 + 4))();
          }
        }
        iVar10 = iVar10 + -1;
      } while (-1 < iVar10);
      return;
    }
  } while( true );
}



// --- FUN_00477f30 @ 00477f30 (446 bytes) ---

void __thiscall FUN_00477f30(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_28 [8];
  char local_5;
  
  uVar1 = param_2;
  if (*(uint *)(param_2 + 0x14) < 0xa030006) {
    FUN_00469bc0(param_2);
    LOCK();
    param_1[1] = param_1[1] + 1;
    UNLOCK();
    iVar4 = *(int *)(uVar1 + 0x188);
    param_2 = param_2 & 0xffffff;
    local_28[7] = 1;
    iVar2 = (**(code **)(iVar4 + 8))(iVar4,(int)&param_2 + 3,1,local_28 + 7,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
    local_28[0] = 0;
    local_28[1] = 0;
    local_28[2] = 0;
    local_28[3] = 0;
    local_28[4] = 0;
    local_28[5] = 0;
    piVar3 = local_28;
    local_28[7] = 6;
    do {
      FUN_004577a0(piVar3);
      piVar3 = piVar3 + 1;
      local_28[7] = local_28[7] + -1;
    } while (local_28[7] != 0);
    FUN_00457270(6);
    iVar4 = 6;
    do {
      FUN_00457120();
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (param_2._3_1_ != '\0') {
      FUN_00477d30(local_28[0],local_28[1],local_28[2],local_28[3],local_28[4],local_28[5],
                   *(undefined4 *)(uVar1 + 0x124));
    }
    uVar5 = 0;
    do {
      FUN_004d98b0(local_28[uVar5]);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 6);
    iVar4 = *(int *)(uVar1 + 0x188);
    local_28[7] = 4;
    iVar2 = (**(code **)(iVar4 + 8))(iVar4,local_28 + 6,4,local_28 + 7,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
    param_1[7] = local_28[6];
    iVar4 = *(int *)(uVar1 + 0x188);
    local_28[6] = 4;
    iVar2 = (**(code **)(iVar4 + 8))(iVar4,local_28 + 7,4,local_28 + 6,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
    param_1[9] = local_28[7];
    iVar4 = *(int *)(uVar1 + 0x188);
    local_28[6] = 4;
    iVar2 = (**(code **)(iVar4 + 8))(iVar4,local_28 + 7,4,local_28 + 6,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
    local_5 = (char)param_1[0x12];
    param_1[8] = local_28[7];
    iVar4 = *(int *)(uVar1 + 0x188);
    local_28[6] = 1;
    iVar2 = (**(code **)(iVar4 + 8))(iVar4,&local_5,1,local_28 + 6,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
    *(bool *)(param_1 + 0x12) = local_5 != '\0';
    LOCK();
    iVar4 = param_1[1] + -1;
    param_1[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*param_1 + 4))();
      return;
    }
  }
  else {
    FUN_0046ab80(param_2);
  }
  return;
}



// --- FUN_004780f0 @ 004780f0 (76 bytes) ---

undefined4 * __thiscall FUN_004780f0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4cbc8;
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x11] = 0;
  }
  FUN_0046a840();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x50);
  }
  return param_1;
}



// --- FUN_00478140 @ 00478140 (79 bytes) ---

void FUN_00478140(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0046b050(param_1);
  param_1 = FUN_0045f240(DAT_00d6ff24);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00478190 @ 00478190 (9 bytes) ---

void FUN_00478190(void)

{
  FUN_0045de30();
  return;
}



// --- FUN_004781e0 @ 004781e0 (47 bytes) ---

undefined4 __thiscall FUN_004781e0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045db80(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xe0) >> 8),
                  *(int *)(param_1 + 0xe0) == *(int *)(param_2 + 0xe0));
}



// --- FUN_00478220 @ 00478220 (44 bytes) ---

undefined4 * __thiscall FUN_00478220(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4cc28;
  FUN_0045dcd0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xe4);
  }
  return param_1;
}



// --- FUN_00478250 @ 00478250 (88 bytes) ---

void __thiscall FUN_00478250(int param_1,int param_2)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(param_1 + 0xe0);
  uVar6 = *(uint *)(*(int *)(param_2 + 0xc) + 4);
  FUN_0045d110(param_2);
  piVar2 = *(int **)(param_2 + 0xc);
  uVar3 = piVar2[1];
  for (; uVar6 < uVar3; uVar6 = uVar6 + 1) {
    iVar4 = *(int *)(*piVar2 + uVar6 * 4);
    if (iVar5 == 1) {
      puVar1 = (ushort *)(iVar4 + 0xac);
      *puVar1 = *puVar1 | 0x40;
    }
    else {
      puVar1 = (ushort *)(iVar4 + 0xac);
      *puVar1 = *puVar1 & 0xffbf;
    }
  }
  return;
}



// --- FUN_004782b0 @ 004782b0 (87 bytes) ---

undefined4 * __thiscall FUN_004782b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xe4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045e360(0);
    *puVar1 = &PTR_FUN_00c4cc28;
    puVar1[0x38] = 0;
  }
  FUN_0045dda0(puVar1,param_2);
  puVar1[0x38] = *(undefined4 *)(param_1 + 0xe0);
  return puVar1;
}



// --- FUN_00478310 @ 00478310 (34 bytes) ---

void FUN_00478310(int param_1)

{
  FUN_0045dec0(param_1);
  if (*(uint *)(param_1 + 0x14) < 0x14000004) {
    FUN_00456430();
  }
  return;
}



// --- FUN_00478340 @ 00478340 (104 bytes) ---

void __thiscall FUN_00478340(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_0045d320(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(int *)(param_1 + 0xe0) = local_8;
  if (1 < local_8) {
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  if (*(uint *)(iVar2 + 0x14) < 0x14000004) {
    FUN_00457120();
  }
  return;
}



// --- FUN_004783b0 @ 004783b0 (62 bytes) ---

void __thiscall FUN_004783b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_0045dab0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xe0,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004783f0 @ 004783f0 (53 bytes) ---

undefined4 FUN_004783f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_2 + 4);
  if (fVar2 < fVar1 != (NAN(fVar2) || NAN(fVar1))) {
    return 0xffffffff;
  }
  if (fVar1 < fVar2) {
    return 1;
  }
  return 0;
}



// --- FUN_00478430 @ 00478430 (31 bytes) ---

uint FUN_00478430(ushort *param_1,ushort *param_2)

{
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return (uint)(*param_2 < *param_1);
}



// --- FUN_00478480 @ 00478480 (68 bytes) ---

void __fastcall FUN_00478480(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4ccc4;
  FUN_004d98b0(param_1[1]);
  FUN_004d98b0(param_1[2]);
  FUN_004d98b0(param_1[3]);
  FUN_004d98b0(param_1[4]);
  FUN_004d98b0(param_1[5]);
  FUN_004d98b0(param_1[6]);
  return;
}



// --- FUN_004784d0 @ 004784d0 (31 bytes) ---

int __fastcall FUN_004784d0(int param_1)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x22);
  iVar1 = 0;
  if (uVar3 != 0) {
    puVar2 = *(ushort **)(param_1 + 0x18);
    do {
      iVar1 = iVar1 + (uint)*puVar2;
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return iVar1;
}



// --- FUN_004784f0 @ 004784f0 (1213 bytes) ---

uint __thiscall FUN_004784f0(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  
  uVar1 = *(ushort *)(param_1 + 0x1c);
  if ((uVar1 != *(ushort *)(param_2 + 0x1c)) ||
     (in_EAX = (uint)*(ushort *)(param_1 + 0x1e),
     *(ushort *)(param_1 + 0x1e) != *(ushort *)(param_2 + 0x1e))) {
LAB_00478508:
    return in_EAX & 0xffffff00;
  }
  uVar2 = *(ushort *)(param_1 + 0x20);
  in_EAX = (uint)uVar2;
  if ((uVar2 != *(ushort *)(param_2 + 0x20)) ||
     ((*(short *)(param_1 + 0x22) != *(short *)(param_2 + 0x22) ||
      (*(short *)(param_1 + 0x24) != *(short *)(param_2 + 0x24))))) goto LAB_00478508;
  pbVar5 = *(byte **)(param_2 + 4);
  pbVar6 = *(byte **)(param_1 + 4);
  for (uVar3 = (uint)uVar2 * 2; 3 < uVar3; uVar3 = uVar3 - 4) {
    if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_00478568;
    pbVar5 = pbVar5 + 4;
    pbVar6 = pbVar6 + 4;
  }
  if (uVar3 == 0) {
LAB_004785cb:
    uVar3 = 0;
  }
  else {
LAB_00478568:
    iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
    if (iVar7 == 0) {
      if (uVar3 == 1) goto LAB_004785cb;
      iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
      if (iVar7 == 0) {
        if (uVar3 == 2) goto LAB_004785cb;
        iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
        if (iVar7 == 0) {
          if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
          goto LAB_004785cb;
        }
      }
    }
    uVar3 = 1;
    if (iVar7 < 1) {
      uVar3 = 0xffffffff;
    }
  }
  if (uVar3 != 0) goto LAB_004787bf;
  pbVar5 = *(byte **)(param_2 + 0xc);
  pbVar6 = *(byte **)(param_1 + 0xc);
  for (uVar3 = (uint)uVar1 * 2; 3 < uVar3; uVar3 = uVar3 - 4) {
    if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_00478608;
    pbVar5 = pbVar5 + 4;
    pbVar6 = pbVar6 + 4;
  }
  if (uVar3 == 0) {
LAB_0047866b:
    uVar3 = 0;
  }
  else {
LAB_00478608:
    iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
    if (iVar7 == 0) {
      if (uVar3 == 1) goto LAB_0047866b;
      iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
      if (iVar7 == 0) {
        if (uVar3 == 2) goto LAB_0047866b;
        iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
        if (iVar7 == 0) {
          if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
          goto LAB_0047866b;
        }
      }
    }
    uVar3 = 1;
    if (iVar7 < 1) {
      uVar3 = 0xffffffff;
    }
  }
  if (uVar3 != 0) goto LAB_004787bf;
  pbVar5 = *(byte **)(param_2 + 8);
  pbVar6 = *(byte **)(param_1 + 8);
  uVar4 = (uint)*(ushort *)(param_1 + 0x24) * (uint)uVar1;
  for (uVar3 = uVar4 * 4; 3 < uVar3; uVar3 = uVar3 - 4) {
    if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_004786ac;
    pbVar5 = pbVar5 + 4;
    pbVar6 = pbVar6 + 4;
  }
  if (uVar3 == 0) {
LAB_00478709:
    uVar3 = 0;
  }
  else {
LAB_004786ac:
    iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
    if (iVar7 == 0) {
      if (uVar3 == 1) goto LAB_00478709;
      iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
      if (iVar7 == 0) {
        if (uVar3 == 2) goto LAB_00478709;
        iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
        if (iVar7 == 0) {
          if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
          goto LAB_00478709;
        }
      }
    }
    uVar3 = 1;
    if (iVar7 < 1) {
      uVar3 = 0xffffffff;
    }
  }
  if (uVar3 != 0) goto LAB_004787bf;
  if (*(ushort *)(param_1 + 0x22) == 0) {
    pbVar5 = *(byte **)(param_2 + 0x14);
    pbVar6 = *(byte **)(param_1 + 0x14);
    for (uVar3 = (uint)*(ushort *)(param_1 + 0x1e) * 6; 3 < uVar3; uVar3 = uVar3 - 4) {
      if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_00478758;
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar6 + 4;
    }
    if (uVar3 == 0) {
LAB_004787b5:
      uVar3 = 0;
    }
    else {
LAB_00478758:
      iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
      if (iVar7 == 0) {
        if (uVar3 == 1) goto LAB_004787b5;
        iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
        if (iVar7 == 0) {
          if (uVar3 == 2) goto LAB_004787b5;
          iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
          if (iVar7 == 0) {
            if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
            goto LAB_004787b5;
          }
        }
      }
      uVar3 = 1;
      if (iVar7 < 1) {
        uVar3 = 0xffffffff;
      }
    }
  }
  else {
    pbVar5 = *(byte **)(param_2 + 0x18);
    pbVar6 = *(byte **)(param_1 + 0x18);
    for (uVar3 = (uint)*(ushort *)(param_1 + 0x22) * 2; 3 < uVar3; uVar3 = uVar3 - 4) {
      if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_004787f8;
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar6 + 4;
    }
    if (uVar3 == 0) {
LAB_00478855:
      uVar3 = 0;
    }
    else {
LAB_004787f8:
      iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
      if (iVar7 == 0) {
        if (uVar3 == 1) goto LAB_00478855;
        iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
        if (iVar7 == 0) {
          if (uVar3 == 2) goto LAB_00478855;
          iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
          if (iVar7 == 0) {
            if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
            goto LAB_00478855;
          }
        }
      }
      uVar3 = 1;
      if (iVar7 < 1) {
        uVar3 = 0xffffffff;
      }
    }
    if (uVar3 != 0) goto LAB_004787bf;
    iVar7 = FUN_004784d0();
    pbVar5 = *(byte **)(param_2 + 0x14);
    pbVar6 = *(byte **)(param_1 + 0x14);
    for (uVar3 = iVar7 * 2; 3 < uVar3; uVar3 = uVar3 - 4) {
      if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_0047888e;
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar6 + 4;
    }
    if (uVar3 == 0) {
LAB_004788eb:
      uVar3 = 0;
    }
    else {
LAB_0047888e:
      iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
      if (iVar7 == 0) {
        if (uVar3 == 1) goto LAB_004788eb;
        iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
        if (iVar7 == 0) {
          if (uVar3 == 2) goto LAB_004788eb;
          iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
          if (iVar7 == 0) {
            if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
            goto LAB_004788eb;
          }
        }
      }
      uVar3 = 1;
      if (iVar7 < 1) {
        uVar3 = 0xffffffff;
      }
    }
  }
  if (uVar3 != 0) goto LAB_004787bf;
  pbVar5 = *(byte **)(param_1 + 0x10);
  pbVar6 = *(byte **)(param_2 + 0x10);
  uVar3 = (uint)(pbVar6 == (byte *)0x0);
  if ((pbVar5 == (byte *)0x0) != uVar3) goto LAB_004787bf;
  if (pbVar5 == (byte *)0x0) goto LAB_004789a5;
  for (; 3 < uVar4; uVar4 = uVar4 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar6) goto LAB_0047893e;
    pbVar6 = pbVar6 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar4 == 0) {
LAB_0047899b:
    uVar3 = 0;
  }
  else {
LAB_0047893e:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar6;
    if (iVar7 == 0) {
      if (uVar4 == 1) goto LAB_0047899b;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar6[1];
      if (iVar7 == 0) {
        if (uVar4 == 2) goto LAB_0047899b;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar6[2];
        if (iVar7 == 0) {
          if ((uVar4 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar6[3], iVar7 == 0))
          goto LAB_0047899b;
        }
      }
    }
    uVar3 = 1;
    if (iVar7 < 1) {
      uVar3 = 0xffffffff;
    }
  }
  if (uVar3 == 0) {
LAB_004789a5:
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
LAB_004787bf:
  return uVar3 & 0xffffff00;
}



// --- FUN_004789b0 @ 004789b0 (25 bytes) ---

undefined4 * __fastcall FUN_004789b0(undefined4 *param_1)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4ccc8;
  param_1[3] = 0;
  return param_1;
}



// --- FUN_004789d0 @ 004789d0 (169 bytes) ---

int * __thiscall FUN_004789d0(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_2 & 2) == 0) {
    FUN_00478480();
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,0x2c);
    }
  }
  else {
    piVar1 = param_1 + -1;
    iVar2 = *piVar1;
    piVar3 = param_1 + iVar2 * 0xb;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar3[-0xb] = (int)&PTR_FUN_00c4ccc4;
      FUN_004d98b0(piVar3[-10]);
      FUN_004d98b0(piVar3[-9]);
      FUN_004d98b0(piVar3[-8]);
      FUN_004d98b0(piVar3[-7]);
      FUN_004d98b0(piVar3[-6]);
      FUN_004d98b0(piVar3[-5]);
      piVar3 = piVar3 + -0xb;
    }
    param_1 = piVar1;
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(piVar1,0x2c);
      return piVar1;
    }
  }
  return param_1;
}



// --- FUN_00478ab0 @ 00478ab0 (102 bytes) ---

undefined1 __thiscall FUN_00478ab0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  cVar2 = FUN_00459f80(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == *(uint *)(param_2 + 8)) {
    uVar5 = 0;
    if (uVar1 != 0) {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar3 = *(int *)(param_2 + 0xc) - iVar4;
      do {
        cVar2 = FUN_004784f0(iVar3 + iVar4);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x2c;
      } while (uVar5 < uVar1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00478b20 @ 00478b20 (22 bytes) ---

void FUN_00478b20(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// --- FUN_00478b50 @ 00478b50 (116 bytes) ---

void __fastcall FUN_00478b50(int *param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  
  fVar3 = 0.0;
  uVar2 = param_1[2];
  uVar6 = 0;
  if (3 < (int)uVar2) {
    iVar5 = (uVar2 - 4 >> 2) + 1;
    uVar6 = iVar5 * 4;
    pfVar4 = (float *)(*param_1 + 0xc);
    do {
      iVar5 = iVar5 + -1;
      fVar3 = fVar3 + pfVar4[-2] + *pfVar4 + pfVar4[2] + pfVar4[4];
      pfVar4 = pfVar4 + 8;
    } while (iVar5 != 0);
  }
  if (uVar6 < uVar2) {
    pfVar4 = (float *)(*param_1 + 4 + uVar6 * 8);
    iVar5 = uVar2 - uVar6;
    do {
      fVar3 = fVar3 + *pfVar4;
      pfVar4 = pfVar4 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      iVar5 = uVar6 * 8;
      iVar1 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      *(float *)(*param_1 + 4 + iVar1) = (1.0 / fVar3) * *(float *)(*param_1 + 4 + iVar5);
    } while (uVar6 < (uint)param_1[2]);
  }
  return;
}



// --- FUN_00478bd0 @ 00478bd0 (116 bytes) ---

uint __thiscall FUN_00478bd0(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  if (param_2[2] != 0) {
    uVar1 = param_1[2];
    do {
      if (uVar2 < uVar1) {
        puVar3 = (ushort *)(*param_1 + uVar2 * 2);
        do {
          if (*(ushort *)(*param_2 + uVar4 * 2) <= *puVar3) break;
          uVar2 = uVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar2 < uVar1);
      }
      if ((uVar2 == uVar1) || (*(short *)(*param_1 + uVar2 * 2) != *(short *)(*param_2 + uVar4 * 2))
         ) {
        return uVar2 & 0xffffff00;
      }
      uVar4 = uVar4 + 1;
      uVar2 = uVar2 + 1;
    } while (uVar4 < (uint)param_2[2]);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// --- FUN_00478c50 @ 00478c50 (95 bytes) ---

undefined4 __thiscall FUN_00478c50(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  
  piVar2 = param_2;
  uVar1 = param_2[2];
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      param_2 = (int *)(uint)*(ushort *)(*piVar2 + uVar4 * 8);
      pvVar3 = _bsearch(&param_2,(void *)*param_1,param_1[2],2,FUN_00478430);
      if (pvVar3 == (void *)0x0) {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 1;
}



// --- FUN_00478cc0 @ 00478cc0 (131 bytes) ---

ushort __fastcall FUN_00478cc0(uint *param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  
  uVar1 = *(ushort *)((int)param_1 + 10);
  uVar2 = (ushort)param_1[2];
  if (uVar1 < uVar2) {
    param_1[1] = param_1[1] + 1;
    if (param_1[1] < (uint)((int *)param_1[4])[2]) {
      *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)(*(int *)param_1[4] + param_1[1] * 2);
      return uVar1;
    }
    *(undefined2 *)((int)param_1 + 10) = 0xffff;
    return uVar1;
  }
  if (uVar1 == uVar2) {
    param_1[1] = param_1[1] + 1;
    if (param_1[1] < (uint)((int *)param_1[4])[2]) {
      uVar3 = *(undefined2 *)(*(int *)param_1[4] + param_1[1] * 2);
    }
    else {
      uVar3 = 0xffff;
    }
    *(undefined2 *)((int)param_1 + 10) = uVar3;
  }
  *param_1 = *param_1 + 1;
  if (*param_1 < (uint)((int *)param_1[3])[2]) {
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(*(int *)param_1[3] + *param_1 * 2);
    return uVar2;
  }
  *(undefined2 *)(param_1 + 2) = 0xffff;
  return uVar2;
}



// --- FUN_00478d50 @ 00478d50 (228 bytes) ---

undefined4 * FUN_00478d50(int *param_1,int *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort local_18;
  undefined1 local_16 [2];
  undefined1 local_14 [4];
  uint local_10;
  int local_c;
  uint local_8;
  
  uVar1 = *(ushort *)(param_2 + 3);
  uVar4 = (uint)uVar1;
  local_10 = uVar4;
  puVar2 = (undefined4 *)FUN_004d9830(uVar4 * 2);
  if (uVar4 != 0) {
    puVar6 = puVar2;
    for (uVar4 = (uint)(uVar1 >> 1); uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
    for (uVar4 = (uint)((uVar1 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined2 *)puVar6 = 0xffff;
      puVar6 = (undefined4 *)((int)puVar6 + 2);
    }
  }
  iVar5 = 0;
  local_8 = 0;
  if (*(short *)(local_c + 0x1e) != 0) {
    do {
      (**(code **)(*param_2 + 0x5c))
                (*(undefined2 *)(*param_1 + local_8 * 2),&local_18,local_16,local_14);
      uVar4 = 0;
      do {
        if (*(short *)((int)puVar2 + (uint)*(ushort *)(local_16 + uVar4 * 2 + -2) * 2) == -1) {
          *(short *)((int)puVar2 + (uint)*(ushort *)(local_16 + uVar4 * 2 + -2) * 2) = (short)iVar5;
          iVar5 = iVar5 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 3);
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(local_c + 0x1e));
  }
  uVar3 = FUN_004d9830(iVar5 * 2);
  *(undefined4 *)(local_c + 0xc) = uVar3;
  uVar4 = 0;
  *(short *)(local_c + 0x1c) = (short)iVar5;
  if (local_10 != 0) {
    do {
      uVar1 = *(ushort *)((int)puVar2 + uVar4 * 2);
      if (uVar1 != 0xffff) {
        *(short *)(*(int *)(local_c + 0xc) + (uint)uVar1 * 2) = (short)uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_10);
  }
  return puVar2;
}



// --- FUN_00478e40 @ 00478e40 (149 bytes) ---

void __thiscall FUN_00478e40(int param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  ushort local_10;
  ushort local_e;
  ushort local_c [2];
  int local_8;
  
  uVar1 = FUN_004d9830((uint)*(ushort *)(param_1 + 0x1e) * 6);
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  if (*(short *)(param_1 + 0x1e) != 0) {
    local_8 = 0;
    do {
      (**(code **)(*param_3 + 0x5c))
                (*(undefined2 *)(*param_2 + uVar3 * 2),&local_10,&local_e,local_c);
      puVar2 = (undefined2 *)(*(int *)(param_1 + 0x14) + local_8);
      *puVar2 = *(undefined2 *)(param_4 + (uint)local_10 * 2);
      puVar2[1] = *(undefined2 *)(param_4 + (uint)local_e * 2);
      puVar2[2] = *(undefined2 *)(param_4 + (uint)local_c[0] * 2);
      uVar3 = uVar3 + 1;
      local_8 = local_8 + 6;
    } while (uVar3 < *(ushort *)(param_1 + 0x1e));
  }
  return;
}



// --- FUN_00478ee0 @ 00478ee0 (84 bytes) ---

undefined4 * __thiscall FUN_00478ee0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00c4ccc8;
  FUN_0046cde0(param_1);
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar1 + -1);
    }
    (**(code **)*puVar1)(3);
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00478f40 @ 00478f40 (1060 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00479012) */
/* WARNING: Removing unreachable block (ram,0x004791a1) */

void FUN_00478f40(int param_1,int param_2,uint param_3,uint param_4,byte param_5,byte param_6,
                 void *param_7,uint param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  rsize_t _DstSize;
  bool bVar4;
  void *_Dst;
  ushort *puVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStack_124 [256];
  int local_24;
  void *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  char local_9;
  ushort *local_8;
  
  *(ushort *)(param_1 + 0x24) = (ushort)param_6;
  _DstSize = param_8 * 2;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(short *)(param_1 + 0x20) = (short)param_8;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  _Dst = (void *)FUN_004d9830(_DstSize);
  *(void **)(param_1 + 4) = _Dst;
  _memcpy_s(_Dst,_DstSize,param_7,_DstSize);
  local_8 = (ushort *)(param_3 * 0x2c + 0x22 + param_2);
  uVar1 = *local_8;
  uVar14 = 0;
  bVar4 = false;
  puVar5 = local_8;
  uVar11 = param_3;
  if (param_3 < param_4) {
    do {
      *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + puVar5[-3];
      uVar2 = *puVar5;
      if (uVar2 == 0) {
        uVar15 = uVar14 + (uint)puVar5[-2] * 3;
LAB_00478ff7:
        uVar14 = uVar15;
        if (*(short *)(param_1 + 0x22) == 1) goto LAB_00478ffe;
      }
      else {
        uVar15 = uVar14 + 2 + (uint)puVar5[-2];
        if (uVar2 != 1) {
          *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + uVar2;
          goto LAB_00478ff7;
        }
        *(undefined2 *)(param_1 + 0x22) = 1;
LAB_00478ffe:
        uVar14 = uVar15;
        if (uVar11 != param_3) {
          uVar14 = uVar15 + 2;
          if ((puVar5[-0x18] & 1) != 0) {
            uVar14 = uVar15 + 3;
          }
          bVar4 = true;
        }
      }
      uVar11 = uVar11 + 1;
      puVar5 = puVar5 + 0x16;
    } while (uVar11 < param_4);
  }
  if (*(short *)(param_1 + 0x22) == 0) {
    sVar10 = (short)(uVar14 / 3);
  }
  else {
    sVar10 = (short)uVar14 + -2;
  }
  local_1c = (uint)*(ushort *)(param_1 + 0x1c) * (uint)*(ushort *)(param_1 + 0x24);
  *(short *)(param_1 + 0x1e) = sVar10;
  local_9 = '\0';
  if (param_6 < param_5) {
    local_9 = '\x01';
    uVar6 = FUN_004d9830(local_1c);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
  }
  if (uVar1 != 0) {
    uVar6 = FUN_004d9830((uint)*(ushort *)(param_1 + 0x22) * 2);
    *(undefined4 *)(param_1 + 0x18) = uVar6;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if ((*(short **)(param_1 + 0x18) != (short *)0x0) && (*(short *)(param_1 + 0x22) == 1)) {
    **(short **)(param_1 + 0x18) = (short)uVar14;
  }
  uVar6 = FUN_004d9830(uVar14 * 2);
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  uVar6 = FUN_004d9830(local_1c * 4);
  *(undefined4 *)(param_1 + 8) = uVar6;
  uVar6 = FUN_004d9830((uint)*(ushort *)(param_1 + 0x1c) * 2);
  local_20 = *(void **)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  uVar2 = 0;
  local_18 = 0;
  _param_5 = *(short **)(param_1 + 0x14);
  local_10 = 0;
  local_14 = param_3;
  puVar5 = local_8;
  if (param_3 < param_4) {
    do {
      local_8 = (ushort *)(*(int *)(param_1 + 0xc) + (uint)uVar2 * 2);
      local_24 = (uint)puVar5[-3] * (uint)puVar5[1];
      _memcpy_s((void *)(*(int *)(param_1 + 8) + local_10 * 4),(local_1c - local_10) * 4,
                *(void **)(puVar5 + -0xd),local_24 * 4);
      if (uVar1 != 0) {
        uVar14 = (uint)*puVar5;
        uVar11 = 0;
        if (uVar14 != 0) {
          puVar7 = *(ushort **)(puVar5 + -5);
          do {
            uVar11 = uVar11 + *puVar7;
            puVar7 = puVar7 + 1;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
      }
      else {
        uVar11 = (uint)puVar5[-2] * 3;
      }
      psVar13 = _param_5;
      if ((local_14 != param_3) && (bVar4)) {
        *_param_5 = _param_5[-1];
        _param_5[1] = **(short **)(puVar5 + -7) + uVar2;
        psVar13 = _param_5 + 2;
        if ((puVar5[-0x18] & 1) != 0) {
          *psVar13 = **(short **)(puVar5 + -7) + uVar2;
          psVar13 = _param_5 + 3;
        }
      }
      uVar14 = 0;
      if (uVar11 != 0) {
        do {
          uVar15 = uVar14 + 1;
          psVar13[uVar14] = *(short *)(*(int *)(puVar5 + -7) + uVar14 * 2) + uVar2;
          uVar14 = uVar15;
        } while (uVar15 < uVar11);
      }
      uVar3 = *(ushort *)(param_1 + 0x22);
      _param_5 = psVar13 + uVar11;
      if (1 < uVar3) {
        _memcpy_s(local_20,((uint)uVar3 - (local_18 & 0xffff)) * 2,*(void **)(puVar5 + -5),
                  (uint)uVar3 * 2);
        local_18 = CONCAT22(local_18._2_2_,(short)local_18 + *(short *)(param_1 + 0x22));
      }
      _memcpy_s(local_8,((uint)*(ushort *)(param_1 + 0x1c) - (uint)uVar2) * 2,
                *(void **)(puVar5 + -0xb),(uint)puVar5[-3] * 2);
      uVar2 = uVar2 + puVar5[-3];
      if (local_9 != '\0') {
        iVar12 = *(int *)(param_1 + 0x10) + local_10;
        local_8 = (ushort *)0x0;
        if (puVar5[-1] != 0) {
          do {
            puVar7 = local_8;
            uVar11 = 0;
            auStack_124[(int)local_8] = 0xff;
            puVar9 = puVar7;
            if (param_8 != 0) {
              do {
                puVar9 = local_8;
                if (*(short *)((int)param_7 + uVar11 * 2) ==
                    *(short *)(*(int *)(puVar5 + -0xf) + (int)puVar7 * 2)) {
                  auStack_124[(int)local_8] = (char)uVar11;
                  break;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < param_8);
            }
            local_8 = (ushort *)((int)puVar9 + 1);
          } while (local_8 < (uint)puVar5[-1]);
        }
        local_8 = (ushort *)0x0;
        if (*(int *)(puVar5 + -9) == 0) {
          if (puVar5[-3] != 0) {
            uVar11 = (uint)puVar5[1];
            do {
              uVar14 = 0;
              if (uVar11 != 0) {
                do {
                  *(undefined1 *)
                   ((uint)*(ushort *)(param_1 + 0x24) * (int)local_8 + uVar14 + iVar12) =
                       auStack_124[uVar14];
                  uVar11 = (uint)puVar5[1];
                  uVar14 = uVar14 + 1;
                } while (uVar14 < uVar11);
              }
              local_8 = (ushort *)((int)local_8 + 1);
            } while (local_8 < (uint)puVar5[-3]);
          }
        }
        else if (puVar5[-3] != 0) {
          uVar11 = (uint)puVar5[1];
          do {
            uVar14 = 0;
            if (uVar11 != 0) {
              do {
                iVar8 = (uint)*(ushort *)(param_1 + 0x24) * (int)local_8 + uVar14;
                *(undefined1 *)(iVar8 + iVar12) =
                     auStack_124[*(byte *)(*(int *)(puVar5 + -9) + iVar8)];
                uVar11 = (uint)puVar5[1];
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar11);
            }
            local_8 = (ushort *)((int)local_8 + 1);
          } while (local_8 < (uint)puVar5[-3]);
        }
      }
      local_10 = local_10 + local_24;
      local_14 = local_14 + 1;
      puVar5 = puVar5 + 0x16;
    } while (local_14 < param_4);
  }
  return;
}



// --- FUN_00479390 @ 00479390 (113 bytes) ---

void __thiscall FUN_00479390(int *param_1,uint param_2,undefined4 param_3)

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



// --- FUN_00479410 @ 00479410 (53 bytes) ---

undefined4 * __thiscall FUN_00479410(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4cd10;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00479450 @ 00479450 (105 bytes) ---

void __thiscall FUN_00479450(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004d9830(param_2 * 8);
      uVar3 = 0;
      if (param_1[2] != 0) {
        do {
          iVar1 = *param_1;
          *(undefined4 *)(iVar2 + uVar3 * 8) = *(undefined4 *)(iVar1 + uVar3 * 8);
          *(undefined4 *)(iVar2 + 4 + uVar3 * 8) = *(undefined4 *)(iVar1 + 4 + uVar3 * 8);
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)param_1[2]);
      }
    }
    FUN_004d98b0(*param_1);
    *param_1 = iVar2;
    param_1[1] = param_2;
  }
  return;
}



