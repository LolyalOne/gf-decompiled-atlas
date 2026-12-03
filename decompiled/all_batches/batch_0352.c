// === GrandFantasia.exe FULL DECOMPILE batch_0352.c (funcs 14041..14080 / 52225) ===

// --- FUN_00753a60 @ 00753a60 (433 bytes) ---

undefined4 * __fastcall FUN_00753a60(undefined4 *param_1)

{
  undefined1 local_1c [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c053d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CMailListWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  *(undefined2 *)((int)param_1 + 0xc6) = 1;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  local_8 = 3;
  param_1[0x38] = 0;
  FUN_009c0290(0x27);
  local_18 = param_1[0x2b];
  DAT_00d76eac = param_1;
  if (local_18 < (uint)param_1[0x2a]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x2a];
  if ((uint)param_1[0x2b] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0x29,local_14,param_1 + 0x29,local_18);
  local_14 = param_1[0x2f];
  if (local_14 < (uint)param_1[0x2e]) {
    FUN_004dd294();
  }
  local_18 = param_1[0x2e];
  if ((uint)param_1[0x2f] < local_18) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 0x2d,local_18,param_1 + 0x2d,local_14);
  local_14 = 6;
  do {
    local_18 = FUN_00401370(0x88);
    local_8._0_1_ = 4;
    if (local_18 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_00754b50();
    }
    local_8._0_1_ = 3;
    if (local_18 != 0) {
      FUN_0084c690(&local_18);
    }
    local_18 = FUN_00401370(0xf4);
    local_8._0_1_ = 5;
    if (local_18 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_006c3880();
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_18 != 0) {
      FUN_00ba9d20(&local_18);
    }
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00753c20 @ 00753c20 (3065 bytes) ---

undefined4 __thiscall FUN_00753c20(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iVar11;
  bool bVar12;
  undefined1 local_b4 [8];
  undefined1 local_ac [8];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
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
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  undefined4 *local_8;
  
  uVar1 = param_2;
  local_14 = param_1;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Error LButton Up Caller.","UI.log","..\\MailWnd.cpp",0x2cc);
  }
  uVar2 = *(uint *)(*(int *)(uVar1 + 8) + 4);
  if (uVar2 - 4000 < 6) {
    cVar3 = FUN_006e3e40(&param_2,(short)param_1[0x31] + 4000,"..\\MailWnd.cpp");
    if (cVar3 != '\0') {
      FUN_009c1790();
    }
    iVar5 = ___RTDynamicCast(uVar1,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
    if (iVar5 != 0) {
      param_2 = *(undefined4 *)(*(int *)(iVar5 + 8) + 4);
      sVar4 = (short)param_2 + -4000;
      *(short *)(param_1 + 0x31) = sVar4;
      piVar6 = (int *)FUN_009cd680((int)sVar4);
      piVar6 = (int *)*piVar6;
      if ((piVar6 == (int *)0x0) || (*piVar6 < 0)) {
        FUN_009c1790();
        return 1;
      }
      *(undefined1 *)(piVar6 + 0x16) = 1;
      piVar7 = (int *)FUN_006c43d0((int)(short)param_1[0x31]);
      if (*piVar7 != 0) {
        FUN_0074ef30(param_2,piVar6,*piVar7);
        FUN_009c1780();
      }
      piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
      if (DAT_00d71354 / 2 < piVar7[2]) {
        local_c = (*piVar7 - piVar7[2]) + DAT_00d71354 / 2;
        local_8 = (undefined4 *)(((piVar7[1] - piVar7[3]) + DAT_00d71358) / 2);
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
        FUN_009bfbd0(&DAT_00c996dc);
      }
      iVar5 = (**(code **)(*param_1 + 0x20))();
      uVar10 = *(undefined4 *)(iVar5 + 4);
      iVar5 = (**(code **)(*param_1 + 0x20))();
      local_18 = *(undefined4 *)(iVar5 + 8);
      local_8 = &local_18;
      local_c = 0x48;
      local_14 = (int *)uVar10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_c);
      if (param_1[0x38] != 0) {
        FUN_00636770(param_1[0x38],*piVar6,0);
        return 1;
      }
      FUN_00635760(*piVar6);
      return 1;
    }
  }
  else {
    uVar1 = uVar2 - 0x2af9;
    if (uVar1 < 6) {
      param_2 = 0;
      cVar3 = FUN_006e3de0(&param_2,uVar2,"..\\MailWnd.cpp");
      if (cVar3 == '\0') {
        return 0;
      }
      puVar8 = (undefined4 *)FUN_009cd680(uVar1);
      if ((*(int *)*puVar8 < 1) || (param_1[0x38] != 0)) {
        FUN_009c0f00(0);
        return 0;
      }
      local_10 = *(int **)(param_2 + 0x3c);
      piVar6 = (int *)FUN_009cd680(uVar1);
      *(bool *)(*piVar6 + 0x78) = local_10 == (int *)&DAT_00000001;
      if (*(int *)(param_2 + 0x3c) == 0) {
        cVar3 = FUN_006e3de0(&param_2,11000,"..\\MailWnd.cpp");
        if (cVar3 != '\0') {
          FUN_009c0f00(0);
        }
        FUN_007513a0();
      }
      else if (*(int *)(param_2 + 0x3c) == 1) {
        cVar3 = FUN_006e3de0(&param_2,13000,"..\\MailWnd.cpp");
        if (cVar3 != '\0') {
          FUN_009c0f00(0);
        }
        cVar3 = FUN_006e3de0(&param_2,14000,"..\\MailWnd.cpp");
        if (cVar3 != '\0') {
          FUN_009c0f00(0);
        }
      }
    }
    if (uVar2 < 0x817) {
      if (uVar2 == 0x816) {
        if ((((char)param_1[0x32] == '\0') && ((short)*(ushort *)((int)param_1 + 0xc6) < 5)) &&
           (*(char *)((int)param_1 + 0xc9) == '\0')) {
          iVar5 = *(ushort *)((int)param_1 + 0xc6) + 1;
          *(short *)((int)param_1 + 0xc6) = (short)iVar5;
          if (param_1[0x38] == 0) {
            FUN_00635700(iVar5);
          }
          else {
            FUN_00636770(param_1[0x38],0,*(undefined1 *)((int)param_1 + 0xc6));
          }
          local_2c = 0x3ea;
          local_28 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_2c);
          *(undefined1 *)((int)param_1 + 0xc9) = 1;
          return 1;
        }
      }
      else {
        switch(uVar2) {
        case 2000:
        case 0x802:
          local_54 = 0x3ea;
          local_50 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_54);
          return 1;
        case 0x7da:
          cVar3 = FUN_006e3de0(&param_2,uVar2,"..\\MailWnd.cpp");
          if (cVar3 != '\0') {
            FUN_009c0f00(1);
            FUN_009c0fe0();
            return 1;
          }
          break;
        case 0x7e4:
          if (param_1[0x38] == 0) {
            local_84 = 0x3ea;
            local_80 = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_84);
            local_70 = (**(code **)(*param_1 + 0x20))();
            local_74 = 0x48;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x29,&local_74);
            local_20 = 0x3e9;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x29,&local_20);
            local_44 = 0x19e;
            local_40 = 0;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x29,&local_44);
            (**(code **)(*param_1 + 0x5c))(0);
            goto LAB_00754008;
          }
          break;
        case 0x80c:
          if ((1 < (short)*(ushort *)((int)param_1 + 0xc6)) &&
             (*(char *)((int)param_1 + 0xc9) == '\0')) {
            iVar5 = *(ushort *)((int)param_1 + 0xc6) - 1;
            *(short *)((int)param_1 + 0xc6) = (short)iVar5;
            if (param_1[0x38] == 0) {
              FUN_00635700(iVar5);
            }
            else {
              FUN_00636770(param_1[0x38],0,*(undefined1 *)((int)param_1 + 0xc6));
            }
            local_7c = 0x3ea;
            local_78 = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_7c);
            *(undefined1 *)((int)param_1 + 0xc9) = 1;
            return 1;
          }
        }
      }
    }
    else {
      if (uVar2 < 0x2b00) {
        if (uVar2 == 0x2aff) {
          if (param_1[0x38] != 0) {
            return 1;
          }
          (**(code **)(*DAT_00d7c4e4 + 100))(0x1e8);
          iVar5 = FUN_004dcc30();
          iVar11 = FUN_00604210();
          if (*(int *)(iVar11 + 0x1c) < iVar5) {
            (**(code **)(*DAT_00d7c4e4 + 100))(0x1e8);
            uVar10 = FUN_004dcc30();
            local_90 = FUN_004fea80(&DAT_00c89c54,uVar10);
            local_98 = 2;
            local_94 = 0x3c04;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_98);
            return 1;
          }
          local_64 = 0x3ea;
          local_60 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_64);
          local_88 = (**(code **)(*param_1 + 0x20))();
          local_8c = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x29,&local_8c);
          local_1c = 0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x29,&local_1c);
          local_34 = 0x19e;
          local_30 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x29,&local_34);
          (**(code **)(*param_1 + 0x5c))(0);
LAB_00754008:
          piVar6 = (int *)FUN_00604280();
          (**(code **)(*piVar6 + 0x84))(0x29);
          return 1;
        }
        if (uVar2 == 9000) {
          local_a4 = 0xd8;
          local_a0 = 0x27;
          local_9c = 0x20f1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_a4);
          return 1;
        }
        if (uVar2 != 11000) {
          return 1;
        }
        param_2 = 0;
        cVar3 = FUN_006e3de0(&param_2,11000,"..\\MailWnd.cpp");
        if (cVar3 == '\0') {
          return 0;
        }
        bVar12 = *(int *)(param_2 + 0x3c) == 1;
        param_2 = CONCAT13(bVar12,(undefined3)param_2);
        if ((param_1[0x38] != 0) && (bVar12)) {
          FUN_009c0f00(0);
          return 1;
        }
        puVar9 = (uint *)FUN_0070b760(local_b4);
        local_c = *puVar9;
        local_8 = (undefined4 *)puVar9[1];
        uVar10 = FUN_004ffab0(local_ac);
        cVar3 = FUN_009ef250(uVar10);
        if (cVar3 != '\0') {
          do {
            piVar6 = (int *)FUN_00754880();
            piVar6 = (int *)*piVar6;
            if ((0 < *piVar6) &&
               ((*(char *)((int)piVar6 + 0x86) == '\0' || ((short)piVar6[0x10] == 0)))) {
              *(char *)(piVar6 + 0x1e) = param_2._3_1_;
            }
            FUN_00662180();
            uVar10 = FUN_004ffab0(local_ac);
            cVar3 = FUN_009ef250(uVar10);
          } while (cVar3 != '\0');
          FUN_007513a0();
          return 1;
        }
      }
      else {
        if (uVar2 == 13000) {
          if (param_1[0x38] != 0) {
            return 1;
          }
          FUN_005f3210();
          FUN_00753770(param_1 + 0x33);
          if (param_1[0x37] == 0) {
            return 1;
          }
          FUN_00604210();
          local_10 = (int *)FUN_006bbd90();
          if (local_10 == (int *)0x0) {
            local_48 = FUN_005f96d0(0x2361);
            local_4c = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_4c);
            return 1;
          }
          iVar5 = FUN_00604210();
          local_c = *(uint *)(iVar5 + 0xf8);
          local_8 = *(undefined4 **)(iVar5 + 0xfc);
          param_2 = param_2 & 0xffffff;
          piVar6 = param_1;
          if (param_1[0x37] != 0) {
            do {
              param_1 = piVar6;
              if (param_2._3_1_ != '\0') break;
              iVar5 = 0;
LAB_007545f7:
              if (piVar6[0x2a] == 0) {
                iVar11 = 0;
              }
              else {
                iVar11 = piVar6[0x2b] - piVar6[0x2a] >> 2;
              }
              if (iVar5 == iVar11) goto LAB_00754789;
              puVar8 = (undefined4 *)FUN_009cd680(iVar5);
              local_24 = (int *)*puVar8;
              piVar7 = (int *)FUN_007549a0();
              if (*piVar7 != *local_24) {
LAB_00754721:
                iVar5 = iVar5 + 1;
                goto LAB_007545f7;
              }
              piVar7 = (int *)FUN_009cd680(iVar5);
              if (*(char *)(*piVar7 + 0x86) == '\0') {
                piVar7 = (int *)FUN_009cd680(iVar5);
                if (*(short *)(*piVar7 + 0x40) != 0) {
                  if (local_10 == (int *)0x0) {
                    local_58 = FUN_005f96d0(0x2361);
                    local_5c = 3;
                    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_5c);
                    goto LAB_00754785;
                  }
                  piVar7 = (int *)FUN_009cd680(iVar5);
                  puVar8 = (undefined4 *)FUN_009cd680(iVar5);
                  FUN_00635820(*(undefined4 *)*puVar8,*(undefined2 *)(*piVar7 + 0x40));
                  local_10 = (int *)((int)local_10 + -1);
                  (**(code **)(*DAT_00d76b9c + 0x80))(9);
                  param_1 = local_14;
                }
                piVar7 = (int *)FUN_009cd680(iVar5);
                iVar11 = *(int *)(*piVar7 + 0x54);
                if ((-1 < iVar11) && ((0 < iVar11 || (*(int *)(*piVar7 + 0x50) != 0)))) {
                  piVar7 = (int *)FUN_009cd680(iVar5);
                  uVar1 = *(uint *)(*piVar7 + 0x50);
                  iVar11 = *(int *)(*piVar7 + 0x54) + (int)local_8 + (uint)CARRY4(uVar1,local_c);
                  if ((0 < iVar11) || ((-1 < iVar11 && (999999999 < uVar1 + local_c)))) {
                    local_68 = FUN_005f96d0(0x2393);
                    local_6c = 3;
                    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_6c);
                    goto LAB_00754785;
                  }
                  piVar7 = (int *)FUN_009cd680(iVar5);
                  uVar1 = *(uint *)(*piVar7 + 0x50);
                  bVar12 = CARRY4(local_c,uVar1);
                  local_c = local_c + uVar1;
                  local_8 = (undefined4 *)((int)local_8 + *(int *)(*piVar7 + 0x54) + (uint)bVar12);
                  puVar8 = (undefined4 *)FUN_009cd680(iVar5);
                  FUN_00635880(*(undefined4 *)*puVar8);
                  (**(code **)(*DAT_00d76b9c + 0x80))(4);
                }
                goto LAB_00754721;
              }
LAB_00754785:
              param_2 = CONCAT13(1,(undefined3)param_2);
LAB_00754789:
              FUN_0068d5b0();
              piVar6 = param_1;
            } while (param_1[0x37] != 0);
            if (param_1[0x37] != 0) {
              FUN_005f3210();
            }
          }
          iVar5 = 0;
          while( true ) {
            if (param_1[0x2a] == 0) {
              iVar11 = 0;
            }
            else {
              iVar11 = param_1[0x2b] - param_1[0x2a] >> 2;
            }
            if (iVar5 == iVar11) break;
            piVar6 = (int *)FUN_009cd680(iVar5);
            *(undefined1 *)(*piVar6 + 0x78) = 0;
            iVar5 = iVar5 + 1;
          }
        }
        else {
          if (uVar2 != 14000) {
            return 1;
          }
          if (param_1[0x38] != 0) {
            return 1;
          }
          FUN_005f3210();
          FUN_00753770(param_1 + 0x33);
          if (param_1[0x37] == 0) {
            return 1;
          }
          param_2 = param_2 & 0xffffff;
          do {
            iVar5 = 0;
            while( true ) {
              if (param_1[0x2a] == 0) {
                iVar11 = 0;
              }
              else {
                iVar11 = param_1[0x2b] - param_1[0x2a] >> 2;
              }
              if (iVar5 == iVar11) goto LAB_007544ad;
              puVar8 = (undefined4 *)FUN_009cd680(iVar5);
              local_10 = (int *)*puVar8;
              piVar6 = (int *)FUN_007549a0();
              if (*piVar6 == *local_10) break;
              iVar5 = iVar5 + 1;
            }
            piVar6 = (int *)FUN_009cd680(iVar5);
            if (((*(short *)(*piVar6 + 0x40) == 0) &&
                (piVar6 = (int *)FUN_009cd680(iVar5),
                *(int *)(*piVar6 + 0x50) == 0 && *(int *)(*piVar6 + 0x54) == 0)) &&
               (piVar6 = (int *)FUN_009cd680(iVar5), *(char *)(*piVar6 + 0x58) != '\0')) {
              puVar8 = (undefined4 *)FUN_009cd680(iVar5);
              FUN_006357c0(*(undefined4 *)*puVar8);
            }
            else {
              param_2 = CONCAT13(1,(undefined3)param_2);
            }
LAB_007544ad:
            if (param_1[0x37] != 0) {
              param_1[0x36] = param_1[0x36] + 1;
              if ((uint)(param_1[0x35] * 4) <= (uint)param_1[0x36]) {
                param_1[0x36] = 0;
              }
              iVar5 = param_1[0x37] + -1;
              param_1[0x37] = iVar5;
              if (iVar5 == 0) {
                param_1[0x36] = 0;
              }
            }
          } while (param_1[0x37] != 0);
          if (param_2._3_1_ != '\0') {
            local_38 = FUN_005f96d0(0x3bff);
            local_3c = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
          }
        }
        cVar3 = FUN_006e3de0(&param_2,11000,"..\\MailWnd.cpp");
        if (cVar3 != '\0') {
          FUN_009c0f00(0);
        }
      }
      FUN_007513a0();
    }
  }
  return 1;
}



// --- FUN_00754880 @ 00754880 (37 bytes) ---

uint __fastcall FUN_00754880(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
    return param_1[1];
  }
  return param_1[1];
}



// --- FUN_007548b0 @ 007548b0 (61 bytes) ---

undefined4 * __thiscall FUN_007548b0(undefined4 *param_1,byte param_2)

{
  *param_1 = CGetCODMailConfirmWnd::vftable;
  if (DAT_00d76eb0 != 0) {
    *(undefined4 *)(DAT_00d76eb0 + 0xa4) = 0;
  }
  DAT_00d76ea4 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007548f0 @ 007548f0 (30 bytes) ---

undefined4 __thiscall FUN_007548f0(undefined4 param_1,byte param_2)

{
  FUN_0074c8b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00754920 @ 00754920 (117 bytes) ---

void FUN_00754920(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,int *param_8)

{
  uint uVar1;
  
  for (; param_4 != param_7; param_4 = param_4 + 1) {
    uVar1 = param_4 >> 2;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    if (*(uint *)(param_3 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(param_3 + 8);
    }
    if (*(int *)(*(int *)(*(int *)(param_3 + 4) + uVar1 * 4) + (param_4 & 3) * 4) == *param_8)
    break;
  }
  param_1[1] = param_3;
  *param_1 = 0;
  param_1[2] = param_4;
  return;
}



// --- FUN_007549a0 @ 007549a0 (82 bytes) ---

int __fastcall FUN_007549a0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  uVar2 = uVar1 >> 2;
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar1) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar2 * 4) + (uVar1 & 3) * 4;
}



// --- FUN_00754a00 @ 00754a00 (90 bytes) ---

void __thiscall
FUN_00754a00(int param_1,int *param_2,int param_3,void *param_4,int param_5,void *param_6)

{
  rsize_t _DstSize;
  int iVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    iVar1 = *(int *)(param_1 + 8) - (int)param_6 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      _memmove_s(param_4,_DstSize,param_6,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)param_4);
  }
  param_2[1] = (int)param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_00754a60 @ 00754a60 (223 bytes) ---

void FUN_00754a60(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 8) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 < *(int **)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) {
      _Src = *(void **)(param_1 + 8);
      if (_Src < *(void **)(param_1 + 4)) {
        FUN_004dd294();
      }
      _Dst = *(void **)(param_1 + 4);
      if (*(void **)(param_1 + 8) < _Dst) {
        FUN_004dd294();
      }
      if (_Dst != _Src) {
        iVar2 = *(int *)(param_1 + 8) - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
      }
      return;
    }
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    iVar2 = *piVar3;
    if (iVar2 != 0) break;
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  if (0xf < *(uint *)(iVar2 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x28));
  }
  *(undefined4 *)(iVar2 + 0x3c) = 0xf;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined1 *)(iVar2 + 0x28) = 0;
  if (0xf < *(uint *)(iVar2 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0xc));
  }
  *(undefined4 *)(iVar2 + 0x20) = 0xf;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined1 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00754b50 @ 00754b50 (188 bytes) ---

undefined4 * __fastcall FUN_00754b50(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1973b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0xffffffff;
  param_1[1] = 0;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x86) = 0;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00754c10 @ 00754c10 (46 bytes) ---

undefined4 * __thiscall FUN_00754c10(undefined4 *param_1,byte param_2)

{
  DAT_00d76eb4 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00754c50 @ 00754c50 (30 bytes) ---

undefined4 __thiscall FUN_00754c50(undefined4 param_1,byte param_2)

{
  FUN_0074ed90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00754c80 @ 00754c80 (30 bytes) ---

undefined4 __thiscall FUN_00754c80(undefined4 param_1,byte param_2)

{
  FUN_0074ee70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00754cb0 @ 00754cb0 (25 bytes) ---

void FUN_00754cb0(int param_1)

{
  if (param_1 != 0) {
    FUN_00634900(param_1,6);
  }
  return;
}



// --- FUN_00754cd0 @ 00754cd0 (12 bytes) ---

undefined1 __fastcall FUN_00754cd0(int param_1)

{
  *(undefined1 *)(param_1 + 0xd2) = 0;
  return 0;
}



// --- FUN_00754ce0 @ 00754ce0 (154 bytes) ---

void FUN_00754ce0(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  iVar1 = *(int *)(iVar1 + 0x208);
  FUN_0063d3f0(iVar1 + 0x84,iVar1 + 0x94,iVar1 + 0xb4,iVar1 + 0xc4,iVar1 + 0xe4,iVar1 + 0xf4,
               iVar1 + 0x104,iVar1 + 0x114,iVar1 + 0x124,iVar1 + 0x134,iVar1 + 0x144,iVar1 + 0x154,
               iVar1 + 0x164,iVar1 + 0x174,iVar1 + 0x184,iVar1 + 0x194,iVar1 + 0xa4,
               *(undefined4 *)(iVar1 + 0x2c8),*(undefined4 *)(iVar1 + 0x2cc),0);
  return;
}



// --- FUN_00754d80 @ 00754d80 (132 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_00754d80(int param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,&DAT_00c99890,"UI.log","..\\TradeUI.cpp",0x350);
  }
  iVar1 = FUN_00604250(param_1);
  if (iVar1 != 0) {
    pfVar2 = (float *)FUN_0062ed40();
    FUN_00604280();
    pfVar3 = (float *)FUN_0062ed40();
    if (_DAT_00c8e2f8 < ABS(*pfVar3 - *pfVar2) ==
        (NAN(_DAT_00c8e2f8) || NAN(ABS(*pfVar3 - *pfVar2)))) {
      if (ABS(pfVar3[1] - pfVar2[1]) <= _DAT_00c8e2f8) {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00754e10 @ 00754e10 (27 bytes) ---

bool FUN_00754e10(int param_1)

{
  return param_1 - 0xc1dU < 8;
}



// --- FUN_00754e30 @ 00754e30 (5 bytes) ---

undefined1 FUN_00754e30(void)

{
  return 1;
}



// --- FUN_00754e40 @ 00754e40 (5 bytes) ---

undefined1 FUN_00754e40(void)

{
  return 1;
}



// --- FUN_00754e50 @ 00754e50 (5 bytes) ---

undefined1 FUN_00754e50(void)

{
  return 1;
}



// --- FUN_00754e60 @ 00754e60 (35 bytes) ---

int FUN_00754e60(ushort param_1)

{
  if (7 < param_1 - 0xc1d) {
    return 0xffff;
  }
  return param_1 - 0xc1d;
}



// --- FUN_00754e90 @ 00754e90 (120 bytes) ---

void __thiscall FUN_00754e90(int param_1,short param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    __aulldiv(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),10000,0);
  }
  else {
    if (param_2 == 1) {
      uVar1 = __aullrem(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),10000,0);
      __aulldiv(uVar1,100,0);
      return;
    }
    if (param_2 == 2) {
      __aullrem(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),100,0);
      return;
    }
  }
  return;
}



// --- FUN_00754f10 @ 00754f10 (91 bytes) ---

undefined4 FUN_00754f10(int param_1,undefined4 *param_2)

{
  if (((0xc1c < param_1) && (param_1 < 0xc25)) || (param_1 - 0xbb9U < 8)) {
    *param_2 = 2;
    return 1;
  }
  if (((param_1 < 0xc27) || (0xc2e < param_1)) && (7 < param_1 - 0xbc3U)) {
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_00754f70 @ 00754f70 (137 bytes) ---

void __thiscall FUN_00754f70(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00634b10(param_1[0x35]);
    if (param_1[0x34] != 0) {
      (**(code **)(*param_1 + 0x5c))(0);
      (**(code **)(*(int *)param_1[0x34] + 0x5c))(1);
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
  }
  else if ((((param_2 == 1) || (param_2 == 3)) && (param_1[0x34] != 0)) && (param_1[0x35] != 0)) {
    FUN_00634900(param_1[0x35],6);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00755000 @ 00755000 (82 bytes) ---

void __fastcall FUN_00755000(int param_1)

{
  char cVar1;
  
  if (DAT_00d76eb8 != 0) {
    cVar1 = FUN_00754d80(*(undefined4 *)(param_1 + 0xd4));
    if (cVar1 != '\0') {
      cVar1 = FUN_009ce210();
      if ((cVar1 != '\0') && (*(char *)(param_1 + 0xf4) == '\0')) {
        FUN_00634900(*(undefined4 *)(param_1 + 0xd4),1);
        *(undefined1 *)(param_1 + 0xf4) = 1;
      }
    }
  }
  return;
}



// --- FUN_00755060 @ 00755060 (156 bytes) ---

void __fastcall FUN_00755060(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_8;
  
  *(undefined1 *)(param_1 + 0xd0) = 1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    local_8 = param_1;
    uVar2 = FUN_009c0700(0x1b59);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x1b59);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 0xd8) == 1) {
    local_8 = 0;
    cVar1 = FUN_006e3de0(&local_8,0xfa2,"..\\TradeUI.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(0);
    }
  }
  return;
}



// --- FUN_00755100 @ 00755100 (199 bytes) ---

void __fastcall FUN_00755100(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  *(undefined1 *)(param_1 + 0xd0) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1b59);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x1b59);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xfa2);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0xfa2);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 0xd8) == 2) {
    *(undefined4 *)(param_1 + 0xd8) = 1;
  }
  return;
}



// --- FUN_007551d0 @ 007551d0 (119 bytes) ---

void __thiscall FUN_007551d0(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0xc1d;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\TradeUI.cpp",iVar3);
      }
      else {
        FUN_009c18f0(param_2 == '\0');
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xc25);
  return;
}



// --- FUN_00755250 @ 00755250 (175 bytes) ---

void __thiscall FUN_00755250(int param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",param_2);
    }
    else {
      *(int *)(iVar2 + 0x1c) = param_3;
      if (param_3 != 0) {
        FUN_009c3c50(param_3,0,0);
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_3);
        FUN_006d40c0(iVar2,param_3);
        if (1 < *(ushort *)(iVar3 + 0x19e)) {
          FUN_009c39f0(param_4,0xffffff,0);
          return;
        }
        FUN_009c39f0(0,0xffffff,0);
      }
    }
  }
  return;
}



// --- FUN_00755300 @ 00755300 (352 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00755300(int param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_24 [16];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05400;
  local_10 = ExceptionList;
  uVar7 = param_2 & 0xffff;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CSlot::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(uVar7);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\TradeUI.cpp",uVar7);
    }
    else {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8 = 0;
      piVar5[7] = 0;
      FUN_009c1f20();
      FUN_009ecf20(0xe);
      param_2 = FUN_00455150("Slot32.dds");
      local_8._0_1_ = 1;
      local_14 = FUN_009bbd10(&param_2,1);
      iVar3 = param_2;
      local_8 = (uint)local_8._1_3_ << 8;
      if (param_2 != 0) {
        uVar2 = *(undefined2 *)(param_2 + -2);
        piVar6 = (int *)(param_2 + -8);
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
      FUN_009ecf70(DAT_00d4499c);
      if (local_14 != 0) {
        FUN_009c4920(local_14);
        (**(code **)(*piVar5 + 0x34))(local_24);
      }
      FUN_009c39f0(0,0xffffff,0);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00755460 @ 00755460 (2468 bytes) ---

undefined4 __thiscall
FUN_00755460(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  byte *pbVar2;
  short sVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  ushort *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05420;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  iVar4 = *(int *)(iVar4 + 0x208);
  if (param_3 - 0xc1dU < 8) {
    uVar1 = param_3 - 0xc1d;
    if ((*(int *)(iVar4 + 0xa8) == 0) ||
       ((uint)(*(int *)(iVar4 + 0xac) - *(int *)(iVar4 + 0xa8) >> 2) <= uVar1)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(iVar4 + 0xa8) + uVar1 * 4) == 0) {
      puVar5 = (undefined2 *)FUN_00629ac0(uVar1);
      puVar6 = (undefined2 *)FUN_00629ac0(uVar1);
      iVar4 = FUN_00694510(*puVar6,*puVar5);
    }
    else {
      piVar7 = (int *)FUN_0060f2f0(uVar1);
      if (*piVar7 != 8) {
        ExceptionList = local_10;
        return 0;
      }
      puVar5 = (undefined2 *)FUN_00629ac0(uVar1);
      puVar6 = (undefined2 *)FUN_00629ac0(uVar1);
      iVar4 = FUN_00694560(*puVar6,*puVar5);
    }
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(iVar4 + 0x5c) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    *param_2 = 1;
    *(int *)(param_5 + 0x48) = iVar4;
    *(undefined1 *)(param_5 + 0x4d) = 0;
    *(undefined1 *)(param_5 + 0x4c) = 0;
    ExceptionList = local_10;
    return 1;
  }
  if (param_3 - 0xbb9U < 8) {
    sVar3 = (short)param_3 + -0xbb9;
    if (sVar3 < 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar4 = (int)sVar3;
    psVar8 = (short *)FUN_00629ac0(iVar4);
    if (*psVar8 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(param_1 + 0xd4) == 0) {
      iVar9 = FUN_00401370(0xf4);
      local_8 = 0;
      if (iVar9 == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_006c3880();
      }
      *(int *)(param_1 + 0xd4) = iVar9;
      if (iVar9 == 0) {
        ExceptionList = local_10;
        return 0;
      }
    }
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x6c) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x6e) = *puVar5;
    puVar10 = (ushort *)FUN_00629ac0(iVar4);
    *(uint *)(*(int *)(param_1 + 0xd4) + 0x5c) = (uint)*puVar10;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x96) = *puVar5;
    pbVar11 = (byte *)FUN_00629ac0(iVar4);
    pbVar2 = (byte *)(*(int *)(param_1 + 0xd4) + 0x91);
    *pbVar2 = *pbVar2 ^ (*(byte *)(*(int *)(param_1 + 0xd4) + 0x91) ^ *pbVar11) & 7;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x60) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x62) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 100) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x66) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x68) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x6a) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xac) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xa6) = *puVar5;
    puVar12 = (undefined4 *)FUN_0060f2f0(iVar4);
    *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0x70) = *puVar12;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x98) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x9a) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x9c) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x9e) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xa0) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xa2) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xbc) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xbe) = *puVar5;
    puVar12 = (undefined4 *)FUN_0060f2f0(iVar4);
    *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0xc0) = *puVar12;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xc4) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xc6) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 200) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xca) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xcc) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xce) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xd0) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xd2) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xd4) = *puVar5;
  }
  else {
    if (param_3 - 0xc27U < 8) {
      param_3 = param_3 + -0xc27;
      piVar7 = (int *)FUN_0060f2f0(param_3);
      if (*piVar7 == 0) {
        puVar5 = (undefined2 *)FUN_00629ac0(param_3);
        puVar6 = (undefined2 *)FUN_00629ac0(param_3);
        iVar4 = FUN_00694510(*puVar6,*puVar5);
      }
      else {
        piVar7 = (int *)FUN_0060f2f0(param_3);
        if (*piVar7 != 8) {
          ExceptionList = local_10;
          return 0;
        }
        puVar5 = (undefined2 *)FUN_00629ac0(param_3);
        puVar6 = (undefined2 *)FUN_00629ac0(param_3);
        iVar4 = FUN_00694560(*puVar6,*puVar5);
      }
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0x5c) != 0) {
          *(int *)(param_5 + 0x48) = iVar4;
          *(undefined1 *)(param_5 + 0x4d) = 0;
          *(undefined1 *)(param_5 + 0x4c) = 0;
          *param_2 = 1;
          ExceptionList = local_10;
          return 1;
        }
        ExceptionList = local_10;
        return 0;
      }
      ExceptionList = local_10;
      return 0;
    }
    if (7 < param_3 - 0xbc3U) {
      ExceptionList = local_10;
      return 0;
    }
    sVar3 = (short)param_3 + -0xbc3;
    if (sVar3 < 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar4 = (int)sVar3;
    psVar8 = (short *)FUN_00629ac0(iVar4);
    if (*psVar8 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(param_1 + 0xd4) == 0) {
      iVar9 = FUN_00401370(0xf4);
      local_8 = 1;
      if (iVar9 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = FUN_006c3880();
      }
      *(undefined4 *)(param_1 + 0xd4) = uVar13;
    }
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x6c) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x6e) = *puVar5;
    puVar10 = (ushort *)FUN_00629ac0(iVar4);
    *(uint *)(*(int *)(param_1 + 0xd4) + 0x5c) = (uint)*puVar10;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x96) = *puVar5;
    pbVar11 = (byte *)FUN_00629ac0(iVar4);
    pbVar2 = (byte *)(*(int *)(param_1 + 0xd4) + 0x91);
    *pbVar2 = *pbVar2 ^ (*(byte *)(*(int *)(param_1 + 0xd4) + 0x91) ^ *pbVar11) & 7;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x60) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x62) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 100) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x66) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x68) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x6a) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xac) = *puVar5;
    puVar12 = (undefined4 *)FUN_0060f2f0(iVar4);
    *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0x70) = *puVar12;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x98) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x9a) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x9c) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0x9e) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xa0) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xa2) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xbc) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xbe) = *puVar5;
    puVar12 = (undefined4 *)FUN_0060f2f0(iVar4);
    *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0xc0) = *puVar12;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xc4) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xc6) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 200) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xca) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xcc) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xce) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xd0) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xd2) = *puVar5;
    puVar5 = (undefined2 *)FUN_00629ac0(iVar4);
    *(undefined2 *)(*(int *)(param_1 + 0xd4) + 0xd4) = *puVar5;
    if (param_5 == 0) {
      ExceptionList = local_10;
      return 1;
    }
  }
  *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined1 *)(param_5 + 0x4d) = 0;
  *(undefined1 *)(param_5 + 0x4c) = 0;
  *param_2 = 1;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00755e10 @ 00755e10 (450 bytes) ---

undefined4 FUN_00755e10(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_00604210();
  iVar1 = *(int *)(iVar1 + 0x208);
  uVar3 = 0;
  do {
    iVar2 = *(int *)(iVar1 + 0x88);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x8c) - iVar2 >> 1) <= uVar3)) {
      return 1;
    }
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x8c) - iVar2 >> 1) <= uVar3)) {
      FUN_004dd294();
    }
    if (*(short *)(*(int *)(iVar1 + 0x88) + uVar3 * 2) != -1) {
      if ((*(int *)(iVar1 + 0x98) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      if (*(short *)(*(int *)(iVar1 + 0x98) + uVar3 * 2) != -1) {
        if ((*(int *)(iVar1 + 0xa8) == 0) ||
           ((uint)(*(int *)(iVar1 + 0xac) - *(int *)(iVar1 + 0xa8) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar1 + 0xa8);
        if (*(int *)(iVar2 + uVar3 * 4) == 0) {
          if ((*(int *)(iVar1 + 0x98) == 0) ||
             ((uint)(*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98) >> 1) <= uVar3)) {
            FUN_004dd294();
          }
          iVar2 = *(int *)(iVar1 + 0x98);
          if ((*(int *)(iVar1 + 0x88) == 0) ||
             ((uint)(*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 1) <= uVar3)) {
            FUN_004dd294();
          }
          iVar2 = FUN_00694510(*(undefined2 *)(*(int *)(iVar1 + 0x88) + uVar3 * 2),
                               *(undefined2 *)(iVar2 + uVar3 * 2));
        }
        else {
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xac) - iVar2 >> 2) <= uVar3)) {
            FUN_004dd294();
          }
          if (*(int *)(*(int *)(iVar1 + 0xa8) + uVar3 * 4) != 8) {
            return 0;
          }
          if ((*(int *)(iVar1 + 0x98) == 0) ||
             ((uint)(*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98) >> 1) <= uVar3)) {
            FUN_004dd294();
          }
          iVar2 = *(int *)(iVar1 + 0x98);
          if ((*(int *)(iVar1 + 0x88) == 0) ||
             ((uint)(*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 1) <= uVar3)) {
            FUN_004dd294();
          }
          iVar2 = FUN_00694560(*(undefined2 *)(*(int *)(iVar1 + 0x88) + uVar3 * 2),
                               *(undefined2 *)(iVar2 + uVar3 * 2));
        }
        if (((iVar2 == 0) || (*(int *)(iVar2 + 0x5c) == 0)) ||
           ((*(byte *)(iVar2 + 0x91) & 0x60) != 0)) {
          return 0;
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_00755fe0 @ 00755fe0 (180 bytes) ---

undefined4 __thiscall
FUN_00755fe0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  if ((*pcVar4 != '\0') && (*pcVar3 != '\0')) {
    FUN_009ce5a0(pcVar4,pcVar3,0);
    *(undefined1 *)(param_1 + 0xbe) = 0;
    return 1;
  }
  return 0;
}



// --- FUN_007560a0 @ 007560a0 (601 bytes) ---

void __fastcall FUN_007560a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  iVar1 = FUN_00604210();
  iVar1 = *(int *)(iVar1 + 0x208);
  uVar5 = 0;
  do {
    while( true ) {
      iVar2 = *(int *)(iVar1 + 0x88);
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x8c) - iVar2 >> 1) <= uVar5)) {
        if (*(int *)(param_1 + 4) != 0) {
          uVar9 = 0;
          pTVar8 = &CPicture::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar3 = FUN_009c0700(0x1b5a);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\TradeUI.cpp",0x1b5a);
          }
          else {
            (**(code **)(*piVar4 + 0x38))(*(undefined1 *)(param_1 + 0xd1));
          }
        }
        return;
      }
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x8c) - iVar2 >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      if (*(short *)(*(int *)(iVar1 + 0x88) + uVar5 * 2) != -1) break;
LAB_00756282:
      FUN_00755300(uVar5 + 0xc1d);
      uVar5 = uVar5 + 1;
    }
    if ((*(int *)(iVar1 + 0x98) == 0) ||
       ((uint)(*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98) >> 1) <= uVar5)) {
      FUN_004dd294();
    }
    if (*(short *)(*(int *)(iVar1 + 0x98) + uVar5 * 2) == -1) goto LAB_00756282;
    if ((*(int *)(iVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(iVar1 + 0xac) - *(int *)(iVar1 + 0xa8) >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0xa8);
    if (*(int *)(iVar2 + uVar5 * 4) == 0) {
      if ((*(int *)(iVar1 + 0x98) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x98);
      if ((*(int *)(iVar1 + 0x88) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      iVar2 = FUN_00694510(*(undefined2 *)(*(int *)(iVar1 + 0x88) + uVar5 * 2),
                           *(undefined2 *)(iVar2 + uVar5 * 2));
    }
    else {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0xac) - iVar2 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(iVar1 + 0xa8) + uVar5 * 4) != 8) {
        return;
      }
      if ((*(int *)(iVar1 + 0x98) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x98);
      if ((*(int *)(iVar1 + 0x88) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      iVar2 = FUN_00694560(*(undefined2 *)(*(int *)(iVar1 + 0x88) + uVar5 * 2),
                           *(undefined2 *)(iVar2 + uVar5 * 2));
    }
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x5c) == 0) {
      return;
    }
    FUN_00755250(uVar5 + 0xc1d,*(int *)(iVar2 + 0x5c),*(undefined2 *)(iVar2 + 0x6c));
    uVar5 = uVar5 + 1;
  } while( true );
}



// --- FUN_00756300 @ 00756300 (402 bytes) ---

void __fastcall FUN_00756300(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  iVar1 = FUN_00604210();
  iVar1 = *(int *)(iVar1 + 0x208);
  uVar5 = 0;
  while ((iVar3 = *(int *)(iVar1 + 0xb8), iVar3 != 0 &&
         (uVar5 < (uint)(*(int *)(iVar1 + 0xbc) - iVar3 >> 1)))) {
    if ((iVar3 == 0) || ((uint)(*(int *)(iVar1 + 0xbc) - iVar3 >> 1) <= uVar5)) {
      FUN_004dd294();
    }
    if (*(short *)(*(int *)(iVar1 + 0xb8) + uVar5 * 2) == 0) {
      FUN_00755300(uVar5 + 0xbb9);
      uVar5 = uVar5 + 1;
    }
    else {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CSlot::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar2 = FUN_009c0700(uVar5 + 0xbb9);
        iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\TradeUI.cpp",uVar5 + 0xbb9);
        }
        else {
          if ((*(int *)(iVar1 + 200) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xcc) - *(int *)(iVar1 + 200) >> 1) <= uVar5)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(iVar1 + 200);
          if ((*(int *)(iVar1 + 0xb8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xbc) - *(int *)(iVar1 + 0xb8) >> 1) <= uVar5)) {
            FUN_004dd294();
          }
          FUN_00755250(uVar5 + 0xbb9,*(undefined2 *)(*(int *)(iVar1 + 0xb8) + uVar5 * 2),
                       *(undefined2 *)(iVar3 + uVar5 * 2));
        }
      }
      uVar5 = uVar5 + 1;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x1b59);
    piVar4 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x1b59);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(*(undefined1 *)(param_1 + 0xd0));
    }
  }
  return;
}



// --- FUN_007564a0 @ 007564a0 (528 bytes) ---

void __fastcall FUN_007564a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_8;
  
  *(undefined1 *)(param_1 + 0xd1) = 1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    local_8 = param_1;
    uVar2 = FUN_009c0700(0x1b5a);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x1b5a);
    }
    else {
      (**(code **)(*piVar3 + 0x38))(1);
    }
  }
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0xfa1);
    local_8 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (local_8 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0xfa1);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c7);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_009c15e0(iVar4);
    }
  }
  *(undefined4 *)(param_1 + 0xd8) = 1;
  FUN_007551d0(1);
  if ((*(char *)(param_1 + 0xd0) != '\0') &&
     (cVar1 = FUN_006e3de0(&local_8,0xfa2,"..\\TradeUI.cpp"), cVar1 != '\0')) {
    FUN_009c0f00(0);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CEdit::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x13ee);
    iVar4 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13ee);
    }
    else {
      *(undefined1 *)(iVar4 + 0xda) = 1;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CEdit::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x13ef);
    iVar4 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13ef);
    }
    else {
      *(undefined1 *)(iVar4 + 0xda) = 1;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CEdit::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(0x13f0);
    iVar4 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TradeUI.cpp",0x13f0);
    }
    else {
      *(undefined1 *)(iVar4 + 0xda) = 1;
    }
  }
  return;
}



// --- FUN_007566b0 @ 007566b0 (294 bytes) ---

void __fastcall FUN_007566b0(int param_1)

{
  char cVar1;
  int iVar2;
  int *local_8;
  
  if (*(char *)(param_1 + 0xd1) != '\0') {
    *(undefined1 *)(param_1 + 0xd1) = 0;
    local_8 = (int *)0x0;
    cVar1 = FUN_006d6e80(&local_8,0x1b5a,"..\\TradeUI.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    local_8 = (int *)0x0;
    cVar1 = FUN_006e3de0(&local_8,0xfa2,"..\\TradeUI.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    cVar1 = FUN_006e3de0(&local_8,0xfa1,"..\\TradeUI.cpp");
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(500);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_009c15e0(iVar2);
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
    FUN_007551d0(0);
    local_8 = (int *)0x0;
    cVar1 = FUN_0070b390(&local_8,0x13ee,"..\\TradeUI.cpp");
    if (cVar1 != '\0') {
      *(undefined1 *)((int)local_8 + 0xda) = 0;
    }
    cVar1 = FUN_0070b390(&local_8,0x13ef,"..\\TradeUI.cpp");
    if (cVar1 != '\0') {
      *(undefined1 *)((int)local_8 + 0xda) = 0;
    }
    cVar1 = FUN_0070b390(&local_8,0x13f0,"..\\TradeUI.cpp");
    if (cVar1 != '\0') {
      *(undefined1 *)((int)local_8 + 0xda) = 0;
    }
  }
  return;
}



// --- FUN_007567e0 @ 007567e0 (75 bytes) ---

void __fastcall FUN_007567e0(undefined4 *param_1)

{
  *param_1 = CTradeRequestDlg::vftable;
  DAT_00d76eb8 = 0;
  if (0xf < (uint)param_1[0x3c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x3c] = 0xf;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_00756830 @ 00756830 (199 bytes) ---

void __fastcall FUN_00756830(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05440;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CTradeUI::vftable;
  iVar1 = param_1[0x35];
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_006c3820();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if (((int *)param_1[0x33] != (int *)0x0) && (DAT_00d76eb8 != 0)) {
    (**(code **)(*(int *)param_1[0x33] + 0x98))(1);
    param_1[0x33] = 0;
  }
  param_1[0x33] = 0;
  DAT_00d76ebc = 0;
  if (0xf < (uint)param_1[0x32]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x32] = 0xf;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



