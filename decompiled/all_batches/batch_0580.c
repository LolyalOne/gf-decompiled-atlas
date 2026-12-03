// === GrandFantasia.exe FULL DECOMPILE batch_0580.c (funcs 23161..23200 / 52225) ===

// --- FUN_00a3ced0 @ 00a3ced0 (36 bytes) ---

void FUN_00a3ced0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(*piVar1 + 0x1b5) = *(undefined1 *)(param_1 + 0x18);
  }
  return;
}



// --- FUN_00a3cf00 @ 00a3cf00 (42 bytes) ---

void FUN_00a3cf00(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 *)(iVar1 + 0x1b5) = *(undefined1 *)(param_1 + 0x18);
  }
  return;
}



// --- FUN_00a3cf30 @ 00a3cf30 (109 bytes) ---

void FUN_00a3cf30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    switch(*(undefined2 *)(param_1 + 0x14)) {
    case 0:
      *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + *(int *)(param_1 + 0x18);
      return;
    case 0x11:
      *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + *(int *)(param_1 + 0x18);
      return;
    case 0x1c:
      *(float *)(iVar1 + 0x4c) = (float)*(int *)(param_1 + 0x18) + *(float *)(iVar1 + 0x4c);
      return;
    case 0x1d:
      *(float *)(iVar1 + 0x50) = (float)*(int *)(param_1 + 0x18) + *(float *)(iVar1 + 0x50);
      return;
    case 0x1e:
      *(float *)(iVar1 + 0x48) = (float)*(int *)(param_1 + 0x18) + *(float *)(iVar1 + 0x48);
    }
  }
  return;
}



// --- FUN_00a3cfe0 @ 00a3cfe0 (66 bytes) ---

undefined4 FUN_00a3cfe0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x24);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// --- FUN_00a3d030 @ 00a3d030 (60 bytes) ---

undefined4 FUN_00a3d030(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x18);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// --- FUN_00a3d070 @ 00a3d070 (129 bytes) ---

void FUN_00a3d070(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    switch(*(undefined2 *)(param_1 + 0x14)) {
    case 0:
      *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x18);
      return;
    case 5:
      *(undefined2 *)(iVar1 + 0x1b8) = *(undefined2 *)(param_1 + 0x18);
      return;
    case 0x11:
      *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x18);
      return;
    case 0x1c:
      *(float *)(iVar1 + 0x4c) = (float)*(longlong *)(param_1 + 0x18);
      return;
    case 0x1d:
      *(float *)(iVar1 + 0x50) = (float)*(longlong *)(param_1 + 0x18);
      return;
    case 0x1e:
      *(float *)(iVar1 + 0x48) = (float)*(longlong *)(param_1 + 0x18);
      return;
    case 0x2e:
      *(undefined2 *)(iVar1 + 0x68) = *(undefined2 *)(param_1 + 0x18);
    }
  }
  return;
}



// --- FUN_00a3d150 @ 00a3d150 (95 bytes) ---

undefined4 __fastcall FUN_00a3d150(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_006fb9a0(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x10);
  if ((local_c == 0) || (local_c != param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(local_8 + 0x10);
}



// --- FUN_00a3d1b0 @ 00a3d1b0 (34 bytes) ---

void FUN_00a3d1b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    *(undefined1 *)(*(int *)(iVar1 + 4) + 0x1c) = *(undefined1 *)(param_1 + 0x1c);
  }
  return;
}



// --- FUN_00a3d1e0 @ 00a3d1e0 (34 bytes) ---

void FUN_00a3d1e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    *(undefined1 *)(*(int *)(iVar1 + 4) + 0x1c) = *(undefined1 *)(param_1 + 0x18);
  }
  return;
}



// --- FUN_00a3d210 @ 00a3d210 (40 bytes) ---

void FUN_00a3d210(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 *)(iVar1 + 0x1c) = *(undefined1 *)(param_1 + 0x18);
  }
  return;
}



// --- FUN_00a3d240 @ 00a3d240 (118 bytes) ---

void FUN_00a3d240(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    switch(*(undefined2 *)(param_1 + 0x14)) {
    case 0:
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + *(int *)(param_1 + 0x18);
      return;
    case 1:
      *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + *(int *)(param_1 + 0x18);
      return;
    case 0x11:
      *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + *(int *)(param_1 + 0x18);
      return;
    case 0x12:
      *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + *(int *)(param_1 + 0x18);
      return;
    case 0x1c:
    case 0x1d:
      *(float *)(iVar1 + 0x2c) = (float)*(int *)(param_1 + 0x18) + *(float *)(iVar1 + 0x2c);
      return;
    case 0x1e:
      *(float *)(iVar1 + 0x28) = (float)*(int *)(param_1 + 0x18) + *(float *)(iVar1 + 0x28);
    }
  }
  return;
}



// --- FUN_00a3d300 @ 00a3d300 (112 bytes) ---

void FUN_00a3d300(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    switch(*(undefined2 *)(param_1 + 0x14)) {
    case 0:
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x18);
      return;
    case 1:
      *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x18);
      return;
    case 0x11:
      *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x18);
      return;
    case 0x12:
      *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x18);
      return;
    case 0x1c:
    case 0x1d:
      *(float *)(iVar1 + 0x2c) = (float)*(longlong *)(param_1 + 0x18);
      return;
    case 0x1e:
      *(float *)(iVar1 + 0x28) = (float)*(longlong *)(param_1 + 0x18);
    }
  }
  return;
}



// --- FUN_00a3d3b0 @ 00a3d3b0 (49 bytes) ---

undefined4 FUN_00a3d3b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x18);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// --- FUN_00a3d3f0 @ 00a3d3f0 (49 bytes) ---

undefined4 FUN_00a3d3f0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x18);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// --- FUN_00a3d430 @ 00a3d430 (171 bytes) ---

void __thiscall FUN_00a3d430(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 < 1) {
    iVar1 = FUN_00a3d150(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_00401370(0x20);
      if ((iVar1 != 0) && (piVar2 = (int *)FUN_0067cae0(param_2,1,1), piVar2 != (int *)0x0)) {
        FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
        return;
      }
      goto LAB_00a3d4b0;
    }
  }
  else if ((param_2 != *(int *)(param_1 + 0x1c)) && (iVar1 = FUN_00a3cbc0(param_2), iVar1 == 0)) {
    iVar1 = FUN_00401370(0x20);
    if ((iVar1 != 0) && (piVar2 = (int *)FUN_0067cae0(param_2,1,1), piVar2 != (int *)0x0)) {
      FUN_00a333f0(*(int *)(*piVar2 + 4) + (int)piVar2);
      return;
    }
LAB_00a3d4b0:
    FUN_00a333f0(0);
    return;
  }
  return;
}



// --- FUN_00a3d4e0 @ 00a3d4e0 (60 bytes) ---

void FUN_00a3d4e0(int param_1)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x10) == (uint)DAT_00d76a54) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 < 1) {
      iVar1 = FUN_00a3d150(iVar1);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 1) = 0;
      }
    }
    else {
      iVar1 = FUN_00a3cbc0(iVar1);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 5) = 0;
        return;
      }
    }
  }
  return;
}



// --- FUN_00a3d520 @ 00a3d520 (122 bytes) ---

void __thiscall FUN_00a3d520(int *param_1,short *param_2)

{
  int iVar1;
  
  *param_2 = 0x15;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 0x20), iVar1 != 0)) {
    *param_2 = *param_2 - (short)iVar1;
    iVar1 = FUN_00a3ee40();
    FUN_004095b0(iVar1 + 8,0,0xffffffff);
    iVar1 = FUN_00a3ec20();
    FUN_004095b0(iVar1 + 8,0,0xffffffff);
  }
  return;
}



// --- FUN_00a3d5a0 @ 00a3d5a0 (31 bytes) ---

void FUN_00a3d5a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3cbc0(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_00a3f060();
  return;
}



// --- FUN_00a3d5c0 @ 00a3d5c0 (150 bytes) ---

void FUN_00a3d5c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x48);
    *(undefined2 *)(iVar1 + 0x1e6) = *(undefined2 *)(param_1 + 0x70);
    *(undefined1 *)(iVar1 + 0x6f) = *(undefined1 *)(param_1 + 0x4e);
    *(undefined4 *)(iVar1 + 0x1bc) = *(undefined4 *)(param_1 + 0x50);
    FUN_004095b0(param_1 + 0x54,0,0xffffffff);
    *(bool *)((int)piVar2 + 7) = *(char *)(iVar1 + 0x1e8) != *(char *)(param_1 + 0x74);
    *(undefined1 *)(iVar1 + 0x1e8) = *(undefined1 *)(param_1 + 0x74);
    *(undefined1 *)((int)piVar2 + 5) = 0;
  }
  return;
}



// --- FUN_00a3d660 @ 00a3d660 (122 bytes) ---

int * FUN_00a3d660(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0x1bc) = *(undefined4 *)(param_1 + 0x14);
  *(undefined1 *)(iVar1 + 0x1c0) = *(undefined1 *)(param_1 + 0x18);
  FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
  *(undefined4 *)(iVar1 + 0x1e0) = *(undefined4 *)(param_1 + 0x38);
  *(undefined2 *)(iVar1 + 0x1e4) = *(undefined2 *)(param_1 + 0x3c);
  if (*(char *)(iVar1 + 0x1b6) == *(char *)(param_1 + 0x3e)) {
    *(undefined1 *)(piVar2 + 2) = 0;
  }
  *(undefined1 *)(iVar1 + 0x1b6) = *(undefined1 *)(param_1 + 0x3e);
  return piVar2;
}



// --- FUN_00a3d6e0 @ 00a3d6e0 (55 bytes) ---

void FUN_00a3d6e0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(*piVar1 + 0x218) = *(undefined4 *)(param_1 + 0x14);
    FUN_004095b0(param_1 + 0x18,0,0xffffffff);
  }
  return;
}



// --- FUN_00a3d720 @ 00a3d720 (172 bytes) ---

void __thiscall FUN_00a3d720(int param_1,int param_2)

{
  int *piVar1;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_006fb9a0(&local_10,param_2 + 0x10);
  local_14 = *(int *)(param_1 + 4);
  if ((local_10 == 0) || (local_10 != param_1)) {
    FUN_004dd294();
  }
  if (local_c != local_14) {
    if (local_10 == 0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(local_10 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_c + 0x10) != 0) {
      if (local_c == *(int *)(local_10 + 4)) {
        FUN_004dd294();
      }
      piVar1 = *(int **)(local_c + 0x10);
      if (piVar1 != (int *)0x0) {
        if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar1)(1);
          *piVar1 = 0;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(piVar1);
      }
      if (local_c == *(int *)(local_10 + 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(local_c + 0x10) = 0;
    }
    FUN_00a3f100(local_18,local_10,local_c);
  }
  return;
}



// --- FUN_00a3d7d0 @ 00a3d7d0 (148 bytes) ---

void __thiscall FUN_00a3d7d0(int param_1,int param_2)

{
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  FUN_006fb9a0(&local_c,param_2 + 0x10);
  local_10 = *(int *)(param_1 + 0x10);
  if ((local_c == 0) || (local_c != param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_8 + 0x10) != 0) {
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_8 + 0x10) != 0) {
        FUN_00a3eb70(1);
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(local_8 + 0x10) = 0;
    }
    FUN_00a3f100(local_14,local_c,local_8);
  }
  return;
}



// --- FUN_00a3d870 @ 00a3d870 (494 bytes) ---

uint __thiscall FUN_00a3d870(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_18;
  uint local_14;
  uint local_c;
  uint local_8;
  
  if (param_2 == 0) {
    FUN_00a3ca50();
    uVar2 = FUN_00a3cac0();
    return uVar2;
  }
  uVar2 = *(uint *)(param_1 + 8);
  if (param_2 < uVar2) {
    local_14 = **(int **)(param_1 + 4);
    local_18 = param_1;
    local_c = _rand();
    uVar3 = local_c / uVar2;
    local_c = local_c % uVar2;
    local_8 = 0;
    iVar6 = param_1;
    if (local_c != 0) {
      do {
        iVar5 = *(int *)(param_1 + 4);
        if ((iVar6 == 0) || (iVar6 != param_1)) {
          uVar3 = FUN_004dd294();
        }
        if (local_14 == iVar5) {
          return uVar3;
        }
        FUN_00b36cd0();
        uVar3 = local_8 + 1;
        iVar6 = local_18;
        local_8 = uVar3;
      } while (uVar3 < local_c);
    }
    local_c = *(int *)(param_1 + 4);
    if ((iVar6 == 0) || (iVar6 != param_1)) {
      uVar3 = FUN_004dd294();
    }
    uVar2 = local_14;
    if (local_14 == local_c) {
      return uVar3;
    }
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (uVar2 == *(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(uVar2 + 0x10);
    if (piVar1 != (int *)0x0) {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
        *piVar1 = 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(piVar1);
    }
    FUN_00a3f100(&local_18,iVar6,local_14);
  }
  uVar2 = *(uint *)(param_1 + 0x14);
  if (param_2 < uVar2) {
    local_14 = **(uint **)(param_1 + 0x10);
    iVar6 = param_1 + 0xc;
    local_18 = iVar6;
    uVar3 = _rand();
    uVar4 = uVar3 / uVar2;
    param_2 = 0;
    iVar5 = iVar6;
    if (uVar3 % uVar2 != 0) {
      do {
        local_c = *(uint *)(param_1 + 0x10);
        if ((iVar5 == 0) || (iVar5 != iVar6)) {
          uVar4 = FUN_004dd294();
        }
        if (local_14 == local_c) {
          return uVar4;
        }
        FUN_00b36cd0();
        uVar4 = param_2 + 1;
        iVar5 = local_18;
        param_2 = uVar4;
      } while (uVar4 < uVar3 % uVar2);
    }
    param_2 = *(uint *)(param_1 + 0x10);
    local_c = param_2;
    if ((iVar5 == 0) || (iVar5 != iVar6)) {
      param_2 = FUN_004dd294();
    }
    uVar2 = local_14;
    if (local_14 != local_c) {
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (uVar2 == *(uint *)(iVar5 + 4)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(uVar2 + 0x10);
      if (iVar6 != 0) {
        if (*(undefined4 **)(iVar6 + 4) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(iVar6 + 4))(1);
          *(undefined4 *)(iVar6 + 4) = 0;
        }
        if (*(undefined4 **)(iVar6 + 8) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(iVar6 + 8))(1);
          *(undefined4 *)(iVar6 + 8) = 0;
        }
        if (*(undefined4 **)(iVar6 + 0xc) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(iVar6 + 0xc))(1);
          *(undefined4 *)(iVar6 + 0xc) = 0;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar6);
      }
      param_2 = FUN_00a3f100(&local_18,iVar5,local_14);
    }
  }
  return param_2;
}



// --- FUN_00a3da70 @ 00a3da70 (37 bytes) ---

void FUN_00a3da70(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  FUN_00a3f490(local_18,&local_c);
  return;
}



// --- FUN_00a3daa0 @ 00a3daa0 (385 bytes) ---

int * FUN_00a3daa0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar1 = *piVar2;
  if (*(char *)(iVar1 + 0x1b4) == *(char *)(param_1 + 0x144)) {
    *(undefined1 *)(iVar1 + 0x10) = 0;
  }
  FUN_005fcbb0(param_1 + 0x14);
  FUN_005fcce0(param_1 + 0x24);
  FUN_005fcbb0(param_1 + 0x34);
  FUN_005fcce0(param_1 + 0x54);
  FUN_005fcbb0(param_1 + 100);
  FUN_005fcbb0(param_1 + 0x74);
  FUN_005fcbb0(param_1 + 0x84);
  FUN_005fcbb0(param_1 + 0x94);
  FUN_005fcbb0(param_1 + 0xa4);
  FUN_005fcbb0(param_1 + 0xb4);
  FUN_005fcbb0(param_1 + 0xc4);
  FUN_005fcbb0(param_1 + 0x44);
  FUN_005fcbb0(param_1 + 0xd4);
  FUN_005fcbb0(param_1 + 0xe4);
  FUN_005fcbb0(param_1 + 0xf4);
  FUN_005fcbb0(param_1 + 0x104);
  FUN_005fcbb0(param_1 + 0x114);
  FUN_005fcbb0(param_1 + 0x124);
  *(undefined1 *)(iVar1 + 0x1b4) = *(undefined1 *)(param_1 + 0x144);
  *(undefined2 *)(iVar1 + 0x1fc) = *(undefined2 *)(param_1 + 0x146);
  return piVar2;
}



// --- FUN_00a3dc30 @ 00a3dc30 (135 bytes) ---

void FUN_00a3dc30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 0x1f0) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 500) = *(undefined4 *)(param_1 + 0x18);
    *(undefined1 *)(iVar1 + 0x1f8) = *(undefined1 *)(param_1 + 0x1c);
    *(undefined1 *)(iVar1 + 0x1b4) = *(undefined1 *)(param_1 + 0x1d);
    *(undefined1 *)(iVar1 + 0x6b) = *(undefined1 *)(param_1 + 0x1e);
    *(undefined1 *)(iVar1 + 0x6e) = *(undefined1 *)(param_1 + 0x1f);
    *(undefined1 *)(iVar1 + 0x6f) = *(undefined1 *)(param_1 + 0x20);
    *(undefined1 *)(iVar1 + 0x70) = *(undefined1 *)(param_1 + 0x21);
    *(undefined2 *)(iVar1 + 0x6c) = *(undefined2 *)(param_1 + 0x22);
    *(undefined4 *)(iVar1 + 0x200) = *(undefined4 *)(param_1 + 0x28);
    *(undefined1 *)(iVar1 + 0x204) = *(undefined1 *)(param_1 + 0x2c);
    FUN_006706d0(param_1 + 0x30);
  }
  return;
}



// --- FUN_00a3dcc0 @ 00a3dcc0 (40 bytes) ---

void FUN_00a3dcc0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  FUN_00a3f490(local_18,&local_c);
  return;
}



// --- FUN_00a3dcf0 @ 00a3dcf0 (81 bytes) ---

void FUN_00a3dcf0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    if (*(char *)(*(int *)(iVar1 + 4) + 0x1c) == *(char *)(param_1 + 0x28)) {
      *(undefined1 *)(iVar1 + 2) = 0;
    }
    *(undefined1 *)(*(int *)(iVar1 + 4) + 0x1c) = *(undefined1 *)(param_1 + 0x28);
    iVar1 = *(int *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    FUN_00a3f540(param_1 + 0x18);
    *(undefined1 *)(iVar1 + 0x28) = *(undefined1 *)(param_1 + 0x28);
  }
  return;
}



// --- FUN_00a3dd50 @ 00a3dd50 (104 bytes) ---

undefined4 * __fastcall FUN_00a3dd50(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fb5b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x248,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005fd630();
  }
  *param_1 = uVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a3ddc0 @ 00a3ddc0 (220 bytes) ---

undefined1 * __fastcall FUN_00a3ddc0(undefined1 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fb8c;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)FUN_00401370(0x84,uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = lapis::CNE_CZ_ClientSeeMob::vftable;
    puVar2[0x17] = 0;
    puVar2[0x1f] = 0xf;
    puVar2[0x1e] = 0;
    *(undefined1 *)(puVar2 + 0x1a) = 0;
  }
  *(undefined4 **)(param_1 + 4) = puVar2;
  iVar3 = FUN_00401370(0x28,uVar1);
  local_8 = 0;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00a3eef0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = uVar4;
  iVar3 = FUN_00401370(0x30,uVar1);
  local_8 = 1;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00a40020();
  }
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x20) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x28) = 0;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a3dea0 @ 00a3dea0 (53 bytes) ---

void __fastcall FUN_00a3dea0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_007464e0();
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
      *param_1 = 0;
    }
    *param_1 = 0;
  }
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// --- FUN_00a3dee0 @ 00a3dee0 (523 bytes) ---

void __fastcall FUN_00a3dee0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1fbba;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = **(int **)(param_1 + 0x10);
  iVar1 = param_1 + 0xc;
  local_8 = 1;
  local_1c = param_1;
  local_18 = iVar1;
  while( true ) {
    iVar2 = local_18;
    local_20 = *(int *)(param_1 + 0x10);
    if ((local_18 == 0) || (local_18 != iVar1)) {
      FUN_004dd294(uVar4);
    }
    if (local_14 == local_20) break;
    if (iVar2 == 0) {
      FUN_004dd294(uVar4);
    }
    if (local_14 == *(int *)(iVar2 + 4)) {
      FUN_004dd294(uVar4);
    }
    iVar2 = *(int *)(local_14 + 0x10);
    if (iVar2 != 0) {
      if (*(undefined4 **)(iVar2 + 4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 4))(1);
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 8))(1);
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      if (*(undefined4 **)(iVar2 + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 0xc))(1);
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    FUN_00b36cd0();
  }
  local_14 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  if (*(char *)(local_14 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_14 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_14);
  }
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
  local_14 = **(int **)(param_1 + 4);
  local_18 = param_1;
  while( true ) {
    iVar2 = local_18;
    local_20 = *(int *)(param_1 + 4);
    if ((local_18 == 0) || (local_18 != param_1)) {
      FUN_004dd294(uVar4);
    }
    if (local_14 == local_20) break;
    if (iVar2 == 0) {
      FUN_004dd294(uVar4);
    }
    if (local_14 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)(local_14 + 0x10);
    if (piVar3 != (int *)0x0) {
      if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar3)(1);
        *piVar3 = 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(piVar3);
    }
    FUN_00b36cd0();
  }
  local_14 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*(char *)(local_14 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_14 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_14);
  }
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 != (int *)0x0) {
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)(1);
      *piVar3 = 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar3);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00a3f3c0(local_24,iVar1,**(undefined4 **)(param_1 + 0x10),iVar1,
               *(undefined4 **)(param_1 + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
}



// --- FUN_00a3e160 @ 00a3e160 (375 bytes) ---

int * FUN_00a3e160(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_24 [12];
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int *local_8;
  
  local_8 = (int *)0xffffffff;
  puStack_c = &LAB_00c1fbe0;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar3 == (int *)0x0) {
    iVar4 = FUN_00401370(0xc,uVar2);
    if (iVar4 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      local_8 = piVar3;
      piVar3 = (int *)FUN_00a3dd50();
    }
    local_18 = *(undefined4 *)(param_1 + 0x10);
    local_8 = (int *)0xffffffff;
    local_14 = piVar3;
    FUN_00a3f490(local_24,&local_18);
  }
  iVar4 = *piVar3;
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  *(bool *)((int)piVar3 + 6) = *(char *)(iVar4 + 0x1b5) != *(char *)(param_1 + 0x15);
  *(undefined1 *)(iVar4 + 0x1b5) = *(undefined1 *)(param_1 + 0x15);
  *(bool *)((int)piVar3 + 7) = *(char *)(iVar4 + 0x1e8) != *(char *)(param_1 + 0x16);
  *(undefined1 *)(iVar4 + 0x1e8) = *(undefined1 *)(param_1 + 0x16);
  *(bool *)(piVar3 + 2) = *(char *)(iVar4 + 0x1b6) != *(char *)(param_1 + 0x17);
  *(undefined1 *)(iVar4 + 0x1b6) = *(undefined1 *)(param_1 + 0x17);
  *(bool *)((int)piVar3 + 9) = *(char *)(iVar4 + 0x1b7) != *(char *)(param_1 + 0x18);
  *(undefined1 *)(iVar4 + 0x1b7) = *(undefined1 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar4 + 0x34) = uVar1;
  *(undefined4 *)(iVar4 + 0x3c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar4 + 0x38) = uVar1;
  *(undefined4 *)(iVar4 + 0x40) = uVar1;
  *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(param_1 + 0x44);
  *(undefined2 *)(iVar4 + 0x1e6) = *(undefined2 *)(param_1 + 0x48);
  *(undefined2 *)(iVar4 + 0x1b8) = *(undefined2 *)(param_1 + 0x4a);
  *(undefined2 *)(iVar4 + 0x1fc) = *(undefined2 *)(param_1 + 0x4c);
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_00a3e2e0 @ 00a3e2e0 (31 bytes) ---

void FUN_00a3e2e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a3cbc0(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_00a3fbd0();
  return;
}



// --- FUN_00a3e300 @ 00a3e300 (222 bytes) ---

void FUN_00a3e300(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_24 [12];
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fc06;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 0) {
    iVar3 = FUN_00401370(0xc,uVar1);
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      local_8 = iVar2;
      iVar2 = FUN_00a3dd50();
    }
    local_18 = *(undefined4 *)(param_1 + 0x14);
    local_8 = 0xffffffff;
    local_14 = iVar2;
    FUN_00a3f490(local_24,&local_18);
  }
  FUN_00a3fce0(param_1);
  *(undefined1 *)(iVar2 + 4) = 1;
  *(undefined1 *)(iVar2 + 5) = 0;
  if (*(char *)(iVar2 + 6) == '\x01') {
    iVar2 = FUN_00401370(0x1c,uVar1);
    if ((iVar2 == 0) ||
       (piVar4 = (int *)FUN_00645700(*(undefined4 *)(param_1 + 0x14),1), piVar4 == (int *)0x0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*piVar4 + 4) + (int)piVar4;
    }
    FUN_00a333f0(iVar2);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a3e3e0 @ 00a3e3e0 (31 bytes) ---

void FUN_00a3e3e0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00a3cbc0(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    *(uint *)(*piVar1 + 0x54) = *(uint *)(*piVar1 + 0x54) | 1;
  }
  return;
}



// --- FUN_00a3e400 @ 00a3e400 (485 bytes) ---

void FUN_00a3e400(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_24 [12];
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)0xffffffff;
  puStack_c = &LAB_00c1fc37;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar4 = (undefined1 *)FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (puVar4 == (undefined1 *)0x0) {
    iVar5 = FUN_00401370(0x10,uVar3);
    if (iVar5 == 0) {
      puVar4 = (undefined1 *)0x0;
    }
    else {
      local_8 = puVar4;
      puVar4 = (undefined1 *)FUN_00a3ddc0();
    }
    local_18 = *(undefined4 *)(param_1 + 0x10);
    local_8 = (undefined1 *)0xffffffff;
    local_14 = puVar4;
    FUN_00a3f490(local_24,&local_18);
  }
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar5 = *(int *)(puVar4 + 4);
  iVar2 = *(int *)(puVar4 + 8);
  *(undefined4 *)(iVar5 + 0x10) = uVar7;
  *(undefined4 *)(iVar2 + 0x10) = uVar7;
  *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)(param_1 + 0x14);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar5 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(iVar5 + 0x50) = *(undefined1 *)(param_1 + 0x50);
  *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined1 *)(iVar5 + 0x60) = *(undefined1 *)(param_1 + 0x60);
  puVar4[2] = *(char *)(iVar5 + 0x1c) != *(char *)(param_1 + 0x1c);
  uVar1 = *(undefined1 *)(param_1 + 0x1c);
  *(undefined1 *)(iVar5 + 0x1c) = uVar1;
  *(undefined1 *)(iVar2 + 0x20) = uVar1;
  iVar5 = *(int *)(puVar4 + 0xc);
  puVar4[1] = 0;
  *puVar4 = 1;
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined1 *)(iVar5 + 0x28) = *(undefined1 *)(param_1 + 0x1c);
  if (puVar4[2] != '\0') {
    if (-2000000000 < *(int *)(param_1 + 0x10)) {
      iVar5 = FUN_00401370(0x1c,uVar3);
      if ((iVar5 != 0) &&
         (piVar6 = (int *)FUN_00645700(*(undefined4 *)(param_1 + 0x10),1), piVar6 != (int *)0x0)) {
        FUN_00a333f0(*(int *)(*piVar6 + 4) + (int)piVar6);
        ExceptionList = local_10;
        return;
      }
      FUN_00a333f0(0);
      ExceptionList = local_10;
      return;
    }
    if (puVar4[2] != '\0') {
      ExceptionList = local_10;
      return;
    }
  }
  iVar5 = FUN_00401370(0x30,uVar3);
  local_8 = (undefined1 *)0x1;
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00a400d0(*(undefined4 *)(puVar4 + 0xc));
  }
  local_8 = (undefined1 *)0xffffffff;
  FUN_00a24e71(uVar7);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a3e5f0 @ 00a3e5f0 (32 bytes) ---

void FUN_00a3e5f0(int param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_00a3d150(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    puVar2 = (uint *)(*(int *)(iVar1 + 4) + 0x5c);
    *puVar2 = *puVar2 | 1;
  }
  return;
}



// --- FUN_00a3e610 @ 00a3e610 (143 bytes) ---

int __fastcall FUN_00a3e610(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1fc5a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b28680(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(param_1 + 0x10);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  ExceptionList = local_10;
  return param_1;
}



