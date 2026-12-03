// === GrandFantasia.exe FULL DECOMPILE batch_0090.c (funcs 3561..3600 / 52225) ===

// --- FUN_004c08c0 @ 004c08c0 (92 bytes) ---

uint __thiscall FUN_004c08c0(int *param_1,int param_2)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = FUN_004c3dc0();
  uVar2 = FUN_0041fa60();
  if ((uVar2 != 0) && (iVar1 != 0)) {
    uVar3 = FUN_004bb870();
    uVar4 = FUN_004bb870();
    uVar2 = (**(code **)(*param_1 + 0x10))(uVar3,uVar4);
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_004c0920 @ 004c0920 (12 bytes) ---

void FUN_004c0920(void)

{
  FUN_004c35e0();
  return;
}



// --- FUN_004c0930 @ 004c0930 (140 bytes) ---

undefined4 FUN_004c0930(int *param_1,int *param_2)

{
  char cVar1;
  
  if (*param_1 != *param_2) {
    cVar1 = FUN_0046d9f0("float4");
    if (cVar1 == '\0') {
      cVar1 = FUN_0046d9f0("float3");
      if (cVar1 == '\0') {
        cVar1 = FUN_0046d9f0("float2");
        if (cVar1 == '\0') {
          return 0;
        }
        cVar1 = FUN_0046d9f0("float");
        if (cVar1 == '\0') {
          return 0;
        }
        return 1;
      }
    }
    else {
      cVar1 = FUN_0046d9f0("float3");
      if (cVar1 != '\0') {
        return 1;
      }
    }
    cVar1 = FUN_0046d9f0("float2");
    if ((cVar1 == '\0') && (cVar1 = FUN_0046d9f0("float"), cVar1 == '\0')) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_004c09c0 @ 004c09c0 (72 bytes) ---

int * __thiscall FUN_004c09c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xc) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0xc))(param_2);
        if (cVar2 != '\0') {
          return piVar1;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x12));
  }
  return (int *)0x0;
}



// --- FUN_004c0a10 @ 004c0a10 (91 bytes) ---

int __thiscall FUN_004c0a10(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + uVar3 * 4);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_004bbb70();
        if (*piVar2 == *param_2) {
          if (local_8 == param_3) {
            return iVar1;
          }
          local_8 = local_8 + 1;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x12));
  }
  return 0;
}



// --- FUN_004c0a70 @ 004c0a70 (83 bytes) ---

undefined4 __thiscall FUN_004c0a70(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar3 * 4);
      iVar2 = FUN_0041fa60();
      if (iVar2 == param_2) {
        if (local_8 == param_3) {
          return uVar1;
        }
        local_8 = local_8 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x22));
  }
  return 0;
}



// --- FUN_004c0ad0 @ 004c0ad0 (83 bytes) ---

undefined4 __thiscall FUN_004c0ad0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar3 * 4);
      iVar2 = FUN_004c3dc0();
      if (iVar2 == param_2) {
        if (local_8 == param_3) {
          return uVar1;
        }
        local_8 = local_8 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0x22));
  }
  return 0;
}



// --- FUN_004c0b30 @ 004c0b30 (105 bytes) ---

void FUN_004c0b30(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_004c0ad0(param_1,0);
  do {
    if (iVar1 == 0) {
      return;
    }
    if (param_3 == '\0') {
      piVar2 = (int *)FUN_004c3e30();
      if ((*piVar2 == 0) || (*(short *)(*piVar2 + -4) == 0)) goto LAB_004c0b76;
    }
    else {
LAB_004c0b76:
      FUN_004c4010(param_2);
    }
    iVar3 = iVar3 + 1;
    iVar1 = FUN_004c0ad0(param_1,iVar3);
  } while( true );
}



// --- FUN_004c0ba0 @ 004c0ba0 (20 bytes) ---

void FUN_004c0ba0(void)

{
  FUN_005519b0();
  FUN_005519b0();
  return;
}



// --- FUN_004c0bc0 @ 004c0bc0 (47 bytes) ---

undefined4 * __thiscall FUN_004c0bc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c732b4;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004c0bf0 @ 004c0bf0 (265 bytes) ---

undefined4
FUN_004c0bf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,
            undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar5 = 0;
  if (param_4 == '\0') {
    iVar1 = FUN_004c0ad0(param_2,0);
  }
  else {
    iVar1 = FUN_004c0a70(param_2,0);
  }
  while( true ) {
    if (iVar1 == 0) {
      FUN_004c3380(0);
      return param_1;
    }
    piVar2 = (int *)FUN_004c3e30();
    if ((*piVar2 != 0) && (*(short *)(*piVar2 + -4) != 0)) break;
    iVar5 = iVar5 + 1;
    if (param_4 != '\0') {
      uVar3 = FUN_004c3dc0();
      piVar2 = (int *)FUN_004c3e30();
      if ((*piVar2 != 0) && (*(short *)(*piVar2 + -4) != 0)) {
        uVar3 = FUN_004bb870();
        FUN_004c3430(uVar3);
        uVar3 = FUN_004c3e30();
        FUN_004c3780(uVar3);
        FUN_004c3470(&param_4);
        FUN_004c3490();
        return param_1;
      }
      uVar6 = 0;
      uVar7 = param_5;
      uVar4 = FUN_0056c870(0,param_5);
      FUN_004c0bf0(param_1,uVar3,uVar4,uVar6,uVar7);
      return param_1;
    }
    iVar1 = FUN_004c0ad0(param_2,iVar5);
  }
  FUN_004c3430(piVar2);
  return param_1;
}



// --- FUN_004c0d00 @ 004c0d00 (454 bytes) ---

undefined4 FUN_004c0d00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  uint local_18;
  int local_c;
  
  FUN_004c3380(0x400);
  local_18 = 0;
  iVar1 = FUN_004bbbc0();
  if (iVar1 != 0) {
    do {
      uVar2 = FUN_004bbbd0(local_18);
      local_c = 0;
      iVar1 = FUN_004c0a70(uVar2,0);
      if (iVar1 != 0) {
LAB_004c0d58:
        piVar3 = (int *)FUN_0056c870();
        if (piVar3 != (int *)0x0) {
          for (puVar4 = (undefined *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined *)0x0;
              puVar4 = *(undefined **)(puVar4 + 4)) {
            if (puVar4 == &DAT_00d70338) {
              FUN_004c3760("    Out.");
              uVar5 = FUN_004bb880();
              FUN_004c3780(uVar5);
              FUN_004c3760(&DAT_00c5333c);
              FUN_004c3dc0();
              puVar6 = (undefined4 *)FUN_004c2dd0();
              pcVar8 = (char *)*puVar6;
              if (pcVar8 == "Static") goto LAB_004c0def;
              if (pcVar8 == (char *)0x0) goto LAB_004c0e30;
              bVar10 = true;
              iVar1 = 7;
              pcVar9 = "Static";
              goto code_r0x004c0de6;
            }
          }
        }
        goto LAB_004c0e82;
      }
LAB_004c0ea5:
      local_18 = local_18 + 1;
      uVar7 = FUN_004bbbc0();
    } while (local_18 < uVar7);
  }
  return param_1;
  while( true ) {
    iVar1 = iVar1 + -1;
    bVar10 = *pcVar8 == *pcVar9;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
    if (!bVar10) break;
code_r0x004c0de6:
    if (iVar1 == 0) break;
  }
  if (bVar10) {
LAB_004c0def:
    uVar5 = FUN_004bb870();
    FUN_004c3430(uVar5);
    uVar5 = FUN_004c2f90();
    FUN_004c3760(uVar5);
    FUN_004c3490();
    puVar6 = (undefined4 *)FUN_004c3e30();
    FUN_004c3760(*puVar6);
    goto LAB_004c0e76;
  }
LAB_004c0e30:
  puVar6 = (undefined4 *)FUN_004c2dd0();
  pcVar8 = (char *)*puVar6;
  if (pcVar8 != "Uniform") {
    if (pcVar8 != (char *)0x0) {
      bVar10 = true;
      iVar1 = 8;
      pcVar9 = "Uniform";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar10 = *pcVar8 == *pcVar9;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar10);
      if (bVar10) goto LAB_004c0e66;
    }
    FUN_004c3760(&DAT_00c53890);
  }
LAB_004c0e66:
  uVar5 = FUN_004bb880();
  FUN_004c3780(uVar5);
LAB_004c0e76:
  FUN_004c3760(&DAT_00c5388c);
LAB_004c0e82:
  local_c = local_c + 1;
  iVar1 = FUN_004c0a70(uVar2,local_c);
  if (iVar1 == 0) goto LAB_004c0ea5;
  goto LAB_004c0d58;
}



// --- FUN_004c0ed0 @ 004c0ed0 (79 bytes) ---

void FUN_004c0ed0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -4);
    iVar4 = param_1 + iVar1 * 4;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      piVar2 = *(int **)(iVar4 + -4);
      iVar4 = iVar4 + -4;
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
    FUN_004d96c0(param_1 + -4,4);
  }
  return;
}



// --- FUN_004c0f30 @ 004c0f30 (186 bytes) ---

void __thiscall FUN_004c0f30(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_0054d8e0(param_2);
      local_c = 0;
      if (param_1[2] != 0) {
        do {
          iVar2 = *param_1;
          iVar1 = local_c * 4;
          piVar3 = *(int **)(iVar1 + local_8);
          if (piVar3 != *(int **)(iVar2 + iVar1)) {
            if (piVar3 != (int *)0x0) {
              LOCK();
              iVar4 = piVar3[1] + -1;
              piVar3[1] = iVar4;
              UNLOCK();
              if (iVar4 == 0) {
                (**(code **)(*piVar3 + 4))();
              }
            }
            iVar2 = *(int *)(iVar2 + iVar1);
            *(int *)(iVar1 + local_8) = iVar2;
            if (iVar2 != 0) {
              LOCK();
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
              UNLOCK();
            }
          }
          local_c = local_c + 1;
        } while (local_c < (uint)param_1[2]);
      }
    }
    FUN_004c0ed0(*param_1);
    *param_1 = local_8;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_004c0ff0 @ 004c0ff0 (885 bytes) ---

undefined4 FUN_004c0ff0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  uint uVar10;
  undefined1 local_30 [32];
  int local_10;
  uint local_8;
  
  uVar2 = param_1;
  FUN_004c3380(0x400);
  FUN_004c3870();
  iVar4 = FUN_004c2f90();
  if (iVar4 != 0) {
    FUN_004c3760(&DAT_00c53930);
    FUN_004c3870();
    uVar5 = FUN_004c2f90();
    FUN_004c3760(uVar5);
    FUN_004c3760(&DAT_00c53928);
  }
  FUN_004c3760("\nvoid ");
  uVar5 = FUN_004bbb70();
  FUN_004c3780(uVar5);
  FUN_004c3760(&DAT_00c5391c);
  param_2 = 0;
  local_8 = 0;
  iVar4 = FUN_004bbbc0();
  if (iVar4 != 0) {
    do {
      FUN_004bbbd0(local_8);
      if (param_2 != 0) {
        FUN_004c3760(",\n    ");
      }
      FUN_004c3380(0x400);
      uVar5 = FUN_004bb870();
      FUN_004c3430(uVar5);
      uVar5 = FUN_004c2f90();
      FUN_004c3760(uVar5);
      FUN_004c3490();
      FUN_004c3760(&DAT_00c538ac);
      uVar5 = FUN_004bb880();
      FUN_004c3780(uVar5);
      iVar4 = FUN_0056c970();
      if (iVar4 != 1) {
        uVar5 = FUN_0056c970();
        FUN_00413c30(local_30,0x20,&DAT_00c48228,uVar5);
        FUN_004c3760(&DAT_00c538a8);
        FUN_004c3760(local_30);
        FUN_004c3760(&DAT_00c538a4);
      }
      uVar5 = FUN_004c2f90();
      FUN_004c3760(uVar5);
      FUN_004c3490();
      param_2 = param_2 + 1;
      uVar10 = local_8 + 1;
      local_8 = uVar10;
      uVar6 = FUN_004bbbc0();
    } while (uVar10 < uVar6);
  }
  local_8 = 0;
  iVar4 = FUN_004bbc30();
  if (iVar4 != 0) {
    do {
      FUN_004bbc40(local_8);
      if (param_2 != 0) {
        FUN_004c3760(",\n    ");
      }
      FUN_004c3760(&DAT_00c5390c);
      FUN_004c3380(0x400);
      uVar5 = FUN_004bb870();
      FUN_004c3430(uVar5);
      uVar5 = FUN_004c2f90();
      FUN_004c3760(uVar5);
      FUN_004c3490();
      FUN_004c3760(&DAT_00c538ac);
      uVar5 = FUN_004bb880();
      FUN_004c3780(uVar5);
      iVar4 = FUN_0056c970();
      if (iVar4 != 1) {
        uVar5 = FUN_0056c970();
        FUN_00413c30(local_30,0x20,&DAT_00c48228,uVar5);
        FUN_004c3760(&DAT_00c538a8);
        FUN_004c3760(local_30);
        FUN_004c3760(&DAT_00c538a4);
      }
      uVar5 = FUN_004c2f90();
      FUN_004c3760(uVar5);
      FUN_004c3490();
      param_2 = param_2 + 1;
      uVar10 = local_8 + 1;
      local_8 = uVar10;
      uVar6 = FUN_004bbc30();
    } while (uVar10 < uVar6);
  }
  FUN_004c3760(&DAT_00c53908);
  FUN_004c3760(&DAT_00c53904);
  uVar5 = (**(code **)(**(int **)(local_10 + 0x30) + 0x24))();
  param_1 = FUN_00455150(uVar5);
  param_3 = FUN_004c3930(&param_1,local_10 + 0x2c,param_3);
  iVar4 = param_1;
  if (param_1 != 0) {
    param_2 = (uint)*(ushort *)(param_1 + -2);
    piVar7 = (int *)(param_1 + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      DVar8 = GetCurrentThreadId();
      do {
        DVar9 = 0;
        LOCK();
        DVar3 = DVar8;
        if (DAT_00d5a270 != 0) {
          DVar9 = DAT_00d5a270;
          DVar3 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar3;
        UNLOCK();
      } while (DVar9 != 0);
      FUN_00455030(iVar4,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004bb880();
  uVar5 = FUN_004c2f90();
  FUN_004c3760(uVar5);
  FUN_004c3760(&DAT_00c53900);
  FUN_004c3760("//---------------------------------------------------------------------------\n");
  return uVar2;
}



// --- FUN_004c1370 @ 004c1370 (604 bytes) ---

undefined4 FUN_004c1370(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_70 [17];
  undefined **local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  int *local_14;
  int local_10;
  uint local_c;
  undefined1 local_8 [4];
  
  local_20 = 0;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  local_2c = &PTR_FUN_00c753b4;
  _memset(local_70,0,0x44);
  local_c = 0;
  if (param_2[2] != 0) {
    do {
      iVar8 = *(int *)(*param_2 + local_c * 4);
      iVar5 = **(int **)(local_10 + 0x30);
      uVar4 = FUN_004bbb70();
      iVar5 = (**(code **)(iVar5 + 0x30))(uVar4);
      puVar1 = local_70 + iVar5;
      piVar2 = (int *)local_70[iVar5];
      while (piVar2 == (int *)0x0) {
        iVar5 = iVar5 + -1;
        if (iVar5 < 0) {
          piVar6 = (int *)(*(code *)local_2c[1])();
          piVar6[2] = iVar8;
          piVar6[1] = 0;
          *piVar6 = (int)local_28;
          piVar2 = piVar6;
          piVar3 = piVar6;
          if (local_28 != (int *)0x0) {
            local_28[1] = (int)piVar6;
            piVar3 = local_24;
          }
          goto LAB_004c1448;
        }
        piVar2 = (int *)local_70[iVar5];
      }
      piVar6 = (int *)(*(code *)local_2c[1])();
      piVar6[2] = iVar8;
      piVar6[1] = (int)piVar2;
      *piVar6 = *piVar2;
      piVar3 = piVar6;
      if (*piVar2 != 0) {
        *(int **)(*piVar2 + 4) = piVar6;
        piVar3 = local_24;
      }
      local_24 = piVar3;
      *piVar2 = (int)piVar6;
      piVar2 = local_28;
      piVar3 = local_24;
LAB_004c1448:
      local_24 = piVar3;
      local_28 = piVar2;
      local_20 = local_20 + 1;
      *puVar1 = piVar6;
      local_c = local_c + 1;
    } while (local_c < (uint)param_2[2]);
  }
  uVar4 = param_1;
  FUN_004c3380(0x400);
  piVar2 = local_28;
  FUN_004c3380(0);
  param_2 = (int *)0x0;
  while (piVar2 != (int *)0x0) {
    local_14 = *(int **)(local_10 + 0x30);
    piVar2 = (int *)*piVar2;
    local_18 = (undefined4 *)(*local_14 + 0x2c);
    uVar7 = FUN_004bbb70();
    (*(code *)*local_18)(&param_1,uVar7);
    uVar7 = FUN_004c2f90();
    iVar8 = FUN_004c2f30(uVar7);
    if (iVar8 == 0) {
      param_2 = (int *)((int)param_2 + 1);
    }
    else {
      FUN_004c35c0(&param_1);
      param_2 = (int *)0x0;
    }
    FUN_004c3760(&DAT_00c53934);
    uVar7 = FUN_004bb870();
    FUN_004c3430(uVar7);
    uVar7 = FUN_004c2f90();
    FUN_004c3760(uVar7);
    FUN_004c3490();
    FUN_004c3760(&DAT_00c538ac);
    uVar7 = FUN_004bb880();
    FUN_004c3780(uVar7);
    FUN_004c3760(&DAT_00c538a0);
    FUN_004c3780(local_8);
    FUN_004c3820(local_1c,param_2);
    uVar7 = FUN_004c2f90();
    FUN_004c3760(uVar7);
    FUN_004c3490();
    FUN_004c3760(&DAT_00c5388c);
    FUN_004c3490();
  }
  FUN_004c3490();
  local_2c = &PTR_FUN_00c732b4;
  piVar2 = local_28;
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)*piVar2;
    (*(code *)local_2c[2])(piVar2);
    piVar2 = piVar3;
  }
  return uVar4;
}



// --- FUN_004c15d0 @ 004c15d0 (1068 bytes) ---

undefined4 FUN_004c15d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  DWORD DVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  DWORD DVar11;
  DWORD DVar12;
  uint uVar13;
  undefined1 local_158 [256];
  undefined1 local_58 [48];
  int local_28;
  int local_24 [2];
  int local_1c;
  undefined1 local_18 [4];
  uint local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_004c3380(0x400);
  FUN_004c3380(0x400);
  FUN_004c3380(0x400);
  local_1c = 0;
  FUN_004c3760(&DAT_00c53934);
  uVar4 = FUN_004bbb70();
  FUN_004c3780(uVar4);
  FUN_004c3760(&DAT_00c5391c);
  local_10 = FUN_004c2f00();
  local_14 = 0;
  iVar5 = FUN_004bbbc0();
  if (iVar5 != 0) {
    do {
      uVar4 = FUN_004bbbd0(local_14);
      if (local_1c != 0) {
        FUN_004c3760(&DAT_00c53974);
        local_10 = local_10 + 2;
      }
      FUN_004c0bf0(local_8,uVar4,param_2,1,1);
      cVar3 = FUN_004c2f10();
      if (cVar3 != '\0') {
        piVar6 = (int *)FUN_004c3e30();
        if ((*piVar6 != 0) && (*(short *)(*piVar6 + -4) != 0)) {
          uVar4 = FUN_004bb870();
          FUN_004c3430(uVar4);
          uVar4 = FUN_004c2f90();
          FUN_004c35e0(uVar4);
          FUN_004c3490();
          puVar7 = (undefined4 *)FUN_004c3e30();
          FUN_004c3760(*puVar7);
        }
      }
      iVar5 = FUN_004c2f00();
      if ((uint)(iVar5 + local_10) < 0x50) {
        iVar5 = FUN_004c2f00();
        local_10 = local_10 + iVar5;
      }
      else {
        FUN_004c3760("\n        ");
        local_10 = FUN_004c2f00();
        local_10 = local_10 + 8;
      }
      FUN_004c3780(local_8);
      local_1c = local_1c + 1;
      FUN_004c3490();
      uVar13 = local_14 + 1;
      local_14 = uVar13;
      uVar8 = FUN_004bbbc0();
    } while (uVar13 < uVar8);
  }
  local_14 = 0;
  iVar5 = FUN_004bbc30();
  if (iVar5 != 0) {
    do {
      uVar4 = FUN_004bbc40(local_14);
      if (local_1c != 0) {
        FUN_004c3760(&DAT_00c53974);
        local_10 = local_10 + 2;
      }
      iVar5 = 0;
      iVar9 = FUN_004c0ad0(uVar4,0);
      while (iVar9 != 0) {
        piVar6 = (int *)FUN_004c3e30();
        if ((*piVar6 != 0) && (*(short *)(*piVar6 + -4) != 0)) {
          FUN_004c3430(piVar6);
          goto LAB_004c17e3;
        }
        iVar5 = iVar5 + 1;
        iVar9 = FUN_004c0ad0(uVar4,iVar5);
      }
      FUN_004c3380(0);
LAB_004c17e3:
      cVar3 = FUN_004c2f10();
      if (cVar3 != '\0') {
        puVar7 = (undefined4 *)FUN_004bb880();
        FUN_00413c30(local_158,0x100,"%s_CallOut%d",*puVar7,param_3);
        FUN_004c35e0(local_158);
        FUN_004c3760(&DAT_00c53934);
        uVar10 = FUN_004bb870();
        FUN_004c3430(uVar10);
        uVar10 = FUN_004c2f90();
        FUN_004c3760(uVar10);
        FUN_004c3490();
        FUN_004c3760(&DAT_00c538ac);
        FUN_004c3780(local_8);
        FUN_004c3760(&DAT_00c5388c);
        uVar10 = FUN_004c2f90();
        local_24[0] = FUN_00455150(uVar10);
        iVar5 = 0;
        iVar9 = FUN_004c0ad0(uVar4,0);
        while (iVar9 != 0) {
          FUN_004c4010(local_24);
          iVar5 = iVar5 + 1;
          iVar9 = FUN_004c0ad0(uVar4,iVar5);
        }
        local_28 = local_24[0];
        if (local_24[0] != 0) {
          uVar1 = *(undefined2 *)(local_24[0] + -2);
          piVar6 = (int *)(local_24[0] + -8);
          LOCK();
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 == 2) {
            DVar11 = GetCurrentThreadId();
            do {
              DVar12 = 0;
              LOCK();
              DVar2 = DVar11;
              if (DAT_00d5a270 != 0) {
                DVar12 = DAT_00d5a270;
                DVar2 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar2;
              UNLOCK();
            } while (DVar12 != 0);
            FUN_00455030(local_28,uVar1);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
      }
      iVar5 = FUN_004c2f00();
      if ((uint)(iVar5 + local_10) < 0x50) {
        iVar5 = FUN_004c2f00();
        local_10 = local_10 + iVar5;
      }
      else {
        FUN_004c3760("\n        ");
        local_10 = FUN_004c2f00();
        local_10 = local_10 + 8;
      }
      FUN_004c3780(local_8);
      local_1c = local_1c + 1;
      FUN_004c3490();
      uVar13 = local_14 + 1;
      local_14 = uVar13;
      uVar8 = FUN_004bbc30();
    } while (uVar13 < uVar8);
  }
  FUN_004c3760(&DAT_00c53954);
  FUN_00413c30(local_58,0x30,"\t// Function call #%d\n",param_3);
  FUN_004c3760(local_58);
  FUN_004c3780(local_18);
  FUN_004c3780(local_c);
  FUN_004c3760(&DAT_00c455b4);
  FUN_004c3490();
  FUN_004c3490();
  return param_1;
}



// --- FUN_004c1a00 @ 004c1a00 (114 bytes) ---

int __thiscall FUN_004c1a00(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  if (param_1[2] == iVar3) {
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = iVar3 * 2;
    }
    FUN_004c0f30(iVar3);
  }
  piVar1 = (int *)(*param_1 + param_1[2] * 4);
  param_1[2] = param_1[2] + 1;
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)*param_2) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = *param_2;
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return param_1[2] + -1;
}



// --- FUN_004c1a80 @ 004c1a80 (226 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004c1b21) */
/* WARNING: Removing unreachable block (ram,0x004c1b2d) */

undefined4 * __thiscall FUN_004c1a80(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c53978;
  param_1[2] = &PTR_FUN_00c4a824;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 10;
  FUN_004143a0(10);
  param_1[2] = &PTR_FUN_00c4fe90;
  param_1[6] = &PTR_FUN_00c4a824;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 10;
  FUN_004143a0(10);
  param_1[6] = &PTR_FUN_00c4fe90;
  FUN_004c3310(0x100);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if ((param_2 != (int *)0x0) && (param_1[0xc] = param_2, param_2 != (int *)0x0)) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  uVar1 = (**(code **)(*param_2 + 0x28))();
  FUN_00413170(uVar1);
  return param_1;
}



// --- FUN_004c1b70 @ 004c1b70 (160 bytes) ---

void __fastcall FUN_004c1b70(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c53978;
  piVar3 = (int *)param_1[0xc];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  iVar4 = param_1[0xb];
  if (iVar4 != 0) {
    uVar2 = *(undefined2 *)(iVar4 + -2);
    piVar3 = (int *)(iVar4 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c3490();
  param_1[6] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[7]);
  param_1[2] = &PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[3]);
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_004c1c10 @ 004c1c10 (35 bytes) ---

undefined4 __thiscall FUN_004c1c10(undefined4 param_1,byte param_2)

{
  FUN_004c1b70();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_004c1c40 @ 004c1c40 (105 bytes) ---

void __thiscall FUN_004c1c40(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  uVar1 = *(ushort *)(param_1 + 0x12);
  if (*(ushort *)(param_1 + 0x10) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0x16) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,&param_2);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return;
}



// --- FUN_004c1cb0 @ 004c1cb0 (127 bytes) ---

undefined1 __thiscall FUN_004c1cb0(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  
  piVar3 = param_2;
  cVar4 = (**(code **)(*param_1 + 0x14))(param_2);
  if (cVar4 == '\0') {
    return 0;
  }
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  uVar1 = *(ushort *)((int)param_1 + 0x22);
  param_2 = piVar3;
  if (*(ushort *)(param_1 + 8) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)((int)param_1 + 0x26) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,&param_2);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  return 1;
}



// --- FUN_004c1d30 @ 004c1d30 (141 bytes) ---

uint FUN_004c1d30(int param_1,int param_2)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = FUN_004c09c0(param_1);
  uVar2 = FUN_004c09c0(param_2);
  if ((uVar2 != 0) && (iVar1 != 0)) {
    iVar3 = FUN_004d95b0(0x1c);
    if (iVar3 != 0) {
      uVar4 = FUN_004c3e40(param_1,iVar1,param_2,uVar2);
      uVar2 = FUN_004c1cb0(uVar4);
      return uVar2;
    }
    uVar2 = FUN_004c1cb0(0);
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_004c1dc0 @ 004c1dc0 (125 bytes) ---

uint FUN_004c1dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_004bbc50(param_1);
  uVar2 = FUN_004bbbe0(param_3);
  if ((uVar2 != 0) && (iVar1 != 0)) {
    iVar3 = FUN_004d95b0(0x1c);
    if (iVar3 != 0) {
      uVar4 = FUN_004c3e40(iVar1,param_2,uVar2,param_4);
      uVar2 = FUN_004c1cb0(uVar4);
      return uVar2;
    }
    uVar2 = FUN_004c1cb0(0);
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_004c1e40 @ 004c1e40 (135 bytes) ---

uint FUN_004c1e40(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_004bbbe0(param_2);
  uVar2 = uVar1;
  if ((uVar1 != 0) && (param_1 != 0)) {
    uVar2 = FUN_004c09c0(param_1);
    if ((param_3 != 0) && (uVar2 != 0)) {
      iVar3 = FUN_004d95b0(0x1c);
      if (iVar3 != 0) {
        uVar4 = FUN_004c3e40(param_1,uVar2,uVar1,param_3);
        uVar2 = FUN_004c1cb0(uVar4);
        return uVar2;
      }
      uVar2 = FUN_004c1cb0(0);
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_004c1ed0 @ 004c1ed0 (124 bytes) ---

uint FUN_004c1ed0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_004bbc50(param_1);
  if ((param_3 != 0) && (uVar1 != 0)) {
    uVar2 = FUN_004c09c0(param_3);
    iVar3 = FUN_004d95b0(0x1c);
    if (iVar3 != 0) {
      uVar2 = FUN_004c3e40(uVar1,param_2,param_3,uVar2);
      uVar1 = FUN_004c1cb0(uVar2);
      return uVar1;
    }
    uVar1 = FUN_004c1cb0(0);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_004c1f50 @ 004c1f50 (3597 bytes) ---

undefined4 __thiscall FUN_004c1f50(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined2 uVar1;
  int *piVar2;
  DWORD DVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  DWORD DVar11;
  DWORD DVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  bool bVar23;
  undefined4 uVar24;
  undefined1 local_c0 [32];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined1 local_6c [4];
  int local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined1 local_4c [4];
  int local_48;
  uint local_44;
  uint local_40;
  undefined1 local_3c [4];
  int *local_38;
  undefined1 local_34 [7];
  char local_2d;
  undefined1 local_2c [4];
  uint local_28;
  int *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int *local_8;
  
  uVar20 = 0;
  local_8 = (int *)0x0;
  if (*(short *)(param_1 + 0x22) == 0) {
    return 0;
  }
  local_1c = param_1;
  FUN_004c3380(0x400);
  FUN_004c3380(0x400);
  FUN_004c3380(0x400);
  FUN_004c3380(0x400);
  FUN_004c3380(0x400);
  cVar4 = FUN_004c2f10();
  if (cVar4 == '\0') {
    FUN_004c3760("/*\nShader description:\n");
    FUN_004c3780(param_1 + 0x28);
    FUN_004c3760("\n*/\n\n");
  }
  FUN_004c3760(
              "//---------------------------------------------------------------------------\n// Constant variables:\n//---------------------------------------------------------------------------\n\n"
              );
  FUN_004c3760(
              "//---------------------------------------------------------------------------\n// Functions:\n//---------------------------------------------------------------------------\n\n"
              );
  FUN_004c3760(
              "//---------------------------------------------------------------------------\n// Input:\n//---------------------------------------------------------------------------\n\n"
              );
  FUN_004c3760("struct Input\n{\n");
  FUN_004c3760(
              "//---------------------------------------------------------------------------\n// Output:\n//---------------------------------------------------------------------------\n\n"
              );
  FUN_004c3760("struct Output\n{\n");
  FUN_004c3760(
              "//---------------------------------------------------------------------------\n// Main():\n//---------------------------------------------------------------------------\n\n"
              );
  FUN_004c3760("Output Main(Input In)\n{\n    Output Out;\n");
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  FUN_0048e0f0();
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      piVar13 = *(int **)(*(int *)(param_1 + 0xc) + uVar20 * 4);
      if (piVar13 != (int *)0x0) {
        LOCK();
        piVar13[1] = piVar13[1] + 1;
        UNLOCK();
      }
      local_38 = piVar13;
      FUN_004c1a00(&local_38);
      if (piVar13 != (int *)0x0) {
        LOCK();
        iVar5 = piVar13[1] + -1;
        piVar13[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar13 + 4))();
        }
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(ushort *)(param_1 + 0x12));
    if (local_7c != 0) {
      do {
        bVar23 = local_7c == 0;
        local_14 = 0;
        if (!bVar23) {
          do {
            piVar7 = local_20;
            piVar13 = *(int **)(local_84 + local_14 * 4);
            uVar20 = 0;
            local_18 = 0;
            iVar5 = FUN_004bbbc0();
            piVar2 = local_20;
            if (iVar5 != 0) {
              do {
                uVar24 = 0;
                uVar6 = FUN_004bbbd0(uVar20);
                iVar5 = FUN_004c0a70(uVar6,uVar24);
                if (iVar5 == 0) {
LAB_004c218a:
                  bVar23 = false;
                }
                else {
                  piVar7 = (int *)FUN_0056c870();
                  if (piVar7 != (int *)0x0) {
                    LOCK();
                    piVar7[1] = piVar7[1] + 1;
                    UNLOCK();
                  }
                  local_8 = (int *)((uint)local_8 | 1);
                  uVar20 = 0;
                  if (local_40 == 0) {
LAB_004c2186:
                    bVar23 = true;
                  }
                  else {
                    do {
                      if (*(int **)(local_48 + uVar20 * 4) == piVar7) {
                        if (uVar20 != 0xffffffff) goto LAB_004c218a;
                        goto LAB_004c2186;
                      }
                      uVar20 = uVar20 + 1;
                    } while (uVar20 < local_40);
                    bVar23 = true;
                  }
                }
                if ((((uint)local_8 & 1) != 0) &&
                   (local_8 = (int *)((uint)local_8 & 0xfffffffe), piVar7 != (int *)0x0)) {
                  LOCK();
                  iVar5 = piVar7[1] + -1;
                  piVar7[1] = iVar5;
                  UNLOCK();
                  if (iVar5 == 0) {
                    (**(code **)(*piVar7 + 4))();
                  }
                }
                if (bVar23) goto LAB_004c226b;
                uVar20 = local_18 + 1;
                local_18 = uVar20;
                uVar8 = FUN_004bbbc0();
                piVar2 = piVar7;
              } while (uVar20 < uVar8);
            }
            local_20 = piVar2;
            if (piVar13 != (int *)0x0) {
              LOCK();
              piVar13[1] = piVar13[1] + 1;
              UNLOCK();
            }
            if (local_40 == local_44) {
              if (local_44 == 0) {
                iVar5 = 1;
              }
              else {
                iVar5 = local_44 * 2;
              }
              FUN_004c0f30(iVar5);
            }
            piVar7 = (int *)(local_48 + local_40 * 4);
            piVar2 = (int *)*piVar7;
            local_40 = local_40 + 1;
            if (piVar2 == piVar13) {
LAB_004c223e:
              if (piVar13 != (int *)0x0) {
                LOCK();
                iVar5 = piVar13[1] + -1;
                piVar13[1] = iVar5;
                UNLOCK();
                if (iVar5 == 0) {
                  (**(code **)(*piVar13 + 4))();
                }
              }
            }
            else {
              if (piVar2 != (int *)0x0) {
                LOCK();
                iVar5 = piVar2[1] + -1;
                piVar2[1] = iVar5;
                UNLOCK();
                if (iVar5 == 0) {
                  (**(code **)(*piVar2 + 4))();
                }
              }
              *piVar7 = (int)piVar13;
              if (piVar13 != (int *)0x0) {
                LOCK();
                piVar13[1] = piVar13[1] + 1;
                UNLOCK();
                goto LAB_004c223e;
              }
            }
            FUN_00576830(local_14);
            piVar7 = local_20;
LAB_004c226b:
            local_20 = piVar7;
            local_14 = local_14 + 1;
          } while (local_14 < local_7c);
          bVar23 = local_7c == 0;
        }
      } while (!bVar23);
    }
  }
  local_18 = 0;
  if (local_40 == 0) {
LAB_004c29e5:
    uVar20 = 0;
    if (param_4[2] != 0) {
      do {
        uVar6 = FUN_004bb870();
        FUN_004c3430(uVar6);
        uVar6 = FUN_004c2f90();
        FUN_004c3760(uVar6);
        FUN_004c3490();
        FUN_004c3760(&DAT_00c538ac);
        uVar6 = FUN_004bb880();
        FUN_004c3780(uVar6);
        iVar5 = FUN_0056c970();
        if (iVar5 != 1) {
          uVar6 = FUN_0056c970();
          FUN_00413c30(local_c0,0x20,&DAT_00c48228,uVar6);
          FUN_004c3760(&DAT_00c538a8);
          FUN_004c3760(local_c0);
          FUN_004c3760(&DAT_00c538a4);
        }
        FUN_004c3760(&DAT_00c5388c);
        uVar20 = uVar20 + 1;
      } while (uVar20 < (uint)param_4[2]);
    }
    iVar5 = local_1c;
    FUN_004c1370(local_3c,&local_5c);
    uVar6 = FUN_004c2f90();
    FUN_004c3760(uVar6);
    FUN_004c3490();
    FUN_004c3760("\n};\n\n");
    FUN_004c1370(local_3c,&local_78);
    uVar6 = FUN_004c2f90();
    FUN_004c3760(uVar6);
    FUN_004c3490();
    FUN_004c3760("\n};\n\n");
    uVar20 = 0;
    local_18 = 0;
    if (local_40 != 0) {
      do {
        piVar13 = *(int **)(local_48 + uVar20 * 4);
        if (piVar13 != (int *)0x0) {
          for (puVar9 = (undefined *)(**(code **)(*piVar13 + 8))(); puVar9 != (undefined *)0x0;
              puVar9 = *(undefined **)(puVar9 + 4)) {
            if (puVar9 == &DAT_00d70340) {
              FUN_004c15d0(local_3c,piVar13,local_18);
              uVar6 = FUN_004c2f90();
              FUN_004c3760(uVar6);
              FUN_004c3490();
              FUN_004c3760(&DAT_00c455b4);
              local_18 = local_18 + 1;
              goto LAB_004c2bcf;
            }
          }
          for (puVar9 = (undefined *)(**(code **)(*piVar13 + 8))(); puVar9 != (undefined *)0x0;
              puVar9 = *(undefined **)(puVar9 + 4)) {
            if (puVar9 == &DAT_00d70330) {
              FUN_004c0d00(&local_50,piVar13);
              uVar6 = FUN_004c2f90();
              FUN_004c3760(uVar6);
              FUN_004c3490();
              break;
            }
          }
        }
LAB_004c2bcf:
        uVar20 = uVar20 + 1;
      } while (uVar20 < local_40);
    }
    FUN_004c3760("    return Out;\n");
    FUN_004c3760(&DAT_00c53990);
    FUN_004c3380(0x400);
    iVar14 = FUN_004c2f00();
    iVar15 = FUN_004c2f00();
    iVar16 = FUN_004c2f00();
    iVar17 = FUN_004c2f00();
    iVar18 = FUN_004c2f00();
    iVar19 = FUN_004c2f00();
    FUN_004c3380(iVar19 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18);
    FUN_004c3780(local_6c);
    FUN_004c3780(local_c);
    FUN_004c3780(local_4c);
    FUN_004c3780(local_2c);
    FUN_004c3780(local_34);
    FUN_004c3780(local_10);
    iVar5 = **(int **)(iVar5 + 0x30);
    uVar6 = FUN_004c2f90(param_4);
    uVar6 = (**(code **)(iVar5 + 0x10))(param_2,uVar6);
    FUN_004c3490();
    FUN_004c3490();
    FUN_0048e0f0();
    FUN_004c0ed0(local_68);
    FUN_0048e0f0();
    FUN_004c0ed0(local_84);
    FUN_0048e0f0();
    FUN_004c0ed0(local_48);
    FUN_0048e0f0();
    FUN_004c0ed0(local_a0);
    FUN_0048e0f0();
    FUN_004c0ed0(local_78);
    FUN_0048e0f0();
    FUN_004c0ed0(local_5c);
    FUN_004c3490();
    FUN_004c3490();
    FUN_004c3490();
    FUN_004c3490();
    FUN_004c3490();
    return uVar6;
  }
LAB_004c22a0:
  piVar13 = *(int **)(local_48 + local_18 * 4);
  local_8 = piVar13;
  if (piVar13 != (int *)0x0) {
    for (puVar9 = (undefined *)(**(code **)(*piVar13 + 8))(); puVar9 != (undefined *)0x0;
        puVar9 = *(undefined **)(puVar9 + 4)) {
      if (puVar9 == &DAT_00d70330) {
        uVar20 = 0;
        local_28 = 0;
        iVar5 = FUN_004bbbc0();
        if (iVar5 != 0) goto LAB_004c22f1;
        break;
      }
    }
    goto LAB_004c24d9;
  }
  goto LAB_004c29d3;
LAB_004c22f1:
  do {
    FUN_004c3310(0x100);
    piVar13 = (int *)FUN_004bbbd0(uVar20);
    if (piVar13 != (int *)0x0) {
      LOCK();
      piVar13[1] = piVar13[1] + 1;
      UNLOCK();
    }
    if (local_70 == local_74) {
      if (local_74 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = local_74 * 2;
      }
      FUN_004c0f30(iVar5);
    }
    piVar7 = (int *)(local_78 + local_70 * 4);
    piVar2 = (int *)*piVar7;
    local_70 = local_70 + 1;
    if (piVar2 == piVar13) {
LAB_004c2374:
      if (piVar13 != (int *)0x0) {
        LOCK();
        iVar5 = piVar13[1] + -1;
        piVar13[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar13 + 4))();
        }
      }
    }
    else {
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar5 = piVar2[1] + -1;
        piVar2[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      *piVar7 = (int)piVar13;
      if (piVar13 != (int *)0x0) {
        LOCK();
        piVar13[1] = piVar13[1] + 1;
        UNLOCK();
        goto LAB_004c2374;
      }
    }
    FUN_004c3760(&DAT_00c539b0);
    uVar6 = FUN_004bb880();
    FUN_004c3780(uVar6);
    uVar6 = FUN_004c2f90();
    local_8c = FUN_00455150(uVar6);
    iVar5 = 0;
    iVar14 = FUN_004c0a70(piVar13,0);
    while (iVar14 != 0) {
      FUN_004c4010(&local_8c);
      iVar5 = iVar5 + 1;
      iVar14 = FUN_004c0a70(piVar13,iVar5);
    }
    local_50 = local_8c;
    if (local_8c != 0) {
      uVar1 = *(undefined2 *)(local_8c + -2);
      piVar7 = (int *)(local_8c + -8);
      LOCK();
      iVar5 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        DVar11 = GetCurrentThreadId();
        do {
          DVar12 = 0;
          LOCK();
          DVar3 = DVar11;
          if (DAT_00d5a270 != 0) {
            DVar12 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar12 != 0);
        FUN_00455030(local_50,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    uVar6 = FUN_004c2f90();
    local_88 = FUN_00455150(uVar6);
    FUN_004c0b30(piVar13,&local_88,0);
    iVar5 = local_88;
    if (local_88 != 0) {
      uVar1 = *(undefined2 *)(local_88 + -2);
      piVar13 = (int *)(local_88 + -8);
      LOCK();
      iVar14 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar14 == 2) {
        DVar11 = GetCurrentThreadId();
        do {
          DVar12 = 0;
          LOCK();
          DVar3 = DVar11;
          if (DAT_00d5a270 != 0) {
            DVar12 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar12 != 0);
        FUN_00455030(iVar5,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c3490();
    piVar13 = local_8;
    uVar20 = local_28 + 1;
    local_28 = uVar20;
    uVar8 = FUN_004bbbc0();
  } while (uVar20 < uVar8);
LAB_004c24d9:
  for (puVar9 = (undefined *)(**(code **)(*piVar13 + 8))(); puVar9 != (undefined *)0x0;
      puVar9 = *(undefined **)(puVar9 + 4)) {
    if (puVar9 == &DAT_00d70338) {
      local_28 = 0;
      iVar5 = FUN_004bbc30();
      if (iVar5 != 0) goto LAB_004c2520;
      break;
    }
  }
LAB_004c2794:
  piVar13 = local_8;
  puVar9 = (undefined *)(**(code **)(*local_8 + 8))();
  iVar5 = local_1c;
  for (; puVar9 != (undefined *)0x0; puVar9 = *(undefined **)(puVar9 + 4)) {
    if (puVar9 == &DAT_00d70340) {
      uVar6 = (**(code **)(**(int **)(local_1c + 0x30) + 0x24))();
      local_94 = FUN_00455150(uVar6);
      local_28 = iVar5 + 0x2cU;
      uVar6 = (**(code **)(**(int **)(iVar5 + 0x30) + 0x14))();
      piVar7 = (int *)FUN_004c3930(&local_94,iVar5 + 0x2cU,uVar6);
      if (piVar7 != (int *)0x0) {
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
      uVar20 = 0;
      if (local_60 == 0) goto LAB_004c281f;
      goto LAB_004c2813;
    }
  }
LAB_004c29d3:
  local_18 = local_18 + 1;
  if (local_40 <= local_18) goto LAB_004c29e5;
  goto LAB_004c22a0;
LAB_004c2520:
  do {
    FUN_004c3310(0x100);
    piVar13 = (int *)FUN_004bbc40(local_28);
    puVar10 = (undefined4 *)FUN_004c2dd0();
    pcVar21 = (char *)*puVar10;
    if (pcVar21 == "Uniform") {
LAB_004c256f:
      if (piVar13 != (int *)0x0) {
        LOCK();
        piVar13[1] = piVar13[1] + 1;
        UNLOCK();
      }
      iVar5 = param_4[1];
      if (param_4[2] == iVar5) {
        if (iVar5 == 0) {
          iVar5 = 1;
        }
        else {
          iVar5 = iVar5 * 2;
        }
        FUN_004c0f30(iVar5);
      }
      piVar7 = (int *)(*param_4 + param_4[2] * 4);
      param_4[2] = param_4[2] + 1;
      piVar2 = (int *)*piVar7;
      if (piVar2 != piVar13) {
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar5 = piVar2[1] + -1;
          piVar2[1] = iVar5;
          UNLOCK();
          if (iVar5 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        *piVar7 = (int)piVar13;
        if (piVar13 == (int *)0x0) goto LAB_004c26cb;
        LOCK();
        piVar13[1] = piVar13[1] + 1;
        UNLOCK();
      }
      if (piVar13 != (int *)0x0) {
        LOCK();
        iVar5 = piVar13[1] + -1;
        piVar13[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar13 + 4))();
        }
      }
    }
    else {
      if (pcVar21 != (char *)0x0) {
        bVar23 = true;
        iVar5 = 8;
        pcVar22 = "Uniform";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar23 = *pcVar21 == *pcVar22;
          pcVar21 = pcVar21 + 1;
          pcVar22 = pcVar22 + 1;
        } while (bVar23);
        if (bVar23) goto LAB_004c256f;
      }
      puVar10 = (undefined4 *)FUN_004c2dd0();
      pcVar21 = (char *)*puVar10;
      if (pcVar21 != "Static") {
        if (pcVar21 != (char *)0x0) {
          bVar23 = true;
          iVar5 = 7;
          pcVar22 = "Static";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar23 = *pcVar21 == *pcVar22;
            pcVar21 = pcVar21 + 1;
            pcVar22 = pcVar22 + 1;
          } while (bVar23);
          if (bVar23) goto LAB_004c26cb;
        }
        if (piVar13 != (int *)0x0) {
          LOCK();
          piVar13[1] = piVar13[1] + 1;
          UNLOCK();
        }
        if (local_54 == local_58) {
          if (local_58 == 0) {
            iVar5 = 1;
          }
          else {
            iVar5 = local_58 * 2;
          }
          FUN_004c0f30(iVar5);
        }
        puVar10 = (undefined4 *)(local_5c + local_54 * 4);
        piVar7 = (int *)*puVar10;
        local_54 = local_54 + 1;
        if (piVar7 == piVar13) {
LAB_004c26a5:
          if (piVar13 != (int *)0x0) {
            LOCK();
            iVar5 = piVar13[1] + -1;
            piVar13[1] = iVar5;
            UNLOCK();
            if (iVar5 == 0) {
              (**(code **)(*piVar13 + 4))();
            }
          }
        }
        else {
          if (piVar7 != (int *)0x0) {
            LOCK();
            iVar5 = piVar7[1] + -1;
            piVar7[1] = iVar5;
            UNLOCK();
            if (iVar5 == 0) {
              (**(code **)(*piVar7 + 4))();
            }
          }
          *puVar10 = piVar13;
          if (piVar13 != (int *)0x0) {
            LOCK();
            piVar13[1] = piVar13[1] + 1;
            UNLOCK();
            goto LAB_004c26a5;
          }
        }
        FUN_004c3760(&DAT_00c53890);
      }
    }
LAB_004c26cb:
    uVar6 = FUN_004bb880();
    FUN_004c3780(uVar6);
    uVar6 = FUN_004c2f90();
    local_90 = FUN_00455150(uVar6);
    iVar5 = 0;
    iVar15 = FUN_004c0ad0(piVar13,0);
    iVar14 = local_90;
    while (local_90 = iVar14, iVar15 != 0) {
      FUN_004c4010(&local_90);
      iVar5 = iVar5 + 1;
      iVar15 = FUN_004c0ad0(piVar13,iVar5);
      iVar14 = local_90;
    }
    if (iVar14 != 0) {
      uVar1 = *(undefined2 *)(iVar14 + -2);
      piVar13 = (int *)(iVar14 + -8);
      LOCK();
      iVar5 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        DVar11 = GetCurrentThreadId();
        do {
          DVar12 = 0;
          LOCK();
          DVar3 = DVar11;
          if (DAT_00d5a270 != 0) {
            DVar12 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar12 != 0);
        FUN_00455030(iVar14,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c3490();
    uVar8 = local_28 + 1;
    local_28 = uVar8;
    uVar20 = FUN_004bbc30();
  } while (uVar8 < uVar20);
  goto LAB_004c2794;
  while (uVar20 = uVar20 + 1, uVar20 < local_60) {
LAB_004c2813:
    if (*(int **)(local_68 + uVar20 * 4) == piVar7) goto LAB_004c2822;
  }
LAB_004c281f:
  uVar20 = 0xffffffff;
LAB_004c2822:
  local_2d = uVar20 == 0xffffffff;
  if (piVar7 != (int *)0x0) {
    LOCK();
    iVar14 = piVar7[1] + -1;
    piVar7[1] = iVar14;
    UNLOCK();
    if (iVar14 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
  }
  local_50 = local_94;
  if (local_94 != 0) {
    uVar1 = *(undefined2 *)(local_94 + -2);
    piVar7 = (int *)(local_94 + -8);
    LOCK();
    iVar14 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar14 == 2) {
      DVar11 = GetCurrentThreadId();
      do {
        DVar12 = 0;
        LOCK();
        DVar3 = DVar11;
        if (DAT_00d5a270 != 0) {
          DVar12 = DAT_00d5a270;
          DVar3 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar3;
        UNLOCK();
      } while (DVar12 != 0);
      FUN_00455030(local_50,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
      piVar13 = local_8;
    }
  }
  if (local_2d == '\0') goto LAB_004c29d3;
  uVar6 = (**(code **)(**(int **)(iVar5 + 0x30) + 0x14))();
  FUN_004c0ff0(local_3c,piVar13,uVar6);
  uVar6 = FUN_004c2f90();
  FUN_004c3760(uVar6);
  FUN_004c3490();
  uVar6 = (**(code **)(**(int **)(iVar5 + 0x30) + 0x24))();
  local_38 = (int *)FUN_00455150(uVar6);
  uVar6 = (**(code **)(**(int **)(iVar5 + 0x30) + 0x14))();
  piVar13 = (int *)FUN_004c3930(&local_38,local_28,uVar6);
  if (piVar13 != (int *)0x0) {
    LOCK();
    piVar13[1] = piVar13[1] + 1;
    UNLOCK();
  }
  if (local_60 == local_64) {
    if (local_64 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = local_64 * 2;
    }
    FUN_004c0f30(iVar5);
  }
  piVar7 = *(int **)(local_68 + local_60 * 4);
  puVar10 = (undefined4 *)(local_68 + local_60 * 4);
  local_60 = local_60 + 1;
  if (piVar7 == piVar13) {
LAB_004c2971:
    if (piVar13 != (int *)0x0) {
      LOCK();
      iVar5 = piVar13[1] + -1;
      piVar13[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar13 + 4))();
      }
    }
  }
  else {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar5 = piVar7[1] + -1;
      piVar7[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    *puVar10 = piVar13;
    if (piVar13 != (int *)0x0) {
      LOCK();
      piVar13[1] = piVar13[1] + 1;
      UNLOCK();
      goto LAB_004c2971;
    }
  }
  piVar13 = local_38;
  if (local_38 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_38 + -2);
    piVar7 = local_38 + -2;
    LOCK();
    iVar5 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      DVar11 = GetCurrentThreadId();
      do {
        DVar12 = 0;
        LOCK();
        DVar3 = DVar11;
        if (DAT_00d5a270 != 0) {
          DVar12 = DAT_00d5a270;
          DVar3 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar3;
        UNLOCK();
      } while (DVar12 != 0);
      FUN_00455030(piVar13,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  goto LAB_004c29d3;
}



// --- FUN_004c2d80 @ 004c2d80 (57 bytes) ---

undefined4 * __thiscall FUN_004c2d80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004bbe20();
  *param_1 = &PTR_FUN_00c53d98;
  param_1[0xc] = 0;
  FUN_004bba70(param_2);
  FUN_00413100(param_3);
  return param_1;
}



// --- FUN_004c2dd0 @ 004c2dd0 (4 bytes) ---

int __fastcall FUN_004c2dd0(int param_1)

{
  return param_1 + 0x30;
}



// --- FUN_004c2de0 @ 004c2de0 (57 bytes) ---

undefined4 * __thiscall FUN_004c2de0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004bbe20();
  *param_1 = &PTR_FUN_00c53dd8;
  param_1[0xc] = 0;
  FUN_004bba70(param_2);
  FUN_00413100(param_3);
  return param_1;
}



// --- FUN_004c2e30 @ 004c2e30 (99 bytes) ---

int __thiscall FUN_004c2e30(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x30);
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
  FUN_004bbd20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_004c2ea0 @ 004c2ea0 (91 bytes) ---

int FUN_004c2ea0(uint param_1)

{
  if (param_1 < 0x20) {
    return 0x20;
  }
  if (param_1 < 0x40) {
    return 0x40;
  }
  if (param_1 < 0x80) {
    return 0x80;
  }
  if (param_1 < 0xff) {
    return 0xff;
  }
  if (param_1 < 0x200) {
    return 0x200;
  }
  if (param_1 < 0x400) {
    return 0x400;
  }
  return param_1 + 1;
}



// --- FUN_004c2f00 @ 004c2f00 (11 bytes) ---

int __fastcall FUN_004c2f00(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return iVar1;
  }
  return *(int *)(iVar1 + -4);
}



// --- FUN_004c2f10 @ 004c2f10 (29 bytes) ---

undefined4 __fastcall FUN_004c2f10(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    return 1;
  }
  iVar1 = *(int *)(*param_1 + -4);
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 0);
}



// --- FUN_004c2f30 @ 004c2f30 (81 bytes) ---

int __thiscall FUN_004c2f30(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  
  pbVar2 = (byte *)*param_1;
  if (param_2 == (byte *)0x0) {
    if (pbVar2 != (byte *)0x0) {
      return (int)(char)*pbVar2;
    }
  }
  else {
    if (pbVar2 == (byte *)0x0) {
      return -(int)(char)*param_2;
    }
    do {
      bVar1 = *pbVar2;
      bVar3 = bVar1 < *param_2;
      if (bVar1 != *param_2) {
LAB_004c2f78:
        return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      }
      if (bVar1 == 0) {
        return 0;
      }
      bVar1 = pbVar2[1];
      bVar3 = bVar1 < param_2[1];
      if (bVar1 != param_2[1]) goto LAB_004c2f78;
      pbVar2 = pbVar2 + 2;
      param_2 = param_2 + 2;
    } while (bVar1 != 0);
  }
  return 0;
}



// --- FUN_004c2f90 @ 004c2f90 (3 bytes) ---

undefined4 __fastcall FUN_004c2f90(undefined4 *param_1)

{
  return *param_1;
}



// --- FUN_004c2fa0 @ 004c2fa0 (24 bytes) ---

bool FUN_004c2fa0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004c2f30(param_1);
  return iVar1 == 0;
}



// --- FUN_004c2fc0 @ 004c2fc0 (26 bytes) ---

bool FUN_004c2fc0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004c2f30(param_1);
  return 0 < iVar1;
}



// --- FUN_004c2fe0 @ 004c2fe0 (26 bytes) ---

bool FUN_004c2fe0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004c2f30(param_1);
  return iVar1 < 0;
}



