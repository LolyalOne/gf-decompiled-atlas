// === GrandFantasia.exe FULL DECOMPILE batch_0037.c (funcs 1441..1480 / 52225) ===

// --- FUN_00435ab0 @ 00435ab0 (87 bytes) ---

undefined4 FUN_00435ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_00435760(param_1,param_2,param_3,&local_10);
  if (1000 < local_8) {
    FUN_004d98b0(local_10);
    return 0;
  }
  FUN_004d98b0(local_10);
  return 1;
}



// --- FUN_00435b10 @ 00435b10 (2372 bytes) ---

undefined4 __thiscall FUN_00435b10(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  void *_Dst;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  char local_16c [260];
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;
  char *local_28;
  uint local_24;
  uint local_20;
  undefined4 *local_1c;
  uint *local_18;
  int local_14;
  uint *local_10;
  uint local_c;
  undefined4 local_8;
  
  iVar3 = (int)param_2;
  local_28 = (char *)0x0;
  local_30 = (char *)0x0;
  local_14 = param_1;
  if (param_3 < 0x1020300) {
    local_18 = (uint *)&DAT_00000001;
    iVar6 = (**(code **)((int)param_2 + 8))(param_2,(int)&param_2 + 3,1,&local_18,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
    if (param_2._3_1_ != '\0') {
      FUN_004353a0(iVar3,&local_28);
      FUN_004353a0(iVar3,&local_30);
    }
  }
  puVar7 = (undefined4 *)(param_1 + 0x10);
  FUN_00435420(iVar3,puVar7);
  _strcpy_s(local_16c,0x104,(char *)*puVar7);
  FUN_004d9cc0(local_16c);
  FUN_00413170(local_16c);
  if (param_3 < 0x2020000) {
    FUN_004351e0(puVar7);
  }
  if (local_28 != (char *)0x0) {
    _strcpy_s(local_16c,0x104,local_28);
    _strcat_s(local_16c,0x104,(char *)*puVar7);
    param_2 = (uint *)FUN_00455150(local_16c);
    FUN_00413100(&param_2);
    if (param_2 != (uint *)0x0) {
      uVar2 = *(undefined2 *)((int)param_2 + -2);
      piVar10 = (int *)((int)param_2 + -8);
      LOCK();
      iVar6 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(param_2,uVar2);
        LOCK();
        DAT_00d5a270 = (uint *)0x0;
        UNLOCK();
      }
    }
  }
  if (param_3 < 0x2010000) {
    FUN_00435420(iVar3,param_1 + 0x14);
  }
  else {
    FUN_00435420(iVar3,param_1 + 0x14);
  }
  if (0x10201ff < param_3) {
    local_10 = *(uint **)(param_1 + 0x38);
    param_2 = (uint *)0x4;
    iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_18,4,&param_2,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
    *local_10 = (uint)local_18;
    local_10 = *(uint **)(param_1 + 0x3c);
    param_2 = (uint *)0x4;
    iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_18,4,&param_2,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
    *local_10 = (uint)local_18;
    param_2 = (uint *)0x4;
    iVar6 = (**(code **)(iVar3 + 8))(iVar3,*(int *)(param_1 + 0x38) + 4,4,&param_2,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
    param_2 = (uint *)0x4;
    iVar6 = (**(code **)(iVar3 + 8))(iVar3,*(int *)(param_1 + 0x3c) + 4,4,&param_2,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
  }
  param_2 = (uint *)&DAT_00000004;
  iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_4c,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
  local_24 = 0;
  if (local_4c != 0) {
    do {
      puVar7 = (undefined4 *)FUN_004d95b0(0x1c);
      if (puVar7 == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      else {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = &PTR_FUN_00c46f58;
        puVar7[4] = 0x25;
        puVar7[6] = 0;
        _Dst = (void *)FUN_004d9830(0x94);
        puVar7[5] = _Dst;
        _memset(_Dst,0,puVar7[4] * 4);
        puVar7[3] = &PTR_FUN_00c74624;
        local_1c = puVar7;
      }
      param_2 = (uint *)0x4;
      iVar6 = (**(code **)(iVar3 + 8))(iVar3,local_1c,4,&param_2,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
      if (param_3 < 0x1020500) {
        param_2 = (uint *)0x0;
        FUN_004353a0(iVar3,&param_2);
        FUN_004d98b0(param_2);
      }
      piVar10 = local_1c + 1;
      FUN_00435420(iVar3,piVar10);
      _strcpy_s(local_16c,0x104,(char *)*piVar10);
      FUN_004d9cc0(local_16c);
      param_2 = (uint *)*piVar10;
      if (param_2 != (uint *)local_16c) {
        iVar6 = FUN_00455150(local_16c);
        *piVar10 = iVar6;
        if (param_2 != (uint *)0x0) {
          piVar9 = (int *)((int)param_2 + -8);
          local_c = (uint)*(ushort *)((int)param_2 + -2);
          LOCK();
          iVar6 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          if (iVar6 == 2) {
            local_10 = (uint *)GetCurrentThreadId();
            do {
              puVar8 = (uint *)0x0;
              LOCK();
              puVar5 = local_10;
              if (DAT_00d5a270 != (uint *)0x0) {
                puVar8 = DAT_00d5a270;
                puVar5 = DAT_00d5a270;
              }
              DAT_00d5a270 = puVar5;
              UNLOCK();
            } while (puVar8 != (uint *)0x0);
            FUN_00455030(param_2,local_c);
            LOCK();
            DAT_00d5a270 = (uint *)0x0;
            UNLOCK();
          }
        }
      }
      if (param_3 < 0x2020000) {
        FUN_004351e0(piVar10);
      }
      if (local_30 != (char *)0x0) {
        _strcpy_s(local_16c,0x104,local_30);
        _strcat_s(local_16c,0x104,(char *)*piVar10);
        param_2 = (uint *)FUN_00455150(local_16c);
        FUN_00413100(&param_2);
        iVar6 = (int)param_2;
        if (param_2 != (uint *)0x0) {
          local_10 = (uint *)(uint)*(ushort *)((int)param_2 + -2);
          piVar10 = (int *)((int)param_2 + -8);
          LOCK();
          iVar1 = *piVar10;
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            param_2 = (uint *)GetCurrentThreadId();
            do {
              puVar8 = (uint *)0x0;
              LOCK();
              puVar5 = param_2;
              if (DAT_00d5a270 != (uint *)0x0) {
                puVar8 = DAT_00d5a270;
                puVar5 = DAT_00d5a270;
              }
              DAT_00d5a270 = puVar5;
              UNLOCK();
            } while (puVar8 != (uint *)0x0);
            FUN_00455030(iVar6,local_10);
            LOCK();
            DAT_00d5a270 = (uint *)0x0;
            UNLOCK();
          }
        }
      }
      param_2 = (uint *)0x4;
      iVar6 = (**(code **)(iVar3 + 8))(iVar3,local_1c + 2,4,&param_2,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
      param_2 = (uint *)&DAT_00000004;
      iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_18,4,&param_2,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
      local_10 = (uint *)0x0;
      if (local_18 != (uint *)0x0) {
        do {
          param_2 = (uint *)0x4;
          iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_8,4,&param_2,1);
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
          param_2 = (uint *)0x4;
          iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_60,4,&param_2,1);
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
          if (local_60 == 4) {
            param_2 = *(uint **)(local_14 + 0x38);
          }
          else if (local_60 == 5) {
            param_2 = *(uint **)(local_14 + 0x3c);
          }
          else {
            param_2 = (uint *)FUN_004d95b0(0x24);
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x0;
            }
            else {
              *param_2 = 0;
              ((int *)param_2)[1] = 0;
              ((int *)param_2)[2] = 0;
              ((int *)param_2)[3] = 0;
              ((int *)param_2)[4] = 0;
              ((int *)param_2)[5] = 0;
              ((int *)param_2)[6] = 0;
              ((int *)param_2)[7] = 0;
              ((int *)param_2)[8] = 6;
            }
            *param_2 = local_60;
            local_c = 4;
            iVar6 = (**(code **)(iVar3 + 8))(iVar3,(int *)param_2 + 1,4,&local_c,1);
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
            local_c = 4;
            iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_58,4,&local_c,1);
            piVar10 = (int *)param_2;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
            local_c = 0;
            if (local_58 != 0) {
              piVar9 = (int *)param_2 + 2;
              do {
                puVar7 = (undefined4 *)FUN_004d95b0(8);
                if (puVar7 == (undefined4 *)0x0) {
                  puVar7 = (undefined4 *)0x0;
                }
                else {
                  *puVar7 = 0;
                  puVar7[1] = 0;
                }
                if (param_3 < 0x2010000) {
                  FUN_00435420(iVar3,puVar7);
                  FUN_00435420(iVar3,puVar7 + 1);
                }
                else {
                  FUN_00435420(iVar3,puVar7);
                  FUN_00435420(iVar3,puVar7 + 1);
                }
                iVar6 = piVar10[3];
                if (piVar10[4] == iVar6) {
                  if (iVar6 == 0) {
                    iVar6 = 1;
                  }
                  else {
                    iVar6 = iVar6 * 2;
                  }
                  FUN_00430840(iVar6);
                }
                *(undefined4 **)(*piVar9 + piVar10[4] * 4) = puVar7;
                piVar10[4] = piVar10[4] + 1;
                local_c = local_c + 1;
              } while (local_c < local_58);
            }
            local_c = 4;
            iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_20,4,&local_c,1);
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
            if ((param_3 < 0x1020400) && (local_20 != 0)) {
              local_64 = 0;
              local_68 = 0;
              local_c = 4;
              iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_68,4,&local_c,1);
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
              local_c = 4;
              iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_64,4,&local_c,1);
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
              local_20 = local_20 - 1;
            }
            piVar10 = (int *)param_2;
            local_c = 0;
            if (local_20 != 0) {
              piVar9 = (int *)param_2 + 5;
              do {
                local_50 = 0;
                local_54 = 0;
                local_2c = 4;
                iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_54,4,&local_2c,1);
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
                local_2c = 4;
                iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_50,4,&local_2c,1);
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
                iVar6 = piVar10[6];
                if (piVar10[7] == iVar6) {
                  if (iVar6 == 0) {
                    iVar6 = 1;
                  }
                  else {
                    iVar6 = iVar6 * 2;
                  }
                  FUN_004350d0(iVar6);
                }
                iVar6 = *piVar9;
                iVar1 = piVar10[7];
                *(undefined4 *)(iVar6 + iVar1 * 8) = local_54;
                *(undefined4 *)(iVar6 + 4 + iVar1 * 8) = local_50;
                piVar10[7] = piVar10[7] + 1;
                local_c = local_c + 1;
              } while (local_c < local_20);
            }
          }
          FUN_00456e90(local_8,param_2);
          local_10 = (uint *)((int)local_10 + 1);
        } while (local_10 < local_18);
      }
      FUN_00456e90(*local_1c,local_1c);
      local_24 = local_24 + 1;
    } while (local_24 < local_4c);
  }
  param_2 = (uint *)&DAT_00000004;
  iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_5c,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
  local_24 = 0;
  if (local_5c != 0) {
    do {
      param_2 = (uint *)FUN_004d95b0(0x14);
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)0x0;
      }
      else {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
      }
      puVar7 = param_2;
      local_8 = 4;
      iVar6 = (**(code **)(iVar3 + 8))(iVar3,param_2,4,&local_8,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
      if (param_3 < 0x2010000) {
        FUN_00435420(iVar3,puVar7 + 1);
      }
      else {
        FUN_00435420(iVar3,puVar7 + 1);
      }
      local_8 = 4;
      iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_10,4,&local_8,1);
      puVar4 = param_2;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
      local_18 = (uint *)0x0;
      if (local_10 != (uint *)0x0) {
        piVar10 = (int *)(param_2 + 2);
        do {
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          local_48 = 0;
          local_44 = 0;
          local_34 = 0xfffffffe;
          local_8 = 4;
          iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_48,4,&local_8,1);
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
          local_8 = 4;
          iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_44,4,&local_8,1);
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
          local_8 = 4;
          iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_40,4,&local_8,1);
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
          local_8 = 4;
          iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_3c,4,&local_8,1);
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
          local_8 = 4;
          iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_38,4,&local_8,1);
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
          if (param_3 < 0x1020100) {
            local_34 = 0xfffffffe;
          }
          else {
            local_8 = 4;
            iVar6 = (**(code **)(iVar3 + 8))(iVar3,&local_34,4,&local_8,1);
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar6;
          }
          iVar6 = puVar4[3];
          if (puVar4[4] == iVar6) {
            if (iVar6 == 0) {
              iVar6 = 1;
            }
            else {
              iVar6 = iVar6 * 2;
            }
            FUN_00435140(iVar6);
          }
          puVar7 = (undefined4 *)(*piVar10 + puVar4[4] * 0x18);
          *puVar7 = local_48;
          puVar7[1] = local_44;
          puVar7[2] = local_40;
          puVar7[3] = local_3c;
          puVar7[4] = local_38;
          puVar7[5] = local_34;
          puVar4[4] = puVar4[4] + 1;
          local_18 = (uint *)((int)local_18 + 1);
          puVar7 = param_2;
        } while (local_18 < local_10);
      }
      FUN_00456e90(*puVar7,puVar7);
      local_24 = local_24 + 1;
    } while (local_24 < local_5c);
  }
  FUN_004d98b0(local_28);
  FUN_004d98b0(local_30);
  return 0;
}



// --- FUN_00436460 @ 00436460 (218 bytes) ---

undefined4 __thiscall
FUN_00436460(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x20) + (param_2 % *(uint *)(param_1 + 0x1c)) * 4);
  if (piVar5 != (int *)0x0) {
    while (param_2 != piVar5[1]) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar5[2] != 0) {
      piVar5 = (int *)FUN_00413470(param_3,piVar5[2]);
      if (piVar5 == (int *)0x0) {
        return 3;
      }
      if (*piVar5 == 3) {
        local_8 = param_5;
        local_c = param_4;
        FUN_004354b0(&local_c);
        cVar4 = FUN_00435ab0(param_2,param_3,piVar5);
        if (cVar4 != '\0') {
          return 0;
        }
        iVar1 = piVar5[7];
        piVar5[7] = piVar5[7] + -1;
        iVar2 = piVar5[7];
        iVar3 = piVar5[5];
        *(undefined4 *)(iVar3 + iVar1 * 8) = *(undefined4 *)(iVar3 + iVar2 * 8);
        *(undefined4 *)(iVar3 + 4 + iVar1 * 8) = *(undefined4 *)(iVar3 + 4 + iVar2 * 8);
        return 10;
      }
      return 4;
    }
  }
  return 2;
}



// --- FUN_00436540 @ 00436540 (226 bytes) ---

undefined4 __thiscall
FUN_00436540(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  iVar3 = param_4;
  piVar7 = *(int **)(*(int *)(param_1 + 0x20) + (param_2 % *(uint *)(param_1 + 0x1c)) * 4);
  if (piVar7 != (int *)0x0) {
    while (param_2 != piVar7[1]) {
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) {
        return 2;
      }
    }
    iVar1 = piVar7[2];
    if (iVar1 != 0) {
      if (param_4 == 4) {
        uVar6 = *(undefined4 *)(param_1 + 0x38);
      }
      else if (param_4 == 5) {
        uVar6 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        iVar5 = FUN_004d95b0(0x24);
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_00414600(iVar3,param_5);
        }
      }
      param_4 = iVar1 + 0xc;
      cVar4 = FUN_00412b10(param_3,&param_2);
      uVar2 = param_2;
      if ((((cVar4 != '\0') && (param_2 != *(uint *)(param_1 + 0x38))) &&
          (param_2 != *(uint *)(param_1 + 0x3c))) && (param_2 != 0)) {
        FUN_00414ec0();
        FUN_004d96c0(*(undefined4 *)(uVar2 + 0x14),8);
        FUN_004d98b0(*(undefined4 *)(uVar2 + 8));
        FUN_004d9690(uVar2,0x24);
      }
      FUN_00456e90(param_3,uVar6);
      return 0;
    }
  }
  return 2;
}



// --- FUN_00436630 @ 00436630 (150 bytes) ---

undefined4 __thiscall FUN_00436630(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = param_2;
  iVar2 = FUN_004d95b0(0x1c);
  if (iVar2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_00435560(param_2,param_3,param_4);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x20) + (uVar1 % *(uint *)(param_1 + 0x1c)) * 4);
  if (piVar3 != (int *)0x0) {
    while (uVar1 != piVar3[1]) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        FUN_00456e90(uVar1,param_2);
        return 0;
      }
    }
    iVar2 = piVar3[2];
    if (iVar2 != 0) {
      FUN_004155c0();
      FUN_004d9690(iVar2,0x1c);
    }
  }
  FUN_00456e90(uVar1,param_2);
  return 0;
}



// --- FUN_004366d0 @ 004366d0 (2452 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004366d0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  bool bVar14;
  double dVar15;
  char local_244 [260];
  char local_140 [256];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  char *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  long local_14 [2];
  char *local_c;
  undefined2 local_8;
  undefined1 local_6;
  
  local_8 = DAT_00c494f4;
  local_6 = DAT_00c494f6;
  local_28 = (char *)0x0;
  local_24 = 0;
  local_1c = 0;
  iVar2 = FUN_004da590(local_140,0x100);
  while (iVar2 != 0) {
    pcVar3 = _strtok_s(local_140,(char *)&local_8,&local_c);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != ';')) {
      iVar2 = 0xd;
      bVar13 = true;
      pcVar5 = pcVar3;
      pcVar11 = "END_KFM_FILE";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar13 = *pcVar5 == *pcVar11;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      } while (bVar13);
      if (bVar13) break;
      iVar2 = 0xd;
      bVar13 = true;
      pcVar5 = pcVar3;
      pcVar11 = "DEFAULTPATHS";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar13 = *pcVar5 == *pcVar11;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      } while (bVar13);
      if (bVar13) {
        pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
        if (pcVar3 == (char *)0x0) {
          return 0xe;
        }
        lVar4 = _atol(pcVar3);
        if (lVar4 == 1) {
          iVar2 = FUN_004da590(local_140,0x100);
          if (iVar2 == 0) {
            return 0xe;
          }
          pcVar3 = _strtok_s(local_140,(char *)&local_8,&local_c);
          if (pcVar3 == (char *)0x0) {
            return 0xe;
          }
          iVar2 = 0xf;
          bVar13 = true;
          pcVar5 = "DEFAULTNIFPATH";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar13 = *pcVar3 == *pcVar5;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar13);
          if (!bVar13) {
            return 0xe;
          }
          pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
          if (pcVar3 == (char *)0x0) {
            return 0xe;
          }
          iVar2 = 5;
          bVar13 = true;
          pcVar5 = pcVar3;
          pcVar11 = "NULL";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar13 = *pcVar5 == *pcVar11;
            pcVar5 = pcVar5 + 1;
            pcVar11 = pcVar11 + 1;
          } while (bVar13);
          if (!bVar13) {
            pcVar5 = pcVar3;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            local_28 = (char *)FUN_004d9830(pcVar5 + (1 - (int)(pcVar3 + 1)));
            FUN_00412860(local_28,pcVar5 + (1 - (int)(pcVar3 + 1)),pcVar3);
          }
          iVar2 = FUN_004da590(local_140,0x100);
          if (iVar2 == 0) {
            return 0xe;
          }
          pcVar3 = _strtok_s(local_140,"#",&local_c);
          if (pcVar3 == (char *)0x0) {
            return 0xe;
          }
          iVar2 = 0xe;
          bVar13 = true;
          pcVar5 = "DEFAULTKFPATH";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar13 = *pcVar3 == *pcVar5;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar13);
          if (!bVar13) {
            return 0xe;
          }
          pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
          if (pcVar3 == (char *)0x0) {
            return 0xe;
          }
          iVar2 = 5;
          bVar13 = true;
          pcVar5 = pcVar3;
          pcVar11 = "NULL";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar13 = *pcVar5 == *pcVar11;
            pcVar5 = pcVar5 + 1;
            pcVar11 = pcVar11 + 1;
          } while (bVar13);
          if (!bVar13) {
            pcVar5 = pcVar3;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            local_24 = FUN_004d9830(pcVar5 + (1 - (int)(pcVar3 + 1)));
            FUN_00412860(local_24,pcVar5 + (1 - (int)(pcVar3 + 1)),pcVar3);
          }
        }
      }
      else {
        iVar2 = 6;
        bVar13 = true;
        pcVar5 = pcVar3;
        pcVar11 = "MODEL";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar13 = *pcVar5 == *pcVar11;
          pcVar5 = pcVar5 + 1;
          pcVar11 = pcVar11 + 1;
        } while (bVar13);
        if (bVar13) {
          pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
          if (pcVar3 == (char *)0x0) {
            return 0xe;
          }
          iVar2 = 5;
          bVar13 = true;
          pcVar5 = pcVar3;
          pcVar11 = "NULL";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar13 = *pcVar5 == *pcVar11;
            pcVar5 = pcVar5 + 1;
            pcVar11 = pcVar11 + 1;
          } while (bVar13);
          if (bVar13) {
            pcVar3 = (char *)0x0;
          }
          if (local_28 == (char *)0x0) {
            FUN_004128c0(pcVar3);
            FUN_00413100(local_3c);
          }
          else {
            _strcpy_s(local_244,0x104,local_28);
            _strcat_s(local_244,0x104,pcVar3);
            local_14[0] = FUN_00455150(local_244);
            FUN_00413100(local_14);
          }
          FUN_00401710();
          pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
          if (pcVar3 == (char *)0x0) {
            return 0xe;
          }
          iVar2 = 5;
          bVar13 = true;
          pcVar5 = pcVar3;
          pcVar11 = "NULL";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar13 = *pcVar5 == *pcVar11;
            pcVar5 = pcVar5 + 1;
            pcVar11 = pcVar11 + 1;
          } while (bVar13);
          if (bVar13) {
            pcVar3 = (char *)0x0;
          }
          FUN_004128c0(pcVar3);
          FUN_00413100(local_2c);
          FUN_00401710();
        }
        else {
          iVar2 = 10;
          bVar13 = true;
          pcVar5 = pcVar3;
          pcVar11 = "ANIMATION";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar13 = *pcVar5 == *pcVar11;
            pcVar5 = pcVar5 + 1;
            pcVar11 = pcVar11 + 1;
          } while (bVar13);
          if (bVar13) {
            pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
            if (pcVar3 == (char *)0x0) {
              return 0xe;
            }
            iVar2 = 10;
            bVar13 = true;
            pcVar5 = "EVENTCODE";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar13 = *pcVar3 == *pcVar5;
              pcVar3 = pcVar3 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar13);
            if (!bVar13) {
              return 0xe;
            }
            pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
            if (pcVar3 == (char *)0x0) {
              return 0xe;
            }
            local_18 = _atol(pcVar3);
            pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
            if (pcVar3 == (char *)0x0) {
              return 0xe;
            }
            pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
            if (pcVar3 == (char *)0x0) {
              return 0xe;
            }
            iVar2 = 5;
            bVar13 = true;
            pcVar5 = pcVar3;
            pcVar11 = "NULL";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar13 = *pcVar5 == *pcVar11;
              pcVar5 = pcVar5 + 1;
              pcVar11 = pcVar11 + 1;
            } while (bVar13);
            if (bVar13) {
              pcVar3 = (char *)0x0;
            }
            if (local_24 == 0) {
              FUN_00412860(local_244,0x104,pcVar3);
            }
            else {
              FUN_00412860(local_244,0x104,local_24);
              FUN_00434ee0(local_244,0x104,pcVar3);
            }
            pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
            if (pcVar3 == (char *)0x0) {
              return 0xe;
            }
            iVar2 = 6;
            bVar13 = true;
            pcVar5 = "INDEX";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar13 = *pcVar3 == *pcVar5;
              pcVar3 = pcVar3 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar13);
            if (!bVar13) {
              return 0xe;
            }
            pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
            if (pcVar3 == (char *)0x0) {
              return 0xe;
            }
            lVar4 = _atol(pcVar3);
            FUN_004128c0(local_244);
            uVar8 = local_18;
            FUN_00436630(local_18,local_38,lVar4);
            FUN_00401710();
            local_1c = uVar8;
          }
          else {
            iVar2 = 0xc;
            bVar13 = true;
            pcVar5 = pcVar3;
            pcVar11 = "\tTRANSITION";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar13 = *pcVar5 == *pcVar11;
              pcVar5 = pcVar5 + 1;
              pcVar11 = pcVar11 + 1;
            } while (bVar13);
            if (bVar13) {
              pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 10;
              bVar13 = true;
              pcVar5 = "EVENTCODE";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar13);
              if (!bVar13) {
                return 0xe;
              }
              pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              local_14[0] = _atol(pcVar3);
              pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 5;
              bVar13 = true;
              pcVar5 = "TYPE";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar13);
              if (!bVar13) {
                return 0xe;
              }
              pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 6;
              bVar13 = true;
              pcVar5 = pcVar3;
              pcVar11 = "BLEND";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar5 == *pcVar11;
                pcVar5 = pcVar5 + 1;
                pcVar11 = pcVar11 + 1;
              } while (bVar13);
              if (bVar13) {
                bVar13 = true;
              }
              else {
                iVar2 = 6;
                bVar13 = true;
                pcVar5 = "MORPH";
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar13 = *pcVar3 == *pcVar5;
                  pcVar3 = pcVar3 + 1;
                  pcVar5 = pcVar5 + 1;
                } while (bVar13);
                if (!bVar13) {
                  return 0xe;
                }
                bVar13 = false;
              }
              pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 9;
              bVar14 = true;
              pcVar5 = "DURATION";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar14 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar14);
              if (!bVar14) {
                return 0xe;
              }
              pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              dVar15 = _atof(pcVar3);
              uVar8 = local_1c;
              FUN_00436540(local_1c,local_14[0],!bVar13,(float)dVar15);
              pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 0x12;
              bVar13 = true;
              pcVar5 = "INTERMEDIATEANIMS";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar13);
              if (!bVar13) {
                return 0xe;
              }
              pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              uVar6 = _atol(pcVar3);
              if (uVar6 != 0) {
                puVar7 = (undefined4 *)FUN_00413e90(uVar8,local_14[0]);
                *puVar7 = 3;
              }
              uVar10 = 0;
              if (uVar6 != 0) {
                do {
                  pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
                  if (pcVar3 == (char *)0x0) {
                    return 0xe;
                  }
                  lVar4 = _atol(pcVar3);
                  FUN_00436460(uVar8,local_14[0],lVar4,_DAT_00c49400);
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar6);
              }
              pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 0xd;
              bVar13 = true;
              pcVar5 = "TEXTKEYPAIRS";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar13);
              if (!bVar13) {
                return 0xe;
              }
              pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              local_20 = _atol(pcVar3);
              local_18 = 0;
              if (local_20 != 0) {
                do {
                  pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
                  if (pcVar3 == (char *)0x0) {
                    return 0xe;
                  }
                  iVar2 = 5;
                  bVar13 = true;
                  pcVar5 = pcVar3;
                  pcVar11 = "NULL";
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar13 = *pcVar5 == *pcVar11;
                    pcVar5 = pcVar5 + 1;
                    pcVar11 = pcVar11 + 1;
                  } while (bVar13);
                  if (bVar13) {
                    pcVar3 = (char *)0x0;
                  }
                  pcVar5 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
                  if (pcVar5 == (char *)0x0) {
                    return 0xe;
                  }
                  iVar2 = 5;
                  bVar13 = true;
                  pcVar11 = pcVar5;
                  pcVar12 = "NULL";
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar13 = *pcVar11 == *pcVar12;
                    pcVar11 = pcVar11 + 1;
                    pcVar12 = pcVar12 + 1;
                  } while (bVar13);
                  if (bVar13) {
                    pcVar5 = (char *)0x0;
                  }
                  if ((pcVar3 != (char *)0x0) || (pcVar5 != (char *)0x0)) {
                    FUN_004128c0(pcVar5);
                    FUN_004128c0(pcVar3);
                    FUN_00435610(local_1c,local_14[0],local_34,local_40);
                    FUN_00401710();
                    FUN_00401710();
                  }
                  local_18 = local_18 + 1;
                } while (local_18 < local_20);
              }
            }
            else {
              iVar2 = 0xb;
              bVar13 = true;
              pcVar5 = "LAYERGROUP";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar13);
              if (!bVar13) {
                return 0xe;
              }
              pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 8;
              bVar13 = true;
              pcVar5 = "GROUPID";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar13);
              if (!bVar13) {
                return 0xe;
              }
              pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              uVar8 = _atol(pcVar3);
              local_20 = uVar8;
              pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 5;
              bVar13 = true;
              pcVar5 = pcVar3;
              pcVar11 = "NULL";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar5 == *pcVar11;
                pcVar5 = pcVar5 + 1;
                pcVar11 = pcVar11 + 1;
              } while (bVar13);
              if (bVar13) {
                pcVar3 = (char *)0x0;
              }
              FUN_004128c0(pcVar3);
              FUN_00435a20(uVar8,local_30);
              FUN_00401710();
              pcVar3 = _strtok_s((char *)0x0," \n",&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              iVar2 = 7;
              bVar13 = true;
              pcVar5 = "LAYERS";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar13 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar13);
              if (!bVar13) {
                return 0xe;
              }
              pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
              if (pcVar3 == (char *)0x0) {
                return 0xe;
              }
              uVar8 = _atol(pcVar3);
              uVar6 = 0;
              if (uVar8 != 0) {
                do {
                  pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
                  if (pcVar3 == (char *)0x0) {
                    return 0xe;
                  }
                  lVar4 = _atol(pcVar3);
                  pcVar3 = _strtok_s((char *)0x0,(char *)&local_8,&local_c);
                  if (pcVar3 == (char *)0x0) {
                    return 0xe;
                  }
                  lVar9 = _atol(pcVar3);
                  FUN_004356d0(local_20,lVar4,lVar9,0x3f800000,0,0,0xfffffffe);
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar8);
              }
            }
          }
        }
      }
    }
    iVar2 = FUN_004da590(local_140,0x100);
  }
  FUN_004d98b0(local_28);
  FUN_004d98b0(local_24);
  FUN_00435850();
  return 0;
}



// --- FUN_00437070 @ 00437070 (609 bytes) ---

undefined4 FUN_00437070(char *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  char local_220 [260];
  char local_11c [27];
  char local_101 [229];
  char local_1c;
  char acStack_1b [19];
  undefined4 local_8;
  
  _strcpy_s(local_220,0x104,param_1);
  FUN_004d9cc0(local_220);
  piVar2 = (int *)FUN_004da1c0(local_220,0,0x8000);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 4))();
    if (cVar1 != '\0') {
      (**(code **)(*piVar2 + 0x10))(0);
      FUN_004da590(local_11c,0x100);
      iVar3 = _strncmp(local_11c,";Gamebryo KFM File Version ",0x1b);
      if (iVar3 != 0) {
        (**(code **)*piVar2)(1);
        return 0xf;
      }
      pcVar4 = local_11c;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      cVar1 = pcVar4[(int)(local_220 + (0x103 - (int)(local_11c + 1)))];
      _strncpy_s(&local_1c,0x10,local_101,
                 (rsize_t)(pcVar4 + (-((cVar1 == 'b') + 0x1b) - (int)(local_11c + 1))));
      acStack_1b[(int)(pcVar4 + (-((cVar1 == 'b') + 0x1b) - (int)(local_11c + 1)) + -1)] = '\0';
      param_1 = (char *)((uint)param_1 & 0xffffff);
      uVar5 = FUN_00456a20(&local_1c);
      if (uVar5 < 0x1020000) {
        param_1 = (char *)CONCAT13(1,param_1._0_3_);
      }
      else {
        uVar6 = FUN_00456a20(PTR_s_2_2_0_0_00d382b4);
        if (uVar6 < uVar5) {
          (**(code **)*piVar2)(1);
          return 0xf;
        }
      }
      pcVar4 = _strrchr(local_220,0x5c);
      if (pcVar4 == (char *)0x0) {
        local_8 = FUN_00455150(0);
      }
      else {
        pcVar4[1] = '\0';
        local_8 = FUN_00455150(local_220);
      }
      FUN_00413100(&local_8);
      FUN_00401710();
      if (param_1._3_1_ != '\0') {
        uVar7 = FUN_004366d0(piVar2,uVar5);
        (**(code **)*piVar2)(1);
        return uVar7;
      }
      if (cVar1 != 'b') {
        (**(code **)*piVar2)(1);
        return 0xe;
      }
      param_1._3_1_ = '\x01';
      if (0x10205ff < uVar5) {
        FUN_00435010(piVar2,(int)&param_1 + 3);
        if (param_1._3_1_ != '\x01') {
          cVar1 = FUN_004da4b0();
          if (cVar1 != '\0') {
            (**(code **)*piVar2)(1);
            return 0x10;
          }
        }
      }
      (**(code **)(*piVar2 + 0x10))(param_1._3_1_ != '\x01');
      uVar7 = FUN_00435b10(piVar2,uVar5);
      (**(code **)*piVar2)(1);
      return uVar7;
    }
    (**(code **)*piVar2)(1);
  }
  return 0xd;
}



// --- FUN_004372e0 @ 004372e0 (57 bytes) ---

undefined4 __fastcall FUN_004372e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*param_1 + 0xa4))(&local_8);
  iVar1 = FUN_004d95b0(0x18);
  if (iVar1 != 0) {
    uVar2 = FUN_0042fbe0(local_8);
    return uVar2;
  }
  return 0;
}



// --- FUN_00437320 @ 00437320 (9 bytes) ---

void FUN_00437320(void)

{
  FUN_00437870();
  return;
}



// --- FUN_00437330 @ 00437330 (18 bytes) ---

undefined4 * __fastcall FUN_00437330(undefined4 *param_1)

{
  FUN_00437620();
  *param_1 = &PTR_FUN_00c49518;
  return param_1;
}



// --- FUN_00437360 @ 00437360 (90 bytes) ---

void __thiscall FUN_00437360(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f7ec)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  (**(code **)(*param_1 + 0xa4))(&param_2);
  FUN_0042fa80(param_2);
  return;
}



// --- FUN_004373c0 @ 004373c0 (79 bytes) ---

void FUN_004373c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00437900(param_1);
  param_1 = FUN_0045f240(DAT_00d6f844);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00437410 @ 00437410 (9 bytes) ---

void FUN_00437410(void)

{
  FUN_0045ead0();
  return;
}



// --- FUN_00437420 @ 00437420 (9 bytes) ---

void FUN_00437420(void)

{
  FUN_0045e7a0();
  return;
}



// --- FUN_00437430 @ 00437430 (24 bytes) ---

undefined4 * __fastcall FUN_00437430(undefined4 *param_1)

{
  FUN_0045e7e0();
  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xffdf;
  *param_1 = &PTR_FUN_00c495e0;
  return param_1;
}



// --- FUN_00437460 @ 00437460 (35 bytes) ---

undefined4 __thiscall FUN_00437460(undefined4 param_1,byte param_2)

{
  FUN_0045e850();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_00437490 @ 00437490 (19 bytes) ---

void __fastcall FUN_00437490(int param_1)

{
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}



// --- FUN_004374b0 @ 004374b0 (104 bytes) ---

void __thiscall FUN_004374b0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_0045ebb0(param_2);
  uVar1 = *(uint *)(iVar2 + 0x14);
  if ((0xa010067 < uVar1) && (uVar1 < 0xa01006d)) {
    iVar2 = *(int *)(iVar2 + 0x188);
    local_8 = 1;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,(int)&param_2 + 3,1,&local_8,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    if (param_2._3_1_ != '\0') {
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 0x20;
      return;
    }
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xffdf;
  }
  return;
}



// --- FUN_00437520 @ 00437520 (157 bytes) ---

void __thiscall FUN_00437520(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045ef10(param_2);
  param_2 = FUN_0045f240(DAT_00d6f84c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 8) >> 5) & 0xffffff01;
  param_2 = FUN_0045f280("IsManagerControlled",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004375e0 @ 004375e0 (44 bytes) ---

undefined4 __thiscall FUN_004375e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x38);
  iVar2 = *piVar1;
  if (iVar2 != param_2) {
    LOCK();
    iVar3 = *piVar1;
    if (iVar2 == iVar3) {
      *piVar1 = param_2;
      iVar3 = iVar2;
    }
    UNLOCK();
    return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != iVar2);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// --- FUN_00437610 @ 00437610 (15 bytes) ---

void __fastcall FUN_00437610(int *param_1)

{
  (**(code **)(*param_1 + 0xa0))(param_1[0xb]);
  return;
}



// --- FUN_00437620 @ 00437620 (30 bytes) ---

undefined4 * __fastcall FUN_00437620(undefined4 *param_1)

{
  FUN_00437430();
  *param_1 = &PTR_FUN_00c496a8;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}



// --- FUN_00437660 @ 00437660 (65 bytes) ---

void __thiscall FUN_00437660(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x34);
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
    *(int **)(param_1 + 0x34) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_004376b0 @ 004376b0 (40 bytes) ---

void __thiscall FUN_004376b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x80))(param_2,param_3);
  }
  return;
}



// --- FUN_004376e0 @ 004376e0 (42 bytes) ---

void __fastcall FUN_004376e0(int param_1)

{
  if ((*(byte *)(param_1 + 8) >> 5 & 1) == 0) {
    FUN_00437490();
    if (*(int **)(param_1 + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x34) + 0x7c))(param_1 + 0x14,param_1 + 0x18);
    }
  }
  return;
}



// --- FUN_00437710 @ 00437710 (92 bytes) ---

int * __thiscall FUN_00437710(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_00437410(param_2,param_3);
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar4 = (int *)FUN_0045a090(param_3);
    piVar2 = *(int **)(param_2 + 0x34);
    piVar3 = piVar4;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        piVar3 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_2 + 0x34) = piVar4;
      if (piVar4 != (int *)0x0) {
        piVar4 = piVar4 + 1;
        LOCK();
        piVar3 = (int *)*piVar4;
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
    }
  }
  return piVar3;
}



// --- FUN_00437770 @ 00437770 (37 bytes) ---

void __thiscall FUN_00437770(int param_1,undefined4 param_2)

{
  FUN_0045e710(param_2);
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_004377a0 @ 004377a0 (89 bytes) ---

int * __thiscall FUN_004377a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004374b0(param_2);
  if (0xa010067 < *(uint *)(param_2 + 0x14)) {
    piVar4 = (int *)FUN_00457190();
    piVar2 = *(int **)(param_1 + 0x34);
    piVar3 = piVar4;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        piVar3 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_1 + 0x34) = piVar4;
      if (piVar4 != (int *)0x0) {
        piVar4 = piVar4 + 1;
        LOCK();
        piVar3 = (int *)*piVar4;
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
    }
  }
  return piVar3;
}



// --- FUN_00437800 @ 00437800 (49 bytes) ---

undefined1 __thiscall FUN_00437800(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00437420(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_00437840 @ 00437840 (35 bytes) ---

void __thiscall FUN_00437840(int param_1,int *param_2)

{
  FUN_004c53c0(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x34));
  return;
}



// --- FUN_00437870 @ 00437870 (78 bytes) ---

undefined4 __thiscall FUN_00437870(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004c7de0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x34) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_004378a7;
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_004378a7:
  cVar2 = (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(param_2 + 0x34));
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



// --- FUN_004378c0 @ 004378c0 (63 bytes) ---

int __thiscall FUN_004378c0(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045e850();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_00437900 @ 00437900 (98 bytes) ---

void __thiscall FUN_00437900(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00437520(param_2);
  param_2 = FUN_0045f240(DAT_00d6f854);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x24))(iVar2);
  }
  return;
}



// --- FUN_00437970 @ 00437970 (18 bytes) ---

undefined4 * __fastcall FUN_00437970(undefined4 *param_1)

{
  FUN_00438280();
  *param_1 = &PTR_FUN_00c49770;
  return param_1;
}



// --- FUN_00437990 @ 00437990 (11 bytes) ---

void __fastcall FUN_00437990(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c49770;
  FUN_004382a0();
  return;
}



// --- FUN_004379a0 @ 004379a0 (9 bytes) ---

void FUN_004379a0(void)

{
  FUN_004382f0();
  return;
}



// --- FUN_004379b0 @ 004379b0 (9 bytes) ---

void FUN_004379b0(void)

{
  FUN_00575640();
  return;
}



// --- FUN_004379c0 @ 004379c0 (9 bytes) ---

void FUN_004379c0(void)

{
  FUN_00425970();
  return;
}



// --- FUN_004379d0 @ 004379d0 (9 bytes) ---

void FUN_004379d0(void)

{
  FUN_004bb4d0();
  return;
}



// --- FUN_004379f0 @ 004379f0 (41 bytes) ---

undefined4 * __thiscall FUN_004379f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c49770;
  FUN_004382a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



