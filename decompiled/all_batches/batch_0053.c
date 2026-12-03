// === GrandFantasia.exe FULL DECOMPILE batch_0053.c (funcs 2081..2120 / 52225) ===

// --- FUN_0045f5a0 @ 0045f5a0 (15 bytes) ---

undefined4 * FUN_0045f5a0(int param_1)

{
  return &DAT_00d6f9c8 + param_1;
}



// --- FUN_0045f5b0 @ 0045f5b0 (53 bytes) ---

uint __thiscall FUN_0045f5b0(int *param_1,int param_2)

{
  uint3 uVar2;
  int iVar1;
  
  iVar1 = *param_1;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 == param_2) {
    return CONCAT31(uVar2,1);
  }
  if ((param_2 != 0) && (iVar1 != 0)) {
    iVar1 = FUN_004d9bc0(iVar1,param_2);
    return (uint)(iVar1 == 0);
  }
  return (uint)uVar2 << 8;
}



// --- FUN_0045f5f0 @ 0045f5f0 (56 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045f5f0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = DAT_00d6fbcc;
  uVar1 = DAT_00d6fbd0;
  param_1[2] = 0;
  param_1[1] = uVar1;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  uVar1 = _DAT_00c468a4;
  param_1[5] = _DAT_00c468a4;
  param_1[6] = uVar1;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[0x11] = 2;
  return;
}



// --- FUN_0045f630 @ 0045f630 (142 bytes) ---

void __fastcall FUN_0045f630(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  *param_1 = &PTR_FUN_00c4a9f8;
  if (*(short *)((int)param_1 + 0x2a) != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[9] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)((int)param_1 + 0x2a));
  }
  if (param_1[0xd] != 0) {
    if (*(short *)(param_1[0xd] + 10) != 0) {
      uVar2 = 0;
      do {
        puVar1 = *(undefined4 **)(*(int *)(param_1[0xd] + 4) + uVar2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(param_1[0xd] + 10));
    }
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0xd])(1);
    }
  }
  param_1[8] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[9]);
  FUN_0045aba0();
  return;
}



// --- FUN_0045f6d0 @ 0045f6d0 (70 bytes) ---

void __thiscall FUN_0045f6d0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    uVar2 = 1;
    if (1 < *(ushort *)(param_1 + 0x2a)) {
      piVar1 = *(int **)(param_1 + 0x24);
      do {
        piVar1 = piVar1 + 1;
        if (*piVar1 != 0) goto LAB_0045f70c;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(param_1 + 0x2a));
    }
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xfffe;
    return;
  }
LAB_0045f70c:
  *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 1;
  return;
}



// --- FUN_0045f720 @ 0045f720 (81 bytes) ---

undefined4 FUN_0045f720(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    iVar2 = *param_1;
    iVar1 = (&DAT_00d6f9c8)[uVar3];
    if (iVar1 == iVar2) break;
    if ((iVar2 != 0) && (iVar1 != 0)) {
      iVar2 = FUN_004d9bc0(iVar1,iVar2);
      if (iVar2 == 0) break;
    }
    uVar3 = uVar3 + 1;
    if (10 < uVar3) {
      return 0;
    }
  }
  *param_2 = uVar3;
  return 1;
}



// --- FUN_0045f780 @ 0045f780 (39 bytes) ---

void __fastcall FUN_0045f780(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = &PTR_FUN_00c4aa48;
  param_1[2] = 0;
  param_1[3] = 0;
  *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xf100 | 0x3100;
  return;
}



// --- FUN_0045f7b0 @ 0045f7b0 (87 bytes) ---

void __thiscall
FUN_0045f7b0(undefined4 *param_1,int param_2,ushort param_3,char param_4,byte param_5,
            undefined4 param_6)

{
  *param_1 = &PTR_FUN_00c4aa48;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[3] = param_6;
  *(ushort *)(param_1 + 1) =
       (ushort)(byte)(param_4 << 4 | param_5) << 8 | *(ushort *)(param_1 + 1) & 0xc000 | param_3;
  return;
}



// --- FUN_0045f810 @ 0045f810 (112 bytes) ---

undefined4 __thiscall FUN_0045f810(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    if (*(int *)(param_2 + 8) != 0) {
      return 0;
    }
  }
  else {
    cVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(undefined4 *)(param_2 + 8));
    if (cVar2 == '\0') {
      return 0;
    }
  }
  if (*(short *)(param_1 + 4) != *(short *)(param_2 + 4)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 0xc) != 0) {
      cVar2 = FUN_00461e50(*(int *)(param_2 + 0xc));
      if (cVar2 == '\0') {
        return 1;
      }
      return 0;
    }
    if (iVar1 != 0) goto LAB_0045f872;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    return 0;
  }
  if (iVar1 == 0) {
    return 1;
  }
LAB_0045f872:
  if (*(int *)(param_2 + 0xc) == 0) {
    return 0;
  }
  return 1;
}



// --- FUN_0045f880 @ 0045f880 (114 bytes) ---

ushort __thiscall FUN_0045f880(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_0045f810(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x10);
    fVar2 = *(float *)(param_1 + 0x10);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_2 + 0x14);
      fVar2 = *(float *)(param_1 + 0x14);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = *(float *)(param_2 + 0x18);
        fVar2 = *(float *)(param_1 + 0x18);
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          fVar1 = *(float *)(param_2 + 0x1c);
          fVar2 = *(float *)(param_1 + 0x1c);
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
            fVar1 = *(float *)(param_2 + 0x20);
            fVar2 = *(float *)(param_1 + 0x20);
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
              fVar1 = *(float *)(param_2 + 0x24);
              fVar2 = *(float *)(param_1 + 0x24);
              uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                      (ushort)(fVar1 == fVar2) << 0xe;
              if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                return CONCAT11((char)(uVar3 >> 8),1);
              }
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_0045f900 @ 0045f900 (41 bytes) ---

undefined4 __thiscall FUN_0045f900(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045f810(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10));
}



// --- FUN_0045f930 @ 0045f930 (49 bytes) ---

ushort __thiscall FUN_0045f930(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_0045f810(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x10);
    fVar2 = *(float *)(param_1 + 0x10);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_0045f970 @ 0045f970 (211 bytes) ---

void __thiscall FUN_0045f970(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  
  if (param_2 != *(ushort *)(param_1 + 8)) {
    uVar4 = param_2;
    if (param_2 < *(ushort *)(param_1 + 10)) {
      do {
        if (*(int *)(*(int *)(param_1 + 4) + (uint)uVar4 * 4) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + (uint)uVar4 * 4) = 0;
          *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 10));
      *(ushort *)(param_1 + 10) = param_2;
    }
    iVar1 = *(int *)(param_1 + 4);
    *(ushort *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar2 = FUN_004d9830((uint)param_2 * 4);
      uVar4 = 0;
      *(undefined4 *)(param_1 + 4) = uVar2;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          uVar3 = (uint)uVar4;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(uVar3 * 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(uVar3 * 4 + iVar1);
        } while (uVar4 < *(ushort *)(param_1 + 10));
      }
      uVar4 = *(ushort *)(param_1 + 10);
      if (uVar4 < *(ushort *)(param_1 + 8)) {
        do {
          uVar3 = (uint)uVar4;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = 0;
        } while (uVar4 < *(ushort *)(param_1 + 8));
        FUN_004d98b0(iVar1);
        return;
      }
    }
    FUN_004d98b0(iVar1);
  }
  return;
}



// --- FUN_0045fa70 @ 0045fa70 (35 bytes) ---

undefined4 __thiscall FUN_0045fa70(undefined4 param_1,byte param_2)

{
  FUN_0045f630();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x38);
  }
  return param_1;
}



// --- FUN_0045faa0 @ 0045faa0 (254 bytes) ---

void __thiscall FUN_0045faa0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_2 + 9;
  if (uVar2 < *(ushort *)(param_1 + 0x2a)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x24) + uVar2 * 4);
    if (param_3 == 0) {
      if (puVar1 != (undefined4 *)0x0) {
        *(ushort *)(param_1 + 0x1c) =
             ((*(ushort *)(param_1 + 0x1c) >> 4 & 0xff) - 1) * 0x10 |
             *(ushort *)(param_1 + 0x1c) & 0xf00f;
      }
    }
    else if (puVar1 == (undefined4 *)0x0) {
      *(ushort *)(param_1 + 0x1c) =
           ((*(ushort *)(param_1 + 0x1c) >> 4 & 0xff) + 1) * 0x10 |
           *(ushort *)(param_1 + 0x1c) & 0xf00f;
    }
    FUN_00865de0(uVar2,&param_3);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
      FUN_0045f6d0(param_3);
      return;
    }
  }
  else {
    if (*(ushort *)(param_1 + 0x28) <= (ushort)uVar2) {
      FUN_0045f970((uint)*(ushort *)(param_1 + 0x2e) + (uVar2 & 0xffff));
    }
    FUN_00865de0(uVar2 & 0xffff,&param_3);
    if (param_3 != 0) {
      *(ushort *)(param_1 + 0x1c) =
           ((*(ushort *)(param_1 + 0x1c) >> 4 & 0xff) + 1) * 0x10 |
           *(ushort *)(param_1 + 0x1c) & 0xf00f;
    }
  }
  FUN_0045f6d0(param_3);
  return;
}



// --- FUN_0045fba0 @ 0045fba0 (668 bytes) ---

int * __thiscall FUN_0045fba0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  FUN_00469bd0(param_2);
  local_c = (int *)FUN_00456460();
  *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xf00f;
  local_8 = (int *)0x0;
  if (local_c != (int *)0x0) {
    do {
      piVar5 = local_8;
      iVar3 = FUN_00456460();
      if (iVar3 != 0) {
        iVar3 = *(int *)(param_1 + 0x24);
        piVar4 = (int *)FUN_00456430();
        iVar3 = *(int *)(iVar3 + (int)piVar5 * 4);
        piVar5 = *(int **)(iVar3 + 8);
        if (piVar5 != piVar4) {
          if (piVar5 != (int *)0x0) {
            LOCK();
            iVar2 = piVar5[1] + -1;
            piVar5[1] = iVar2;
            UNLOCK();
            if (iVar2 == 0) {
              (**(code **)(*piVar5 + 4))();
            }
          }
          *(int **)(iVar3 + 8) = piVar4;
          if (piVar4 != (int *)0x0) {
            LOCK();
            piVar4[1] = piVar4[1] + 1;
            UNLOCK();
          }
        }
        if ((int *)0x8 < local_8) {
          *(ushort *)(param_1 + 0x1c) =
               ((*(ushort *)(param_1 + 0x1c) >> 4 & 0xff) + 1) * 0x10 |
               *(ushort *)(param_1 + 0x1c) & 0xf00f;
        }
      }
      local_8 = (int *)((int)local_8 + 1);
    } while (local_8 < local_c);
  }
  if (*(uint *)(param_2 + 0x14) < 0x14020005) {
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xf00f;
    uVar7 = *(ushort *)(param_1 + 0x2a) - 1;
    if (5 < uVar7) {
      local_8 = (int *)(*(ushort *)(param_1 + 0x2a) + 2);
      local_10 = 0;
      do {
        local_c = *(int **)(*(int *)(param_1 + 0x24) + uVar7 * 4);
        FUN_00865de0(uVar7,&local_10);
        piVar5 = local_8;
        if (*(ushort *)(param_1 + 0x28) <= (ushort)local_8) {
          FUN_0045f970((uint)*(ushort *)(param_1 + 0x2e) + ((uint)local_8 & 0xffff));
        }
        FUN_00865de0((uint)piVar5 & 0xffff,&local_c);
        if ((local_c != (int *)0x0) && ((int *)0x8 < local_8)) {
          *(ushort *)(param_1 + 0x1c) =
               ((*(ushort *)(param_1 + 0x1c) >> 4 & 0xff) + 1) * 0x10 |
               *(ushort *)(param_1 + 0x1c) & 0xf00f;
        }
        local_8 = (int *)((int)local_8 - 1);
        uVar7 = uVar7 - 1;
      } while (5 < uVar7);
    }
  }
  else if (*(uint *)(param_2 + 0x14) < 0x14030100) {
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xf00f;
    uVar7 = (int)(uint)*(ushort *)(param_1 + 0x2a) - 1;
    if (7 < uVar7) {
      local_10 = 0;
      local_8 = (int *)(uint)*(ushort *)(param_1 + 0x2a);
      do {
        local_c = *(int **)(*(int *)(param_1 + 0x24) + uVar7 * 4);
        FUN_00865de0(uVar7,&local_10);
        piVar5 = local_8;
        if (*(ushort *)(param_1 + 0x28) <= (ushort)local_8) {
          FUN_0045f970((uint)*(ushort *)(param_1 + 0x2e) + ((uint)local_8 & 0xffff));
        }
        FUN_00865de0((uint)piVar5 & 0xffff,&local_c);
        if ((local_c != (int *)0x0) && ((int *)0x8 < local_8)) {
          *(ushort *)(param_1 + 0x1c) =
               ((*(ushort *)(param_1 + 0x1c) >> 4 & 0xff) + 1) * 0x10 |
               *(ushort *)(param_1 + 0x1c) & 0xf00f;
        }
        local_8 = (int *)((int)local_8 - 1);
        uVar7 = uVar7 - 1;
      } while (7 < uVar7);
    }
  }
  piVar5 = (int *)FUN_00456460();
  local_8 = (int *)0x0;
  local_c = piVar5;
  if (piVar5 != (int *)0x0) {
    do {
      piVar4 = local_8;
      piVar5 = (int *)FUN_00456460();
      if (piVar5 != (int *)0x0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x34) + 4);
        piVar6 = (int *)FUN_00456430();
        iVar3 = *(int *)(iVar3 + (int)piVar4 * 4);
        piVar4 = *(int **)(iVar3 + 8);
        piVar5 = piVar6;
        if (piVar4 != piVar6) {
          if (piVar4 != (int *)0x0) {
            piVar1 = piVar4 + 1;
            LOCK();
            iVar2 = *piVar1;
            piVar5 = (int *)*piVar1;
            *piVar1 = iVar2 + -1;
            UNLOCK();
            if (iVar2 + -1 == 0) {
              piVar5 = (int *)(**(code **)(*piVar4 + 4))();
            }
          }
          *(int **)(iVar3 + 8) = piVar6;
          if (piVar6 != (int *)0x0) {
            LOCK();
            piVar6[1] = piVar6[1] + 1;
            UNLOCK();
          }
        }
      }
      local_8 = (int *)((int)local_8 + 1);
    } while (local_8 < local_c);
  }
  return piVar5;
}



// --- FUN_0045fe40 @ 0045fe40 (138 bytes) ---

undefined4 __thiscall FUN_0045fe40(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = FUN_0046cc00(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  uVar4 = 0;
  if (*(short *)(param_1 + 0x2a) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x24) + uVar4 * 4);
      if ((iVar3 != 0) && (piVar1 = *(int **)(iVar3 + 8), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x18))(param_2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0x2a));
  }
  iVar3 = *(int *)(param_1 + 0x34);
  if ((iVar3 != 0) && (uVar4 = 0, *(short *)(iVar3 + 10) != 0)) {
    do {
      iVar3 = *(int *)(*(int *)(iVar3 + 4) + uVar4 * 4);
      if ((iVar3 != 0) && (piVar1 = *(int **)(iVar3 + 8), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x18))(param_2);
      }
      iVar3 = *(int *)(param_1 + 0x34);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar3 + 10));
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



// --- FUN_0045fed0 @ 0045fed0 (416 bytes) ---

void __thiscall FUN_0045fed0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  iVar3 = param_2;
  FUN_0046cc10(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  local_8 = (uint)*(ushort *)(param_1 + 0x2a);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2._0_3_ = 4;
  param_2._3_1_ = 0;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  local_c = 0;
  if (local_8 != 0) {
    do {
      local_14 = *(int **)(*(int *)(param_1 + 0x24) + local_c * 4);
      iVar1 = *(int *)(iVar3 + 0x18c);
      param_2._3_1_ = local_14 != (int *)0x0;
      local_10 = (int *)0x1;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_10,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      if (param_2._3_1_ != '\0') {
        (**(code **)(*local_14 + 8))(iVar3);
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  param_2._0_3_ = 4;
  param_2._3_1_ = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar1 = *(int *)(iVar3 + 0x18c);
    local_8 = 0;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  }
  else {
    local_8 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + 10);
    iVar1 = *(int *)(iVar3 + 0x18c);
    iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    local_c = 0;
    if (local_8 != 0) {
      do {
        local_10 = *(int **)(*(int *)(*(int *)(param_1 + 0x34) + 4) + local_c * 4);
        iVar1 = *(int *)(iVar3 + 0x18c);
        param_2._3_1_ = local_10 != (int *)0x0;
        local_14 = (int *)0x1;
        iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_14,1);
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
        if (param_2._3_1_ != '\0') {
          (**(code **)(*local_10 + 8))(iVar3);
        }
        local_c = local_c + 1;
      } while (local_c < local_8);
      return;
    }
  }
  return;
}



// --- FUN_00460070 @ 00460070 (266 bytes) ---

undefined4 __thiscall FUN_00460070(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  cVar2 = FUN_00469be0(param_2);
  if (((cVar2 == '\0') || (*(short *)(param_1 + 0x1c) != *(short *)(param_2 + 0x1c))) ||
     (uVar3 = (uint)*(ushort *)(param_1 + 0x2a), uVar3 != *(ushort *)(param_2 + 0x2a))) {
    return 0;
  }
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x24) + uVar4 * 4);
      if (*(int *)(*(int *)(param_1 + 0x24) + uVar4 * 4) == 0) {
        if (iVar1 != 0) {
          return 0;
        }
      }
      else {
        if (iVar1 == 0) {
          return 0;
        }
        if (uVar4 == 5) {
          cVar2 = FUN_0045f880(iVar1);
        }
        else if (uVar4 == 7) {
          cVar2 = FUN_0045f930(iVar1);
        }
        else {
          cVar2 = FUN_0045f810(iVar1);
        }
        if (cVar2 == '\0') {
          return 0;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    if (*(int *)(param_2 + 0x34) != 0) {
      return 0;
    }
  }
  else {
    if ((*(int *)(param_2 + 0x34) == 0) ||
       (uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + 10),
       uVar3 != *(ushort *)(*(int *)(param_2 + 0x34) + 10))) {
      return 0;
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x34) + 4) + uVar4 * 4);
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x34) + 4) + uVar4 * 4) == 0) {
          if (iVar1 != 0) {
            return 0;
          }
        }
        else {
          if (iVar1 == 0) {
            return 0;
          }
          cVar2 = FUN_0045f900(iVar1);
          if (cVar2 == '\0') {
            return 0;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
  }
  return 1;
}



// --- FUN_00460180 @ 00460180 (173 bytes) ---

void FUN_00460180(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6f9c4;
  if (DAT_00d6f9c4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6f9c4[1] + -1;
    DAT_00d6f9c4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6f9c4 = (int *)0x0;
  }
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  return;
}



// --- FUN_00460230 @ 00460230 (76 bytes) ---

undefined4 * __thiscall FUN_00460230(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4aa48;
  FUN_004d9690(param_1[3],0x48);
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
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00460280 @ 00460280 (190 bytes) ---

undefined4 * __thiscall FUN_00460280(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_1 = &PTR_FUN_00c4aa48;
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  param_1[2] = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    UNLOCK();
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    iVar2 = FUN_004d95b0(0x48);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_2 + 0xc);
      local_c = *(undefined4 *)(iVar2 + 0x14);
      local_8 = *(undefined4 *)(iVar2 + 0x18);
      local_14 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0xc);
      puVar1 = *(undefined4 **)(param_2 + 0xc);
      local_10 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10);
      local_1c = *puVar1;
      local_18 = puVar1[1];
      uVar3 = FUN_00462060(&local_1c,puVar1[2],&local_14,&local_c,*(undefined4 *)(iVar2 + 0x44));
      param_1[3] = uVar3;
      return param_1;
    }
    param_1[3] = 0;
    return param_1;
  }
  param_1[3] = 0;
  return param_1;
}



// --- FUN_00460340 @ 00460340 (468 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00460340(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  FUN_00457120();
  iVar1 = *(int *)(iVar3 + 0x188);
  if (*(uint *)(iVar3 + 0x14) < 0x14010002) {
    local_8 = 4;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_c,4,&local_8);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
    *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xcfff | (ushort)(local_c << 0xc);
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 4;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
    local_c = 4;
    *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xf0ff | (ushort)(byte)local_8 << 8;
    iVar1 = *(int *)(iVar3 + 0x188);
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_10,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
    *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xff00 | (ushort)local_10;
  }
  else {
    local_10 = 2;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 4,2,&local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  }
  if (*(uint *)(iVar3 + 0x14) < 0xa030004) {
    iVar1 = *(int *)(iVar3 + 0x188);
    local_10 = 2;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_8,2,&local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
    iVar1 = *(int *)(iVar3 + 0x188);
    local_10 = 2;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_8,2,&local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar1 = *(int *)(iVar3 + 0x188);
  local_10 = 1;
  iVar4 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  if (param_2._3_1_ == '\x01') {
    puVar5 = (undefined4 *)FUN_004d95b0(0x48);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = DAT_00d6fbcc;
      uVar2 = DAT_00d6fbd0;
      puVar5[2] = 0;
      puVar5[1] = uVar2;
      puVar5[3] = 0x3f800000;
      puVar5[4] = 0x3f800000;
      uVar2 = _DAT_00c468a4;
      puVar5[5] = _DAT_00c468a4;
      puVar5[6] = uVar2;
      *(undefined1 *)(puVar5 + 7) = 1;
      puVar5[0x11] = 2;
      *(undefined4 **)(param_1 + 0xc) = puVar5;
      FUN_004620b0(iVar3);
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_004620b0(iVar3);
  }
  return;
}



// --- FUN_00460520 @ 00460520 (130 bytes) ---

void __thiscall FUN_00460520(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 8));
  iVar1 = piVar2[99];
  local_8 = 2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,2,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(int *)(param_1 + 0xc) != 0,param_2._0_3_);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00462130(piVar2);
  }
  return;
}



// --- FUN_004605b0 @ 004605b0 (234 bytes) ---

void __thiscall FUN_004605b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00460340(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x24,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004606a0 @ 004606a0 (234 bytes) ---

void __thiscall FUN_004606a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00460520(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00460790 @ 00460790 (59 bytes) ---

void __thiscall FUN_00460790(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00460340(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004607d0 @ 004607d0 (59 bytes) ---

void __thiscall FUN_004607d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00460520(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00460810 @ 00460810 (76 bytes) ---

undefined4 * __thiscall FUN_00460810(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4aa48;
  FUN_004d9690(param_1[3],0x48);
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
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_00460860 @ 00460860 (76 bytes) ---

undefined4 * __thiscall FUN_00460860(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4aa48;
  FUN_004d9690(param_1[3],0x48);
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
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_004608b0 @ 004608b0 (314 bytes) ---

undefined4 * __fastcall FUN_004608b0(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  ushort uVar3;
  undefined4 *local_8;
  
  local_8 = param_1;
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4a9f8;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[8] = &PTR_FUN_00c7301c;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 1;
  FUN_0045f970(10);
  param_1[8] = &PTR_FUN_00c7301c;
  param_1[0xd] = 0;
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(0,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(1,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(2,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(3,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(4,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(5,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(6,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(7,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(8,&local_8);
  local_8 = (undefined4 *)0x0;
  FUN_00865de0(9,&local_8);
  *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) & 0xf00f;
  uVar1 = 1;
  if (1 < *(ushort *)((int)param_1 + 0x2a)) {
    piVar2 = (int *)param_1[9];
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        uVar3 = *(ushort *)(param_1 + 7) | 1;
        goto LAB_004609c8;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)((int)param_1 + 0x2a));
  }
  uVar3 = *(ushort *)(param_1 + 7) & 0xfffe;
LAB_004609c8:
  *(ushort *)(param_1 + 7) = uVar3;
  *(ushort *)(param_1 + 7) = uVar3 & 0xfff5 | 4;
  return param_1;
}



// --- FUN_004609f0 @ 004609f0 (495 bytes) ---

undefined4 * __thiscall FUN_004609f0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4a9f8;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[8] = &PTR_FUN_00c7301c;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 1;
  FUN_0045f970(10);
  param_1[8] = &PTR_FUN_00c7301c;
  param_1[0xd] = 0;
  param_2 = (undefined4 *)FUN_00455150(param_2);
  iVar4 = FUN_0046a960(&param_2,&DAT_00d384b8,0,0);
  iVar3 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar6 = (int *)((int)param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = (undefined4 *)FUN_004d95b0(0x10);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    *param_2 = &PTR_FUN_00c4aa48;
    *(undefined2 *)(param_2 + 1) = 0;
    param_2[2] = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
    param_2[3] = 0;
    *(ushort *)(param_2 + 1) = *(ushort *)(param_2 + 1) & 0xf100 | 0x3100;
  }
  FUN_00865de0(0,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(1,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(2,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(3,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(4,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(5,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(6,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(7,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(8,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(9,&param_2);
  *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) & 0xf00f;
  uVar5 = 1;
  if (1 < *(ushort *)((int)param_1 + 0x2a)) {
    piVar6 = (int *)param_1[9];
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 != 0) {
        uVar7 = *(ushort *)(param_1 + 7) | 1;
        goto LAB_00460bbc;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)((int)param_1 + 0x2a));
  }
  uVar7 = *(ushort *)(param_1 + 7) & 0xfffe;
LAB_00460bbc:
  *(ushort *)(param_1 + 7) = uVar7;
  *(ushort *)(param_1 + 7) = uVar7 & 0xfff5 | 4;
  return param_1;
}



// --- FUN_00460be0 @ 00460be0 (405 bytes) ---

undefined4 * __thiscall FUN_00460be0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;
  
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4a9f8;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[8] = &PTR_FUN_00c7301c;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 1;
  FUN_0045f970(10);
  param_1[8] = &PTR_FUN_00c7301c;
  param_1[0xd] = 0;
  param_2 = (undefined4 *)FUN_0046aa30(param_2,&DAT_00d384b8,1);
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00c4aa48;
    *(undefined2 *)(puVar1 + 1) = 0;
    puVar1[2] = param_2;
    if (param_2 != (undefined4 *)0x0) {
      LOCK();
      *(int *)((int)param_2 + 4) = *(int *)((int)param_2 + 4) + 1;
      UNLOCK();
    }
    puVar1[3] = 0;
    *(ushort *)(puVar1 + 1) = *(ushort *)(puVar1 + 1) & 0xf100 | 0x3100;
    param_2 = puVar1;
  }
  FUN_00865de0(0,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(1,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(2,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(3,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(4,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(5,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(6,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(7,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(8,&param_2);
  param_2 = (undefined4 *)0x0;
  FUN_00865de0(9,&param_2);
  *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) & 0xf00f;
  uVar2 = 1;
  if (1 < *(ushort *)((int)param_1 + 0x2a)) {
    piVar3 = (int *)param_1[9];
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 != 0) {
        uVar4 = *(ushort *)(param_1 + 7) | 1;
        goto LAB_00460d54;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)((int)param_1 + 0x2a));
  }
  uVar4 = *(ushort *)(param_1 + 7) & 0xfffe;
LAB_00460d54:
  *(ushort *)(param_1 + 7) = uVar4;
  *(ushort *)(param_1 + 7) = uVar4 & 0xfff5 | 4;
  return param_1;
}



// --- FUN_00460d80 @ 00460d80 (182 bytes) ---

void __thiscall FUN_00460d80(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    puVar2 = (undefined4 *)FUN_004d95b0(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_FUN_00c7301c;
      puVar2[1] = 0;
      *(undefined2 *)(puVar2 + 2) = 0;
      *(undefined2 *)((int)puVar2 + 10) = 0;
      *(undefined2 *)(puVar2 + 3) = 0;
      *(undefined2 *)((int)puVar2 + 0xe) = 1;
      FUN_0045f970(0);
      *puVar2 = &PTR_FUN_00c7301c;
    }
    *(undefined4 **)(param_1 + 0x34) = puVar2;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (param_2 < *(ushort *)(iVar1 + 10)) {
    puVar2 = *(undefined4 **)(*(int *)(iVar1 + 4) + param_2 * 4);
    FUN_00865de0(param_2,&param_3);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
      return;
    }
  }
  else if (param_3 != 0) {
    if (*(ushort *)(iVar1 + 8) <= (ushort)param_2) {
      FUN_0045f970((uint)*(ushort *)(iVar1 + 0xe) + (param_2 & 0xffff));
    }
    FUN_00865de0(param_2 & 0xffff,&param_3);
  }
  return;
}



// --- FUN_00460e60 @ 00460e60 (983 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00460e60(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  ushort *puVar7;
  undefined4 local_1c;
  ushort *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  iVar2 = param_2;
  local_14 = param_1;
  FUN_00469bc0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  if (*(uint *)(iVar2 + 0x14) < 0x14010002) {
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_18,4);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    if ((local_18 == (ushort *)0x3) || (local_18 == (ushort *)0x4)) {
      local_18 = (ushort *)0x2;
    }
    *(ushort *)(param_1 + 0x1c) = (short)local_18 * 2 | *(ushort *)(param_1 + 0x1c) & 0xfff1;
    local_18 = (ushort *)(param_1 + 0x1c);
  }
  else {
    puVar7 = (ushort *)(param_1 + 0x1c);
    param_2 = 2;
    local_18 = puVar7;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,puVar7,2,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *puVar7 = *puVar7 & 0xf00f;
  }
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_0045f970(10);
  FUN_00457270(local_8);
  local_10 = (int *)0x0;
  if (local_8 != (int *)0x0) {
    do {
      iVar1 = *(int *)(iVar2 + 0x188);
      local_c = (int *)0x0;
      local_1c = 1;
      iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_1c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      FUN_00457270(param_2 >> 0x18);
      if (local_10 == (int *)0x5) {
        if (param_2._3_1_ != '\0') {
          param_2 = param_2 & 0xffffff;
          local_c = (int *)FUN_004d95b0(0x28);
          if (local_c == (int *)0x0) {
LAB_0046102f:
            local_c = (int *)0x0;
          }
          else {
            *(undefined2 *)(local_c + 1) = 0;
            local_c[2] = 0;
            local_c[4] = 0x3f800000;
            local_c[5] = 0;
            iVar1 = _DAT_00c468a4;
            local_c[6] = _DAT_00c468a4;
            local_c[3] = 0;
            local_c[9] = iVar1;
            *(ushort *)(local_c + 1) = *(ushort *)(local_c + 1) & 0xf100 | 0x3100;
            *local_c = (int)&PTR_FUN_00c4aa58;
            local_c[7] = 0;
            local_c[8] = 0;
          }
LAB_00461031:
          (**(code **)(*local_c + 4))(iVar2);
LAB_0046103e:
          if (param_2._3_1_ != '\0') {
            local_c = (int *)FUN_004d95b0(0x10);
            if (local_c == (int *)0x0) {
              local_c = (int *)0x0;
            }
            else {
              *(undefined2 *)(local_c + 1) = 0;
              *local_c = (int)&PTR_FUN_00c4aa48;
              local_c[2] = 0;
              local_c[3] = 0;
              *(ushort *)(local_c + 1) = *(ushort *)(local_c + 1) & 0xf100 | 0x3100;
            }
            (**(code **)(*local_c + 4))(iVar2);
          }
        }
      }
      else {
        if ((local_10 != (int *)0x7) || (*(uint *)(iVar2 + 0x14) < 0x14020005)) goto LAB_0046103e;
        if (param_2._3_1_ != '\0') {
          param_2 = param_2 & 0xffffff;
          local_c = (int *)FUN_004d95b0(0x14);
          iVar1 = _DAT_00c468a4;
          if (local_c == (int *)0x0) goto LAB_0046102f;
          *(undefined2 *)(local_c + 1) = 0;
          local_c[2] = 0;
          local_c[4] = iVar1;
          local_c[3] = 0;
          *(ushort *)(local_c + 1) = *(ushort *)(local_c + 1) & 0xf100 | 0x3100;
          *local_c = (int)&PTR_FUN_00c4aa78;
          goto LAB_00461031;
        }
      }
      if (*(ushort *)(local_14 + 0x28) <= (ushort)local_10) {
        FUN_0045f970((uint)*(ushort *)(local_14 + 0x2e) + ((uint)local_10 & 0xffff));
      }
      FUN_00865de0((uint)local_10 & 0xffff,&local_c);
      local_10 = (int *)((int)local_10 + 1);
    } while (local_10 < local_8);
  }
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00457270(local_8);
  if (local_8 != (int *)0x0) {
    puVar4 = (undefined4 *)FUN_004d95b0(0x10);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = &PTR_FUN_00c7301c;
      puVar4[1] = 0;
      *(undefined2 *)(puVar4 + 2) = 0;
      *(undefined2 *)((int)puVar4 + 10) = 0;
      *(undefined2 *)(puVar4 + 3) = 0;
      *(undefined2 *)((int)puVar4 + 0xe) = 1;
      FUN_0045f970(local_8);
      *puVar4 = &PTR_FUN_00c7301c;
    }
    *(undefined4 **)(local_14 + 0x34) = puVar4;
    local_c = (int *)0x0;
    if (local_8 != (int *)0x0) {
      do {
        iVar1 = *(int *)(iVar2 + 0x188);
        local_1c = 1;
        iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_1c,1);
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
        FUN_00457270(param_2 >> 0x18);
        local_10 = (int *)0x0;
        if (param_2._3_1_ != '\0') {
          local_10 = (int *)FUN_004d95b0(0x14);
          if (local_10 == (int *)0x0) {
            local_10 = (int *)0x0;
          }
          else {
            *(undefined2 *)(local_10 + 1) = 0;
            local_10[2] = 0;
            local_10[3] = 0;
            *(ushort *)(local_10 + 1) = *(ushort *)(local_10 + 1) & 0xf100 | 0x3100;
            *local_10 = (int)&PTR_FUN_00c4aa68;
            local_10[4] = 0;
          }
          (**(code **)(*local_10 + 4))(iVar2);
        }
        piVar5 = local_c;
        FUN_00865de0(local_c,&local_10);
        local_c = (int *)((int)piVar5 + 1);
      } while (local_c < local_8);
    }
  }
  uVar6 = 1;
  if (1 < *(ushort *)(local_14 + 0x2a)) {
    piVar5 = *(int **)(local_14 + 0x24);
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 != 0) {
        *local_18 = *local_18 | 1;
        return;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(local_14 + 0x2a));
  }
  *local_18 = *local_18 & 0xfffe;
  return;
}



// --- FUN_00461240 @ 00461240 (171 bytes) ---

undefined4 FUN_00461240(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x14 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = CLAMP_S_CLAMP_T",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = CLAMP_S_WRAP_T",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = WRAP_S_CLAMP_T",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = WRAP_S_WRAP_T",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00461300 @ 00461300 (221 bytes) ---

undefined4 FUN_00461300(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x1e - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = FILTER_NEAREST",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = FILTER_BILERP",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = FILTER_TRILERP",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = FILTER_NEAREST_MIPNEAREST",param_1);
    return uVar3;
  case 4:
    FUN_00413c30(uVar3,pcVar2,"%s = FILTER_NEAREST_MIPLERP",param_1);
    return uVar3;
  case 5:
    FUN_00413c30(uVar3,pcVar2,"%s = FILTER_BILERP_MIPNEAREST",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00461400 @ 00461400 (251 bytes) ---

void FUN_00461400(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_004d95b0(0x38);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004608b0();
  }
  piVar1 = DAT_00d6f9c4;
  if (DAT_00d6f9c4 != piVar3) {
    if (DAT_00d6f9c4 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d6f9c4[1] + -1;
      DAT_00d6f9c4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d6f9c4 = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_00413170(&DAT_00c4abc8);
  FUN_00413170(&DAT_00c4abc0);
  FUN_00413170("Detail");
  FUN_00413170("Gloss");
  FUN_00413170(&DAT_00c4aba8);
  FUN_00413170(&DAT_00c4aba0);
  FUN_00413170("Normal");
  FUN_00413170("Parallax");
  FUN_00413170(&DAT_00c4ab84);
  FUN_00413170("Decal");
  FUN_00413170("Shader");
  return;
}



// --- FUN_00461500 @ 00461500 (682 bytes) ---

void __thiscall FUN_00461500(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *local_c;
  uint local_8;
  
  FUN_0046cbf0(param_2,param_3);
  *(undefined2 *)(param_2 + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
  uVar2 = (uint)*(ushort *)(param_1 + 0x2a);
  FUN_0045f970(uVar2);
  local_8 = 0;
  if (uVar2 != 0) {
    do {
      uVar5 = local_8;
      iVar1 = local_8 * 4;
      if (*(int *)(iVar1 + *(int *)(param_1 + 0x24)) != 0) {
        if (local_8 == 5) {
          puVar3 = (undefined4 *)FUN_004d95b0(0x28);
          if (puVar3 == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          else {
            iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x14);
            FUN_00460280(iVar1);
            *puVar3 = &PTR_FUN_00c4aa58;
            puVar3[4] = *(undefined4 *)(iVar1 + 0x10);
            puVar3[5] = *(undefined4 *)(iVar1 + 0x14);
            puVar3[6] = *(undefined4 *)(iVar1 + 0x18);
            puVar3[7] = *(undefined4 *)(iVar1 + 0x1c);
            puVar3[8] = *(undefined4 *)(iVar1 + 0x20);
            puVar3[9] = *(undefined4 *)(iVar1 + 0x24);
            uVar5 = local_8;
            local_c = puVar3;
          }
          if (*(ushort *)(param_2 + 0x28) < 6) {
            FUN_0045f970(*(ushort *)(param_2 + 0x2e) + 5);
          }
          uVar6 = 5;
        }
        else if (local_8 == 7) {
          puVar3 = (undefined4 *)FUN_004d95b0(0x14);
          if (puVar3 == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          else {
            iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x1c);
            FUN_00460280(iVar1);
            *puVar3 = &PTR_FUN_00c4aa78;
            puVar3[4] = *(undefined4 *)(iVar1 + 0x10);
            uVar5 = local_8;
            local_c = puVar3;
          }
          if (*(ushort *)(param_2 + 0x28) < 8) {
            FUN_0045f970(*(ushort *)(param_2 + 0x2e) + 7);
          }
          uVar6 = 7;
        }
        else {
          iVar4 = FUN_004d95b0(0x10);
          if (iVar4 == 0) {
            local_c = (undefined4 *)0x0;
          }
          else {
            local_c = (undefined4 *)FUN_00460280(*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1));
          }
          if (*(ushort *)(param_2 + 0x28) <= (ushort)uVar5) {
            FUN_0045f970((uint)*(ushort *)(param_2 + 0x2e) + (uVar5 & 0xffff));
          }
          uVar6 = uVar5 & 0xffff;
        }
        FUN_00865de0(uVar6,&local_c);
      }
      local_8 = uVar5 + 1;
    } while (local_8 < uVar2);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    if (*(int *)(param_2 + 0x34) == 0) {
      puVar3 = (undefined4 *)FUN_004d95b0(0x10);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = &PTR_FUN_00c7301c;
        puVar3[1] = 0;
        *(undefined2 *)(puVar3 + 2) = 0;
        *(undefined2 *)((int)puVar3 + 10) = 0;
        *(undefined2 *)(puVar3 + 3) = 0;
        *(undefined2 *)((int)puVar3 + 0xe) = 1;
        FUN_0045f970(0);
        *puVar3 = &PTR_FUN_00c7301c;
      }
      *(undefined4 **)(param_2 + 0x34) = puVar3;
    }
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + 10);
    FUN_0045f970(uVar2);
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x34) + 4) + uVar5 * 4) != 0) {
          puVar3 = (undefined4 *)FUN_004d95b0(0x14);
          if (puVar3 == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          else {
            iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 4) + uVar5 * 4);
            FUN_00460280(iVar1);
            *puVar3 = &PTR_FUN_00c4aa68;
            puVar3[4] = *(undefined4 *)(iVar1 + 0x10);
            local_c = puVar3;
          }
          if (*(ushort *)(*(int *)(param_2 + 0x34) + 8) <= (ushort)uVar5) {
            FUN_0045f970((uint)*(ushort *)(*(int *)(param_2 + 0x34) + 0xe) + (uVar5 & 0xffff));
          }
          FUN_00865de0(uVar5 & 0xffff,&local_c);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
    }
  }
  return;
}



// --- FUN_004617c0 @ 004617c0 (1564 bytes) ---

void __thiscall FUN_004617c0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 local_90 [64];
  undefined1 local_50 [64];
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  local_10 = param_1;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6f9bc);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  uVar5 = (uint)*(ushort *)(param_1 + 0x2a);
  local_c = 0;
  param_2 = uVar5;
  if (uVar5 != 0) {
    do {
      uVar4 = local_c;
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + local_c * 4);
      if (iVar2 == 0) goto LAB_00461bc0;
      switch(local_c) {
      case 0:
        uVar7 = 0;
        pcVar6 = "MultiTexture Base Map";
        goto LAB_00461855;
      case 1:
        local_8 = FUN_0045f420("MultiTexture Dark Map",1);
        FUN_00418230(&local_8);
        break;
      case 2:
        local_8 = FUN_0045f420("MultiTexture Detail Map",2);
        FUN_00418230(&local_8);
        break;
      case 3:
        uVar7 = 3;
        pcVar6 = "MultiTexture Gloss Map";
        goto LAB_00461855;
      case 4:
        local_8 = FUN_0045f420("MultiTexture Glow Map",4);
        FUN_00418230(&local_8);
        break;
      case 5:
        local_8 = FUN_0045f420("MultiTexture Bump Map",5);
        FUN_00418230(&local_8);
        local_8 = FUN_0045f470("m_fLumaScale",*(undefined4 *)(iVar2 + 0x10));
        FUN_00418230(&local_8);
        local_8 = FUN_0045f470("m_fLumaOffset",*(undefined4 *)(iVar2 + 0x14));
        FUN_00418230(&local_8);
        local_8 = FUN_0045f470("m_fBumpMat00",*(undefined4 *)(iVar2 + 0x18));
        FUN_00418230(&local_8);
        local_8 = FUN_0045f470("m_fBumpMat01",*(undefined4 *)(iVar2 + 0x1c));
        FUN_00418230(&local_8);
        local_8 = FUN_0045f470("m_fBumpMat10",*(undefined4 *)(iVar2 + 0x20));
        FUN_00418230(&local_8);
        local_8 = FUN_0045f470("m_fBumpMat11",*(undefined4 *)(iVar2 + 0x24));
        FUN_00418230(&local_8);
        break;
      case 6:
        uVar7 = 6;
        pcVar6 = "MultiTexture Normal Map";
        goto LAB_00461855;
      case 7:
        local_8 = FUN_0045f420("MultiTexture Parallax Map",7);
        FUN_00418230(&local_8);
        local_8 = FUN_0045f470("m_fParallaxOffset",*(undefined4 *)(iVar2 + 0x10));
        FUN_00418230(&local_8);
        break;
      case 8:
        uVar7 = 8;
        pcVar6 = "MultiTexture Ramp Map";
LAB_00461855:
        local_8 = FUN_0045f420(pcVar6,uVar7);
        FUN_00418230(&local_8);
        break;
      default:
        FUN_00413c30(local_90,0x40,"MultiTexture Decal Map %d",local_c - 9);
        local_8 = FUN_0045f420(local_90,uVar4);
        uVar1 = *(ushort *)(iVar3 + 10);
        if (*(ushort *)(iVar3 + 8) <= uVar1) {
          FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
        }
        FUN_00865de0(uVar1,&local_8);
      }
      FUN_00413c30(local_50,0x40,"m_spTexture ");
      local_8 = FUN_0045f4c0(local_50,*(undefined4 *)(iVar2 + 8));
      uVar1 = *(ushort *)(iVar3 + 10);
      if (*(ushort *)(iVar3 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&local_8);
      FUN_00413c30(local_50,0x40,"Clamp Mode ");
      local_8 = FUN_00461240(local_50,*(ushort *)(iVar2 + 4) >> 0xc & 3);
      uVar1 = *(ushort *)(iVar3 + 10);
      if (*(ushort *)(iVar3 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&local_8);
      FUN_00413c30(local_50,0x40,"Filter Mode");
      local_8 = FUN_00461300(local_50,*(byte *)(iVar2 + 5) & 0xf);
      uVar1 = *(ushort *)(iVar3 + 10);
      if (*(ushort *)(iVar3 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&local_8);
      FUN_00413c30(local_50,0x40,"Texture Coord Index ");
      local_8 = FUN_0045f420(local_50,*(undefined1 *)(iVar2 + 4));
      uVar1 = *(ushort *)(iVar3 + 10);
      if (*(ushort *)(iVar3 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&local_8);
      uVar5 = param_2;
LAB_00461bc0:
      local_c = local_c + 1;
      param_1 = local_10;
    } while (local_c < uVar5);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + 10);
    local_c = 0;
    param_2 = uVar5;
    if (uVar5 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 4) + local_c * 4);
        if (iVar2 != 0) {
          local_8 = FUN_0045f420("Shader Map",local_c);
          uVar1 = *(ushort *)(iVar3 + 10);
          if (*(ushort *)(iVar3 + 8) <= uVar1) {
            FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
          }
          FUN_00865de0(uVar1,&local_8);
          local_8 = FUN_0045f420("m_uiID",*(undefined4 *)(iVar2 + 0x10));
          uVar1 = *(ushort *)(iVar3 + 10);
          if (*(ushort *)(iVar3 + 8) <= uVar1) {
            FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
          }
          FUN_00865de0(uVar1,&local_8);
          FUN_00413c30(local_50,0x40,"m_spTexture ");
          local_8 = FUN_0045f4c0(local_50,*(undefined4 *)(iVar2 + 8));
          uVar1 = *(ushort *)(iVar3 + 10);
          if (*(ushort *)(iVar3 + 8) <= uVar1) {
            FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
          }
          FUN_00865de0(uVar1,&local_8);
          FUN_00413c30(local_50,0x40,"Clamp Mode ");
          local_8 = FUN_00461240(local_50,*(ushort *)(iVar2 + 4) >> 0xc & 3);
          uVar1 = *(ushort *)(iVar3 + 10);
          if (*(ushort *)(iVar3 + 8) <= uVar1) {
            FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
          }
          FUN_00865de0(uVar1,&local_8);
          FUN_00413c30(local_50,0x40,"Filter Mode");
          local_8 = FUN_00461300(local_50,*(byte *)(iVar2 + 5) & 0xf);
          uVar1 = *(ushort *)(iVar3 + 10);
          if (*(ushort *)(iVar3 + 8) <= uVar1) {
            FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
          }
          FUN_00865de0(uVar1,&local_8);
          FUN_00413c30(local_50,0x40,"Texture Coord Index ");
          local_8 = FUN_0045f420(local_50,*(undefined1 *)(iVar2 + 4));
          uVar1 = *(ushort *)(iVar3 + 10);
          if (*(ushort *)(iVar3 + 8) <= uVar1) {
            FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
          }
          FUN_00865de0(uVar1,&local_8);
          uVar5 = param_2;
        }
        local_c = local_c + 1;
        param_1 = local_10;
      } while (local_c < uVar5);
    }
  }
  return;
}



