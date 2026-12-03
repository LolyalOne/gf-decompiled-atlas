// === GrandFantasia.exe FULL DECOMPILE batch_0150.c (funcs 5961..6000 / 52225) ===

// --- FUN_00560ba0 @ 00560ba0 (29 bytes) ---

void FUN_00560ba0(void)

{
  if (DAT_00d72338 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d72338)(1);
    DAT_00d72338 = (undefined4 *)0x0;
  }
  return;
}



// --- FUN_00560bc0 @ 00560bc0 (315 bytes) ---

int __thiscall FUN_00560bc0(int *param_1,char *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  DWORD DVar2;
  int *piVar3;
  
  if (param_1[9] == 0) {
    OutputDebugStringA("Attempting to RetrieveShader w/out a valid renderer!\n");
    return 0;
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    FUN_004b82a0(1,0,"Attempting to RetrieveShader w/out a valid name!\n");
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(param_2,param_3);
  if (iVar1 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
    DVar2 = GetCurrentThreadId();
    param_1[0x14] = param_1[0x14] + 1;
    param_1[0x13] = DVar2;
    piVar3 = (int *)(**(code **)(*param_1 + 0x38))();
    iVar1 = (**(code **)(*param_1 + 0xc))(param_2,param_3);
    if (iVar1 == 0) {
      while (piVar3 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar3 + 8))(param_1[9],param_2,param_3);
        if (iVar1 != 0) {
          (**(code **)(*param_1 + 0x18))(iVar1,param_3);
          FUN_005493e0(iVar1);
          FUN_00550950(param_1[9]);
          break;
        }
        piVar3 = (int *)(**(code **)(*param_1 + 0x3c))();
      }
    }
    piVar3 = param_1 + 0x14;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      param_1[0x13] = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
  }
  if ((param_4 != '\0') && (iVar1 == 0)) {
    FUN_004b82a0(1,0,"Failed to find shader %s, Implementation %d\n",param_2,param_3);
  }
  return iVar1;
}



// --- FUN_00560d00 @ 00560d00 (195 bytes) ---

undefined1 __thiscall FUN_00560d00(int *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  DWORD DVar4;
  int *piVar5;
  
  pcVar1 = param_2;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0;
  }
  iVar3 = (**(code **)(*param_1 + 0xc))(param_2,param_3);
  if ((iVar3 == 0) &&
     ((iVar3 = (**(code **)(*param_1 + 0xc))(param_2,0xffffffff), iVar3 == 0 ||
      (iVar3 = FUN_0041fa60(), iVar3 != param_3)))) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
  DVar4 = GetCurrentThreadId();
  param_1[0x14] = param_1[0x14] + 1;
  param_1[0x13] = DVar4;
  piVar5 = (int *)(**(code **)(*param_1 + 0x38))();
  param_2._3_1_ = 0;
  do {
    if (piVar5 == (int *)0x0) {
LAB_00560d9d:
      piVar5 = param_1 + 0x14;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        param_1[0x13] = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
      return param_2._3_1_;
    }
    cVar2 = (**(code **)(*piVar5 + 0x10))(pcVar1,param_3);
    if (cVar2 != '\0') {
      param_2._3_1_ = 1;
      goto LAB_00560d9d;
    }
    piVar5 = (int *)(**(code **)(*param_1 + 0x3c))();
  } while( true );
}



// --- FUN_00560dd0 @ 00560dd0 (207 bytes) ---

undefined1 __thiscall FUN_00560dd0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  DWORD DVar7;
  int *piVar8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_004bb870();
  uVar1 = *puVar4;
  iVar6 = *param_1;
  uVar5 = FUN_0041fa60();
  iVar6 = (**(code **)(iVar6 + 0xc))(uVar1,uVar5);
  if ((iVar6 == 0) || (iVar6 != param_2)) {
    puVar4 = (undefined4 *)FUN_004bb870();
    iVar6 = (**(code **)(*param_1 + 0xc))(*puVar4,0xffffffff);
    if ((iVar6 == 0) || (iVar6 != param_2)) {
      return 0;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
  DVar7 = GetCurrentThreadId();
  param_1[0x14] = param_1[0x14] + 1;
  param_1[0x13] = DVar7;
  piVar8 = (int *)(**(code **)(*param_1 + 0x38))();
  param_2._3_1_ = 0;
  do {
    if (piVar8 == (int *)0x0) {
LAB_00560e78:
      piVar8 = param_1 + 0x14;
      *piVar8 = *piVar8 + -1;
      if (*piVar8 == 0) {
        param_1[0x13] = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
      return param_2._3_1_;
    }
    cVar3 = (**(code **)(*piVar8 + 0xc))(iVar2);
    if (cVar3 != '\0') {
      param_2._3_1_ = 1;
      goto LAB_00560e78;
    }
    piVar8 = (int *)(**(code **)(*param_1 + 0x3c))();
  } while( true );
}



// --- FUN_00560eb0 @ 00560eb0 (260 bytes) ---

void __thiscall FUN_00560eb0(int *param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  bool bVar8;
  
  iVar3 = FUN_004128e0(param_2,param_1[1]);
  puVar6 = *(undefined4 **)(param_1[2] + iVar3 * 4);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
      if (param_3 != (int *)0x0) {
        LOCK();
        param_3[1] = param_3[1] + 1;
        UNLOCK();
      }
      (**(code **)(*param_1 + 4))(puVar6,param_2,param_3);
      *puVar6 = *(undefined4 *)(param_1[2] + iVar3 * 4);
      *(undefined4 **)(param_1[2] + iVar3 * 4) = puVar6;
      param_1[3] = param_1[3] + 1;
LAB_00560f58:
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar3 = param_3[1] + -1;
        param_3[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*param_3 + 4))();
        }
      }
      return;
    }
    pbVar7 = (byte *)puVar6[1];
    pbVar4 = param_2;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_00560f00:
        iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00560f05;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_00560f00;
      pbVar4 = pbVar4 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_00560f05:
    if (iVar5 == 0) {
      piVar2 = (int *)puVar6[2];
      if (piVar2 != param_3) {
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar3 = piVar2[1] + -1;
          piVar2[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        puVar6[2] = param_3;
        if (param_3 == (int *)0x0) {
          return;
        }
        LOCK();
        param_3[1] = param_3[1] + 1;
        UNLOCK();
      }
      goto LAB_00560f58;
    }
    puVar6 = (undefined4 *)*puVar6;
  } while( true );
}



// --- FUN_00560fc0 @ 00560fc0 (158 bytes) ---

uint __thiscall FUN_00560fc0(int param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  bool bVar9;
  
  uVar5 = FUN_004128e0(param_2,*(undefined4 *)(param_1 + 4));
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + uVar5 * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return uVar5 & 0xffffff00;
    }
    pbVar8 = (byte *)puVar2[1];
    pbVar6 = param_2;
    do {
      bVar1 = *pbVar6;
      bVar9 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00561007:
        uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0056100c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar9 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00561007;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_0056100c:
    if (uVar5 == 0) {
      piVar3 = (int *)*param_3;
      piVar7 = (int *)0x0;
      if (piVar3 != (int *)puVar2[2]) {
        if (piVar3 != (int *)0x0) {
          LOCK();
          iVar4 = piVar3[1] + -1;
          piVar3[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
        piVar7 = (int *)puVar2[2];
        *param_3 = (int)piVar7;
        if (piVar7 != (int *)0x0) {
          piVar7 = piVar7 + 1;
          LOCK();
          *piVar7 = *piVar7 + 1;
          UNLOCK();
        }
      }
      return CONCAT31((int3)((uint)piVar7 >> 8),1);
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// --- FUN_00561060 @ 00561060 (49 bytes) ---

void FUN_00561060(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    UNLOCK();
    uVar1 = FUN_004c3dc0(param_1);
    FUN_00560eb0(uVar1,param_1);
  }
  return;
}



// --- FUN_005610a0 @ 005610a0 (103 bytes) ---

int * FUN_005610a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  cVar3 = FUN_00560fc0(param_1,&local_8);
  piVar2 = local_8;
  if (cVar3 != '\0') {
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar1 = local_8[1] + -1;
      local_8[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    return piVar2;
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
  return (int *)0x0;
}



// --- FUN_00561110 @ 00561110 (121 bytes) ---

int __thiscall FUN_00561110(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar3 = FUN_00560fc0(param_2,&local_8);
  piVar4 = local_8;
  if (((char)iVar3 != '\0') && (piVar1 = local_8 + 1, local_8[1] == 2)) {
    FUN_00564630(param_2);
    LOCK();
    iVar2 = *piVar1;
    iVar3 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar3 = (**(code **)(*piVar4 + 4))();
    }
    piVar4 = (int *)0x0;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar2 = piVar4[1] + -1;
    piVar4[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      iVar3 = (**(code **)(*piVar4 + 4))();
    }
  }
  return iVar3;
}



// --- FUN_00561190 @ 00561190 (130 bytes) ---

int * __fastcall FUN_00561190(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_c [4];
  int *local_8;
  
  iVar2 = *(int *)(param_1 + 0x30);
  uVar1 = 0;
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 4) != 0) {
      piVar3 = *(int **)(iVar2 + 8);
      do {
        if (*piVar3 != 0) {
          iVar2 = (*(int **)(iVar2 + 8))[uVar1];
          goto LAB_005611c1;
        }
        uVar1 = uVar1 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar1 < *(uint *)(iVar2 + 4));
    }
    iVar2 = 0;
LAB_005611c1:
    *(int *)(param_1 + 0x2c) = iVar2;
    if (iVar2 != 0) {
      local_8 = (int *)0x0;
      FUN_00a0c910((int *)(param_1 + 0x2c),local_c,&local_8);
      piVar3 = local_8;
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar2 = local_8[1] + -1;
        local_8[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      return piVar3;
    }
  }
  return (int *)0x0;
}



// --- FUN_00561220 @ 00561220 (86 bytes) ---

int * __fastcall FUN_00561220(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_c [4];
  int *local_8;
  
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    local_8 = (int *)0x0;
    FUN_00a0c910((int *)(param_1 + 0x2c),local_c,&local_8);
    piVar2 = local_8;
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar1 = local_8[1] + -1;
      local_8[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    return piVar2;
  }
  return (int *)0x0;
}



// --- FUN_00561280 @ 00561280 (129 bytes) ---

void __fastcall FUN_00561280(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 local_10 [4];
  int local_c;
  int *local_8;
  
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    local_8 = (int *)0x0;
    local_c = FUN_00466600();
    while (local_c != 0) {
      FUN_005642b0(&local_c,local_10,&local_8);
      piVar1 = local_8;
      if ((local_8 != (int *)0x0) && (cVar2 = (**(code **)(*local_8 + 0xc))(), cVar2 == '\0')) {
        FUN_00550950(*(undefined4 *)(param_1 + 0x24));
        (**(code **)(*piVar1 + 0x7c))();
        FUN_005493e0(piVar1);
      }
    }
  }
  return;
}



// --- FUN_00561310 @ 00561310 (71 bytes) ---

uint FUN_00561310(int *param_1)

{
  byte bVar1;
  uint in_EAX;
  undefined *puVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined *)0x0;
        puVar2 = *(undefined **)(puVar2 + 4)) {
      if (puVar2 == &DAT_00d721b8) {
        bVar1 = 1;
        goto LAB_00561338;
      }
    }
    bVar1 = 0;
LAB_00561338:
    in_EAX = -(uint)bVar1 & (uint)param_1;
    if (in_EAX != 0) {
      uVar3 = FUN_004b8050();
      return uVar3;
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00561360 @ 00561360 (87 bytes) ---

void __thiscall FUN_00561360(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 local_108 [260];
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)FUN_004bb870();
    FUN_00413c30(local_108,0x104,&DAT_00c4f140,*puVar1,param_3);
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_00564580(local_108,param_2);
    }
  }
  return;
}



// --- FUN_005613c0 @ 005613c0 (100 bytes) ---

uint __thiscall FUN_005613c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 local_10c [260];
  uint local_8;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0;
  }
  local_8 = 0;
  FUN_00413c30(local_10c,0x104,&DAT_00c4f140,param_2,param_3);
  cVar1 = FUN_00564240(local_10c,&local_8);
  return -(uint)(cVar1 != '\0') & local_8;
}



// --- FUN_00561430 @ 00561430 (73 bytes) ---

void __thiscall FUN_00561430(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_108 [260];
  
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00413c30(local_108,0x104,&DAT_00c4f140,param_2,param_3);
    FUN_00564630(local_108);
  }
  return;
}



// --- FUN_00561480 @ 00561480 (140 bytes) ---

void __fastcall FUN_00561480(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_c [4];
  int *local_8;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar2 = (int *)FUN_00561190();
    while (piVar2 != (int *)0x0) {
      uVar3 = FUN_004c3dc0();
      FUN_00564630(uVar3);
      if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x2c) == 0)) break;
      local_8 = (int *)0x0;
      FUN_00a0c910(param_1 + 0x2c,local_c,&local_8);
      piVar2 = local_8;
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
    }
    FUN_00560b30();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}



// --- FUN_00561510 @ 00561510 (426 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0056165d) */
/* WARNING: Removing unreachable block (ram,0x00561660) */
/* WARNING: Removing unreachable block (ram,0x0056166c) */
/* WARNING: Removing unreachable block (ram,0x00561678) */
/* WARNING: Removing unreachable block (ram,0x0056168a) */
/* WARNING: Removing unreachable block (ram,0x00561696) */
/* WARNING: Removing unreachable block (ram,0x0056169f) */

undefined4 FUN_00561510(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_8;
  
  if (DAT_00d702f4 == DAT_00d72338) {
    return 0;
  }
  if (DAT_00d702f4 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_00d702f4 + 0x68))();
    iVar3 = FUN_0056c940();
    if (iVar3 != iVar2) {
      iVar2 = FUN_0056c940();
      DAT_00d72338[6] = iVar2;
    }
    iVar2 = (**(code **)(*DAT_00d702f4 + 0x6c))();
    iVar3 = FUN_0056c970();
    if (iVar3 != iVar2) {
      iVar2 = FUN_0056c970();
      DAT_00d72338[7] = iVar2;
    }
    iVar2 = (**(code **)(*DAT_00d702f4 + 0x70))();
    iVar3 = FUN_004bb890();
    if (iVar3 != iVar2) {
      iVar2 = FUN_004bb890();
      DAT_00d72338[8] = iVar2;
    }
    piVar4 = (int *)(**(code **)(*DAT_00d702f4 + 0x38))();
    while (piVar1 = piVar4, piVar1 != (int *)0x0) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        piVar1[1] = piVar1[1] + 1;
        UNLOCK();
      }
      local_8 = piVar1;
      FUN_00a1e520(&local_8);
      piVar4 = (int *)(**(code **)(*DAT_00d702f4 + 0x3c))();
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    (**(code **)(*DAT_00d702f4 + 0x34))();
  }
  DAT_00d702f4 = DAT_00d72338;
  FUN_00578f70();
  return 1;
}



// --- FUN_005616c0 @ 005616c0 (35 bytes) ---

undefined4 __thiscall FUN_005616c0(undefined4 param_1,byte param_2)

{
  FUN_004562a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_005616f0 @ 005616f0 (210 bytes) ---

undefined4 * __fastcall FUN_005616f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  FUN_004b8510();
  *param_1 = &PTR_FUN_00c740b0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00c46f58;
    puVar1[1] = 0x3b;
    puVar1[3] = 0;
    pvVar2 = (void *)FUN_004d9830(0xec);
    puVar1[2] = pvVar2;
    _memset(pvVar2,0,puVar1[1] * 4);
    *(undefined1 *)(puVar1 + 4) = 1;
    *puVar1 = &PTR_FUN_00c4a380;
  }
  param_1[10] = puVar1;
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00c4a2b8;
    puVar1[1] = 0x25;
    puVar1[3] = 0;
    pvVar2 = (void *)FUN_004d9830(0x94);
    puVar1[2] = pvVar2;
    _memset(pvVar2,0,puVar1[1] * 4);
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_00c7409c;
    param_1[0xc] = puVar1;
    return param_1;
  }
  param_1[0xc] = 0;
  return param_1;
}



// --- FUN_005617d0 @ 005617d0 (97 bytes) ---

void __fastcall FUN_005617d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c740b0;
  if (param_1[10] != 0) {
    FUN_00560b30();
  }
  FUN_00561480();
  if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[10])(1);
  }
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
  }
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[9] = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
  FUN_004b8840();
  return;
}



// --- FUN_00561840 @ 00561840 (79 bytes) ---

void __thiscall FUN_00561840(int *param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  
  if (DAT_00d702f4 != DAT_00d72338) {
    FUN_00561510();
  }
  if (param_1[9] != param_2) {
    pcVar1 = *(code **)(*param_1 + 0x38);
    param_1[9] = param_2;
    piVar2 = (int *)(*pcVar1)();
    while (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(param_2);
      piVar2 = (int *)(**(code **)(*param_1 + 0x3c))();
    }
  }
  return;
}



// --- FUN_00561890 @ 00561890 (35 bytes) ---

undefined4 __thiscall FUN_00561890(undefined4 param_1,byte param_2)

{
  FUN_005617d0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x54);
  }
  return param_1;
}



// --- FUN_005618c0 @ 005618c0 (54 bytes) ---

void FUN_005618c0(void)

{
  int iVar1;
  
  if (DAT_00d72338 == 0) {
    iVar1 = FUN_004d95b0(0x54);
    if (iVar1 == 0) {
      DAT_00d72338 = 0;
    }
    else {
      DAT_00d72338 = FUN_005616f0();
    }
  }
  if (DAT_00d702f4 == 0) {
    DAT_00d702f4 = DAT_00d72338;
  }
  return;
}



// --- FUN_00561900 @ 00561900 (82 bytes) ---

void FUN_00561900(int *param_1)

{
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00ce3078;
  puStack_10 = &LAB_004dc66c;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  (**(code **)(*param_1 + 8))(param_1);
  ExceptionList = local_14;
  return;
}



// --- FUN_00561960 @ 00561960 (31 bytes) ---

void __fastcall FUN_00561960(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x30);
  *(undefined1 *)(param_1 + 0x14) = 1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}



// --- FUN_00561980 @ 00561980 (46 bytes) ---

undefined4 __thiscall FUN_00561980(int *param_1,uint param_2)

{
  if ((uint)param_1[3] <= param_2) {
    return 0;
  }
  (**(code **)(*param_1 + 0x70))();
  return *(undefined4 *)(param_2 * 0x10 + 8 + param_1[4]);
}



// --- FUN_005619b0 @ 005619b0 (13 bytes) ---

void __thiscall FUN_005619b0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34) = param_2;
  return;
}



// --- FUN_005619d0 @ 005619d0 (38 bytes) ---

bool __thiscall FUN_005619d0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  *param_2 = iVar1;
  *param_3 = param_1[3];
  return *param_2 != 0;
}



// --- FUN_00561a00 @ 00561a00 (474 bytes) ---

int FUN_00561a00(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  ushort uVar5;
  size_t _Size;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *_Dst;
  uint local_24;
  uint local_20;
  undefined4 *local_18;
  uint local_14;
  int local_8;
  
  piVar3 = param_1;
  piVar1 = param_1 + 3;
  uVar6 = 0;
  _Dst = (undefined4 *)param_1[9];
  local_8 = 0;
  if (param_1[4] == 0) {
    if ((short)param_1[2] != 0) {
      _Size = param_1[7];
      do {
        _memset(_Dst,0,_Size);
        _Size = param_1[7];
        _Dst = (undefined4 *)((int)_Dst + param_1[8]);
        local_8 = local_8 + _Size;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 2));
      return local_8;
    }
  }
  else {
    uVar2 = (uint)(*param_1 != 6) * 2 + 2;
    uVar6 = (ushort)uVar2;
    uVar9 = uVar2;
    if (*(ushort *)(param_1 + 1) <= uVar6) {
      uVar9 = (uint)*(ushort *)(param_1 + 1);
    }
    param_1._0_2_ = (short)uVar9;
    if (*piVar1 == 0) {
      uVar5 = 0;
      if ((short)piVar3[2] != 0) {
        do {
          local_14 = 0;
          puVar10 = _Dst;
          local_24 = uVar9;
          if ((short)param_1 != 0) {
            do {
              uVar4 = FUN_004dcc30();
              *(undefined2 *)puVar10 = uVar4;
              puVar10 = (undefined4 *)((int)puVar10 + 2);
              local_24 = local_24 - 1;
              local_14 = uVar9;
            } while (local_24 != 0);
          }
          if ((ushort)local_14 < uVar6) {
            for (uVar8 = (uVar2 - local_14 & 0xffff) >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar10 = 0;
              puVar10 = puVar10 + 1;
            }
            for (uVar8 = (uint)((uVar2 - local_14 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined2 *)puVar10 = 0;
              puVar10 = (undefined4 *)((int)puVar10 + 2);
            }
          }
          local_8 = local_8 + piVar3[7];
          _Dst = (undefined4 *)((int)_Dst + piVar3[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar3 + 2));
      }
    }
    else {
      uVar5 = 0;
      if ((short)piVar3[2] != 0) {
        do {
          uVar8 = 0;
          local_20 = uVar9;
          local_18 = _Dst;
          if ((short)param_1 != 0) {
            do {
              uVar4 = FUN_004dcc30();
              *(undefined2 *)local_18 = uVar4;
              local_18 = (undefined4 *)((int)local_18 + 2);
              local_20 = local_20 - 1;
              uVar8 = uVar9;
            } while (local_20 != 0);
          }
          if ((ushort)uVar8 < uVar6) {
            for (uVar7 = (uVar2 - uVar8 & 0xffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
              *local_18 = 0;
              local_18 = local_18 + 1;
            }
            for (uVar8 = (uint)((uVar2 - uVar8 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined2 *)local_18 = 0;
              local_18 = (undefined4 *)((int)local_18 + 2);
            }
          }
          local_8 = local_8 + piVar3[7];
          _Dst = (undefined4 *)((int)_Dst + piVar3[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar3 + 2));
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_00561be0 @ 00561be0 (439 bytes) ---

int FUN_00561be0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  size_t _Size;
  uint uVar6;
  undefined2 *puVar7;
  ushort uVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined4 *_Dst;
  undefined4 *puVar11;
  uint local_14;
  uint local_10;
  int local_8;
  
  piVar4 = param_1;
  puVar10 = (undefined2 *)param_1[4];
  _Dst = (undefined4 *)param_1[9];
  iVar2 = param_1[3];
  local_8 = 0;
  if (puVar10 == (undefined2 *)0x0) {
    uVar5 = 0;
    if ((short)param_1[2] != 0) {
      _Size = param_1[7];
      do {
        _memset(_Dst,0,_Size);
        _Size = param_1[7];
        _Dst = (undefined4 *)((int)_Dst + param_1[8]);
        local_8 = local_8 + _Size;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 2));
      return local_8;
    }
  }
  else {
    uVar5 = (short)param_1[1] - 4;
    iVar3 = *param_1;
    param_1 = (int *)(uint)uVar5;
    uVar1 = (uint)(iVar3 != 6) * 2 + 2;
    uVar8 = (ushort)uVar1;
    if (uVar8 < uVar5) {
      param_1 = (int *)uVar1;
    }
    uVar9 = 0;
    if (iVar2 == 0) {
      uVar5 = 0;
      if ((short)piVar4[2] != 0) {
        do {
          local_14 = 0;
          puVar11 = _Dst;
          if ((short)param_1 != 0) {
            local_14 = (uint)param_1;
            puVar7 = puVar10;
            uVar9 = (uint)param_1;
            do {
              *(undefined2 *)puVar11 = *puVar7;
              puVar11 = (undefined4 *)((int)puVar11 + 2);
              puVar7 = puVar7 + 2;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          if ((ushort)local_14 < uVar8) {
            for (uVar9 = (uVar1 - local_14 & 0xffff) >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            for (uVar9 = (uint)((uVar1 - local_14 & 1) != 0); uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined2 *)puVar11 = 0;
              puVar11 = (undefined4 *)((int)puVar11 + 2);
            }
          }
          local_8 = local_8 + piVar4[7];
          puVar10 = (undefined2 *)((int)puVar10 + piVar4[6]);
          _Dst = (undefined4 *)((int)_Dst + piVar4[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar4 + 2));
      }
    }
    else {
      uVar5 = 0;
      if ((short)piVar4[2] != 0) {
        do {
          uVar6 = uVar9 & 0xffff;
          uVar9 = uVar9 + 1;
          puVar7 = (undefined2 *)((uint)*(ushort *)(iVar2 + uVar6 * 2) * piVar4[6] + (int)puVar10);
          local_10 = 0;
          puVar11 = _Dst;
          if ((short)param_1 != 0) {
            local_10 = (uint)param_1;
            uVar6 = (uint)param_1;
            do {
              *(undefined2 *)puVar11 = *puVar7;
              puVar11 = (undefined4 *)((int)puVar11 + 2);
              puVar7 = puVar7 + 2;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          if ((ushort)local_10 < uVar8) {
            for (uVar6 = (uVar1 - local_10 & 0xffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            for (uVar6 = (uint)((uVar1 - local_10 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined2 *)puVar11 = 0;
              puVar11 = (undefined4 *)((int)puVar11 + 2);
            }
          }
          local_8 = local_8 + piVar4[7];
          _Dst = (undefined4 *)((int)_Dst + piVar4[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar4 + 2));
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_00561da0 @ 00561da0 (439 bytes) ---

int FUN_00561da0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  size_t _Size;
  uint uVar6;
  undefined2 *puVar7;
  ushort uVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined4 *_Dst;
  undefined4 *puVar11;
  uint local_14;
  uint local_10;
  int local_8;
  
  piVar4 = param_1;
  puVar10 = (undefined2 *)param_1[4];
  _Dst = (undefined4 *)param_1[9];
  iVar2 = param_1[3];
  local_8 = 0;
  if (puVar10 == (undefined2 *)0x0) {
    uVar5 = 0;
    if ((short)param_1[2] != 0) {
      _Size = param_1[7];
      do {
        _memset(_Dst,0,_Size);
        _Size = param_1[7];
        _Dst = (undefined4 *)((int)_Dst + param_1[8]);
        local_8 = local_8 + _Size;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 2));
      return local_8;
    }
  }
  else {
    uVar5 = (short)param_1[1] - 8;
    iVar3 = *param_1;
    param_1 = (int *)(uint)uVar5;
    uVar1 = (uint)(iVar3 != 6) * 2 + 2;
    uVar8 = (ushort)uVar1;
    if (uVar8 < uVar5) {
      param_1 = (int *)uVar1;
    }
    uVar9 = 0;
    if (iVar2 == 0) {
      uVar5 = 0;
      if ((short)piVar4[2] != 0) {
        do {
          local_14 = 0;
          puVar11 = _Dst;
          if ((short)param_1 != 0) {
            local_14 = (uint)param_1;
            puVar7 = puVar10;
            uVar9 = (uint)param_1;
            do {
              *(undefined2 *)puVar11 = *puVar7;
              puVar11 = (undefined4 *)((int)puVar11 + 2);
              puVar7 = puVar7 + 2;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          if ((ushort)local_14 < uVar8) {
            for (uVar9 = (uVar1 - local_14 & 0xffff) >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            for (uVar9 = (uint)((uVar1 - local_14 & 1) != 0); uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined2 *)puVar11 = 0;
              puVar11 = (undefined4 *)((int)puVar11 + 2);
            }
          }
          local_8 = local_8 + piVar4[7];
          puVar10 = (undefined2 *)((int)puVar10 + piVar4[6]);
          _Dst = (undefined4 *)((int)_Dst + piVar4[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar4 + 2));
      }
    }
    else {
      uVar5 = 0;
      if ((short)piVar4[2] != 0) {
        do {
          uVar6 = uVar9 & 0xffff;
          uVar9 = uVar9 + 1;
          puVar7 = (undefined2 *)((uint)*(ushort *)(iVar2 + uVar6 * 2) * piVar4[6] + (int)puVar10);
          local_10 = 0;
          puVar11 = _Dst;
          if ((short)param_1 != 0) {
            local_10 = (uint)param_1;
            uVar6 = (uint)param_1;
            do {
              *(undefined2 *)puVar11 = *puVar7;
              puVar11 = (undefined4 *)((int)puVar11 + 2);
              puVar7 = puVar7 + 2;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          if ((ushort)local_10 < uVar8) {
            for (uVar6 = (uVar1 - local_10 & 0xffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            for (uVar6 = (uint)((uVar1 - local_10 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined2 *)puVar11 = 0;
              puVar11 = (undefined4 *)((int)puVar11 + 2);
            }
          }
          local_8 = local_8 + piVar4[7];
          _Dst = (undefined4 *)((int)_Dst + piVar4[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar4 + 2));
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_00561f60 @ 00561f60 (390 bytes) ---

int FUN_00561f60(int *param_1)

{
  uint uVar1;
  int iVar2;
  size_t _Size;
  uint uVar3;
  void *_Src;
  ushort uVar4;
  ushort uVar5;
  uint uVar7;
  void *_Dst;
  undefined4 *puVar8;
  int local_8;
  uint uVar6;
  
  _Src = (void *)param_1[4];
  iVar2 = param_1[3];
  _Dst = (void *)param_1[9];
  uVar4 = 0;
  local_8 = 0;
  if (_Src == (void *)0x0) {
    if ((short)param_1[2] != 0) {
      _Size = param_1[7];
      do {
        _memset(_Dst,0,_Size);
        _Size = param_1[7];
        _Dst = (void *)((int)_Dst + param_1[8]);
        local_8 = local_8 + _Size;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 2));
      return local_8;
    }
  }
  else {
    uVar4 = (short)param_1[1] - 0xc;
    uVar6 = (uint)uVar4;
    uVar1 = (uint)(*param_1 != 6) * 2 + 2;
    uVar5 = (ushort)uVar1;
    if (uVar5 < uVar4) {
      uVar6 = uVar1;
    }
    uVar4 = 0;
    if (iVar2 == 0) {
      if ((short)param_1[2] != 0) {
        do {
          _memcpy(_Dst,_Src,uVar6 * 2);
          if ((ushort)uVar6 < uVar5) {
            puVar8 = (undefined4 *)(uVar6 * 2 + (int)_Dst);
            for (uVar3 = (uVar1 - uVar6 & 0xffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
            }
            for (uVar3 = (uint)((uVar1 - uVar6 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined2 *)puVar8 = 0;
              puVar8 = (undefined4 *)((int)puVar8 + 2);
            }
          }
          local_8 = local_8 + param_1[7];
          _Src = (void *)((int)_Src + param_1[6]);
          _Dst = (void *)((int)_Dst + param_1[8]);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 2));
      }
    }
    else {
      uVar3 = 0;
      if ((short)param_1[2] != 0) {
        do {
          uVar7 = uVar3 & 0xffff;
          uVar3 = uVar3 + 1;
          _memcpy(_Dst,(void *)((uint)*(ushort *)(iVar2 + uVar7 * 2) * param_1[6] + (int)_Src),
                  uVar6 * 2);
          if ((ushort)uVar6 < uVar5) {
            puVar8 = (undefined4 *)(uVar6 * 2 + (int)_Dst);
            for (uVar7 = (uVar1 - uVar6 & 0xffff) >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
            }
            for (uVar7 = (uint)((uVar1 - uVar6 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined2 *)puVar8 = 0;
              puVar8 = (undefined4 *)((int)puVar8 + 2);
            }
          }
          local_8 = local_8 + param_1[7];
          _Dst = (void *)((int)_Dst + param_1[8]);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 2));
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_005620f0 @ 005620f0 (424 bytes) ---

int FUN_005620f0(int *param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  size_t _Size;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  undefined4 *_Dst;
  undefined4 *puVar10;
  uint local_14;
  int local_8;
  
  iVar7 = param_1[4];
  _Dst = (undefined4 *)param_1[9];
  iVar2 = param_1[3];
  local_8 = 0;
  if (iVar7 == 0) {
    uVar3 = 0;
    if ((short)param_1[2] != 0) {
      _Size = param_1[7];
      do {
        _memset(_Dst,0,_Size);
        _Size = param_1[7];
        _Dst = (undefined4 *)((int)_Dst + param_1[8]);
        local_8 = local_8 + _Size;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 2));
      return local_8;
    }
  }
  else {
    uVar3 = (short)param_1[1] - 0x10;
    uVar4 = (uint)uVar3;
    uVar1 = (uint)(*param_1 != 6) * 2 + 2;
    uVar8 = (ushort)uVar1;
    if (uVar8 < uVar3) {
      uVar4 = uVar1;
    }
    if (iVar2 == 0) {
      uVar3 = 0;
      if ((short)param_1[2] != 0) {
        do {
          uVar9 = 0;
          puVar10 = _Dst;
          if ((short)uVar4 != 0) {
            uVar6 = uVar4;
            do {
              *(undefined2 *)puVar10 = *(undefined2 *)((iVar7 - (int)_Dst) + (int)puVar10);
              puVar10 = (undefined4 *)((int)puVar10 + 2);
              uVar6 = uVar6 - 1;
              uVar9 = uVar4;
            } while (uVar6 != 0);
          }
          if ((ushort)uVar9 < uVar8) {
            for (uVar6 = (uVar1 - uVar9 & 0xffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = 0;
              puVar10 = puVar10 + 1;
            }
            for (uVar9 = (uint)((uVar1 - uVar9 & 1) != 0); uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined2 *)puVar10 = 0;
              puVar10 = (undefined4 *)((int)puVar10 + 2);
            }
          }
          local_8 = local_8 + param_1[7];
          iVar7 = iVar7 + param_1[6];
          _Dst = (undefined4 *)((int)_Dst + param_1[8]);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 2));
      }
    }
    else {
      uVar9 = 0;
      uVar3 = 0;
      if ((short)param_1[2] != 0) {
        do {
          puVar5 = (undefined2 *)
                   ((uint)*(ushort *)(iVar2 + (uVar9 & 0xffff) * 2) * param_1[6] + iVar7);
          uVar9 = uVar9 + 1;
          local_14 = 0;
          uVar6 = uVar4;
          puVar10 = _Dst;
          if ((short)uVar4 != 0) {
            do {
              *(undefined2 *)puVar10 = *puVar5;
              puVar10 = (undefined4 *)((int)puVar10 + 2);
              puVar5 = puVar5 + 1;
              uVar6 = uVar6 - 1;
              local_14 = uVar4;
            } while (uVar6 != 0);
          }
          if ((ushort)local_14 < uVar8) {
            for (uVar6 = (uVar1 - local_14 & 0xffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar10 = 0;
              puVar10 = puVar10 + 1;
            }
            for (uVar6 = (uint)((uVar1 - local_14 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined2 *)puVar10 = 0;
              puVar10 = (undefined4 *)((int)puVar10 + 2);
            }
          }
          local_8 = local_8 + param_1[7];
          _Dst = (undefined4 *)((int)_Dst + param_1[8]);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 2));
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_005622a0 @ 005622a0 (440 bytes) ---

int FUN_005622a0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  size_t _Size;
  uint uVar6;
  char *pcVar7;
  ushort uVar8;
  uint uVar9;
  char *pcVar10;
  short *_Dst;
  short *psVar11;
  uint local_14;
  uint local_10;
  int local_8;
  
  piVar4 = param_1;
  pcVar10 = (char *)param_1[4];
  _Dst = (short *)param_1[9];
  iVar2 = param_1[3];
  local_8 = 0;
  if (pcVar10 == (char *)0x0) {
    uVar5 = 0;
    if ((short)param_1[2] != 0) {
      _Size = param_1[7];
      do {
        _memset(_Dst,0,_Size);
        _Size = param_1[7];
        _Dst = (short *)((int)_Dst + param_1[8]);
        local_8 = local_8 + _Size;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 2));
      return local_8;
    }
  }
  else {
    uVar5 = (short)param_1[1] - 0x14;
    iVar3 = *param_1;
    param_1 = (int *)(uint)uVar5;
    uVar1 = (uint)(iVar3 != 6) * 2 + 2;
    uVar8 = (ushort)uVar1;
    if (uVar8 < uVar5) {
      param_1 = (int *)uVar1;
    }
    uVar9 = 0;
    if (iVar2 == 0) {
      uVar5 = 0;
      if ((short)piVar4[2] != 0) {
        do {
          local_14 = 0;
          psVar11 = _Dst;
          if ((short)param_1 != 0) {
            local_14 = (uint)param_1;
            pcVar7 = pcVar10;
            uVar9 = (uint)param_1;
            do {
              *psVar11 = (short)*pcVar7;
              psVar11 = psVar11 + 1;
              pcVar7 = pcVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          if ((ushort)local_14 < uVar8) {
            for (uVar9 = (uVar1 - local_14 & 0xffff) >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
              psVar11[0] = 0;
              psVar11[1] = 0;
              psVar11 = psVar11 + 2;
            }
            for (uVar9 = (uint)((uVar1 - local_14 & 1) != 0); uVar9 != 0; uVar9 = uVar9 - 1) {
              *psVar11 = 0;
              psVar11 = psVar11 + 1;
            }
          }
          local_8 = local_8 + piVar4[7];
          pcVar10 = pcVar10 + piVar4[6];
          _Dst = (short *)((int)_Dst + piVar4[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar4 + 2));
      }
    }
    else {
      uVar5 = 0;
      if ((short)piVar4[2] != 0) {
        do {
          uVar6 = uVar9 & 0xffff;
          uVar9 = uVar9 + 1;
          pcVar7 = pcVar10 + (uint)*(ushort *)(iVar2 + uVar6 * 2) * piVar4[6];
          local_10 = 0;
          psVar11 = _Dst;
          if ((short)param_1 != 0) {
            local_10 = (uint)param_1;
            uVar6 = (uint)param_1;
            do {
              *psVar11 = (short)*pcVar7;
              psVar11 = psVar11 + 1;
              pcVar7 = pcVar7 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          if ((ushort)local_10 < uVar8) {
            for (uVar6 = (uVar1 - local_10 & 0xffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              psVar11[0] = 0;
              psVar11[1] = 0;
              psVar11 = psVar11 + 2;
            }
            for (uVar6 = (uint)((uVar1 - local_10 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
              *psVar11 = 0;
              psVar11 = psVar11 + 1;
            }
          }
          local_8 = local_8 + piVar4[7];
          _Dst = (short *)((int)_Dst + piVar4[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar4 + 2));
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_00562460 @ 00562460 (440 bytes) ---

int FUN_00562460(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  size_t _Size;
  uint uVar6;
  byte *pbVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  ushort *_Dst;
  ushort *puVar11;
  uint local_14;
  uint local_10;
  int local_8;
  
  piVar4 = param_1;
  pbVar10 = (byte *)param_1[4];
  _Dst = (ushort *)param_1[9];
  iVar2 = param_1[3];
  local_8 = 0;
  if (pbVar10 == (byte *)0x0) {
    uVar5 = 0;
    if ((short)param_1[2] != 0) {
      _Size = param_1[7];
      do {
        _memset(_Dst,0,_Size);
        _Size = param_1[7];
        _Dst = (ushort *)((int)_Dst + param_1[8]);
        local_8 = local_8 + _Size;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(param_1 + 2));
      return local_8;
    }
  }
  else {
    uVar5 = (short)param_1[1] - 0x18;
    iVar3 = *param_1;
    param_1 = (int *)(uint)uVar5;
    uVar1 = (uint)(iVar3 != 6) * 2 + 2;
    uVar8 = (ushort)uVar1;
    if (uVar8 < uVar5) {
      param_1 = (int *)uVar1;
    }
    uVar9 = 0;
    if (iVar2 == 0) {
      uVar5 = 0;
      if ((short)piVar4[2] != 0) {
        do {
          local_14 = 0;
          puVar11 = _Dst;
          if ((short)param_1 != 0) {
            local_14 = (uint)param_1;
            pbVar7 = pbVar10;
            uVar9 = (uint)param_1;
            do {
              *puVar11 = (ushort)*pbVar7;
              puVar11 = puVar11 + 1;
              pbVar7 = pbVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          if ((ushort)local_14 < uVar8) {
            for (uVar9 = (uVar1 - local_14 & 0xffff) >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
              puVar11[0] = 0;
              puVar11[1] = 0;
              puVar11 = puVar11 + 2;
            }
            for (uVar9 = (uint)((uVar1 - local_14 & 1) != 0); uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
          }
          local_8 = local_8 + piVar4[7];
          pbVar10 = pbVar10 + piVar4[6];
          _Dst = (ushort *)((int)_Dst + piVar4[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar4 + 2));
      }
    }
    else {
      uVar5 = 0;
      if ((short)piVar4[2] != 0) {
        do {
          uVar6 = uVar9 & 0xffff;
          uVar9 = uVar9 + 1;
          pbVar7 = pbVar10 + (uint)*(ushort *)(iVar2 + uVar6 * 2) * piVar4[6];
          local_10 = 0;
          puVar11 = _Dst;
          if ((short)param_1 != 0) {
            local_10 = (uint)param_1;
            uVar6 = (uint)param_1;
            do {
              *puVar11 = (ushort)*pbVar7;
              puVar11 = puVar11 + 1;
              pbVar7 = pbVar7 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          if ((ushort)local_10 < uVar8) {
            for (uVar6 = (uVar1 - local_10 & 0xffff) >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              puVar11[0] = 0;
              puVar11[1] = 0;
              puVar11 = puVar11 + 2;
            }
            for (uVar6 = (uint)((uVar1 - local_10 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
          }
          local_8 = local_8 + piVar4[7];
          _Dst = (ushort *)((int)_Dst + piVar4[8]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(piVar4 + 2));
        return local_8;
      }
    }
  }
  return local_8;
}



// --- FUN_00562620 @ 00562620 (458 bytes) ---

int FUN_00562620(int param_1)

{
  float fVar1;
  int iVar2;
  ushort uVar3;
  size_t _Size;
  uint uVar4;
  float *pfVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  float *pfVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *_Dst;
  undefined1 local_24;
  uint local_c;
  int local_8;
  
  pfVar8 = *(float **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  uVar9 = 0;
  _Dst = *(undefined1 **)(param_1 + 0x24);
  local_8 = 0;
  if (pfVar8 == (float *)0x0) {
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = _Dst + *(int *)(param_1 + 0x20);
        local_8 = local_8 + _Size;
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  else {
    local_c = (uint)*(ushort *)(param_1 + 4);
    if (4 < *(ushort *)(param_1 + 4)) {
      local_c = 4;
    }
    uVar4 = 0;
    uVar9 = (ushort)local_c;
    if (iVar2 == 0) {
      uVar3 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar4 = 0;
          puVar6 = _Dst;
          puVar7 = _Dst;
          pfVar5 = pfVar8;
          uVar10 = local_c;
          if (uVar9 == 0) {
LAB_005627aa:
            _memset(puVar7,0,4 - uVar4 & 0xffff);
          }
          else {
            do {
              puVar7 = puVar6 + 1;
              uVar10 = uVar10 - 1;
              local_24 = (undefined1)(int)ROUND(*pfVar5);
              *puVar6 = local_24;
              puVar6 = puVar7;
              pfVar5 = pfVar5 + 1;
            } while (uVar10 != 0);
            uVar4 = local_c;
            if (uVar9 < 4) goto LAB_005627aa;
          }
          pfVar8 = (float *)((int)pfVar8 + *(int *)(param_1 + 0x18));
          _Dst = _Dst + *(int *)(param_1 + 0x20);
          local_8 = local_8 + *(int *)(param_1 + 0x1c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(param_1 + 8));
      }
    }
    else {
      uVar3 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar10 = uVar4 & 0xffff;
          uVar4 = uVar4 + 1;
          pfVar5 = (float *)((uint)*(ushort *)(iVar2 + uVar10 * 2) * *(int *)(param_1 + 0x18) +
                            (int)pfVar8);
          uVar10 = 0;
          puVar6 = _Dst;
          puVar7 = _Dst;
          uVar11 = local_c;
          if (uVar9 == 0) {
LAB_00562716:
            _memset(puVar7,0,4 - uVar10 & 0xffff);
          }
          else {
            do {
              fVar1 = *pfVar5;
              puVar7 = puVar6 + 1;
              pfVar5 = pfVar5 + 1;
              uVar11 = uVar11 - 1;
              local_24 = (undefined1)(int)ROUND(fVar1);
              *puVar6 = local_24;
              puVar6 = puVar7;
            } while (uVar11 != 0);
            uVar10 = local_c;
            if (uVar9 < 4) goto LAB_00562716;
          }
          _Dst = _Dst + *(int *)(param_1 + 0x20);
          local_8 = local_8 + *(int *)(param_1 + 0x1c);
          uVar3 = uVar3 + 1;
          if (*(ushort *)(param_1 + 8) <= uVar3) {
            return local_8;
          }
        } while( true );
      }
    }
  }
  return local_8;
}



// --- FUN_005627f0 @ 005627f0 (424 bytes) ---

int FUN_005627f0(uint param_1)

{
  int iVar1;
  int iVar2;
  size_t _Size;
  undefined1 *puVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *_Dst;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar2 = param_1;
  puVar9 = *(undefined1 **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  _Dst = *(undefined1 **)(param_1 + 0x24);
  local_8 = 0;
  if (puVar9 == (undefined1 *)0x0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = _Dst + *(int *)(param_1 + 0x20);
        local_8 = local_8 + _Size;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  else {
    uVar4 = *(short *)(param_1 + 4) - 4;
    if (uVar4 < 5) {
      local_c = (uint)uVar4;
    }
    else {
      local_c = 4;
    }
    uVar4 = 0;
    uVar7 = (ushort)local_c;
    if (iVar1 == 0) {
      if (*(short *)(param_1 + 8) != 0) {
        do {
          param_1 = 0;
          puVar6 = _Dst;
          if (uVar7 == 0) {
LAB_00562959:
            _memset(puVar6,0,4 - param_1 & 0xffff);
          }
          else {
            param_1 = local_c;
            puVar3 = puVar9;
            uVar5 = local_c;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 4;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
            if (uVar7 < 4) goto LAB_00562959;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          puVar9 = puVar9 + *(int *)(iVar2 + 0x18);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar2 + 8));
      }
    }
    else {
      uVar5 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar8 = uVar5 & 0xffff;
          uVar5 = uVar5 + 1;
          puVar3 = puVar9 + (uint)*(ushort *)(iVar1 + uVar8 * 2) * *(int *)(iVar2 + 0x18);
          param_1 = 0;
          puVar6 = _Dst;
          if (uVar7 == 0) {
LAB_005628d7:
            _memset(puVar6,0,4 - param_1 & 0xffff);
          }
          else {
            param_1 = local_c;
            local_10 = param_1;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 4;
              local_10 = local_10 - 1;
            } while (local_10 != 0);
            if (uVar7 < 4) goto LAB_005628d7;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
          if (*(ushort *)(iVar2 + 8) <= uVar4) {
            return local_8;
          }
        } while( true );
      }
    }
  }
  return local_8;
}



// --- FUN_005629a0 @ 005629a0 (424 bytes) ---

int FUN_005629a0(uint param_1)

{
  int iVar1;
  int iVar2;
  size_t _Size;
  undefined1 *puVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *_Dst;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar2 = param_1;
  puVar9 = *(undefined1 **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  _Dst = *(undefined1 **)(param_1 + 0x24);
  local_8 = 0;
  if (puVar9 == (undefined1 *)0x0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = _Dst + *(int *)(param_1 + 0x20);
        local_8 = local_8 + _Size;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  else {
    uVar4 = *(short *)(param_1 + 4) - 8;
    if (uVar4 < 5) {
      local_c = (uint)uVar4;
    }
    else {
      local_c = 4;
    }
    uVar4 = 0;
    uVar7 = (ushort)local_c;
    if (iVar1 == 0) {
      if (*(short *)(param_1 + 8) != 0) {
        do {
          param_1 = 0;
          puVar6 = _Dst;
          if (uVar7 == 0) {
LAB_00562b09:
            _memset(puVar6,0,4 - param_1 & 0xffff);
          }
          else {
            param_1 = local_c;
            puVar3 = puVar9;
            uVar5 = local_c;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 4;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
            if (uVar7 < 4) goto LAB_00562b09;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          puVar9 = puVar9 + *(int *)(iVar2 + 0x18);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar2 + 8));
      }
    }
    else {
      uVar5 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar8 = uVar5 & 0xffff;
          uVar5 = uVar5 + 1;
          puVar3 = puVar9 + (uint)*(ushort *)(iVar1 + uVar8 * 2) * *(int *)(iVar2 + 0x18);
          param_1 = 0;
          puVar6 = _Dst;
          if (uVar7 == 0) {
LAB_00562a87:
            _memset(puVar6,0,4 - param_1 & 0xffff);
          }
          else {
            param_1 = local_c;
            local_10 = param_1;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 4;
              local_10 = local_10 - 1;
            } while (local_10 != 0);
            if (uVar7 < 4) goto LAB_00562a87;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
          if (*(ushort *)(iVar2 + 8) <= uVar4) {
            return local_8;
          }
        } while( true );
      }
    }
  }
  return local_8;
}



// --- FUN_00562b50 @ 00562b50 (424 bytes) ---

int FUN_00562b50(uint param_1)

{
  int iVar1;
  int iVar2;
  size_t _Size;
  undefined1 *puVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *_Dst;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar2 = param_1;
  puVar9 = *(undefined1 **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  _Dst = *(undefined1 **)(param_1 + 0x24);
  local_8 = 0;
  if (puVar9 == (undefined1 *)0x0) {
    uVar4 = 0;
    if (*(short *)(param_1 + 8) != 0) {
      _Size = *(size_t *)(param_1 + 0x1c);
      do {
        _memset(_Dst,0,_Size);
        _Size = *(size_t *)(param_1 + 0x1c);
        _Dst = _Dst + *(int *)(param_1 + 0x20);
        local_8 = local_8 + _Size;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 8));
      return local_8;
    }
  }
  else {
    uVar4 = *(short *)(param_1 + 4) - 0xc;
    if (uVar4 < 5) {
      local_c = (uint)uVar4;
    }
    else {
      local_c = 4;
    }
    uVar4 = 0;
    uVar7 = (ushort)local_c;
    if (iVar1 == 0) {
      if (*(short *)(param_1 + 8) != 0) {
        do {
          param_1 = 0;
          puVar6 = _Dst;
          if (uVar7 == 0) {
LAB_00562cb9:
            _memset(puVar6,0,4 - param_1 & 0xffff);
          }
          else {
            param_1 = local_c;
            puVar3 = puVar9;
            uVar5 = local_c;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 2;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
            if (uVar7 < 4) goto LAB_00562cb9;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          puVar9 = puVar9 + *(int *)(iVar2 + 0x18);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar2 + 8));
      }
    }
    else {
      uVar5 = 0;
      if (*(short *)(param_1 + 8) != 0) {
        do {
          uVar8 = uVar5 & 0xffff;
          uVar5 = uVar5 + 1;
          puVar3 = puVar9 + (uint)*(ushort *)(iVar1 + uVar8 * 2) * *(int *)(iVar2 + 0x18);
          param_1 = 0;
          puVar6 = _Dst;
          if (uVar7 == 0) {
LAB_00562c37:
            _memset(puVar6,0,4 - param_1 & 0xffff);
          }
          else {
            param_1 = local_c;
            local_10 = param_1;
            do {
              *puVar6 = *puVar3;
              puVar6 = puVar6 + 1;
              puVar3 = puVar3 + 2;
              local_10 = local_10 - 1;
            } while (local_10 != 0);
            if (uVar7 < 4) goto LAB_00562c37;
          }
          local_8 = local_8 + *(int *)(iVar2 + 0x1c);
          _Dst = _Dst + *(int *)(iVar2 + 0x20);
          uVar4 = uVar4 + 1;
          if (*(ushort *)(iVar2 + 8) <= uVar4) {
            return local_8;
          }
        } while( true );
      }
    }
  }
  return local_8;
}



