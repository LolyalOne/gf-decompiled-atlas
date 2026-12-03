// === GrandFantasia.exe FULL DECOMPILE batch_0079.c (funcs 3121..3160 / 52225) ===

// --- FUN_0048dbf0 @ 0048dbf0 (17 bytes) ---

void __fastcall FUN_0048dbf0(undefined4 *param_1)

{
  *param_1 = 3;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// --- FUN_0048dc10 @ 0048dc10 (306 bytes) ---

int FUN_0048dc10(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d9bc0(param_1,"float");
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_004d9bc0(param_1,"float2");
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_004d9bc0(param_1,"float3");
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = FUN_004d9bc0(param_1,"float4");
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = FUN_004d9bc0(param_1,"float3x3");
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = FUN_004d9bc0(param_1,"float4x4");
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = FUN_004d9bc0(param_1,"sampler");
  if (iVar1 == 0) {
    return 0xb;
  }
  iVar1 = FUN_004d9bc0(param_1,&DAT_00c4f0c0);
  if (iVar1 != 0) {
    iVar1 = FUN_004d9bc0(param_1,&DAT_00c4f0b8);
    if (iVar1 != 0) {
      iVar1 = FUN_004d9bc0(param_1,&DAT_00c4f0b0);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = FUN_004d9bc0(param_1,"float4\t");
      return (-(uint)(iVar1 != 0) & 0xfffffff2) + 0xe;
    }
  }
  return 3;
}



// --- FUN_0048dd50 @ 0048dd50 (40 bytes) ---

void __fastcall FUN_0048dd50(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    piVar1 = (int *)(**(code **)(*param_1 + 0x2c))(uVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))();
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return;
}



// --- FUN_0048dd80 @ 0048dd80 (92 bytes) ---

uint FUN_0048dd80(int param_1)

{
  return (uint)(((((*(int *)(param_1 + 4) * 0x21 + *(int *)(param_1 + 8)) * 0x21 +
                  *(int *)(param_1 + 0xc)) * 0x21 + *(int *)(param_1 + 0x10)) * 0x21 +
                *(int *)(param_1 + 0x14)) * 0x21 + *(int *)(param_1 + 0x18)) % 0x25;
}



// --- FUN_0048dde0 @ 0048dde0 (24 bytes) ---

bool __thiscall FUN_0048dde0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x4c))(param_2);
  return iVar1 != 0;
}



// --- FUN_0048de00 @ 0048de00 (48 bytes) ---

undefined4 * __thiscall FUN_0048de00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0048de30 @ 0048de30 (14 bytes) ---

undefined4 __thiscall FUN_0048de30(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0x18 + param_2 * 4);
}



// --- FUN_0048de40 @ 0048de40 (97 bytes) ---

int __thiscall FUN_0048de40(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if (param_2 == 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x3b0);
  }
  else if (param_2 == 1) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x3b4);
  }
  else {
    if (param_2 != 2) goto LAB_0048de77;
    uVar3 = (uint)*(ushort *)(param_1 + 0x3b2);
  }
  iVar2 = uVar3 << 0x10;
LAB_0048de77:
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      uVar1 = FUN_004bb4e0();
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + (uVar1 & 0xffff);
    } while (uVar3 < *(uint *)(param_1 + 0x14));
  }
  return iVar2;
}



// --- FUN_0048deb0 @ 0048deb0 (107 bytes) ---

undefined4 __thiscall FUN_0048deb0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x3c))(param_2);
  uVar3 = 0;
  if (param_1[iVar2 * 3 + 0x7a] != 0) {
    do {
      cVar1 = FUN_004bb680(param_2);
      if (cVar1 != '\0') {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[iVar2 * 3 + 0x7a]);
  }
  return 0;
}



// --- FUN_0048df20 @ 0048df20 (64 bytes) ---

void __thiscall FUN_0048df20(int param_1,int param_2)

{
  int *piVar1;
  undefined1 local_108 [260];
  
  FUN_004bb720(local_108,0x104);
  piVar1 = *(int **)(param_1 + 0x18 + param_2 * 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(local_108);
  }
  return;
}



// --- FUN_0048df60 @ 0048df60 (80 bytes) ---

undefined4 __thiscall FUN_0048df60(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_108 [260];
  
  FUN_004bb720(local_108,0x104);
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    return 0;
  }
  param_2._3_1_ = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0xc))
                    (local_108,param_3,(undefined1 *)((int)register0x00000010 + 7));
  return uVar1;
}



// --- FUN_0048dfb0 @ 0048dfb0 (80 bytes) ---

undefined4 __thiscall FUN_0048dfb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_108 [260];
  
  FUN_004bb720(local_108,0x104);
  if (*(int **)(param_1 + 0x20) == (int *)0x0) {
    return 0;
  }
  param_2._3_1_ = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0xc))
                    (local_108,param_3,(undefined1 *)((int)register0x00000010 + 7));
  return uVar1;
}



// --- FUN_0048e000 @ 0048e000 (80 bytes) ---

undefined4 __thiscall FUN_0048e000(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_108 [260];
  
  FUN_004bb720(local_108,0x104);
  if (*(int **)(param_1 + 0x1c) == (int *)0x0) {
    return 0;
  }
  param_2._3_1_ = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))
                    (local_108,param_3,(undefined1 *)((int)register0x00000010 + 7));
  return uVar1;
}



// --- FUN_0048e050 @ 0048e050 (93 bytes) ---

void FUN_0048e050(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = 0;
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    piVar4 = (int *)(param_3 * 0x70 + 0x58 + param_2);
    do {
      iVar3 = piVar4[2];
      if (iVar3 != 0) {
        puVar2 = (uint *)(*piVar4 + 8);
        do {
          if ((puVar2[-1] == param_1) && (uVar1 < *puVar2)) {
            uVar1 = *puVar2;
          }
          puVar2 = puVar2 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if (*(char *)((int)piVar4 + -1) != '\0') {
        return;
      }
      param_3 = param_3 + -1;
      piVar4 = piVar4 + -0x1c;
    } while (-1 < param_3);
  }
  return;
}



// --- FUN_0048e0b0 @ 0048e0b0 (53 bytes) ---

int __thiscall FUN_0048e0b0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    do {
      iVar1 = FUN_004bb4f0(param_2,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x14));
  }
  return 0;
}



// --- FUN_0048e0f0 @ 0048e0f0 (78 bytes) ---

int __fastcall FUN_0048e0f0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (param_1[1] == 0) {
    param_1[2] = 0;
    return in_EAX;
  }
  do {
    iVar5 = *param_1;
    piVar4 = *(int **)(iVar5 + uVar6 * 4);
    puVar2 = (undefined4 *)(iVar5 + uVar6 * 4);
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 1;
      LOCK();
      iVar3 = *piVar1;
      iVar5 = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        iVar5 = (**(code **)(*piVar4 + 4))();
      }
      *puVar2 = 0;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < (uint)param_1[1]);
  param_1[2] = 0;
  return iVar5;
}



// --- FUN_0048e140 @ 0048e140 (87 bytes) ---

int FUN_0048e140(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_004d9620(-(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 0xc));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar3 = param_1 - 1;
    if (-1 < iVar3) {
      puVar2 = (undefined4 *)(iVar1 + 8);
      do {
        puVar2[-2] = 3;
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2 = puVar2 + 3;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_0048e1a0 @ 0048e1a0 (91 bytes) ---

uint * FUN_0048e1a0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x1c >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x1c)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *puVar1 = param_1;
  for (iVar3 = param_1 - 1; -1 < iVar3; iVar3 = iVar3 + -1) {
    FUN_004bb6c0();
  }
  return puVar1 + 1;
}



// --- FUN_0048e200 @ 0048e200 (331 bytes) ---

undefined4 * FUN_0048e200(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 4) {
    uVar1 = FUN_00455150("float");
    *param_1 = uVar1;
    return param_1;
  }
  if (param_2 == 5) {
    uVar1 = FUN_00455150("float2");
    *param_1 = uVar1;
    return param_1;
  }
  if (param_2 == 6) {
    uVar1 = FUN_00455150("float3");
    *param_1 = uVar1;
    return param_1;
  }
  if (param_2 == 10) {
    uVar1 = FUN_00455150("float4");
    *param_1 = uVar1;
    return param_1;
  }
  if (param_2 == 7) {
    FUN_004128c0("float4");
    return param_1;
  }
  if (param_2 == 8) {
    FUN_004128c0("float4x3");
    return param_1;
  }
  if (param_2 == 9) {
    FUN_004128c0("float4x4");
    return param_1;
  }
  if (param_2 == 0xb) {
    FUN_004128c0("sampler");
    return param_1;
  }
  if (param_2 == 3) {
    FUN_004128c0(&DAT_00c4f0c0);
    return param_1;
  }
  if (param_2 == 1) {
    FUN_004128c0(&DAT_00c4f0b0);
    return param_1;
  }
  if (param_2 == 0xe) {
    FUN_004128c0("float4\t");
    return param_1;
  }
  FUN_004128c0(0);
  return param_1;
}



// --- FUN_0048e350 @ 0048e350 (117 bytes) ---

void __thiscall FUN_0048e350(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x18 + param_3 * 4) != param_2) {
    iVar2 = 0x25;
    do {
      FUN_0048e0f0();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  piVar1 = *(int **)(param_1 + 0x18 + param_3 * 4);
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
    *(int **)(param_1 + 0x18 + param_3 * 4) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0048e3d0 @ 0048e3d0 (163 bytes) ---

int * __thiscall FUN_0048e3d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint local_c;
  int *local_8;
  
  local_c = 0;
  do {
    piVar5 = (int *)(**(code **)(*param_1 + 0x2c))(local_c);
    if (piVar5 != (int *)0x0) {
      local_8 = (int *)FUN_00455150(param_2);
      (**(code **)(*piVar5 + 0x20))(&local_8);
      piVar3 = local_8;
      piVar5 = local_8;
      if (local_8 != (int *)0x0) {
        uVar2 = *(undefined2 *)((int)local_8 + -2);
        piVar5 = local_8 + -2;
        LOCK();
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        piVar5 = (int *)(iVar1 + -1);
        if (piVar5 == (int *)&DAT_00000001) {
          piVar5 = (int *)GetCurrentThreadId();
          do {
            piVar6 = (int *)0x0;
            LOCK();
            piVar4 = piVar5;
            if (DAT_00d5a270 != (int *)0x0) {
              piVar6 = DAT_00d5a270;
              piVar4 = DAT_00d5a270;
            }
            DAT_00d5a270 = piVar4;
            UNLOCK();
          } while (piVar6 != (int *)0x0);
          FUN_00455030(piVar3,uVar2);
          piVar5 = DAT_00d5a270;
          LOCK();
          DAT_00d5a270 = (int *)0x0;
          UNLOCK();
        }
      }
    }
    local_c = local_c + 1;
  } while (local_c < 3);
  return piVar5;
}



// --- FUN_0048e480 @ 0048e480 (208 bytes) ---

undefined4 __thiscall
FUN_0048e480(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 uVar5;
  int local_20 [7];
  
  FUN_004bb6c0();
  cVar4 = (**(code **)(*param_1 + 0x48))(param_2,param_3,param_4,param_5,local_20);
  if (cVar4 == '\0') {
    if (local_20[0] != 0) {
      uVar3 = *(undefined2 *)(local_20[0] + -2);
      piVar1 = (int *)(local_20[0] + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(local_20[0],uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    return 0;
  }
  uVar5 = (**(code **)(*param_1 + 0x4c))(local_20);
  if (local_20[0] != 0) {
    uVar3 = *(undefined2 *)(local_20[0] + -2);
    piVar1 = (int *)(local_20[0] + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_20[0],uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar5;
}



// --- FUN_0048e550 @ 0048e550 (208 bytes) ---

undefined1 __thiscall
FUN_0048e550(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  undefined1 uVar5;
  uint local_20 [7];
  
  FUN_004bb6c0();
  cVar4 = (**(code **)(*param_1 + 0x48))(param_2,param_3,param_4,param_5,local_20);
  if (cVar4 == '\0') {
    if (local_20[0] != 0) {
      uVar3 = *(undefined2 *)(local_20[0] - 2);
      piVar1 = (int *)(local_20[0] - 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(local_20[0],uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    return 0;
  }
  uVar5 = (**(code **)(*param_1 + 0x20))(local_20);
  if (local_20[0] != 0) {
    uVar3 = *(undefined2 *)(local_20[0] - 2);
    piVar1 = (int *)(local_20[0] - 8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_20[0],uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar5;
}



// --- FUN_0048e660 @ 0048e660 (159 bytes) ---

int * __thiscall FUN_0048e660(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  uint uVar6;
  
  iVar3 = (**(code **)(*param_1 + 0x3c))(param_2);
  uVar6 = 0;
  if (param_1[iVar3 * 3 + 0xb] != 0) {
    do {
      piVar1 = *(int **)(param_1[iVar3 * 3 + 9] + uVar6 * 4);
      puVar4 = (undefined4 *)(**(code **)(*piVar1 + 100))();
      if (puVar4 != (undefined4 *)0x0) {
        for (puVar5 = (undefined *)(**(code **)*puVar4)();
            (puVar5 != (undefined *)0x0 && (puVar5 != &DAT_00d70320));
            puVar5 = *(undefined **)(puVar5 + 4)) {
        }
      }
      cVar2 = FUN_004bb680(param_2);
      if (cVar2 != '\0') {
        return piVar1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[iVar3 * 3 + 0xb]);
  }
  return (int *)0x0;
}



// --- FUN_0048e700 @ 0048e700 (196 bytes) ---

void __fastcall FUN_0048e700(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  FUN_004d96c0(param_1[0x16],0xc);
  iVar4 = param_1[0xe];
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
  iVar4 = param_1[7];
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
  iVar4 = *param_1;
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
  return;
}



// --- FUN_0048e7d0 @ 0048e7d0 (813 bytes) ---

bool __thiscall FUN_0048e7d0(int *param_1,int *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uStack0000000c;
  int *in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  char *pcVar11;
  int *local_8;
  
  local_8 = param_1;
  uVar2 = FUN_0056c970();
  iVar9 = 0;
  if (1 < uVar2) {
    iVar9 = uVar2 << 0x10;
  }
  iVar3 = FUN_0054f390();
  iVar9 = iVar9 + iVar3;
  iVar3 = FUN_004bb890();
  piVar4 = in_stack_0000001c;
  switch(iVar3 + -1) {
  case 0:
    param_2 = (int *)0x0;
    uStack0000000c = 0;
    if (in_stack_0000001c[2] != 0) {
      in_stack_0000001c = (int *)0x0;
      do {
        piVar10 = (int *)(*piVar4 + (int)in_stack_0000001c);
        if ((*piVar10 == in_stack_00000024) && (iVar9 = FUN_005755f0(), piVar10[1] == iVar9)) {
          param_2 = (int *)piVar10[2];
          break;
        }
        in_stack_0000001c = in_stack_0000001c + 3;
        uStack0000000c = uStack0000000c + 1;
      } while (uStack0000000c < (uint)piVar4[2]);
    }
    puVar5 = (undefined4 *)FUN_004bb880();
    uVar6 = *puVar5;
    puVar5 = (undefined4 *)FUN_004bbb70();
    in_stack_0000001c = (int *)*puVar5;
    iVar9 = *param_3;
    uVar7 = FUN_005755f0();
    iVar3 = FUN_0054f390(uVar7);
    iVar9 = (**(code **)(iVar9 + 0x20))(in_stack_0000001c,0,uVar6,iVar3 + (int)param_2);
    return iVar9 == 0;
  case 1:
    pcVar11 = "sampler2D";
    FUN_004bb870("sampler2D");
    cVar1 = FUN_0045f5b0(pcVar11);
    if (cVar1 == '\0') {
      pcVar11 = "sampler3D";
      FUN_004bb870("sampler3D");
      cVar1 = FUN_0045f5b0(pcVar11);
      if (cVar1 == '\0') {
        pcVar11 = "samplerCUBE";
        FUN_004bb870("samplerCUBE");
        cVar1 = FUN_0045f5b0(pcVar11);
        if (cVar1 == '\0') {
          puVar5 = (undefined4 *)FUN_004bb880();
          uVar6 = *puVar5;
          puVar5 = (undefined4 *)FUN_004bbb70();
          iVar9 = (**(code **)(*param_3 + 0xc))(*puVar5,iVar9,0,uVar6);
          return iVar9 == 0;
        }
      }
    }
    iVar3 = 0;
    local_8 = (int *)0xffffffff;
    uStack0000000c = 0;
    iVar9 = FUN_005755f0();
    if ((iVar9 != 0) &&
       (param_3 = (int *)0x0, piVar4 = in_stack_0000001c, in_stack_0000001c[2] != 0)) {
      do {
        piVar10 = (int *)(*piVar4 + iVar3);
        if ((*piVar10 == in_stack_00000024) &&
           (iVar9 = FUN_005755f0(), piVar4 = in_stack_0000001c, piVar10[1] == iVar9)) {
          uStack0000000c = piVar10[2];
          break;
        }
        param_3 = (int *)((int)param_3 + 1);
        iVar3 = iVar3 + 0xc;
      } while (param_3 < (uint)piVar4[2]);
    }
    iVar9 = *param_2;
    iVar3 = FUN_0054f390();
    uVar6 = FUN_004bb880(iVar3 + uStack0000000c);
    uVar6 = FUN_004bbb70(uVar6);
    cVar1 = (**(code **)(iVar9 + 0x60))(in_stack_00000020,&local_8,uVar6);
    return cVar1 != '\0';
  case 3:
    pcVar11 = "sampler";
    FUN_004bb870("sampler");
    cVar1 = FUN_0045f5b0(pcVar11);
    if (cVar1 == '\0') {
      puVar5 = (undefined4 *)FUN_004bb870();
      uVar6 = (**(code **)(*param_1 + 0x40))(*puVar5);
      uVar7 = FUN_004bb7e0(uVar6);
      puVar5 = (undefined4 *)FUN_004bb880();
      in_stack_0000001c = (int *)*puVar5;
      puVar5 = (undefined4 *)FUN_004bb880();
      iVar9 = (**(code **)(*param_3 + 0x10))
                        (*puVar5,uVar6,iVar9,0,0,in_stack_0000001c,uVar7,uVar7,0,0);
      return iVar9 == 0;
    }
    break;
  case 4:
    pcVar11 = "sampler";
    FUN_004bb870("sampler");
    cVar1 = FUN_0045f5b0(pcVar11);
    if (cVar1 == '\0') {
      puVar5 = (undefined4 *)FUN_004bb870();
      uVar6 = (**(code **)(*param_1 + 0x40))(*puVar5);
      uVar7 = FUN_004bb7e0(uVar6);
      uVar8 = FUN_004bb880();
      FUN_004130d0(uVar8);
      FUN_004b8630(&stack0x0000001c,uVar6,uVar7,0);
      FUN_004b81d0();
      iVar3 = FUN_004b8580(&stack0x0000001c);
      iVar9 = (**(code **)(*param_3 + 0x18))
                        (in_stack_0000001c,uVar6,iVar9,0,0,in_stack_0000001c,uVar7,uVar7,
                         *(undefined4 *)(iVar3 + 0x14),0);
      if (iVar9 == 0) {
        uVar6 = FUN_004bb880();
        FUN_004b8700(uVar6);
        FUN_00401710();
        return true;
      }
      uVar6 = FUN_004bb880();
      FUN_004b8700(uVar6);
      FUN_00401710();
    }
  }
  return false;
}



// --- FUN_0048eb20 @ 0048eb20 (202 bytes) ---

undefined4 __thiscall
FUN_0048eb20(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*param_1 + 0x44))(&local_8,param_4);
  param_4 = FUN_00455150(&DAT_00c4f132);
  uVar6 = FUN_004bc000(&local_8,param_3,&param_4,param_3,param_5,4,0,0);
  iVar4 = param_4;
  if (param_4 != 0) {
    uVar5 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    uVar5 = *(undefined2 *)((int)local_8 + -2);
    piVar2 = local_8 + -2;
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(piVar1,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar6;
}



// --- FUN_0048ebf0 @ 0048ebf0 (202 bytes) ---

undefined4 __thiscall
FUN_0048ebf0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*param_1 + 0x44))(&local_8,param_4);
  param_4 = FUN_00455150(&DAT_00c4f132);
  uVar6 = FUN_004bc000(&local_8,param_3,&param_4,param_3,param_5,5,0,0);
  iVar4 = param_4;
  if (param_4 != 0) {
    uVar5 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    uVar5 = *(undefined2 *)((int)local_8 + -2);
    piVar2 = local_8 + -2;
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(piVar1,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar6;
}



// --- FUN_0048ecc0 @ 0048ecc0 (258 bytes) ---

int * __thiscall FUN_0048ecc0(int *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  DWORD DVar8;
  int *piVar9;
  
  if ((param_2 & 2) == 0) {
    iVar4 = *param_1;
    if (iVar4 != 0) {
      uVar3 = *(undefined2 *)(iVar4 + -2);
      piVar9 = (int *)(iVar4 + -8);
      LOCK();
      iVar5 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if ((param_2 & 1) != 0) {
      FUN_004d9690(param_1,0x1c);
    }
    return param_1;
  }
  iVar4 = param_1[-1];
  piVar9 = param_1 + iVar4 * 7;
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    iVar5 = piVar9[-7];
    piVar9 = piVar9 + -7;
    if (iVar5 != 0) {
      uVar3 = *(undefined2 *)(iVar5 + -2);
      piVar1 = (int *)(iVar5 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        DVar7 = GetCurrentThreadId();
        do {
          DVar8 = 0;
          LOCK();
          DVar6 = DVar7;
          if (DAT_00d5a270 != 0) {
            DVar8 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar8 != 0);
        FUN_00455030(iVar5,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_004d96c0(param_1 + -1,0x1c);
  }
  return param_1 + -1;
}



// --- FUN_0048edd0 @ 0048edd0 (127 bytes) ---

void __thiscall FUN_0048edd0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0048e140(param_2);
      uVar4 = 0;
      if (param_1[2] != 0) {
        iVar3 = 0;
        do {
          iVar2 = *param_1 + iVar3;
          puVar5 = (undefined4 *)(iVar1 + iVar3);
          *puVar5 = *(undefined4 *)(*param_1 + iVar3);
          puVar5[1] = *(undefined4 *)(iVar2 + 4);
          puVar5[2] = *(undefined4 *)(iVar2 + 8);
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 0xc;
        } while (uVar4 < (uint)param_1[2]);
      }
    }
    FUN_004d96c0(*param_1,0xc);
    *param_1 = iVar1;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_0048ee50 @ 0048ee50 (217 bytes) ---

undefined4 __thiscall
FUN_0048ee50(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  byte bVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  uint local_20 [7];
  
  if (param_2 != (int *)0x0) {
    FUN_004bb6c0();
    (**(code **)(*param_1 + 0x48))(param_3,param_4,param_5,param_6,local_20);
    puVar6 = (undefined4 *)(**(code **)(*param_2 + 100))();
    if (puVar6 != (undefined4 *)0x0) {
      for (puVar7 = (undefined *)(**(code **)*puVar6)(); puVar7 != (undefined *)0x0;
          puVar7 = *(undefined **)(puVar7 + 4)) {
        if (puVar7 == &DAT_00d70320) {
          bVar4 = 1;
          goto LAB_0048eeb5;
        }
      }
      bVar4 = 0;
LAB_0048eeb5:
      if (((-(uint)bVar4 & (uint)puVar6) != 0) && (cVar5 = FUN_004bb680(local_20), cVar5 != '\0')) {
        FUN_00401710();
        return 1;
      }
    }
    if (local_20[0] != 0) {
      uVar3 = *(undefined2 *)(local_20[0] - 2);
      piVar1 = (int *)(local_20[0] - 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(local_20[0],uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  return 0;
}



// --- FUN_0048ef30 @ 0048ef30 (51 bytes) ---

undefined4 * FUN_0048ef30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_24 [32];
  
  FUN_00413c30(local_24,0x20,"UVSet%d",param_2);
  uVar1 = FUN_00455150(local_24);
  *param_1 = uVar1;
  return param_1;
}



// --- FUN_0048ef70 @ 0048ef70 (385 bytes) ---

undefined4
FUN_0048ef70(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 local_104 [256];
  
  iVar5 = param_4;
  puVar4 = param_2;
  if (param_4 == 0) {
    FUN_00413c30(local_104,0x100,&DAT_00c4f13c,*param_2);
  }
  else {
    FUN_00413c30(local_104,0x100,&DAT_00c4f140,*param_2,param_4);
  }
  param_2 = (undefined4 *)0x0;
  if (param_3 == 1) {
    pcVar7 = "samplerCUBE";
  }
  else if (param_3 == 2) {
    pcVar7 = "sampler3D";
  }
  else {
    pcVar7 = "sampler2D";
  }
  FUN_00413170(pcVar7);
  param_3 = FUN_00455150(local_104);
  param_4 = FUN_00455150(&DAT_00c4f132);
  uVar6 = FUN_004bc000(&param_2,puVar4,&param_4,&param_3,1,2,param_5,iVar5);
  iVar5 = param_4;
  if (param_4 != 0) {
    uVar3 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = param_3;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = (int)param_2;
  if (param_2 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_2 + -2);
    piVar1 = (int *)((int)param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar6;
}



// --- FUN_0048f100 @ 0048f100 (407 bytes) ---

undefined4 __thiscall
FUN_0048f100(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined1 local_10c [256];
  int local_c;
  int local_8;
  
  uVar5 = param_3;
  local_8 = 0;
  FUN_00489ab0(param_3,&local_8);
  uVar5 = FUN_004894f0(uVar5,param_4);
  (**(code **)(*param_1 + 0x44))(&local_c,uVar5);
  FUN_00413c30(local_10c,0x100,&DAT_00c4f148,local_8);
  param_4 = FUN_00455150(local_10c);
  param_3 = FUN_00455150(&DAT_00c4f132);
  uVar5 = FUN_004bc000(&local_c,&local_8,&param_3,&param_4,param_5,2,0,param_6);
  iVar3 = param_3;
  if (param_3 != 0) {
    uVar4 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = param_4;
  if (param_4 != 0) {
    uVar4 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_c != 0) {
    uVar4 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(local_c,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = local_8;
  if (local_8 != 0) {
    uVar4 = *(undefined2 *)(local_8 + -2);
    piVar1 = (int *)(local_8 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar5;
}



// --- FUN_0048f2a0 @ 0048f2a0 (78 bytes) ---

int __thiscall FUN_0048f2a0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (param_1[2] == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_0048edd0(iVar2);
  }
  puVar1 = (undefined4 *)(*param_1 + param_1[2] * 0xc);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  param_1[2] = param_1[2] + 1;
  return param_1[2] + -1;
}



// --- FUN_0048f2f0 @ 0048f2f0 (118 bytes) ---

void __thiscall FUN_0048f2f0(int *param_1,uint param_2)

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
      local_8 = FUN_0048e1a0(param_2);
      if (param_1[2] != 0) {
        iVar2 = 0;
        do {
          FUN_004bb6e0(*param_1 + iVar2);
          uVar1 = uVar1 + 1;
          iVar2 = iVar2 + 0x1c;
        } while (uVar1 < (uint)param_1[2]);
      }
    }
    if (*param_1 != 0) {
      FUN_0048ecc0(3);
    }
    *param_1 = local_8;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_0048f370 @ 0048f370 (71 bytes) ---

int __fastcall FUN_0048f370(int param_1)

{
  FUN_004bb6c0();
  FUN_004bb6c0();
  FUN_004bb6c0();
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x65) = 0;
  *(undefined4 *)(param_1 + 0x68) = 6;
  *(undefined4 *)(param_1 + 0x6c) = 7;
  return param_1;
}



// --- FUN_0048f3c0 @ 0048f3c0 (225 bytes) ---

int __thiscall FUN_0048f3c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_8;
  
  iVar2 = param_2;
  FUN_004bb6e0(param_2);
  FUN_004bb6e0(param_2 + 0x1c);
  FUN_004bb6e0(param_2 + 0x38);
  *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)(param_2 + 0x55);
  *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_2 + 0x56);
  *(undefined1 *)(param_1 + 0x57) = *(undefined1 *)(param_2 + 0x57);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined1 *)(param_1 + 100) = *(undefined1 *)(param_2 + 100);
  *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0x65);
  *(undefined4 *)(param_1 + 0x60) = 0;
  local_8 = 0;
  if (*(int *)(param_2 + 0x60) != 0) {
    param_2 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x5c);
      puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x58) + param_2);
      if (*(int *)(param_1 + 0x60) == iVar3) {
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = iVar3 * 2;
        }
        FUN_0048edd0(iVar3);
      }
      param_2 = param_2 + 0xc;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x60) * 0xc);
      *puVar1 = *puVar4;
      puVar1[1] = puVar4[1];
      puVar1[2] = puVar4[2];
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(iVar2 + 0x60));
    return param_1;
  }
  return param_1;
}



// --- FUN_0048f4b0 @ 0048f4b0 (21 bytes) ---

void __fastcall FUN_0048f4b0(undefined4 *param_1)

{
  FUN_0048e0f0();
  FUN_004c0ed0(*param_1);
  return;
}



// --- FUN_0048f4d0 @ 0048f4d0 (61 bytes) ---

ushort __fastcall FUN_0048f4d0(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x3a6);
  if (*(ushort *)(param_1 + 0x3a4) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0x3aa) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&stack0x00000004);
  return uVar1;
}



