// === GrandFantasia.exe FULL DECOMPILE batch_0295.c (funcs 11761..11800 / 52225) ===

// --- FUN_00699b70 @ 00699b70 (844 bytes) ---

void __thiscall FUN_00699b70(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = param_1;
  FUN_00697780();
  if (param_3 != 0) {
    return;
  }
  local_1c = **(int **)(param_1 + 4);
  local_20 = param_1;
  do {
    iVar3 = local_1c;
    uVar4 = local_20;
    iVar2 = *(int *)(param_1 + 4);
    if ((local_20 == 0) || (local_20 != param_1)) {
      FUN_004dd294();
    }
    if (iVar3 == iVar2) goto LAB_00699d01;
    if (uVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(uVar4 + 4)) {
      FUN_004dd294();
    }
    uVar6 = *(uint *)(iVar3 + 0x10);
    local_18 = uVar6;
    if (local_1c == *(int *)(uVar4 + 4)) {
      FUN_004dd294();
    }
    local_c = (uint)*(ushort *)(local_1c + 0xc);
    for (param_3 = 0;
        (*(int *)(uVar6 + 8) != 0 &&
        (param_3 < (uint)(*(int *)(uVar6 + 0xc) - *(int *)(uVar6 + 8) >> 2))); param_3 = param_3 + 1
        ) {
      local_10 = local_c & 0xffff;
      FUN_006a22c0(&local_28,&local_10);
      uVar4 = local_28;
      iVar2 = *(int *)(param_1 + 4);
      if ((local_28 == 0) || (local_28 != local_8)) {
        FUN_004dd294();
      }
      iVar3 = local_24;
      if (local_24 == iVar2) {
LAB_00699ccb:
        uVar5 = 0;
      }
      else {
        if (uVar4 == 0) {
          FUN_004dd294();
        }
        if (iVar3 == *(int *)(uVar4 + 4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar3 + 0x10);
        if (iVar2 == 0) goto LAB_00699ccb;
        if (*(int *)(iVar2 + 8) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2;
        }
        if ((param_3 & 0xffff) < uVar4) {
          uVar4 = *(uint *)(iVar2 + 8);
          param_1 = (uint)(short)param_3;
          if ((uVar4 == 0) || ((uint)((int)(*(uint *)(iVar2 + 0xc) - uVar4) >> 2) <= param_1)) {
LAB_00699cfc:
            FUN_006a3330();
LAB_00699d01:
            param_3 = 0x3ec;
            (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_3);
            local_1c = **(int **)(param_1 + 0x10);
            local_20 = param_1 + 0xc;
            do {
              iVar3 = local_1c;
              uVar4 = local_20;
              iVar2 = *(int *)(param_1 + 0x10);
              if ((local_20 == 0) || (local_20 != param_1 + 0xc)) {
                FUN_004dd294();
              }
              if (iVar3 == iVar2) {
                param_2 = 0x3ec;
                (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
                return;
              }
              if (uVar4 == 0) {
                FUN_004dd294();
              }
              if (iVar3 == *(int *)(uVar4 + 4)) {
                FUN_004dd294();
              }
              uVar6 = *(uint *)(iVar3 + 0x10);
              local_c = uVar6;
              if (iVar3 == *(int *)(uVar4 + 4)) {
                FUN_004dd294();
              }
              local_18 = (uint)*(ushort *)(iVar3 + 0xc);
              for (param_3 = 0;
                  (uVar4 = local_8, *(int *)(uVar6 + 8) != 0 &&
                  (param_3 < (uint)(*(int *)(uVar6 + 0xc) - *(int *)(uVar6 + 8) >> 2)));
                  param_3 = param_3 + 1) {
                local_10 = local_18 & 0xffff;
                uVar7 = local_8 + 0xc;
                FUN_006a22c0(&local_28,&local_10);
                uVar6 = local_28;
                iVar2 = *(int *)(uVar4 + 0x10);
                if ((local_28 == 0) || (local_28 != uVar7)) {
                  FUN_004dd294();
                }
                iVar3 = local_24;
                if (local_24 == iVar2) {
LAB_00699e65:
                  uVar5 = 0;
                }
                else {
                  if (uVar6 == 0) {
                    FUN_004dd294();
                  }
                  if (iVar3 == *(int *)(uVar6 + 4)) {
                    FUN_004dd294();
                  }
                  iVar2 = *(int *)(iVar3 + 0x10);
                  if (iVar2 == 0) goto LAB_00699e65;
                  if (*(int *)(iVar2 + 8) == 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2;
                  }
                  if ((param_3 & 0xffff) < uVar4) {
                    uVar4 = *(uint *)(iVar2 + 8);
                    param_1 = (uint)(short)param_3;
                    if ((uVar4 == 0) ||
                       ((uint)((int)(*(uint *)(iVar2 + 0xc) - uVar4) >> 2) <= param_1))
                    goto LAB_00699cfc;
                    if (*(uint *)(iVar2 + 0xc) < uVar4) {
                      FUN_004dd294();
                    }
                    puVar1 = (undefined4 *)(uVar4 + param_1 * 4);
                    if ((*(undefined4 **)(iVar2 + 0xc) < puVar1) ||
                       (puVar1 < *(undefined4 **)(iVar2 + 8))) {
                      FUN_004dd294();
                    }
                    if (*(undefined4 **)(iVar2 + 0xc) <= puVar1) {
                      FUN_004dd294();
                    }
                    uVar5 = *puVar1;
                  }
                  else {
                    uVar5 = 0;
                  }
                }
                FUN_00697a60(param_2,uVar5);
                uVar6 = local_c;
              }
              FUN_00b36cd0();
              param_1 = local_8;
            } while( true );
          }
          if (*(uint *)(iVar2 + 0xc) < uVar4) {
            FUN_004dd294();
          }
          puVar1 = (undefined4 *)(uVar4 + param_1 * 4);
          local_10 = uVar4;
          if ((*(undefined4 **)(iVar2 + 0xc) < puVar1) || (puVar1 < *(undefined4 **)(iVar2 + 8))) {
            FUN_004dd294();
          }
          if (*(undefined4 **)(iVar2 + 0xc) <= puVar1) {
            FUN_004dd294();
          }
          uVar5 = *puVar1;
        }
        else {
          uVar5 = 0;
        }
      }
      FUN_00697a60(param_2,uVar5);
      param_1 = local_8;
      uVar6 = local_18;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00699ec0 @ 00699ec0 (204 bytes) ---

void FUN_00699ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  uVar1 = param_1;
  sVar4 = FUN_00694940(param_4,param_1,param_2);
  if ((0 < sVar4) && ((short)param_3 <= sVar4)) {
    local_8 = 0;
    local_c = 0;
    param_1 = 0;
    param_4 = 0;
    cVar3 = FUN_00692230(uVar2,uVar1,&local_8,&local_c);
    if (cVar3 != '\0') {
      cVar3 = FUN_00692230(uVar2,param_2,&param_1,&param_4);
      if (cVar3 != '\0') {
        sVar5 = FUN_00692a10(uVar1);
        if (((short)param_3 == sVar5) && ((short)param_3 == sVar4)) {
          FUN_00698920(uVar2,local_c,local_8,uVar2,param_4,param_1);
          return;
        }
        FUN_00634330(local_c,local_8,param_4,param_1,param_3,uVar2);
      }
    }
  }
  return;
}



// --- FUN_00699f90 @ 00699f90 (597 bytes) ---

void __thiscall FUN_00699f90(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_10;
  uint local_c;
  undefined2 local_8;
  undefined2 local_6;
  
  local_10 = param_1;
  if (param_4 == 0) {
    iVar1 = **(int **)(param_1 + 4);
    while( true ) {
      iVar2 = *(int *)(local_10 + 4);
      if ((param_1 == 0) || (param_1 != local_10)) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      for (uVar5 = 0;
          (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
          (uVar5 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar5 = uVar5 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(*(int *)(iVar2 + 8) + uVar5 * 4);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c));
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0xe8) == 1)) {
            if (*(ushort *)(iVar4 + 0x19e) < 2) {
              puVar7 = (undefined4 *)&local_8;
              local_6 = 1;
              local_8 = (short)uVar5;
            }
            else {
              puVar7 = &param_4;
              param_4 = CONCAT22(*(undefined2 *)(iVar3 + 0x6c),(short)uVar5);
            }
            FUN_006a4000(puVar7);
            if (iVar1 == *(int *)(param_1 + 4)) {
              FUN_004dd294();
            }
            local_c = (uint)*(ushort *)(iVar1 + 0xc);
            FUN_005fda40(&local_c);
          }
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_4 == 8) {
    iVar1 = **(int **)(param_1 + 0x10);
    uVar5 = param_1 + 0xc;
    local_c = uVar5;
    while( true ) {
      iVar2 = *(int *)(local_c + 4);
      if ((uVar5 == 0) || (uVar5 != local_c)) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (uVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      for (uVar6 = 0;
          (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
          (uVar6 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar6 = uVar6 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(*(int *)(iVar2 + 8) + uVar6 * 4);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c));
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0xe8) == 1)) {
            if (*(ushort *)(iVar4 + 0x19e) < 2) {
              puVar7 = (undefined4 *)&local_8;
              local_6 = 1;
              local_8 = (short)uVar6;
            }
            else {
              puVar7 = &param_4;
              param_4 = CONCAT22(*(undefined2 *)(iVar3 + 0x6c),(short)uVar6);
            }
            FUN_006a4000(puVar7);
            if (iVar1 == *(int *)(param_1 + 0x10)) {
              FUN_004dd294();
            }
            local_10 = (uint)*(ushort *)(iVar1 + 0xc);
            FUN_005fda40(&local_10);
          }
        }
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_0069a1f0 @ 0069a1f0 (935 bytes) ---

void FUN_0069a1f0(short param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe6e6;
  local_10 = ExceptionList;
  switch((undefined2)param_4) {
  case 0:
    if ((char)param_5 != '\0') {
      ExceptionList = &local_10;
      sVar1 = FUN_00691f90((int)param_1,param_3,param_2);
      if (sVar1 != -1) {
        switch((int)param_1) {
        case 0:
          local_5c = (int)sVar1;
          local_60 = 0x11e;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_60);
          ExceptionList = local_10;
          return;
        case 4:
          local_74 = (int)sVar1;
          local_78 = 0x11e;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&local_78);
          ExceptionList = local_10;
          return;
        case 8:
          local_6c = (int)sVar1;
          local_70 = 0x11e;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_70);
          ExceptionList = local_10;
          return;
        case 9:
          local_64 = (int)sVar1;
          local_68 = 0x11e;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xc4,&local_68);
          ExceptionList = local_10;
          return;
        }
      }
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    if ((char)param_5 != '\0') {
      if (param_1 == 8) {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_8 = 2;
        ExceptionList = &local_10;
        uVar2 = FUN_006a2680(param_2,param_3);
        iVar3 = FUN_006a2540(param_2,param_3);
        if (iVar3 != 0) {
          param_5 = CONCAT22(uVar2,(short)param_2);
          FUN_006a4000(&param_5);
          param_5 = param_3 & 0xffff;
          FUN_005fda40(&param_5);
          param_5 = 8;
          FUN_005fda40(&param_5);
          FUN_0063d220(local_30,local_20,local_58);
        }
        FUN_006b4ab0();
        FUN_006b4ab0();
      }
      else {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_8 = 4;
        ExceptionList = &local_10;
        uVar2 = FUN_006a24a0(param_2,param_3);
        iVar3 = FUN_006a2450(param_2,param_3);
        if (iVar3 != 0) {
          param_5 = CONCAT22(uVar2,(short)param_2);
          FUN_006a4000(&param_5);
          param_5 = param_3 & 0xffff;
          FUN_005fda40(&param_5);
          FUN_0063d910(local_20,local_30);
        }
        FUN_006b4ab0();
      }
      FUN_006b4ab0();
    }
    break;
  case 6:
  case 7:
    if ((char)param_5 != '\0') {
      ExceptionList = &local_10;
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 5;
      FUN_00699100(param_3,param_2,0xffffffff,uVar4,(int)param_1);
      local_8 = 0xffffffff;
      FUN_006703d0();
      param_4 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_4);
      local_3c = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_3c);
      local_40 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_40);
      local_44 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_44);
      local_48 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_48);
      local_34 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_34);
      local_38 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_38);
      ExceptionList = local_10;
      return;
    }
    break;
  default:
    goto switchD_0069a21f_default;
  }
switchD_0069a21f_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_0069a5e0 @ 0069a5e0 (488 bytes) ---

undefined4 FUN_0069a5e0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar5 = 0;
  iVar3 = FUN_009d2a70();
  iVar1 = param_2;
  if (iVar3 != 0) {
    do {
      if ((*(int *)(iVar2 + 0x70) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 0x70);
      if (*(int *)(iVar3 + uVar5 * 4) == 0) {
        return 0;
      }
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0x74) - iVar3 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      if (**(int **)(*(int *)(iVar2 + 0x70) + uVar5 * 4) == iVar1) {
        FUN_005f9fb0();
        if ((*(int *)(iVar2 + 0x70) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        param_1 = FUN_004dcc30();
        param_1 = param_1 & 0xffff;
        FUN_005fda40(&param_1);
        if ((*(int *)(iVar2 + 0x70) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        param_1 = FUN_004dcc30();
        param_1 = param_1 & 0xffff;
        FUN_005fda40(&param_1);
        if ((*(int *)(iVar2 + 0x70) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        param_1 = FUN_004dcc30();
        param_1 = param_1 & 0xffff;
        FUN_005fda40(&param_1);
        if ((*(int *)(iVar2 + 0x70) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        param_1 = FUN_004dcc30();
        param_1 = param_1 & 0xffff;
        FUN_005fda40(&param_1);
        if ((*(int *)(iVar2 + 0x70) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        param_1 = FUN_004dcc30();
        param_1 = param_1 & 0xffff;
        FUN_005fda40(&param_1);
        if ((*(int *)(iVar2 + 0x70) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        param_1 = FUN_004dcc30();
        param_1 = param_1 & 0xffff;
        FUN_005fda40(&param_1);
        return 1;
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_009d2a70();
    } while (uVar5 < uVar4);
  }
  return 0;
}



// --- FUN_0069a7d0 @ 0069a7d0 (1280 bytes) ---

void __fastcall FUN_0069a7d0(int param_1)

{
  int iVar1;
  undefined1 local_28 [4];
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined1 local_5;
  
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  local_10 = *(uint *)(param_1 + 0x16c);
  if (local_10 < *(uint *)(param_1 + 0x168)) {
    FUN_004dd294();
  }
  local_c = *(uint *)(param_1 + 0x168);
  if (*(uint *)(param_1 + 0x16c) < local_c) {
    FUN_004dd294();
  }
  FUN_00605470(local_28,param_1 + 0x164,local_c,param_1 + 0x164,local_10);
  FUN_005f9fb0();
  FUN_005fa010();
  local_c = *(uint *)(param_1 + 0xac);
  iVar1 = param_1 + 0xa4;
  local_24 = iVar1;
  if (local_c < *(uint *)(param_1 + 0xa8)) {
    FUN_004dd294();
  }
  local_10 = *(uint *)(param_1 + 0xa8);
  if (*(uint *)(param_1 + 0xac) < local_10) {
    FUN_004dd294();
  }
  FUN_006a26d0(local_20,iVar1,local_10,iVar1,local_c);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a4260(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_5 = 0;
  FUN_006a4180(8,&local_5);
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  FUN_005f9fb0();
  FUN_005f9fb0();
  local_c = *(uint *)(param_1 + 0x22c);
  if (local_c < *(uint *)(param_1 + 0x228)) {
    FUN_004dd294();
  }
  local_10 = *(uint *)(param_1 + 0x228);
  if (*(uint *)(param_1 + 0x22c) < local_10) {
    FUN_004dd294();
  }
  FUN_00605470(local_20,param_1 + 0x224,local_10,param_1 + 0x224,local_c);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a4260(8,&local_10);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  FUN_005f9fb0();
  local_c = param_1 + 0x274;
  FUN_005f9fb0();
  local_14 = param_1 + 0x284;
  FUN_005f9fb0();
  local_18 = param_1 + 0x294;
  FUN_005f9fb0();
  local_1c = param_1 + 0x2a4;
  FUN_005f9fb0();
  FUN_005f9fb0();
  local_10 = 0xffffffff;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_10 = 0;
  FUN_006a42d0(8,&local_10);
  local_14 = 0;
  FUN_006a42d0(8,&local_14);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_1c = 0;
  FUN_006a42d0(8,&local_1c);
  local_1c = 0;
  FUN_006a3be0(8,&local_1c);
  return;
}



// --- FUN_0069acd0 @ 0069acd0 (188 bytes) ---

void FUN_0069acd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  cVar3 = FUN_00692230(0,param_3,&local_c,&local_8);
  uVar2 = local_8;
  uVar1 = local_c;
  if (cVar3 != '\0') {
    iVar4 = FUN_00694510(local_c,local_8);
    iVar5 = FUN_00694850(param_2,param_1);
    if (iVar4 == 0) {
      FUN_00698920(1,param_1,param_2,0,uVar2,uVar1);
      return;
    }
    if (*(int *)(iVar4 + 0x5c) == 0) {
      FUN_00698920(1,param_1,param_2,0,uVar2,uVar1);
      return;
    }
    if (iVar5 != 0) {
      FUN_00698920(1,param_1,param_2,0,uVar2,uVar1);
    }
  }
  return;
}



// --- FUN_0069ad90 @ 0069ad90 (1803 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0069ad90(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  short *psVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_f8 [4];
  undefined4 *******local_f4 [5];
  uint local_e0;
  undefined4 local_dc;
  uint local_d8;
  uint local_d4;
  undefined4 local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  uint local_b4;
  uint local_b0;
  undefined4 local_ac;
  uint local_a8;
  uint local_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  undefined4 local_94;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *******local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe703;
  local_10 = ExceptionList;
  uVar9 = param_1;
  ExceptionList = &local_10;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  uVar3 = param_3;
  uVar2 = param_2;
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  iVar1 = *(int *)(iVar5 + 0xa4);
  if (iVar1 < 0x232a) {
    if (iVar1 == 0x2329) {
      local_cc = param_2 & 0xffff;
      local_c8 = param_3 & 0xffff;
      local_d0 = 0x1d;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_d0);
      local_bc = uVar3 & 0xffff;
      local_c0 = uVar2 & 0xffff;
      puVar6 = &local_c4;
      local_c4 = 0x70;
      iVar5 = *DAT_00d76b9c;
      uVar10 = 4;
    }
    else {
      if (iVar1 != 0x3f) {
        ExceptionList = local_10;
        return 1;
      }
      cVar4 = (**(code **)(*DAT_00d76b9c + 8))(0x10c);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      local_18 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10c,&local_18);
      local_80 = param_3 & 0xffff;
      local_84 = param_2 & 0xffff;
      puVar6 = &local_88;
      local_88 = 0x1b6;
      iVar5 = *DAT_00d76b9c;
      uVar10 = 0x10c;
    }
  }
  else {
    switch(iVar1) {
    case 0x232b:
      uVar9 = 0;
      FUN_005ef690(0);
      FUN_00603a70();
      iVar5 = FUN_00624c70(uVar9);
      if (iVar5 == 0) {
        DAT_00d715ac = "error.log";
        FUN_004fe9a0((int)&param_1 + 3,"Get main elf fail at open ElfSkillModifyWnd");
        ExceptionList = local_10;
        return 1;
      }
      if (*(int *)(iVar5 + 0x390) != 0) {
        uVar9 = FUN_005f96d0(0x25b2);
        FUN_00409840(uVar9);
        local_8 = 0;
        if (*(uint *)(iVar5 + 0x238) < 0x10) {
          iVar5 = iVar5 + 0x224;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x224);
        }
        FUN_004ff500(local_f8,&DAT_00c4f13c,iVar5);
        if (local_e0 < 0x10) {
          local_f4[0] = local_f4;
        }
        local_4c = 3;
        local_48 = local_f4[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_4c);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      cVar4 = FUN_006a70c0();
      if (cVar4 != '\0') {
        cVar4 = (**(code **)(*DAT_00d76b9c + 8))(0x4e);
        if (cVar4 != '\0') {
          local_a4 = param_3 & 0xffff;
          local_a8 = param_2 & 0xffff;
          local_ac = 0x6c;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x4e,&local_ac);
          local_20 = 0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x4e,&local_20);
          ExceptionList = local_10;
          return 1;
        }
        ExceptionList = local_10;
        return 1;
      }
      local_78 = FUN_005f96d0(0x25b3);
      local_7c = 3;
      iVar5 = *DAT_00d76b9c;
      puVar6 = &local_7c;
LAB_0069b029:
      uVar10 = 7;
      break;
    default:
      goto switchD_0069aed5_caseD_232c;
    case 0x232d:
    case 0x232f:
    case 0x2331:
    case 0x2334:
    case 0x2336:
    case 0x2346:
      ExceptionList = local_10;
      return 0;
    case 0x2330:
      (**(code **)(*DAT_00d76b9c + 8))(0x76);
      local_98 = param_3 & 0xffff;
      local_9c = param_2 & 0xffff;
      puVar6 = &local_a0;
      local_a0 = 0x6b;
      iVar5 = *DAT_00d76b9c;
      uVar10 = 0x76;
      break;
    case 0x2332:
      (**(code **)(*DAT_00d76b9c + 8))(0x85);
      local_d4 = param_3 & 0xffff;
      local_d8 = param_2 & 0xffff;
      puVar6 = &local_dc;
      local_dc = 0x6b;
      iVar5 = *DAT_00d76b9c;
      uVar10 = 0x85;
      break;
    case 0x2333:
      (**(code **)(*DAT_00d76b9c + 8))(0x65);
      local_90 = param_2 & 0xffff;
      local_8c = param_3 & 0xffff;
      local_94 = 0x6b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x65,&local_94);
      ExceptionList = local_10;
      return 1;
    case 0x2335:
      if (DAT_00d7ba10 == 0) {
        local_60 = FUN_005f96d0(0x2d50);
        local_64 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_64);
        ExceptionList = local_10;
        return 1;
      }
      if (DAT_00d570c8 != -1) {
        FUN_005ef690();
        iVar5 = FUN_00603a70();
        iVar5 = *(int *)(iVar5 + 4);
        piVar8 = (int *)FUN_0060f2f0((int)DAT_00d570c8);
        if (*piVar8 != iVar5) {
          local_50 = FUN_005f96d0(0x2d51);
          local_54 = 3;
          iVar5 = *DAT_00d76b9c;
          puVar6 = &local_54;
          goto LAB_0069b029;
        }
      }
      if (DAT_00d7ba30 == 0) {
        local_70 = FUN_005f96d0(0x2d53);
        local_74 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_74);
        ExceptionList = local_10;
        return 1;
      }
      (**(code **)(*DAT_00d76b9c + 8))(0x9e);
      local_b0 = param_3 & 0xffff;
      local_b4 = param_2 & 0xffff;
      puVar6 = &local_b8;
      local_b8 = 0x6b;
      iVar5 = *DAT_00d76b9c;
      uVar10 = 0x9e;
      break;
    case 0x233f:
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8 = 1;
      cVar4 = FUN_0069a5e0(*(undefined4 *)(iVar5 + 0x184),iVar1,local_44);
      if (cVar4 != '\0') {
        psVar7 = (short *)FUN_00629ac0(3);
        uVar9 = 0x4f;
        if (*psVar7 == 1) goto LAB_0069b28b;
      }
      uVar9 = 0x4c;
LAB_0069b28b:
      FUN_005ef690();
      piVar8 = (int *)FUN_00603a70();
      (**(code **)(*piVar8 + 0x84))(0x105);
      (**(code **)(*DAT_00d76b9c + 8))(0x105);
      local_14 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_14);
      iVar5 = FUN_00401370(0x18);
      if (iVar5 == 0) {
        local_30 = 0;
      }
      else {
        local_30 = FUN_006a1ff0(0,param_3,param_2,uVar9);
      }
      local_34 = 0x1a6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_34);
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    case 0x2340:
      cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0x107);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      puVar6 = &local_2c;
      local_2c = 0x1ae;
      iVar5 = *DAT_00d76b9c;
      uVar10 = 0x107;
      local_28 = uVar9;
      break;
    case 0x2341:
      FUN_005ef690();
      piVar8 = (int *)FUN_00603a70();
      (**(code **)(*piVar8 + 0x84))(0x105);
      (**(code **)(*DAT_00d76b9c + 8))(0x105);
      local_1c = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_1c);
      iVar5 = FUN_00401370(0x18);
      if (iVar5 == 0) {
        local_58 = 0;
      }
      else {
        local_58 = FUN_006a1ff0(0,param_3,param_2,0x4d);
      }
      local_5c = 0x1a6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_5c);
      ExceptionList = local_10;
      return 1;
    case 0x2342:
      FUN_005ef690();
      piVar8 = (int *)FUN_00603a70();
      (**(code **)(*piVar8 + 0x84))(0x105);
      (**(code **)(*DAT_00d76b9c + 8))(0x105);
      local_24 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_24);
      iVar5 = FUN_00401370(0x18);
      if (iVar5 == 0) {
        local_68 = 0;
      }
      else {
        local_68 = FUN_006a1ff0(0,param_3,param_2,0x4e);
      }
      local_6c = 0x1a6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_6c);
      ExceptionList = local_10;
      return 0;
    }
  }
  (**(code **)(iVar5 + 0x10))(uVar10,puVar6);
switchD_0069aed5_caseD_232c:
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0069b4f0 @ 0069b4f0 (151 bytes) ---

undefined4 FUN_0069b4f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 0) {
    iVar2 = FUN_00694510(param_1,param_2);
  }
  else {
    if (param_3 != 8) {
      return 0;
    }
    iVar2 = FUN_00694560(param_1,param_2);
  }
  if (((((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) &&
       (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)), iVar3 != 0)) &&
      ((iVar3 = *(int *)(iVar3 + 0xa4), iVar3 == 0x3f ||
       (((9000 < iVar3 && (iVar3 < 10000)) && (iVar3 != 0x233e)))))) &&
     (cVar1 = FUN_0069ad90(*(undefined4 *)(iVar2 + 0x5c),param_1,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// --- FUN_0069b590 @ 0069b590 (2720 bytes) ---

int __fastcall FUN_0069b590(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_38 [4];
  undefined4 local_34;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfea32;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  iVar1 = 0;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 0x10) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(param_1 + 0x10);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8._0_1_ = 1;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 0x1c) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x1c) + 4) = *(int *)(param_1 + 0x1c);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(*(int *)(param_1 + 0x1c) + 8) = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_8._0_1_ = 2;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 0x28) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x28) + 4) = *(int *)(param_1 + 0x28);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(int *)(*(int *)(param_1 + 0x28) + 8) = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 0x34) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x34) + 4) = *(int *)(param_1 + 0x34);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(int *)(*(int *)(param_1 + 0x34) + 8) = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 0x40) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x40) + 4) = *(int *)(param_1 + 0x40);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(int *)(*(int *)(param_1 + 0x40) + 8) = *(int *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = 0;
  local_8._0_1_ = 5;
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 0x4c) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x4c) + 4) = *(int *)(param_1 + 0x4c);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(int *)(*(int *)(param_1 + 0x4c) + 8) = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined1 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x35c) = 0;
  local_8._0_1_ = 0x34;
  FUN_00409840(&DAT_00c545b4);
  local_8._0_1_ = 0x35;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("armor");
  local_8._0_1_ = 0x36;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("chance");
  local_8._0_1_ = 0x37;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("crystal");
  local_8._0_1_ = 0x38;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840(&DAT_00c92604);
  local_8._0_1_ = 0x39;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840(&DAT_00c925fc);
  local_8._0_1_ = 0x3a;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("normal");
  local_8._0_1_ = 0x3b;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("quest");
  local_8._0_1_ = 0x3c;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("trigger");
  local_8._0_1_ = 0x3d;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("weapon");
  local_8._0_1_ = 0x3e;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("speaker");
  local_8._0_1_ = 0x3f;
  FUN_00500860(local_38);
  local_8._0_1_ = 0x34;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  FUN_00409840("transport");
  local_8._0_1_ = 0x40;
  FUN_00500860(local_38);
  local_8 = CONCAT31(local_8._1_3_,0x34);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a4260(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_11 = 0;
  FUN_006a4180(8,&local_11);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a4260(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0xffffffff;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a42d0(8,&local_18);
  local_18 = 0;
  FUN_006a3be0(8,&local_18);
  *(undefined2 *)(param_1 + 0x360) = 0;
  *(undefined2 *)(param_1 + 0x362) = 0;
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  if ((*(int *)(param_1 + 0x58) == 0) ||
     ((*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58)) / 0x1c != 0xc)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      iVar1 = (*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58)) / 0x1c;
    }
    FUN_004fe8f0(iVar1 == 0xc,"eTotalType == m_kItemTypeVec.size()","error.log",
                 "..\\ItemFactory.cpp",0x69);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0069c060 @ 0069c060 (165 bytes) ---

void FUN_0069c060(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfea44;
  local_10 = ExceptionList;
  if (-1 < (short)param_1) {
    param_1 = 0;
    local_14 = 0;
    ExceptionList = &local_10;
    cVar3 = FUN_00692230(param_2,uVar1,&param_1,&local_14);
    uVar1 = local_14;
    if ((cVar3 != '\0') && (cVar3 = FUN_0069b4f0(param_1,local_14,uVar2), cVar3 == '\0')) {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_00699100(param_1,uVar1,0xffffffff,local_30,uVar2);
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0069c110 @ 0069c110 (2741 bytes) ---

void __thiscall FUN_0069c110(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_dc [12];
  undefined1 local_d0 [12];
  int local_c4;
  undefined2 local_c0 [2];
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfea64;
  local_10 = ExceptionList;
  local_74 = param_2 + 0x6c;
  local_98 = param_2 + 0x78;
  local_a8 = param_2 + 0x84;
  local_7c = param_2 + 0x90;
  local_34 = param_2 + 0x9c;
  local_a4 = param_2 + 0xa8;
  local_3c = param_2 + 0xb4;
  local_84 = param_2 + 0xc0;
  local_44 = param_2 + 0xcc;
  local_b0 = param_2 + 0xd8;
  local_4c = param_2 + 0xe4;
  local_8c = param_2 + 0xf0;
  local_54 = param_2 + 0xfc;
  local_ac = param_2 + 0x150;
  local_5c = param_2 + 0x15c;
  local_94 = param_2 + 0x108;
  local_64 = param_2 + 0x114;
  local_b8 = param_2 + 0x120;
  local_6c = param_2 + 300;
  local_9c = param_2 + 0x138;
  local_28 = param_2 + 0x144;
  local_b4 = param_2 + 0x168;
  local_2c = param_2 + 0x174;
  local_30 = param_2 + 0x180;
  local_38 = param_2 + 0x18c;
  local_40 = param_2 + 0x198;
  local_48 = param_2 + 0x1a4;
  local_50 = param_2 + 0x1b0;
  local_58 = param_2 + 0x1bc;
  local_60 = param_2 + 0x1c8;
  local_68 = param_2 + 0x1d4;
  local_70 = param_2 + 0x1e0;
  local_78 = param_2 + 0x1ec;
  iVar6 = param_2 + 0x60;
  local_80 = param_2 + 0x1f8;
  local_88 = param_2 + 0x204;
  local_90 = param_2 + 0x210;
  local_20 = **(int **)(param_2 + 100);
  ExceptionList = &local_10;
  local_a0 = param_1;
  local_24 = iVar6;
  local_1c = iVar6;
  do {
    iVar4 = local_20;
    iVar5 = local_24;
    local_c4 = *(int *)(iVar6 + 4);
    if ((local_24 == 0) || (local_24 != iVar6)) {
      FUN_004dd294();
    }
    if (iVar4 == local_c4) {
      ExceptionList = local_10;
      return;
    }
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    param_2 = (uint)*(ushort *)(iVar4 + 0xc);
    local_14 = FUN_00401370(0x1c);
    local_8 = 0;
    if (local_14 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c4af0();
    }
    local_8 = 0xffffffff;
    uVar7 = 0;
    while( true ) {
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) break;
      local_14 = FUN_00401370(0xf4);
      local_8 = 1;
      if (local_14 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_006c3880();
      }
      local_8 = 0xffffffff;
      local_14 = iVar6;
      if (iVar6 == 0) {
LAB_0069cb63:
        uVar7 = uVar7 + 1;
        iVar6 = local_1c;
      }
      else {
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(uint *)(iVar6 + 0x5c) = (uint)*(ushort *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x6c) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x6e) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a6150(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x1c) <= uVar7)) {
          FUN_004dd294();
        }
        FUN_004095b0(*(int *)(iVar5 + 4) + uVar7 * 0x1c,0,0xffffffff);
        iVar5 = FUN_006a5ba0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x90) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x60) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x62) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 100) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x68) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x6a) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xac) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x96) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xa6) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0xa8) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x98) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x9a) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x9c) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x9e) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xa0) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xa2) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0xb0) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xb4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xbc) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xbe) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xc4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xc6) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 200) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xca) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xcc) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xce) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xd0) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xd2) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xd4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = local_18 + 4;
        *(short *)(iVar6 + 0x92) = (short)uVar7;
        uVar1 = *(uint *)(local_18 + 8);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(local_18 + 0x10) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(local_18 + 0xc) - uVar1) >> 2))) {
          uVar3 = *(uint *)(local_18 + 0xc);
          if (uVar3 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_d0,iVar5,uVar3,&local_14);
          goto LAB_0069cb63;
        }
        piVar2 = *(int **)(local_18 + 0xc);
        *piVar2 = iVar6;
        *(int **)(local_18 + 0xc) = piVar2 + 1;
        uVar7 = uVar7 + 1;
        iVar6 = local_1c;
      }
    }
    *(short *)(local_18 + 0x16) = (short)uVar7;
    local_bc = local_18;
    local_c0[0] = (undefined2)param_2;
    FUN_006a3a70(local_dc,local_c0);
    FUN_006298d0();
  } while( true );
}



// --- FUN_0069cbd0 @ 0069cbd0 (2760 bytes) ---

void __thiscall FUN_0069cbd0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_dc [12];
  undefined1 local_d0 [12];
  int local_c4;
  undefined2 local_c0 [2];
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfea84;
  local_10 = ExceptionList;
  local_74 = param_2 + 0x228;
  local_98 = param_2 + 0x234;
  local_a8 = param_2 + 0x240;
  local_7c = param_2 + 0x24c;
  local_34 = param_2 + 600;
  local_a4 = param_2 + 0x264;
  local_3c = param_2 + 0x270;
  local_84 = param_2 + 0x27c;
  local_44 = param_2 + 0x288;
  local_b0 = param_2 + 0x294;
  local_4c = param_2 + 0x2a0;
  local_8c = param_2 + 0x2ac;
  local_54 = param_2 + 0x2b8;
  local_ac = param_2 + 0x2c4;
  local_5c = param_2 + 0x2d0;
  local_94 = param_2 + 0x2dc;
  local_64 = param_2 + 0x2e8;
  local_b8 = param_2 + 0x2f4;
  local_6c = param_2 + 0x300;
  local_9c = param_2 + 0x30c;
  local_28 = param_2 + 0x318;
  local_b4 = param_2 + 0x324;
  local_2c = param_2 + 0x330;
  local_30 = param_2 + 0x33c;
  local_38 = param_2 + 0x348;
  local_40 = param_2 + 0x354;
  local_48 = param_2 + 0x360;
  local_50 = param_2 + 0x36c;
  local_58 = param_2 + 0x378;
  local_60 = param_2 + 900;
  local_68 = param_2 + 0x390;
  local_70 = param_2 + 0x39c;
  local_78 = param_2 + 0x3a8;
  iVar6 = param_2 + 0x21c;
  local_80 = param_2 + 0x3b4;
  local_88 = param_2 + 0x3c0;
  local_90 = param_2 + 0x3cc;
  local_20 = **(int **)(param_2 + 0x220);
  ExceptionList = &local_10;
  local_a0 = param_1;
  local_24 = iVar6;
  local_1c = iVar6;
  do {
    iVar4 = local_20;
    iVar5 = local_24;
    local_c4 = *(int *)(iVar6 + 4);
    if ((local_24 == 0) || (local_24 != iVar6)) {
      FUN_004dd294();
    }
    if (iVar4 == local_c4) {
      ExceptionList = local_10;
      return;
    }
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    param_2 = (uint)*(ushort *)(iVar4 + 0xc);
    local_14 = FUN_00401370(0x1c);
    local_8 = 0;
    if (local_14 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c4650();
    }
    local_8 = 0xffffffff;
    uVar7 = 0;
    while( true ) {
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) break;
      local_14 = FUN_00401370(0xf4);
      local_8 = 1;
      if (local_14 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_006c3880();
      }
      local_8 = 0xffffffff;
      local_14 = iVar6;
      if (iVar6 == 0) {
LAB_0069d633:
        uVar7 = uVar7 + 1;
        iVar6 = local_1c;
      }
      else {
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(uint *)(iVar6 + 0x5c) = (uint)*(ushort *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x6c) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x6e) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a6150(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x1c) <= uVar7)) {
          FUN_004dd294();
        }
        FUN_004095b0(*(int *)(iVar5 + 4) + uVar7 * 0x1c,0,0xffffffff);
        iVar5 = FUN_006a5ba0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x90) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x60) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x62) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 100) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x68) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x6a) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xac) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x96) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xa6) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0xa8) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x98) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x9a) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x9c) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0x9e) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xa0) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xa2) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0xb0) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xb4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xbc) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xbe) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_006a5c80(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xc4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xc6) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 200) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xca) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xcc) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xce) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xd0) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xd2) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar6 + 0xd4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
        iVar5 = local_18 + 4;
        *(short *)(iVar6 + 0x92) = (short)uVar7;
        uVar1 = *(uint *)(local_18 + 8);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(local_18 + 0x10) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(local_18 + 0xc) - uVar1) >> 2))) {
          uVar3 = *(uint *)(local_18 + 0xc);
          if (uVar3 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_d0,iVar5,uVar3,&local_14);
          goto LAB_0069d633;
        }
        piVar2 = *(int **)(local_18 + 0xc);
        *piVar2 = iVar6;
        *(int **)(local_18 + 0xc) = piVar2 + 1;
        uVar7 = uVar7 + 1;
        iVar6 = local_1c;
      }
    }
    *(short *)(local_18 + 0x16) = (short)uVar7;
    local_bc = local_18;
    local_c0[0] = (undefined2)param_2;
    FUN_006a3a70(local_dc,local_c0);
    FUN_006298d0();
  } while( true );
}



// --- FUN_0069d6a0 @ 0069d6a0 (2739 bytes) ---

void __thiscall FUN_0069d6a0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_dc [12];
  undefined1 local_d0 [12];
  int local_c4;
  undefined2 local_c0 [2];
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfeaa4;
  local_10 = ExceptionList;
  local_74 = param_2 + 0x28;
  local_98 = param_2 + 0x34;
  local_a8 = param_2 + 0x40;
  local_7c = param_2 + 0x4c;
  local_34 = param_2 + 0x58;
  local_a4 = param_2 + 100;
  local_3c = param_2 + 0x70;
  local_84 = param_2 + 0x7c;
  local_44 = param_2 + 0x88;
  local_b0 = param_2 + 0x94;
  local_4c = param_2 + 0xa0;
  local_8c = param_2 + 0xac;
  local_54 = param_2 + 0xb8;
  local_ac = param_2 + 0xc4;
  local_5c = param_2 + 0xd0;
  local_94 = param_2 + 0xdc;
  local_64 = param_2 + 0xe8;
  local_b8 = param_2 + 0xf4;
  local_6c = param_2 + 0x100;
  local_9c = param_2 + 0x10c;
  local_28 = param_2 + 0x118;
  local_b4 = param_2 + 0x124;
  local_2c = param_2 + 0x130;
  local_30 = param_2 + 0x13c;
  local_38 = param_2 + 0x148;
  local_40 = param_2 + 0x154;
  local_48 = param_2 + 0x160;
  local_50 = param_2 + 0x16c;
  local_58 = param_2 + 0x178;
  local_60 = param_2 + 0x184;
  local_68 = param_2 + 400;
  local_70 = param_2 + 0x19c;
  local_78 = param_2 + 0x1a8;
  iVar5 = param_2 + 0x1c;
  local_80 = param_2 + 0x1b4;
  local_88 = param_2 + 0x1c0;
  local_90 = param_2 + 0x1cc;
  local_20 = **(int **)(param_2 + 0x20);
  ExceptionList = &local_10;
  local_a0 = param_1;
  local_24 = iVar5;
  local_1c = iVar5;
  do {
    iVar4 = local_20;
    iVar6 = local_24;
    local_c4 = *(int *)(iVar5 + 4);
    if ((local_24 == 0) || (local_24 != iVar5)) {
      FUN_004dd294();
    }
    if (iVar4 == local_c4) {
      ExceptionList = local_10;
      return;
    }
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    param_2 = (uint)*(ushort *)(iVar4 + 0xc);
    local_14 = FUN_00401370(0x18);
    local_8 = 0;
    if (local_14 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c4430();
    }
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar7 = 0;
      while( true ) {
        iVar6 = local_18;
        iVar4 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar4 + 4) == 0) ||
           ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 1) <= uVar7)) break;
        local_14 = FUN_00401370(0xf4);
        local_8 = 1;
        if (local_14 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_006c3880();
        }
        local_8 = 0xffffffff;
        local_14 = iVar5;
        if (iVar5 == 0) {
LAB_0069e0ee:
          uVar7 = uVar7 + 1;
          iVar5 = local_1c;
        }
        else {
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(uint *)(iVar5 + 0x5c) = (uint)*(ushort *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6c) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6e) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a6150(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x1c) <= uVar7)) {
            FUN_004dd294();
          }
          FUN_004095b0(*(int *)(iVar6 + 4) + uVar7 * 0x1c,0,0xffffffff);
          iVar6 = FUN_006a5ba0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x90) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x60) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x62) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 100) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x66) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x68) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6a) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xac) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0x70) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x96) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa6) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xa8) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x98) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9a) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9c) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9e) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa0) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa2) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xb4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xb8) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xbc) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xbe) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xc0) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xc4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xc6) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 200) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xca) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xcc) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xce) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd0) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd2) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = local_18 + 4;
          *(short *)(iVar5 + 0x92) = (short)uVar7;
          uVar1 = *(uint *)(local_18 + 8);
          if ((uVar1 == 0) ||
             ((uint)((int)(*(int *)(local_18 + 0x10) - uVar1) >> 2) <=
              (uint)((int)(*(int *)(local_18 + 0xc) - uVar1) >> 2))) {
            uVar3 = *(uint *)(local_18 + 0xc);
            if (uVar3 < uVar1) {
              FUN_004dd294();
            }
            FUN_006c7090(local_d0,iVar6,uVar3,&local_14);
            goto LAB_0069e0ee;
          }
          piVar2 = *(int **)(local_18 + 0xc);
          *piVar2 = iVar5;
          *(int **)(local_18 + 0xc) = piVar2 + 1;
          uVar7 = uVar7 + 1;
          iVar5 = local_1c;
        }
      }
      *(short *)(iVar6 + 0x16) = (short)uVar7;
      local_c0[0] = (undefined2)param_2;
      local_bc = iVar6;
      FUN_006a3a70(local_dc,local_c0);
    }
    FUN_006298d0();
  } while( true );
}



// --- FUN_0069e160 @ 0069e160 (2743 bytes) ---

void __thiscall FUN_0069e160(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_dc [12];
  undefined1 local_d0 [12];
  int local_c4;
  undefined2 local_c0 [2];
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfeac4;
  local_10 = ExceptionList;
  local_74 = param_2 + 0x3e4;
  local_90 = param_2 + 0x3f0;
  local_a8 = param_2 + 0x3fc;
  local_2c = param_2 + 0x408;
  local_7c = param_2 + 0x414;
  local_34 = param_2 + 0x420;
  local_a4 = param_2 + 0x42c;
  local_3c = param_2 + 0x438;
  local_84 = param_2 + 0x444;
  local_44 = param_2 + 0x450;
  local_b0 = param_2 + 0x45c;
  local_4c = param_2 + 0x468;
  local_8c = param_2 + 0x474;
  local_54 = param_2 + 0x4c8;
  local_ac = param_2 + 0x4d4;
  local_5c = param_2 + 0x480;
  local_94 = param_2 + 0x48c;
  local_64 = param_2 + 0x498;
  local_b8 = param_2 + 0x4a4;
  local_6c = param_2 + 0x4b0;
  local_9c = param_2 + 0x4bc;
  local_24 = param_2 + 0x4e0;
  local_b4 = param_2 + 0x4ec;
  local_28 = param_2 + 0x4f8;
  local_30 = param_2 + 0x504;
  local_38 = param_2 + 0x510;
  local_40 = param_2 + 0x51c;
  local_48 = param_2 + 0x528;
  local_50 = param_2 + 0x534;
  local_58 = param_2 + 0x540;
  local_60 = param_2 + 0x54c;
  local_68 = param_2 + 0x558;
  local_70 = param_2 + 0x564;
  iVar6 = param_2 + 0x3d8;
  local_78 = param_2 + 0x570;
  local_80 = param_2 + 0x57c;
  local_88 = param_2 + 0x588;
  local_1c = **(int **)(param_2 + 0x3dc);
  ExceptionList = &local_10;
  local_a0 = param_1;
  local_98 = iVar6;
  local_20 = iVar6;
  while( true ) {
    iVar4 = local_1c;
    iVar5 = local_20;
    local_c4 = *(int *)(iVar6 + 4);
    if ((local_20 == 0) || (local_20 != iVar6)) {
      FUN_004dd294();
    }
    if (iVar4 == local_c4) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    param_2 = (uint)*(ushort *)(iVar4 + 0xc);
    local_18 = FUN_00401370(0x1c);
    local_8 = 0;
    if (local_18 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_006c4fd0();
    }
    local_8 = 0xffffffff;
    uVar7 = 0;
    while( true ) {
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) break;
      local_18 = FUN_00401370(0xf4);
      local_8 = 1;
      if (local_18 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_006c3880();
      }
      local_8 = 0xffffffff;
      local_18 = iVar6;
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(uint *)(iVar6 + 0x5c) = (uint)*(ushort *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x6c) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x6e) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_006a6150(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x1c) <= uVar7)) {
        FUN_004dd294();
      }
      FUN_004095b0(*(int *)(iVar5 + 4) + uVar7 * 0x1c,0,0xffffffff);
      iVar5 = FUN_006a5ba0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x90) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x60) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x62) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 100) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x68) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x6a) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xac) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_006a5c80(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x96) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xa6) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_006a5c80(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0xa8) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x98) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x9a) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x9c) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x9e) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xa0) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xa2) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_006a5c80(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0xb0) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xb4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_006a5c80(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xbc) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xbe) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_006a5c80(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xc4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xc6) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 200) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xca) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xcc) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xce) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xd0) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xd2) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xd4) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = local_14 + 4;
      *(short *)(iVar6 + 0x92) = (short)uVar7;
      uVar1 = *(uint *)(local_14 + 8);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_14 + 0x10) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_14 + 0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(local_14 + 0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_d0,iVar5,uVar3,&local_18);
        uVar7 = uVar7 + 1;
        iVar6 = local_98;
      }
      else {
        piVar2 = *(int **)(local_14 + 0xc);
        *piVar2 = iVar6;
        *(int **)(local_14 + 0xc) = piVar2 + 1;
        uVar7 = uVar7 + 1;
        iVar6 = local_98;
      }
    }
    local_c0[0] = (undefined2)param_2;
    local_bc = local_14;
    FUN_006a3a70(local_dc,local_c0);
    FUN_006298d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0069ec20 @ 0069ec20 (2739 bytes) ---

void __thiscall FUN_0069ec20(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_dc [12];
  undefined1 local_d0 [12];
  int local_c4;
  undefined2 local_c0 [2];
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfeae4;
  local_10 = ExceptionList;
  local_74 = param_2 + 0x28;
  local_98 = param_2 + 0x34;
  local_a8 = param_2 + 0x40;
  local_7c = param_2 + 0x4c;
  local_34 = param_2 + 0x58;
  local_a4 = param_2 + 100;
  local_3c = param_2 + 0x70;
  local_84 = param_2 + 0x7c;
  local_44 = param_2 + 0x88;
  local_b0 = param_2 + 0x94;
  local_4c = param_2 + 0xa0;
  local_8c = param_2 + 0xac;
  local_54 = param_2 + 0xb8;
  local_ac = param_2 + 0xc4;
  local_5c = param_2 + 0xd0;
  local_94 = param_2 + 0xdc;
  local_64 = param_2 + 0xe8;
  local_b8 = param_2 + 0xf4;
  local_6c = param_2 + 0x100;
  local_9c = param_2 + 0x10c;
  local_28 = param_2 + 0x118;
  local_b4 = param_2 + 0x124;
  local_2c = param_2 + 0x130;
  local_30 = param_2 + 0x13c;
  local_38 = param_2 + 0x148;
  local_40 = param_2 + 0x154;
  local_48 = param_2 + 0x160;
  local_50 = param_2 + 0x16c;
  local_58 = param_2 + 0x178;
  local_60 = param_2 + 0x184;
  local_68 = param_2 + 400;
  local_70 = param_2 + 0x19c;
  local_78 = param_2 + 0x1a8;
  iVar5 = param_2 + 0x1c;
  local_80 = param_2 + 0x1b4;
  local_88 = param_2 + 0x1c0;
  local_90 = param_2 + 0x1cc;
  local_20 = **(int **)(param_2 + 0x20);
  ExceptionList = &local_10;
  local_a0 = param_1;
  local_24 = iVar5;
  local_1c = iVar5;
  do {
    iVar4 = local_20;
    iVar6 = local_24;
    local_c4 = *(int *)(iVar5 + 4);
    if ((local_24 == 0) || (local_24 != iVar5)) {
      FUN_004dd294();
    }
    if (iVar4 == local_c4) {
      ExceptionList = local_10;
      return;
    }
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    param_2 = (uint)*(ushort *)(iVar4 + 0xc);
    local_14 = FUN_00401370(0x18);
    local_8 = 0;
    if (local_14 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c48d0();
    }
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar7 = 0;
      while( true ) {
        iVar6 = local_18;
        iVar4 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar4 + 4) == 0) ||
           ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 1) <= uVar7)) break;
        local_14 = FUN_00401370(0xf4);
        local_8 = 1;
        if (local_14 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_006c3880();
        }
        local_8 = 0xffffffff;
        local_14 = iVar5;
        if (iVar5 == 0) {
LAB_0069f66e:
          uVar7 = uVar7 + 1;
          iVar5 = local_1c;
        }
        else {
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(uint *)(iVar5 + 0x5c) = (uint)*(ushort *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6c) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6e) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a6150(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x1c) <= uVar7)) {
            FUN_004dd294();
          }
          FUN_004095b0(*(int *)(iVar6 + 4) + uVar7 * 0x1c,0,0xffffffff);
          iVar6 = FUN_006a5ba0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x90) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x60) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x62) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 100) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x66) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x68) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6a) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xac) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0x70) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x96) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa6) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xa8) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x98) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9a) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9c) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9e) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa0) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa2) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xb4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xb8) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xbc) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xbe) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xc0) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xc4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xc6) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 200) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xca) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xcc) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xce) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd0) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd2) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = local_18 + 4;
          *(short *)(iVar5 + 0x92) = (short)uVar7;
          uVar1 = *(uint *)(local_18 + 8);
          if ((uVar1 == 0) ||
             ((uint)((int)(*(int *)(local_18 + 0x10) - uVar1) >> 2) <=
              (uint)((int)(*(int *)(local_18 + 0xc) - uVar1) >> 2))) {
            uVar3 = *(uint *)(local_18 + 0xc);
            if (uVar3 < uVar1) {
              FUN_004dd294();
            }
            FUN_006c7090(local_d0,iVar6,uVar3,&local_14);
            goto LAB_0069f66e;
          }
          piVar2 = *(int **)(local_18 + 0xc);
          *piVar2 = iVar5;
          *(int **)(local_18 + 0xc) = piVar2 + 1;
          uVar7 = uVar7 + 1;
          iVar5 = local_1c;
        }
      }
      *(short *)(iVar6 + 0x16) = (short)uVar7;
      local_c0[0] = (undefined2)param_2;
      local_bc = iVar6;
      FUN_006a3a70(local_dc,local_c0);
    }
    FUN_006298d0();
  } while( true );
}



// --- FUN_0069f6e0 @ 0069f6e0 (1206 bytes) ---

void __thiscall FUN_0069f6e0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_80 [12];
  undefined1 local_74 [12];
  int local_68;
  undefined2 local_64 [2];
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfeb04;
  local_10 = ExceptionList;
  local_1c = param_2 + 0x5a0;
  local_20 = param_2 + 0x5ac;
  local_24 = param_2 + 0x5b8;
  local_28 = param_2 + 0x5c4;
  local_2c = param_2 + 0x5d0;
  local_30 = param_2 + 0x5dc;
  local_34 = param_2 + 0x5e8;
  local_38 = param_2 + 0x5f4;
  local_3c = param_2 + 0x600;
  iVar6 = param_2 + 0x594;
  local_40 = param_2 + 0x60c;
  local_44 = param_2 + 0x618;
  local_48 = param_2 + 0x624;
  local_58 = **(int **)(param_2 + 0x598);
  ExceptionList = &local_10;
  local_5c = iVar6;
  local_54 = param_1;
  local_50 = iVar6;
  while( true ) {
    iVar4 = local_58;
    iVar5 = local_5c;
    local_68 = *(int *)(iVar6 + 4);
    if ((local_5c == 0) || (local_5c != iVar6)) {
      FUN_004dd294();
    }
    if (iVar4 == local_68) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    param_2 = (uint)*(ushort *)(iVar4 + 0xc);
    local_4c = FUN_00401370(0x1c);
    uVar7 = 0;
    local_8 = 0;
    if (local_4c == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c5150();
    }
    local_8 = 0xffffffff;
    local_14 = 0;
    while( true ) {
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) break;
      local_4c = FUN_00401370(0xf4);
      local_8 = 1;
      if (local_4c == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_006c3880();
      }
      local_8 = 0xffffffff;
      local_4c = iVar6;
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(uint *)(iVar6 + 0x5c) = (uint)*(ushort *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x6c) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_006a6150(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x1c) <= uVar7)) {
        FUN_004dd294();
      }
      FUN_004095b0(*(int *)(iVar5 + 4) + local_14,0,0xffffffff);
      iVar5 = FUN_006a5ba0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x90) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x60) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x62) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 100) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x66) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x68) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0x6a) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_0062d1d0(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar6 + 0xac) = *(undefined2 *)(*(int *)(iVar5 + 4) + uVar7 * 2);
      iVar5 = FUN_006a5c80(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
      iVar5 = FUN_006a5c80(&param_2);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar6 + 0xa8) = *(undefined4 *)(*(int *)(iVar5 + 4) + uVar7 * 4);
      iVar5 = local_18 + 4;
      *(short *)(iVar6 + 0x92) = (short)uVar7;
      uVar1 = *(uint *)(local_18 + 8);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_18 + 0x10) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_18 + 0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(local_18 + 0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_74,iVar5,uVar3,&local_4c);
        uVar7 = uVar7 + 1;
        local_14 = local_14 + 0x1c;
        iVar6 = local_50;
      }
      else {
        piVar2 = *(int **)(local_18 + 0xc);
        *piVar2 = iVar6;
        *(int **)(local_18 + 0xc) = piVar2 + 1;
        uVar7 = uVar7 + 1;
        local_14 = local_14 + 0x1c;
        iVar6 = local_50;
      }
    }
    local_64[0] = (undefined2)param_2;
    *(undefined1 *)(local_18 + 0x18) = 1;
    local_60 = local_18;
    FUN_006a3a70(local_80,local_64);
    FUN_006298d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0069fba0 @ 0069fba0 (2771 bytes) ---

void __thiscall FUN_0069fba0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_dc [12];
  undefined1 local_d0 [12];
  int local_c4;
  undefined2 local_c0 [2];
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfeb24;
  local_10 = ExceptionList;
  local_74 = param_2 + 0x63c;
  local_98 = param_2 + 0x648;
  local_a8 = param_2 + 0x654;
  local_7c = param_2 + 0x660;
  local_34 = param_2 + 0x66c;
  local_a4 = param_2 + 0x678;
  local_3c = param_2 + 0x684;
  local_84 = param_2 + 0x690;
  local_44 = param_2 + 0x69c;
  local_b0 = param_2 + 0x6a8;
  local_4c = param_2 + 0x6b4;
  local_8c = param_2 + 0x6c0;
  local_54 = param_2 + 0x6cc;
  local_ac = param_2 + 0x720;
  local_5c = param_2 + 0x72c;
  local_94 = param_2 + 0x6d8;
  local_64 = param_2 + 0x6e4;
  local_b8 = param_2 + 0x6f0;
  local_6c = param_2 + 0x6fc;
  local_9c = param_2 + 0x708;
  local_28 = param_2 + 0x714;
  local_b4 = param_2 + 0x738;
  local_2c = param_2 + 0x744;
  local_30 = param_2 + 0x750;
  local_38 = param_2 + 0x75c;
  local_40 = param_2 + 0x768;
  local_48 = param_2 + 0x774;
  local_50 = param_2 + 0x780;
  local_58 = param_2 + 0x78c;
  local_60 = param_2 + 0x798;
  local_68 = param_2 + 0x7a4;
  local_70 = param_2 + 0x7b0;
  local_78 = param_2 + 0x7bc;
  iVar5 = param_2 + 0x630;
  local_80 = param_2 + 0x7c8;
  local_88 = param_2 + 0x7d4;
  local_90 = param_2 + 0x7e0;
  local_20 = **(int **)(param_2 + 0x634);
  ExceptionList = &local_10;
  local_a0 = param_1;
  local_24 = iVar5;
  local_1c = iVar5;
  do {
    iVar4 = local_20;
    iVar6 = local_24;
    local_c4 = *(int *)(iVar5 + 4);
    if ((local_24 == 0) || (local_24 != iVar5)) {
      FUN_004dd294();
    }
    if (iVar4 == local_c4) {
      ExceptionList = local_10;
      return;
    }
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    param_2 = (uint)*(ushort *)(iVar4 + 0xc);
    local_14 = FUN_00401370(0x18);
    local_8 = 0;
    if (local_14 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c4d60();
    }
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar7 = 0;
      while( true ) {
        iVar6 = local_18;
        iVar4 = FUN_0062d1d0(&param_2);
        if ((*(int *)(iVar4 + 4) == 0) ||
           ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 1) <= uVar7)) break;
        local_14 = FUN_00401370(0xf4);
        local_8 = 1;
        if (local_14 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_006c3880();
        }
        local_8 = 0xffffffff;
        local_14 = iVar5;
        if (iVar5 == 0) {
LAB_006a060e:
          uVar7 = uVar7 + 1;
          iVar5 = local_1c;
        }
        else {
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(uint *)(iVar5 + 0x5c) = (uint)*(ushort *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6c) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6e) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a6150(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x1c) <= uVar7)) {
            FUN_004dd294();
          }
          FUN_004095b0(*(int *)(iVar6 + 4) + uVar7 * 0x1c,0,0xffffffff);
          iVar6 = FUN_006a5ba0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x90) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x60) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x62) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 100) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x66) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x68) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x6a) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xac) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0x70) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x96) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa6) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xa8) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x98) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9a) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9c) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0x9e) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa0) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xa2) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xb4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xb8) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xbc) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xbe) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_006a5c80(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar5 + 0xc0) = *(undefined4 *)(*(int *)(iVar6 + 4) + uVar7 * 4);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xc4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xc6) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 200) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xca) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xcc) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xce) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd0) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd2) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = FUN_0062d1d0(&param_2);
          if ((*(int *)(iVar6 + 4) == 0) ||
             ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 1) <= uVar7)) {
            FUN_004dd294();
          }
          *(undefined2 *)(iVar5 + 0xd4) = *(undefined2 *)(*(int *)(iVar6 + 4) + uVar7 * 2);
          iVar6 = local_18 + 4;
          *(short *)(iVar5 + 0x92) = (short)uVar7;
          uVar1 = *(uint *)(local_18 + 8);
          if ((uVar1 == 0) ||
             ((uint)((int)(*(int *)(local_18 + 0x10) - uVar1) >> 2) <=
              (uint)((int)(*(int *)(local_18 + 0xc) - uVar1) >> 2))) {
            uVar3 = *(uint *)(local_18 + 0xc);
            if (uVar3 < uVar1) {
              FUN_004dd294();
            }
            FUN_006c7090(local_d0,iVar6,uVar3,&local_14);
            goto LAB_006a060e;
          }
          piVar2 = *(int **)(local_18 + 0xc);
          *piVar2 = iVar5;
          *(int **)(local_18 + 0xc) = piVar2 + 1;
          uVar7 = uVar7 + 1;
          iVar5 = local_1c;
        }
      }
      *(short *)(iVar6 + 0x16) = (short)uVar7;
      local_c0[0] = (undefined2)param_2;
      local_bc = iVar6;
      FUN_006a3a70(local_dc,local_c0);
    }
    FUN_006298d0();
  } while( true );
}



// --- FUN_006a0680 @ 006a0680 (1496 bytes) ---

void FUN_006a0680(undefined4 param_1,int *param_2,int param_3,undefined1 **param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puStack_a0;
  uint uStack_9c;
  undefined1 **ppuStack_98;
  undefined1 **ppuStack_94;
  undefined1 local_84 [20];
  undefined4 local_70 [5];
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  int *local_44;
  undefined1 local_40 [4];
  int *local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  int *local_30;
  undefined1 *local_2c;
  int *local_28;
  undefined1 *local_24 [2];
  int local_1c;
  undefined1 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puVar2 = (undefined1 *)param_4;
  puStack_c = &LAB_00bfeb56;
  local_10 = ExceptionList;
  local_8 = 0;
  if ((*(int *)((int)param_4 + 4) == 0) ||
     (iVar7 = *(int *)((int)param_4 + 8) - *(int *)((int)param_4 + 4), iVar4 = iVar7 >> 0x1f,
     iVar7 / 0xf4 + iVar4 == iVar4)) {
    ppuStack_94 = (undefined1 **)0x6a06d0;
    ExceptionList = &local_10;
    FUN_006c32b0();
    ExceptionList = local_10;
    return;
  }
  ppuStack_94 = (undefined1 **)0x6a06eb;
  ExceptionList = &local_10;
  local_3c = (int *)FUN_007601f0();
  *(undefined1 *)((int)local_3c + 0x21) = 1;
  local_3c[1] = (int)local_3c;
  *local_3c = (int)local_3c;
  local_3c[2] = (int)local_3c;
  local_38 = 0;
  piVar1 = (int *)*param_2;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (piVar1 == param_2) {
    ppuStack_94 = (undefined1 **)0x6a0718;
    FUN_004dd294();
  }
  iVar4 = piVar1[2];
  uVar9 = 0;
  ppuStack_94 = (undefined1 **)0x6a0727;
  local_1c = iVar4;
  iVar7 = FUN_006a1cb0();
  if (iVar7 != 0) {
    local_14 = (int *)0x0;
    do {
      if ((*(int *)(puVar2 + 4) == 0) ||
         ((uint)((*(int *)(puVar2 + 8) - *(int *)(puVar2 + 4)) / 0xf4) <= uVar9)) {
        ppuStack_94 = (undefined1 **)0x6a075d;
        FUN_004dd294();
      }
      ppuStack_94 = *(undefined1 ***)((int)local_14 + *(int *)(puVar2 + 4) + 0x5c);
      ppuStack_98 = (undefined1 **)0x6a0774;
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
      if (iVar7 != 0) {
        ppuStack_94 = (undefined1 **)uVar9;
        switch(iVar4) {
        case 0:
          ppuStack_98 = (undefined1 **)0x6a0794;
          iVar4 = FUN_006a1cd0();
          ppuStack_94 = *(undefined1 ***)(iVar4 + 0x5c);
          ppuStack_98 = (undefined1 **)0x6a07a5;
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
          puVar8 = *(undefined1 **)(iVar4 + 0x1cc);
          if (puVar8 != (undefined1 *)0x0) break;
          puVar8 = (undefined1 *)0x35;
          goto LAB_006a0862;
        case 1:
          ppuStack_98 = (undefined1 **)0x6a07c5;
          iVar4 = FUN_006a1cd0();
          ppuStack_94 = *(undefined1 ***)(iVar4 + 0x5c);
          ppuStack_98 = (undefined1 **)0x6a07d6;
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
          puVar8 = *(undefined1 **)(iVar4 + 0xa4);
          break;
        case 2:
          ppuStack_98 = (undefined1 **)0x6a07e6;
          iVar4 = FUN_006a1cd0();
          ppuStack_94 = *(undefined1 ***)(iVar4 + 0x5c);
          ppuStack_98 = (undefined1 **)0x6a07f7;
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
          puVar8 = *(undefined1 **)(iVar4 + 0xa8);
          break;
        case 3:
          ppuStack_98 = (undefined1 **)0x6a0807;
          FUN_006a1cd0();
          ppuStack_94 = (undefined1 **)0x6a080e;
          uVar6 = FUN_006c37b0();
          puVar8 = (undefined1 *)(uVar6 & 0xffff);
          break;
        case 4:
          ppuStack_98 = (undefined1 **)0x6a081b;
          iVar4 = FUN_006a1cd0();
          puVar8 = *(undefined1 **)(iVar4 + 0x5c);
          break;
        case 5:
          ppuStack_98 = (undefined1 **)0x6a0828;
          iVar4 = FUN_006a1cd0();
          ppuStack_94 = *(undefined1 ***)(iVar4 + 0x5c);
          ppuStack_98 = (undefined1 **)0x6a0839;
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
          if (*(ushort *)(iVar4 + 0x19e) < 2) {
            puVar8 = &DAT_00000001;
            goto LAB_006a0862;
          }
          ppuStack_98 = (undefined1 **)0x6a0855;
          ppuStack_94 = (undefined1 **)uVar9;
          iVar4 = FUN_006a1cd0();
          puVar8 = (undefined1 *)(int)*(short *)(iVar4 + 0x6c);
          break;
        default:
          goto switchD_006a0785_default;
        }
        if (puVar8 != (undefined1 *)0xffffffff) {
LAB_006a0862:
          ppuStack_94 = local_24;
          ppuStack_98 = &local_2c;
          uStack_9c = 0x6a0875;
          local_24[0] = puVar8;
          FUN_006a2340();
          local_30 = local_3c;
          if ((local_2c == (undefined1 *)0x0) || (local_2c != local_40)) {
            ppuStack_94 = (undefined1 **)0x6a088e;
            FUN_004dd294();
          }
          if (local_28 == local_30) {
            local_58 = 0;
            local_54 = 0;
            local_50 = 0;
            local_8._0_1_ = 2;
            ppuStack_98 = (undefined1 **)0x6a08b1;
            ppuStack_94 = (undefined1 **)uVar9;
            ppuStack_94 = (undefined1 **)FUN_006a1cd0();
            ppuStack_98 = (undefined1 **)0x6a08ba;
            FUN_006a5d70();
            local_24[0] = (undefined1 *)&puStack_a0;
            FUN_006a4350(local_5c);
            puVar5 = (undefined4 *)FUN_006a4a30(local_84,puVar8);
            local_70[0] = *puVar5;
            ppuStack_94 = (undefined1 **)(puVar5 + 1);
            local_8._0_1_ = 3;
            ppuStack_98 = (undefined1 **)0x6a08ed;
            FUN_006a4350();
            ppuStack_94 = (undefined1 **)local_70;
            ppuStack_98 = (undefined1 **)&local_4c;
            local_8._0_1_ = 4;
            uStack_9c = 0x6a0901;
            FUN_006a5e10();
            local_8._0_1_ = 3;
            ppuStack_94 = (undefined1 **)0x6a090d;
            FUN_006a2a20();
            local_8._0_1_ = 2;
            ppuStack_94 = (undefined1 **)0x6a0919;
            FUN_006a2a20();
            local_8 = CONCAT31(local_8._1_3_,1);
            ppuStack_94 = (undefined1 **)0x6a0925;
            FUN_006a2a20();
          }
          else {
            if (local_2c == (undefined1 *)0x0) {
              ppuStack_94 = (undefined1 **)0x6a0932;
              FUN_004dd294();
            }
            if (local_28 == *(int **)(local_2c + 4)) {
              ppuStack_94 = (undefined1 **)0x6a0942;
              FUN_004dd294();
            }
            ppuStack_98 = (undefined1 **)0x6a094a;
            ppuStack_94 = (undefined1 **)uVar9;
            ppuStack_94 = (undefined1 **)FUN_006a1cd0();
            ppuStack_98 = (undefined1 **)0x6a0956;
            FUN_006a5d70();
          }
        }
      }
switchD_006a0785_default:
      local_14 = local_14 + 0x3d;
      uVar9 = uVar9 + 1;
      ppuStack_94 = (undefined1 **)0x6a0967;
      uVar6 = FUN_006a1cb0();
      iVar4 = local_1c;
    } while (uVar9 < uVar6);
  }
  uVar9 = *(uint *)(puVar2 + 8);
  if (uVar9 < *(uint *)(puVar2 + 4)) {
    ppuStack_94 = (undefined1 **)0x6a097c;
    FUN_004dd294();
  }
  uVar6 = *(uint *)(puVar2 + 4);
  if (*(uint *)(puVar2 + 8) < uVar6) {
    ppuStack_94 = (undefined1 **)0x6a0989;
    FUN_004dd294();
  }
  ppuStack_98 = (undefined1 **)puVar2;
  puStack_a0 = puVar2;
  uStack_9c = uVar6;
  ppuStack_94 = (undefined1 **)uVar9;
  FUN_006a4410(&local_34);
  piVar1 = (int *)*param_2;
  if (piVar1 == param_2) {
    ppuStack_94 = (undefined1 **)0x6a09a6;
    FUN_004dd294();
    if (piVar1 == param_2) {
      if (local_1c == 5) {
        local_48 = local_40;
        local_4c = 0;
        local_44 = local_3c;
        while( true ) {
          piVar3 = local_44;
          puVar2 = local_48;
          piVar1 = (int *)*local_3c;
          if ((local_48 == (undefined1 *)0x0) || (local_48 != local_40)) {
            ppuStack_94 = (undefined1 **)0x6a09f9;
            FUN_004dd294();
          }
          if (piVar3 == piVar1) break;
          if (param_3 != 0) {
            ppuStack_94 = (undefined1 **)0x6a0a15;
            local_2c = puVar2;
            local_28 = piVar3;
            FUN_006a1e20();
            puVar8 = local_2c;
            if (local_2c == (undefined1 *)0x0) {
              ppuStack_94 = (undefined1 **)0x6a0a21;
              FUN_004dd294();
            }
            if (local_28 == *(int **)(puVar8 + 4)) {
              ppuStack_94 = (undefined1 **)0x6a0a2e;
              FUN_004dd294();
            }
            ppuStack_94 = (undefined1 **)(local_28 + 4);
            local_24[0] = (undefined1 *)&puStack_a0;
            FUN_006a4100(&param_1);
            FUN_006a0680();
          }
          uVar9 = 0;
          local_1c = 0;
          local_14 = piVar3;
          local_18 = puVar2;
          while( true ) {
            ppuStack_94 = (undefined1 **)0x6a0a61;
            FUN_006a1e20();
            puVar2 = local_18;
            if (local_18 == (undefined1 *)0x0) {
              ppuStack_94 = (undefined1 **)0x6a0a6d;
              FUN_004dd294();
            }
            piVar1 = local_14;
            if (local_14 == *(int **)(puVar2 + 4)) {
              ppuStack_94 = (undefined1 **)0x6a0a7a;
              FUN_004dd294();
            }
            iVar4 = piVar1[5];
            if ((iVar4 == 0) || ((uint)((piVar1[6] - iVar4) / 0xf4) <= uVar9)) break;
            local_30 = local_44;
            local_34 = local_48;
            ppuStack_94 = (undefined1 **)0x6a0ab3;
            FUN_006a1e20();
            puVar2 = local_34;
            if (local_34 == (undefined1 *)0x0) {
              ppuStack_94 = (undefined1 **)0x6a0abf;
              FUN_004dd294();
            }
            piVar1 = local_30;
            if (local_30 == *(int **)(puVar2 + 4)) {
              ppuStack_94 = (undefined1 **)0x6a0acc;
              FUN_004dd294();
            }
            if ((piVar1[5] == 0) || ((uint)((piVar1[6] - piVar1[5]) / 0xf4) <= uVar9)) {
              ppuStack_94 = (undefined1 **)0x6a0af2;
              FUN_004dd294();
            }
            iVar4 = local_1c;
            ppuStack_94 = (undefined1 **)(piVar1[5] + local_1c);
            ppuStack_98 = (undefined1 **)0x6a0b03;
            FUN_006a5d70();
            uVar9 = uVar9 + 1;
            local_1c = iVar4 + 0xf4;
            local_14 = local_44;
            local_18 = local_48;
          }
          ppuStack_94 = (undefined1 **)0x6a0b22;
          FUN_006a1e20();
        }
      }
      else {
        local_28 = (int *)*local_3c;
        local_2c = local_40;
        while( true ) {
          piVar1 = local_28;
          puVar2 = local_2c;
          local_30 = local_3c;
          if ((local_2c == (undefined1 *)0x0) || (local_2c != local_40)) {
            ppuStack_94 = (undefined1 **)0x6a0b56;
            FUN_004dd294();
          }
          if (piVar1 == local_30) break;
          if (param_3 != 0) {
            if (puVar2 == (undefined1 *)0x0) {
              ppuStack_94 = (undefined1 **)0x6a0b6e;
              FUN_004dd294();
            }
            if (piVar1 == *(int **)(puVar2 + 4)) {
              ppuStack_94 = (undefined1 **)0x6a0b78;
              FUN_004dd294();
            }
            ppuStack_94 = (undefined1 **)(piVar1 + 4);
            param_4 = &puStack_a0;
            FUN_006a4100(&param_1);
            FUN_006a0680();
          }
          uVar9 = 0;
          param_4 = (undefined1 **)0x0;
          while( true ) {
            if (local_2c == (undefined1 *)0x0) {
              ppuStack_94 = (undefined1 **)0x6a0bab;
              FUN_004dd294();
            }
            if (piVar1 == *(int **)(local_2c + 4)) {
              ppuStack_94 = (undefined1 **)0x6a0bb8;
              FUN_004dd294();
            }
            if ((piVar1[5] == 0) || ((uint)((piVar1[6] - piVar1[5]) / 0xf4) <= uVar9)) break;
            if (piVar1 == *(int **)(local_2c + 4)) {
              ppuStack_94 = (undefined1 **)0x6a0be6;
              FUN_004dd294();
            }
            if ((piVar1[5] == 0) || ((uint)((piVar1[6] - piVar1[5]) / 0xf4) <= uVar9)) {
              ppuStack_94 = (undefined1 **)0x6a0c0c;
              FUN_004dd294();
            }
            ppuStack_94 = (undefined1 **)((int)param_4 + piVar1[5]);
            ppuStack_98 = (undefined1 **)0x6a0c1a;
            FUN_006a5d70();
            uVar9 = uVar9 + 1;
            param_4 = (undefined1 **)((int)param_4 + 0xf4);
          }
          ppuStack_94 = (undefined1 **)0x6a0c31;
          FUN_006298d0();
        }
      }
      uStack_9c = *local_3c;
      ppuStack_94 = (undefined1 **)local_3c;
      puStack_a0 = local_40;
      local_8 = local_8 & 0xffffff00;
      ppuStack_98 = (undefined1 **)puStack_a0;
      FUN_006a6080(&local_34);
      ppuStack_94 = (undefined1 **)local_3c;
                    /* WARNING: Subroutine does not return */
      ppuStack_98 = (undefined1 **)&UNK_006a0c62;
      FUN_004013b0();
    }
  }
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
  ppuStack_98 = (undefined1 **)&UNK_006a09c0;
  ppuStack_94 = (undefined1 **)piVar1;
  FUN_004013b0();
}



// --- FUN_006a0cd0 @ 006a0cd0 (3813 bytes) ---

void __thiscall FUN_006a0cd0(undefined1 *param_1,undefined1 **param_2)

{
  undefined1 **ppuVar1;
  short *psVar2;
  undefined2 uVar3;
  ushort uVar4;
  short *psVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 **ppuVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  uint uVar15;
  undefined1 **ppuStack_1d8;
  undefined1 **ppuStack_1d4;
  short **ppsStack_1d0;
  undefined1 **ppuStack_1cc;
  undefined1 local_1bc [92];
  undefined4 local_160;
  undefined2 local_150;
  short local_12a;
  undefined2 local_126;
  undefined1 *local_c8;
  uint local_c4;
  undefined1 *local_c0;
  int local_bc;
  undefined1 *local_b8;
  short *local_b4;
  short *local_b0;
  int local_ac;
  undefined1 *local_a8;
  short *local_a4;
  short *local_a0;
  int local_9c;
  undefined1 *local_98;
  short *local_94;
  short *local_90;
  int local_8c;
  undefined1 local_88 [4];
  int local_84;
  int local_80;
  undefined1 *local_78;
  short *local_74;
  short *local_70;
  int local_6c;
  undefined1 local_68 [4];
  undefined1 **local_64;
  undefined4 local_60;
  undefined1 local_5c [4];
  int local_58;
  undefined4 local_54;
  undefined1 *local_50;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  short local_38;
  short local_36;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_18;
  undefined1 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfebe0;
  local_10 = ExceptionList;
  sVar7 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_8 = 1;
  local_50 = param_1;
  if (param_2 == (undefined1 **)0x0) {
    local_20 = **(int **)(param_1 + 4);
    local_1c = 0;
    ExceptionList = &local_10;
    local_24 = param_1;
    while( true ) {
      iVar8 = local_20;
      puVar10 = local_24;
      iVar12 = *(int *)(local_50 + 4);
      if ((local_24 == (undefined1 *)0x0) || (local_24 != local_50)) {
        ppuStack_1cc = (undefined1 **)0x6a0d40;
        FUN_004dd294();
      }
      if (iVar8 == iVar12) break;
      if (puVar10 == (undefined1 *)0x0) {
        ppuStack_1cc = (undefined1 **)0x6a0d51;
        FUN_004dd294();
      }
      if (iVar8 == *(int *)(puVar10 + 4)) {
        ppuStack_1cc = (undefined1 **)0x6a0d5b;
        FUN_004dd294();
      }
      iVar12 = *(int *)(iVar8 + 0x10);
      if (iVar12 != 0) {
        sVar7 = 0;
        while( true ) {
          if (*(int *)(iVar12 + 8) == 0) {
            sVar6 = 0;
          }
          else {
            sVar6 = (short)(*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8) >> 2);
          }
          if (sVar6 <= sVar7) break;
          ppuStack_1cc = (undefined1 **)0x6a0d8f;
          FUN_006c3880();
          local_8 = CONCAT31(local_8._1_3_,2);
          uVar14 = (uint)sVar7;
          if ((*(int *)(iVar12 + 8) == 0) ||
             ((uint)(*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8) >> 2) <= uVar14)) {
            ppuStack_1cc = (undefined1 **)0x6a0dae;
            FUN_004dd294();
          }
          iVar8 = *(int *)(iVar12 + 8);
          local_160 = *(undefined4 *)(*(int *)(iVar8 + uVar14 * 4) + 0x5c);
          if ((iVar8 == 0) || ((uint)(*(int *)(iVar12 + 0xc) - iVar8 >> 2) <= uVar14)) {
            ppuStack_1cc = (undefined1 **)0x6a0dd4;
            FUN_004dd294();
          }
          iVar8 = *(int *)(iVar12 + 8);
          local_150 = *(undefined2 *)(*(int *)(iVar8 + uVar14 * 4) + 0x6c);
          if ((iVar8 == 0) || ((uint)(*(int *)(iVar12 + 0xc) - iVar8 >> 2) <= uVar14)) {
            ppuStack_1cc = (undefined1 **)0x6a0dfc;
            FUN_004dd294();
          }
          local_126 = *(undefined2 *)(*(int *)(*(int *)(iVar12 + 8) + uVar14 * 4) + 0x96);
          local_12a = (short)local_1c;
          local_1c = local_1c + 1;
          ppuStack_1cc = (undefined1 **)local_1bc;
          ppsStack_1d0 = (short **)0x6a0e2f;
          FUN_006a5d70();
          local_8 = CONCAT31(local_8._1_3_,1);
          ppuStack_1cc = (undefined1 **)0x6a0e3e;
          FUN_006c3820();
          sVar7 = sVar7 + 1;
        }
      }
      ppuStack_1cc = (undefined1 **)0x6a0e4e;
      FUN_00b36cd0();
    }
  }
  else if (param_2 == (undefined1 **)0x8) {
    local_20 = **(int **)(param_1 + 0x10);
    local_24 = param_1 + 0xc;
    local_1c = 0;
    ExceptionList = &local_10;
    local_18 = local_24;
    while( true ) {
      iVar8 = local_20;
      puVar10 = local_24;
      iVar12 = *(int *)(local_18 + 4);
      if ((local_24 == (undefined1 *)0x0) || (local_24 != local_18)) {
        ppuStack_1cc = (undefined1 **)0x6a0e93;
        FUN_004dd294();
      }
      if (iVar8 == iVar12) break;
      if (puVar10 == (undefined1 *)0x0) {
        ppuStack_1cc = (undefined1 **)0x6a0ea4;
        FUN_004dd294();
      }
      if (iVar8 == *(int *)(puVar10 + 4)) {
        ppuStack_1cc = (undefined1 **)0x6a0eae;
        FUN_004dd294();
      }
      iVar12 = *(int *)(iVar8 + 0x10);
      if (iVar12 != 0) {
        sVar7 = 0;
        while( true ) {
          if (*(int *)(iVar12 + 8) == 0) {
            sVar6 = 0;
          }
          else {
            sVar6 = (short)(*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8) >> 2);
          }
          if (sVar6 <= sVar7) break;
          ppuStack_1cc = (undefined1 **)0x6a0ee7;
          FUN_006c3880();
          local_8 = CONCAT31(local_8._1_3_,3);
          uVar14 = (uint)sVar7;
          if ((*(int *)(iVar12 + 8) == 0) ||
             ((uint)(*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8) >> 2) <= uVar14)) {
            ppuStack_1cc = (undefined1 **)0x6a0f06;
            FUN_004dd294();
          }
          iVar8 = *(int *)(iVar12 + 8);
          local_160 = *(undefined4 *)(*(int *)(iVar8 + uVar14 * 4) + 0x5c);
          if ((iVar8 == 0) || ((uint)(*(int *)(iVar12 + 0xc) - iVar8 >> 2) <= uVar14)) {
            ppuStack_1cc = (undefined1 **)0x6a0f2a;
            FUN_004dd294();
          }
          iVar8 = *(int *)(iVar12 + 8);
          local_150 = *(undefined2 *)(*(int *)(iVar8 + uVar14 * 4) + 0x6c);
          if ((iVar8 == 0) || ((uint)(*(int *)(iVar12 + 0xc) - iVar8 >> 2) <= uVar14)) {
            ppuStack_1cc = (undefined1 **)0x6a0f50;
            FUN_004dd294();
          }
          local_126 = *(undefined2 *)(*(int *)(*(int *)(iVar12 + 8) + uVar14 * 4) + 0x96);
          ppuStack_1cc = (undefined1 **)local_1bc;
          local_12a = (short)local_1c;
          local_1c = local_1c + 1;
          ppsStack_1d0 = (short **)0x6a0f83;
          FUN_006a5d70();
          local_8 = CONCAT31(local_8._1_3_,1);
          ppuStack_1cc = (undefined1 **)0x6a0f92;
          FUN_006c3820();
          sVar7 = sVar7 + 1;
        }
      }
      ppuStack_1cc = (undefined1 **)0x6a0fa2;
      FUN_00b36cd0();
    }
  }
  else {
    if (param_2 != (undefined1 **)&DAT_00000004) {
      local_8 = 0;
      ppuStack_1cc = (undefined1 **)0x6a1c64;
      ExceptionList = &local_10;
      FUN_006a2a20();
      goto LAB_006a1c69;
    }
    local_20 = **(int **)(param_1 + 0x28);
    local_24 = param_1 + 0x24;
    ExceptionList = &local_10;
    local_18 = local_24;
    while( true ) {
      puVar10 = local_24;
      iVar12 = *(int *)(local_18 + 4);
      if ((local_24 == (undefined1 *)0x0) || (local_24 != local_18)) {
        ppuStack_1cc = (undefined1 **)0x6a0fe0;
        FUN_004dd294();
      }
      if (local_20 == iVar12) break;
      if (puVar10 == (undefined1 *)0x0) {
        ppuStack_1cc = (undefined1 **)0x6a0ff2;
        FUN_004dd294();
      }
      if (local_20 == *(int *)(puVar10 + 4)) {
        ppuStack_1cc = (undefined1 **)0x6a0fff;
        FUN_004dd294();
      }
      iVar12 = *(int *)(local_20 + 0x10);
      if (iVar12 != 0) {
        local_1c = 0;
        while( true ) {
          if (*(int *)(iVar12 + 8) == 0) {
            sVar6 = 0;
          }
          else {
            sVar6 = (short)(*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8) >> 2);
          }
          if (sVar6 <= (short)local_1c) break;
          ppuStack_1cc = (undefined1 **)0x6a103c;
          FUN_006c3880();
          local_8 = CONCAT31(local_8._1_3_,4);
          if (local_20 == *(int *)(puVar10 + 4)) {
            ppuStack_1cc = (undefined1 **)0x6a104d;
            FUN_004dd294();
          }
          ppuStack_1cc = (undefined1 **)(uint)*(ushort *)(local_20 + 0xc);
          ppsStack_1d0 = (short **)0x6a105d;
          iVar8 = FUN_006937a0();
          if (iVar8 == 0) {
            local_160 = 0;
          }
          else {
            uVar14 = (uint)(short)local_1c;
            if ((*(int *)(iVar12 + 8) == 0) ||
               ((uint)(*(int *)(iVar12 + 0xc) - *(int *)(iVar12 + 8) >> 2) <= uVar14)) {
              ppuStack_1cc = (undefined1 **)0x6a107d;
              FUN_004dd294();
            }
            iVar8 = *(int *)(iVar12 + 8);
            local_160 = *(undefined4 *)(*(int *)(iVar8 + uVar14 * 4) + 0x5c);
            if ((iVar8 == 0) || ((uint)(*(int *)(iVar12 + 0xc) - iVar8 >> 2) <= uVar14)) {
              ppuStack_1cc = (undefined1 **)0x6a10a1;
              FUN_004dd294();
            }
            iVar8 = *(int *)(iVar12 + 8);
            local_150 = *(undefined2 *)(*(int *)(iVar8 + uVar14 * 4) + 0x6c);
            if ((iVar8 == 0) || ((uint)(*(int *)(iVar12 + 0xc) - iVar8 >> 2) <= uVar14)) {
              ppuStack_1cc = (undefined1 **)0x6a10c7;
              FUN_004dd294();
            }
            local_126 = *(undefined2 *)(*(int *)(*(int *)(iVar12 + 8) + uVar14 * 4) + 0x96);
            puVar10 = local_24;
          }
          ppuStack_1cc = (undefined1 **)local_1bc;
          ppsStack_1d0 = (short **)0x6a1103;
          local_12a = sVar7;
          FUN_006a5d70();
          local_8 = CONCAT31(local_8._1_3_,1);
          ppuStack_1cc = (undefined1 **)0x6a1112;
          FUN_006c3820();
          local_1c = local_1c + 1;
          sVar7 = sVar7 + 1;
        }
      }
      ppuStack_1cc = (undefined1 **)0x6a1123;
      FUN_00b36cd0();
    }
  }
  iVar12 = local_2c;
  if ((local_30 != 0) &&
     (local_18 = (undefined1 *)((local_2c - local_30) / 0xf4), local_18 != (undefined1 *)0x0)) {
    ppuStack_1cc = (undefined1 **)0x6a1198;
    local_58 = FUN_00b28680();
    *(undefined1 *)(local_58 + 0x15) = 1;
    *(int *)(local_58 + 4) = local_58;
    *(int *)local_58 = local_58;
    *(int *)(local_58 + 8) = local_58;
    local_54 = 0;
    local_8._0_1_ = 5;
    uVar14 = 0;
    local_14 = (undefined1 **)0x0;
    while ((local_30 != 0 && (uVar14 < (uint)((local_2c - local_30) / 0xf4)))) {
      if (*(int *)((int)local_14 + local_30 + 0x5c) == 0) {
LAB_006a1558:
        local_14 = local_14 + 0x3d;
        uVar14 = uVar14 + 1;
      }
      else {
        ppuStack_1cc = *(undefined1 ***)((int)local_14 + local_30 + 0x5c);
        ppsStack_1d0 = (short **)0x6a120b;
        local_1c = (**(code **)(*DAT_00d7c4e4 + 0x18))();
        if ((local_1c == 0) || (*(ushort *)(local_1c + 0x19e) < 2)) goto LAB_006a1558;
        if ((local_30 == 0) || ((uint)((local_2c - local_30) / 0xf4) <= uVar14)) {
          ppuStack_1cc = (undefined1 **)0x6a124a;
          FUN_004dd294();
        }
        ppuStack_1cc = (undefined1 **)((int)local_14 + local_30 + 0x5c);
        ppsStack_1d0 = (short **)&local_24;
        ppuStack_1d4 = (undefined1 **)0x6a1261;
        FUN_00670400();
        puVar10 = local_24;
        local_bc = local_58;
        if ((local_24 == (undefined1 *)0x0) || (local_24 != local_5c)) {
          ppuStack_1cc = (undefined1 **)0x6a127d;
          FUN_004dd294();
        }
        iVar12 = local_20;
        if (local_20 == local_bc) {
          if ((local_30 == 0) || ((uint)((local_2c - local_30) / 0xf4) <= uVar14)) {
            ppuStack_1cc = (undefined1 **)0x6a152f;
            FUN_004dd294();
          }
          local_c8 = *(undefined1 **)((int)local_14 + local_30 + 0x5c);
          ppuStack_1cc = &local_c8;
          ppsStack_1d0 = &local_74;
          ppuStack_1d4 = (undefined1 **)0x6a1558;
          local_c4 = uVar14;
          FUN_006a3b30();
          goto LAB_006a1558;
        }
        if (puVar10 == (undefined1 *)0x0) {
          ppuStack_1cc = (undefined1 **)0x6a1295;
          FUN_004dd294();
        }
        if (iVar12 == *(int *)(puVar10 + 4)) {
          ppuStack_1cc = (undefined1 **)0x6a129f;
          FUN_004dd294();
        }
        local_18 = *(undefined1 **)(iVar12 + 0x10);
        if ((local_30 == 0) || ((undefined1 *)((local_2c - local_30) / 0xf4) <= local_18)) {
          ppuStack_1cc = (undefined1 **)0x6a12ce;
          FUN_004dd294();
        }
        if ((int)*(short *)((int)local_18 * 0xf4 + 0x6c + local_30) ==
            (uint)*(ushort *)(local_1c + 0x19e)) {
          if (iVar12 == *(int *)(local_24 + 4)) {
            ppuStack_1cc = (undefined1 **)0x6a12fd;
            FUN_004dd294();
          }
          local_14 = local_14 + 0x3d;
          *(uint *)(iVar12 + 0x10) = uVar14;
          uVar14 = uVar14 + 1;
        }
        else {
          if (iVar12 == *(int *)(local_24 + 4)) {
            ppuStack_1cc = (undefined1 **)0x6a131e;
            FUN_004dd294();
          }
          local_18 = *(undefined1 **)(iVar12 + 0x10);
          if ((local_30 == 0) || ((uint)((local_2c - local_30) / 0xf4) <= local_18)) {
            ppuStack_1cc = (undefined1 **)0x6a134d;
            FUN_004dd294();
          }
          local_18 = (undefined1 *)((int)local_18 * 0xf4 + local_30);
          if ((local_30 == 0) || ((uint)((local_2c - local_30) / 0xf4) <= uVar14)) {
            ppuStack_1cc = (undefined1 **)0x6a1381;
            FUN_004dd294();
          }
          uVar15 = local_1c;
          if ((int)(uint)*(ushort *)(local_1c + 0x19e) <
              (int)*(short *)((int)local_14 + local_30 + 0x6c) + (int)*(short *)(local_18 + 0x6c)) {
            if (iVar12 == *(int *)(local_24 + 4)) {
              ppuStack_1cc = (undefined1 **)0x6a13b4;
              FUN_004dd294();
            }
            ppuStack_1cc = *(undefined1 ***)(iVar12 + 0x10);
            local_18 = (undefined1 *)(uint)*(ushort *)(uVar15 + 0x19e);
            ppsStack_1d0 = (short **)0x6a13ca;
            iVar8 = FUN_006a1cd0();
            local_1c = (uint)*(ushort *)(iVar8 + 0x6c);
            ppsStack_1d0 = (short **)0x6a13da;
            ppuStack_1cc = (undefined1 **)uVar14;
            iVar8 = FUN_006a1cd0();
            local_18 = (undefined1 *)
                       (uint)(ushort)((*(short *)(iVar8 + 0x6c) - (short)local_18) + (short)local_1c
                                     );
            ppsStack_1d0 = (short **)0x6a13f5;
            ppuStack_1cc = (undefined1 **)uVar14;
            iVar8 = FUN_006a1cd0();
            *(short *)(iVar8 + 0x6c) = (short)local_18;
            uVar3 = *(undefined2 *)(uVar15 + 0x19e);
            if (iVar12 == *(int *)(local_24 + 4)) {
              ppuStack_1cc = (undefined1 **)0x6a1411;
              FUN_004dd294();
            }
            ppuStack_1cc = *(undefined1 ***)(iVar12 + 0x10);
            ppsStack_1d0 = (short **)0x6a141d;
            iVar8 = FUN_006a1cd0();
            *(undefined2 *)(iVar8 + 0x6c) = uVar3;
            if (iVar12 == *(int *)(local_24 + 4)) {
              ppuStack_1cc = (undefined1 **)0x6a142e;
              FUN_004dd294();
            }
            uVar4 = *(ushort *)(iVar12 + 0x10);
            if (iVar12 == *(int *)(local_24 + 4)) {
              ppuStack_1cc = (undefined1 **)0x6a143f;
              FUN_004dd294();
            }
            *(uint *)(iVar12 + 0x10) = uVar14;
          }
          else {
            if (iVar12 == *(int *)(local_24 + 4)) {
              ppuStack_1cc = (undefined1 **)0x6a1451;
              FUN_004dd294();
            }
            ppuStack_1cc = *(undefined1 ***)(iVar12 + 0x10);
            ppsStack_1d0 = (short **)0x6a145d;
            iVar8 = FUN_006a1cd0();
            ppsStack_1d0 = (short **)0x6a1469;
            ppuStack_1cc = (undefined1 **)uVar14;
            iVar9 = FUN_006a1cd0();
            *(short *)(iVar8 + 0x6c) = *(short *)(iVar8 + 0x6c) + *(short *)(iVar9 + 0x6c);
            ppsStack_1d0 = (short **)0x6a1479;
            ppuStack_1cc = (undefined1 **)uVar14;
            iVar8 = FUN_006a1cd0();
            *(undefined4 *)(iVar8 + 0x5c) = 0;
            if (iVar12 == *(int *)(local_24 + 4)) {
              ppuStack_1cc = (undefined1 **)0x6a148d;
              FUN_004dd294();
            }
            uVar4 = *(ushort *)(iVar12 + 0x10);
          }
          ppuStack_1d4 = (undefined1 **)(uint)uVar4;
          ppuStack_1cc = (undefined1 **)&local_36;
          local_3c._0_2_ = -1;
          local_3c._2_2_ = -1;
          local_38 = -1;
          local_36 = -1;
          ppsStack_1d0 = (short **)&local_38;
          ppuStack_1d8 = param_2;
          FUN_00692230();
          ppuStack_1cc = (undefined1 **)((int)&local_3c + 2);
          ppsStack_1d0 = (short **)&local_3c;
          ppuStack_1d8 = param_2;
          ppuStack_1d4 = (undefined1 **)uVar14;
          FUN_00692230();
          if (((((short)local_3c < 0) || (local_3c._2_2_ < 0)) || (local_38 < 0)) || (local_36 < 0))
          goto LAB_006a1558;
          ppuStack_1cc = (undefined1 **)&local_3c;
          ppsStack_1d0 = (short **)0x6a14f8;
          FUN_006a4080();
          local_14 = local_14 + 0x3d;
          uVar14 = uVar14 + 1;
        }
      }
    }
    ppuStack_1cc = (undefined1 **)local_34;
    ppsStack_1d0 = (short **)0x6a1578;
    FUN_006a4350();
    local_8._0_1_ = 6;
    ppuStack_1cc = (undefined1 **)0x6a1584;
    local_64 = (undefined1 **)FUN_00a593e0();
    uVar14 = 0;
    local_60 = 0;
    local_8 = CONCAT31(local_8._1_3_,7);
    local_18 = (undefined1 *)0x6;
    do {
      ppsStack_1d0 = (short **)local_64[1];
      ppuVar1 = local_64 + 1;
      ppuStack_1cc = (undefined1 **)&local_1c;
      ppuStack_1d8 = (undefined1 **)0x6a15ba;
      ppuStack_1d4 = local_64;
      local_1c = uVar14;
      puVar10 = (undefined1 *)FUN_006c3300();
      ppuStack_1cc = (undefined1 **)0x1;
      ppsStack_1d0 = (short **)0x6a15c6;
      FUN_006a2ae0();
      *ppuVar1 = puVar10;
      uVar14 = uVar14 + 1;
      local_18 = (undefined1 *)((int)local_18 + -1);
      **(int **)(puVar10 + 4) = (int)puVar10;
    } while (local_18 != (undefined1 *)0x0);
    ppuStack_1cc = (undefined1 **)local_88;
    local_18 = (undefined1 *)&ppuStack_1d8;
    FUN_006a4100(local_68);
    FUN_006a0680();
    local_1c = 0;
    iVar12 = local_30;
LAB_006a1600:
    iVar9 = local_44;
    iVar8 = local_84;
    if (local_84 != 0) {
      iVar8 = (local_80 - local_84) / 0xf4;
    }
    if ((short)iVar8 <= (short)local_1c) {
      if ((local_48 != 0) && (local_44 - local_48 >> 3 != 0)) {
        local_74 = (short *)0x0;
        local_70 = (short *)0x0;
        local_6c = 0;
        local_b4 = (short *)0x0;
        local_b0 = (short *)0x0;
        local_ac = 0;
        local_a4 = (short *)0x0;
        local_a0 = (short *)0x0;
        local_9c = 0;
        local_94 = (short *)0x0;
        local_90 = (short *)0x0;
        local_8c = 0;
        local_8 = CONCAT31(local_8._1_3_,0xc);
        local_14 = (undefined1 **)0x0;
        ppuStack_1cc = (undefined1 **)0x6a18e0;
        iVar8 = FUN_007458d0();
        psVar13 = (short *)0x0;
        iVar12 = 0;
        if (iVar8 != 0) {
          do {
            if ((local_48 == 0) || ((undefined1 **)(iVar9 - local_48 >> 3) <= local_14)) {
              ppuStack_1cc = (undefined1 **)0x6a1912;
              FUN_004dd294();
              psVar13 = local_74;
              iVar12 = local_6c;
            }
            psVar5 = local_70;
            psVar2 = (short *)(local_48 + (int)local_14 * 8);
            if ((psVar13 == (short *)0x0) ||
               ((uint)(iVar12 - (int)psVar13 >> 1) <= (uint)((int)local_70 - (int)psVar13 >> 1))) {
              if (local_70 < psVar13) {
                ppuStack_1cc = (undefined1 **)0x6a194f;
                FUN_004dd294();
              }
              ppuStack_1d4 = &local_78;
              ppsStack_1d0 = (short **)psVar5;
              ppuStack_1d8 = &local_c0;
              ppuStack_1cc = (undefined1 **)psVar2;
              FUN_005fce90();
            }
            else {
              *local_70 = *psVar2;
              local_70 = local_70 + 1;
            }
            if ((local_48 == 0) || ((undefined1 **)(local_44 - local_48 >> 3) <= local_14)) {
              ppuStack_1cc = (undefined1 **)0x6a197c;
              FUN_004dd294();
            }
            psVar2 = local_b0;
            psVar13 = (short *)(local_48 + 2 + (int)local_14 * 8);
            if ((local_b4 == (short *)0x0) ||
               ((uint)(local_ac - (int)local_b4 >> 1) <= (uint)((int)local_b0 - (int)local_b4 >> 1))
               ) {
              if (local_b0 < local_b4) {
                ppuStack_1cc = (undefined1 **)0x6a19c6;
                FUN_004dd294();
              }
              ppuStack_1d4 = &local_b8;
              ppsStack_1d0 = (short **)psVar2;
              ppuStack_1d8 = &local_c8;
              ppuStack_1cc = (undefined1 **)psVar13;
              FUN_005fce90();
            }
            else {
              *local_b0 = *psVar13;
              local_b0 = local_b0 + 1;
            }
            ppuVar1 = local_14;
            if ((local_48 == 0) || ((undefined1 **)(local_44 - local_48 >> 3) <= local_14)) {
              ppuStack_1cc = (undefined1 **)0x6a19f8;
              FUN_004dd294();
            }
            psVar2 = local_a0;
            psVar13 = (short *)(local_48 + 4 + (int)ppuVar1 * 8);
            if ((local_a4 == (short *)0x0) ||
               ((uint)(local_9c - (int)local_a4 >> 1) <= (uint)((int)local_a0 - (int)local_a4 >> 1))
               ) {
              if (local_a0 < local_a4) {
                ppuStack_1cc = (undefined1 **)0x6a1a3d;
                FUN_004dd294();
              }
              ppuStack_1d4 = &local_a8;
              ppsStack_1d0 = (short **)psVar2;
              ppuStack_1d8 = &local_24;
              ppuStack_1cc = (undefined1 **)psVar13;
              FUN_005fce90();
            }
            else {
              *local_a0 = *psVar13;
              local_a0 = local_a0 + 1;
            }
            if ((local_48 == 0) || ((undefined1 **)(local_44 - local_48 >> 3) <= ppuVar1)) {
              ppuStack_1cc = (undefined1 **)0x6a1a69;
              FUN_004dd294();
            }
            psVar2 = local_90;
            psVar13 = (short *)(local_48 + 6 + (int)ppuVar1 * 8);
            if ((local_94 == (short *)0x0) ||
               ((uint)(local_8c - (int)local_94 >> 1) <= (uint)((int)local_90 - (int)local_94 >> 1))
               ) {
              if (local_90 < local_94) {
                ppuStack_1cc = (undefined1 **)0x6a1aae;
                FUN_004dd294();
              }
              ppsStack_1d0 = (short **)psVar2;
              ppuStack_1d4 = &local_98;
              ppuStack_1d8 = (undefined1 **)&local_3c;
              ppuStack_1cc = (undefined1 **)psVar13;
              FUN_005fce90();
            }
            else {
              *local_90 = *psVar13;
              local_90 = local_90 + 1;
            }
            ppuStack_1cc = (undefined1 **)0x6a1ad4;
            local_14 = (undefined1 **)((int)ppuVar1 + 1);
            ppuVar11 = (undefined1 **)FUN_007458d0();
            iVar9 = local_44;
            psVar13 = local_74;
            iVar12 = local_6c;
          } while ((undefined1 **)((int)ppuVar1 + 1) < ppuVar11);
        }
        ppuStack_1cc = &local_98;
        ppsStack_1d0 = (short **)&local_a8;
        ppuStack_1d4 = &local_b8;
        ppuStack_1d8 = &local_78;
        FUN_0063d350(param_2);
        if (local_94 != (short *)0x0) {
          ppuStack_1cc = (undefined1 **)local_94;
                    /* WARNING: Subroutine does not return */
          ppsStack_1d0 = (short **)&UNK_006a1b13;
          FUN_004013b0();
        }
        local_94 = (short *)0x0;
        local_90 = (short *)0x0;
        local_8c = 0;
        if (local_a4 != (short *)0x0) {
          ppuStack_1cc = (undefined1 **)local_a4;
                    /* WARNING: Subroutine does not return */
          ppsStack_1d0 = (short **)&UNK_006a1b38;
          FUN_004013b0();
        }
        local_a4 = (short *)0x0;
        local_a0 = (short *)0x0;
        local_9c = 0;
        if (local_b4 != (short *)0x0) {
          ppuStack_1cc = (undefined1 **)local_b4;
                    /* WARNING: Subroutine does not return */
          ppsStack_1d0 = (short **)&UNK_006a1b5d;
          FUN_004013b0();
        }
        local_b4 = (short *)0x0;
        local_b0 = (short *)0x0;
        local_ac = 0;
        if (local_74 != (short *)0x0) {
          ppuStack_1cc = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          ppsStack_1d0 = (short **)&UNK_006a1b7f;
          FUN_004013b0();
        }
      }
      ppuStack_1cc = (undefined1 **)*local_64;
      *local_64 = (undefined1 *)local_64;
      local_64[1] = (undefined1 *)local_64;
      local_60 = 0;
      if (ppuStack_1cc == local_64) {
        ppuStack_1cc = local_64;
                    /* WARNING: Subroutine does not return */
        ppsStack_1d0 = (short **)&UNK_006a1bba;
        FUN_004013b0();
      }
                    /* WARNING: Subroutine does not return */
      ppsStack_1d0 = (short **)&UNK_006a1ba8;
      FUN_004013b0();
    }
    local_14 = (undefined1 **)0x0;
    do {
      if (iVar12 == 0) {
        sVar7 = 0;
      }
      else {
        iVar8 = local_2c - iVar12;
        sVar7 = ((short)(iVar8 / 0xf4) + (short)(iVar8 >> 0x1f)) -
                (short)((longlong)iVar8 * 0x4325c53f >> 0x3f);
      }
      if (sVar7 <= (short)local_14) goto LAB_006a186a;
      uVar14 = (uint)(short)local_14;
      if ((iVar12 == 0) || (iVar8 = iVar12, (uint)((local_2c - iVar12) / 0xf4) <= uVar14)) {
        ppuStack_1cc = (undefined1 **)0x6a167f;
        FUN_004dd294();
        iVar8 = local_30;
      }
      uVar15 = (uint)(short)local_1c;
      if ((local_84 == 0) || (iVar12 = iVar8, (uint)((local_80 - local_84) / 0xf4) <= uVar15)) {
        ppuStack_1cc = (undefined1 **)0x6a16b4;
        FUN_004dd294();
        iVar12 = local_30;
      }
      if (*(short *)(uVar14 * 0xf4 + iVar8 + 0x92) == *(short *)(uVar15 * 0xf4 + 0x92 + local_84)) {
        sVar7 = (short)local_1c;
        if (sVar7 != (short)local_14) goto LAB_006a16e3;
      }
      local_14 = (undefined1 **)((int)local_14 + 1);
    } while( true );
  }
  local_8 = local_8 & 0xffffff00;
  iVar8 = local_30;
  if (local_30 != 0) {
    for (; iVar8 != iVar12; iVar8 = iVar8 + 0xf4) {
      ppuStack_1cc = (undefined1 **)0x6a1167;
      FUN_006c3820();
    }
                    /* WARNING: Subroutine does not return */
    ppsStack_1d0 = (short **)&UNK_006a117a;
    ppuStack_1cc = (undefined1 **)local_30;
    FUN_004013b0();
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
LAB_006a1c69:
  if (local_48 == 0) {
    ExceptionList = local_10;
    return;
  }
  ppuStack_1cc = (undefined1 **)local_48;
                    /* WARNING: Subroutine does not return */
  ppsStack_1d0 = (short **)&UNK_006a1c71;
  FUN_004013b0();
LAB_006a16e3:
  ppuStack_1cc = (undefined1 **)&local_36;
  local_3c._0_2_ = -1;
  local_3c._2_2_ = -1;
  local_38 = -1;
  local_36 = -1;
  ppsStack_1d0 = (short **)&local_38;
  ppuStack_1d4 = (undefined1 **)local_1c;
  ppuStack_1d8 = param_2;
  FUN_00692230();
  ppuStack_1cc = (undefined1 **)((int)&local_3c + 2);
  ppsStack_1d0 = (short **)&local_3c;
  ppuStack_1d4 = local_14;
  ppuStack_1d8 = param_2;
  FUN_00692230();
  iVar12 = local_30;
  if ((((-1 < (short)local_3c) && (-1 < local_3c._2_2_)) && (-1 < local_38)) && (-1 < local_36)) {
    ppuStack_1cc = (undefined1 **)&local_3c;
    ppsStack_1d0 = (short **)0x6a1759;
    FUN_006a4080();
    puVar10 = (undefined1 *)(int)sVar7;
    local_18 = puVar10;
    if ((local_30 == 0) || ((undefined1 *)((local_2c - local_30) / 0xf4) <= puVar10)) {
      ppuStack_1cc = (undefined1 **)0x6a1785;
      FUN_004dd294();
    }
    ppuStack_1cc = (undefined1 **)((int)puVar10 * 0xf4 + local_30);
    ppsStack_1d0 = (short **)0x6a179e;
    FUN_006a2810();
    uVar14 = (uint)(short)local_14;
    local_8 = CONCAT31(local_8._1_3_,8);
    if ((local_30 == 0) || ((uint)((local_2c - local_30) / 0xf4) <= uVar14)) {
      ppuStack_1cc = (undefined1 **)0x6a17ce;
      FUN_004dd294();
    }
    local_14 = (undefined1 **)(uVar14 * 0xf4 + local_30);
    if ((local_30 == 0) || ((undefined1 *)((local_2c - local_30) / 0xf4) <= local_18)) {
      ppuStack_1cc = (undefined1 **)0x6a1802;
      FUN_004dd294();
    }
    ppuStack_1cc = local_14;
    ppsStack_1d0 = (short **)0x6a1819;
    FUN_006a2dc0();
    if ((local_30 == 0) || ((uint)((local_2c - local_30) / 0xf4) <= uVar14)) {
      ppuStack_1cc = (undefined1 **)0x6a183f;
      FUN_004dd294();
    }
    ppuStack_1cc = (undefined1 **)local_1bc;
    ppsStack_1d0 = (short **)0x6a1858;
    FUN_006a2dc0();
    local_8 = CONCAT31(local_8._1_3_,7);
    ppuStack_1cc = (undefined1 **)0x6a1867;
    FUN_006c3820();
    iVar12 = local_30;
  }
LAB_006a186a:
  local_1c = local_1c + 1;
  goto LAB_006a1600;
}



// --- FUN_006a1c90 @ 006a1c90 (22 bytes) ---

uint __fastcall FUN_006a1c90(int param_1)

{
  uint uVar1;
  
  uVar1 = 3;
  do {
    if (*(int *)(param_1 + uVar1 * 4) != 0) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 - 1;
  } while (-1 < (int)uVar1);
  return uVar1 & 0xffffff00;
}



// --- FUN_006a1cb0 @ 006a1cb0 (31 bytes) ---

int __fastcall FUN_006a1cb0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0xf4;
}



// --- FUN_006a1cd0 @ 006a1cd0 (65 bytes) ---

int __thiscall FUN_006a1cd0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xf4) <= param_2)) {
    FUN_004dd294();
  }
  return param_2 * 0xf4 + *(int *)(param_1 + 4);
}



// --- FUN_006a1d20 @ 006a1d20 (29 bytes) ---

void FUN_006a1d20(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x21);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x21);
  }
  return;
}



// --- FUN_006a1d40 @ 006a1d40 (25 bytes) ---

void __thiscall FUN_006a1d40(int param_1,char param_2)

{
  if (param_2 == '\x01') {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 8;
    return;
  }
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xf7;
  return;
}



// --- FUN_006a1d60 @ 006a1d60 (83 bytes) ---

void __thiscall FUN_006a1d60(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x21) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_006a1dc0 @ 006a1dc0 (87 bytes) ---

void __thiscall FUN_006a1dc0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x21) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_006a1e20 @ 006a1e20 (137 bytes) ---

void __fastcall FUN_006a1e20(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x21) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x21) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x21);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x21);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x21);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x21);
    }
    if (*(char *)(param_1[1] + 0x21) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x21) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_006a1eb0 @ 006a1eb0 (88 bytes) ---

void FUN_006a1eb0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 8) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 8);
  return;
}



// --- FUN_006a1f10 @ 006a1f10 (89 bytes) ---

void FUN_006a1f10(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xf4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0xf4);
  return;
}



// --- FUN_006a1f70 @ 006a1f70 (84 bytes) ---

void FUN_006a1f70(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 2) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 2);
  return;
}



// --- FUN_006a1fd0 @ 006a1fd0 (19 bytes) ---

void __fastcall FUN_006a1fd0(int param_1)

{
  (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x5c));
  return;
}



// --- FUN_006a1ff0 @ 006a1ff0 (55 bytes) ---

void __thiscall
FUN_006a1ff0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *param_1 = &PTR_FUN_00c92518;
  *(undefined2 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  return;
}



// --- FUN_006a2030 @ 006a2030 (45 bytes) ---

void FUN_006a2030(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_006a2070 @ 006a2070 (23 bytes) ---

void __fastcall FUN_006a2070(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar1 = *(int *)(param_1 + 0x10) + -1, *(int *)(param_1 + 0x10) = iVar1, iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



// --- FUN_006a2090 @ 006a2090 (44 bytes) ---

void FUN_006a2090(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_006a20c0 @ 006a20c0 (38 bytes) ---

void FUN_006a20c0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_006a20f0 @ 006a20f0 (40 bytes) ---

void FUN_006a20f0(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *param_1;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_006a2120 @ 006a2120 (39 bytes) ---

void __fastcall FUN_006a2120(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_006a2150 @ 006a2150 (102 bytes) ---

void __thiscall FUN_006a2150(int param_1,int *param_2,short *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < *(short *)(puVar1 + 3)) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



