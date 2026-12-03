// === GrandFantasia.exe FULL DECOMPILE batch_0498.c (funcs 19881..19920 / 52225) ===

// --- FUN_0096c920 @ 0096c920 (27 bytes) ---

void __thiscall FUN_0096c920(int param_1,undefined4 param_2,undefined2 param_3)

{
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  *(undefined2 *)(param_1 + 0xd4) = param_3;
  return;
}



// --- FUN_0096c940 @ 0096c940 (95 bytes) ---

undefined4 * __fastcall FUN_0096c940(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17f38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfReturnWnd::vftable;
  FUN_009c0290(0x4b);
  param_1[0x2f] = 0xffffffff;
  param_1[0x30] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0096c9a0 @ 0096c9a0 (99 bytes) ---

void __fastcall FUN_0096c9a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17f4a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfReturnWnd::vftable;
  local_8 = 0;
  if (DAT_00d77908 != (int *)0x0) {
    (**(code **)(*DAT_00d77908 + 0xa4))();
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0096ca10 @ 0096ca10 (319 bytes) ---

byte __thiscall FUN_0096ca10(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x3fc,0x127,"..\\ElfReturnWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x406,0x24f,"..\\ElfReturnWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3f2,0x354,"..\\ElfReturnWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],3000,0x350,"..\\ElfReturnWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x29,2000,"..\\ElfReturnWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x2a,0xbc2,"..\\ElfReturnWnd.cpp");
  bVar8 = FUN_006d6e20(param_1 + 0x2b,0xbcc,"..\\ElfReturnWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x2c,0xbd6,"..\\ElfReturnWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x2d,0xbe0,"..\\ElfReturnWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0x2e,0xbea,"..\\ElfReturnWnd.cpp");
  bVar11 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  if (bVar11 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
  }
  return bVar11;
}



// --- FUN_0096cb50 @ 0096cb50 (215 bytes) ---

void __thiscall FUN_0096cb50(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_2 == 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = (int)(short)param_1[0x35];
    FUN_00603a70(iVar1);
    local_8 = FUN_00624c70(iVar1);
    if (local_8 == 0) {
      return;
    }
    if ((*(int *)(local_8 + 0x390) != 0) && (*(int *)(local_8 + 0x390) != 2)) {
      if (*(uint *)(local_8 + 0x238) < 0x10) {
        local_8 = local_8 + 0x224;
      }
      else {
        local_8 = *(int *)(local_8 + 0x224);
      }
      local_10 = 2;
      local_c = 0x353;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return;
    }
    FUN_00636900((short)param_1[0x35]);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4b,&local_c);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0096cc30 @ 0096cc30 (424 bytes) ---

void __fastcall FUN_0096cc30(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17f5c;
  local_10 = ExceptionList;
  piVar8 = (int *)(param_1 + 0xa8);
  uVar10 = 5;
  ExceptionList = &local_10;
  local_18 = param_1;
  do {
    uVar7 = uVar10;
    (**(code **)(*(int *)*piVar8 + 0x4c))();
    *(undefined4 *)(*piVar8 + 0x1c) = 0xffffffff;
    (**(code **)(*(int *)*piVar8 + 0x38))(0);
    piVar8 = piVar8 + 1;
    uVar10 = uVar7 - 1;
  } while (uVar7 - 1 != 0);
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
  local_14 = 0;
  do {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar10 = uVar7;
    FUN_00603a70(uVar7);
    iVar2 = FUN_00624c70(uVar10);
    if (iVar2 != 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x90))(*(undefined4 *)(iVar2 + 0x240));
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return;
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
      FUN_004095b0(iVar2 + 0x220,0,0xffffffff);
      local_8 = 0;
      uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2502);
      FUN_00404100(uVar4,0,0xffffffff);
      if (*(uint *)(iVar3 + 0x44) < 0x10) {
        pcVar9 = (char *)(iVar3 + 0x30);
      }
      else {
        pcVar9 = *(char **)(iVar3 + 0x30);
      }
      pcVar5 = pcVar9;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
      piVar8 = (int *)(local_18 + 0xa8 + (short)local_14 * 4);
      ppppuVar6 = (undefined4 ****)local_30[0];
      if (local_1c < 0x10) {
        ppppuVar6 = local_30;
      }
      (**(code **)(*(int *)*piVar8 + 0x48))(ppppuVar6,DAT_00d44290,1);
      *(uint *)(*piVar8 + 0x1c) = uVar7;
      (**(code **)(*(int *)*piVar8 + 0x38))(1);
      local_14 = local_14 + 1;
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
    uVar7 = uVar7 + 1;
    if (5 < uVar7) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0096cde0 @ 0096cde0 (1113 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_0096cde0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *******pppppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 local_7c [28];
  undefined1 local_60 [4];
  undefined4 *******local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 *******local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17f89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  uVar7 = *(undefined4 *)(param_1 + 0xbc);
  FUN_00603a70(uVar7);
  iVar4 = FUN_00624c70(uVar7);
  if (iVar4 != 0) {
    if ((*(int *)(iVar4 + 0x390) != 0) && (*(int *)(iVar4 + 0x390) != 2)) {
      if (*(uint *)(iVar4 + 0x238) < 0x10) {
        local_20 = iVar4 + 0x224;
      }
      else {
        local_20 = *(int *)(iVar4 + 0x224);
      }
      local_28 = 2;
      local_24 = 0x353;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
      ExceptionList = local_10;
      return;
    }
    FUN_00604210();
    iVar5 = FUN_00691f70(*(undefined2 *)(param_1 + 0xbc));
    if (iVar5 != 0) {
      for (uVar11 = 0;
          (iVar3 = *(int *)(iVar5 + 8), iVar3 != 0 &&
          (uVar11 < (uint)(*(int *)(iVar5 + 0xc) - iVar3 >> 2))); uVar11 = uVar11 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar5 + 0xc) - iVar3 >> 2) <= uVar11)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(*(int *)(iVar5 + 8) + uVar11 * 4) + 0x5c) != 0) {
          if (*(uint *)(iVar4 + 0x238) < 0x10) {
            local_20 = iVar4 + 0x224;
          }
          else {
            local_20 = *(int *)(iVar4 + 0x224);
          }
          local_28 = 2;
          local_24 = 0x2545;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          ExceptionList = local_10;
          return;
        }
      }
    }
    local_48 = 0xf;
    local_4c = 0;
    local_5c[0] = (undefined4 *******)((uint)local_5c[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar4 + 0x244));
    if (iVar5 != 0) {
      if (*(uint *)(iVar4 + 0x248) < *(uint *)(iVar5 + 0x1c)) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x351);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar5 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar5 + 4);
        }
        pcVar6 = pcVar10;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar10,(int)pcVar6 - (int)(pcVar10 + 1));
      }
      else {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x352);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar5 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar5 + 4);
        }
        pcVar6 = pcVar10;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar10,(int)pcVar6 - (int)(pcVar10 + 1));
      }
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x90))(*(undefined4 *)(iVar4 + 0x240));
      if (iVar5 != 0) {
        local_2c = 0xf;
        local_30 = 0;
        local_40[0] = (undefined4 *******)((uint)local_40[0] & 0xffffff00);
        FUN_004095b0(iVar4 + 0x220,0,0xffffffff);
        local_8._0_1_ = 1;
        uVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2502);
        FUN_00404100(uVar7,0,0xffffffff);
        if (*(uint *)(iVar5 + 0x44) < 0x10) {
          pcVar10 = (char *)(iVar5 + 0x30);
        }
        else {
          pcVar10 = *(char **)(iVar5 + 0x30);
        }
        pcVar6 = pcVar10;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar10,(int)pcVar6 - (int)(pcVar10 + 1));
        pppppppuVar8 = local_40[0];
        if (local_2c < 0x10) {
          pppppppuVar8 = local_40;
        }
        FUN_004ff500(local_60,pppppppuVar8);
        if (DAT_00d77908 == 0) {
          local_18 = FUN_00401370(0xd8);
          local_8._0_1_ = 2;
          if (local_18 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_0096c8c0(*(undefined4 *)(local_14 + 0xc0),*(undefined2 *)(local_14 + 0xbc));
          }
          local_8._0_1_ = 1;
          if (iVar4 != 0) {
            local_1c = 0;
            local_18 = 0;
            pppppppuVar8 = local_5c[0];
            if (local_48 < 0x10) {
              pppppppuVar8 = local_5c;
            }
            FUN_00409840(pppppppuVar8);
            local_8._0_1_ = 3;
            FUN_009d02a0(local_7c,&local_1c,3,0,1,0,0,0);
            local_8._0_1_ = 1;
            FUN_006703d0();
            uVar12 = 0;
            uVar7 = FUN_005f96d0(0x24f);
            uVar9 = FUN_005f96d0(0x127);
            FUN_009ce5a0(uVar9,uVar7,uVar12);
            FUN_009ce170();
            *(undefined1 *)(iVar4 + 0xbe) = 1;
          }
          if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_40[0]);
          }
        }
        else {
          FUN_009cf090(local_60);
          iVar4 = DAT_00d77908;
          uVar2 = *(undefined2 *)(local_14 + 0xbc);
          *(undefined4 *)(DAT_00d77908 + 0xd0) = *(undefined4 *)(local_14 + 0xc0);
          *(undefined2 *)(iVar4 + 0xd4) = uVar2;
          if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_40[0]);
          }
        }
        local_40[0] = (undefined4 *******)((uint)local_40[0] & 0xffffff00);
        local_30 = 0;
        local_2c = 0xf;
        if (local_48 < 0x10) {
          ExceptionList = local_10;
          return;
        }
        goto LAB_0096d229;
      }
    }
    if (0xf < local_48) {
LAB_0096d229:
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0096d250 @ 0096d250 (533 bytes) ---

undefined4 __thiscall FUN_0096d250(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfReturnWnd.cpp",0x91);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xbcd) {
    if (uVar1 == 0xbcc) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xac) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x1c);
      return 1;
    }
    if (uVar1 < 0x411) {
      if (uVar1 == 0x410) {
LAB_0096d2ae:
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4b,&local_c);
        return 1;
      }
      if (uVar1 == 0x3fc) {
        if (*(int *)(param_1 + 0xbc) != -1) {
          FUN_0096cde0();
          return 1;
        }
      }
      else if (uVar1 == 0x406) goto LAB_0096d2ae;
    }
    else if (uVar1 == 0xbc2) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1c);
      return 1;
    }
  }
  else if (uVar1 == 0xbd6) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0xc);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x1c);
  }
  else {
    if (uVar1 == 0xbe0) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xb4) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x1c);
      return 1;
    }
    if (uVar1 == 0xbea) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0xc)
      ;
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_0096d470 @ 0096d470 (202 bytes) ---

undefined4 __thiscall FUN_0096d470(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      FUN_00636900(0xffffffff);
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0xd3) {
      param_1[0x30] = param_2[1];
      return 1;
    }
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0096cc30();
      return 1;
    }
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4b,&param_2);
      return 1;
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4b,&local_c);
  }
  return 1;
}



// --- FUN_0096d540 @ 0096d540 (46 bytes) ---

undefined4 * __thiscall FUN_0096d540(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckElfReturnDlg::vftable;
  DAT_00d77908 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0096d580 @ 0096d580 (30 bytes) ---

undefined4 __thiscall FUN_0096d580(undefined4 param_1,byte param_2)

{
  FUN_0096c9a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0096d5c0 @ 0096d5c0 (1010 bytes) ---

byte __thiscall FUN_0096d5c0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined4 uVar15;
  int iVar16;
  bool bVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  
  bVar1 = FUN_009c0090(param_2);
  if (param_1[1] == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(0x7f8);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x31] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",0x7f8);
    }
    bVar2 = param_1[0x31] != 0;
  }
  if (param_1[1] == 0) {
    bVar3 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(0xbc2);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x29] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",0xbc2);
    }
    bVar3 = param_1[0x29] != 0;
  }
  if (param_1[1] == 0) {
    bVar4 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(0xfaa);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2a] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",0xfaa);
    }
    bVar4 = param_1[0x2a] != 0;
  }
  if (param_1[1] == 0) {
    bVar5 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(0xfb4);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2b] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",0xfb4);
    }
    bVar5 = param_1[0x2b] != 0;
  }
  if (param_1[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(0xbe0);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2c] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",0xbe0);
    }
    bVar6 = param_1[0x2c] != 0;
  }
  if (param_1[1] == 0) {
    bVar7 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(0xbea);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2d] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",0xbea);
    }
    bVar7 = param_1[0x2d] != 0;
  }
  if (param_1[1] == 0) {
    bVar8 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(0xbf4);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2e] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",0xbf4);
    }
    bVar8 = param_1[0x2e] != 0;
  }
  if (param_1[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(0xbfe);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x2f] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",0xbfe);
    }
    bVar9 = param_1[0x2f] != 0;
  }
  if (param_1[1] == 0) {
    bVar17 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CPicture::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar15 = FUN_009c0700(2000);
    iVar16 = ___RTDynamicCast(uVar15,uVar18,pTVar19,pTVar20,uVar21);
    param_1[0x30] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\FamilyEditScheduleMsgWnd.cpp",2000);
    }
    bVar17 = param_1[0x30] != 0;
  }
  bVar10 = FUN_006d36d0(param_1[1],0x7ee,0x128,"..\\FamilyEditScheduleMsgWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0xbcc,0x3a3,"..\\FamilyEditScheduleMsgWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0xbd6,0x3a9,"..\\FamilyEditScheduleMsgWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0xbe0,0x3a5,"..\\FamilyEditScheduleMsgWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0xbf4,0x3ac,"..\\FamilyEditScheduleMsgWnd.cpp");
  bVar14 = bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar17 &
           bVar11 & bVar12 & bVar13 & bVar14;
  if (bVar14 != 0) {
    FUN_009c5940();
    *(undefined4 *)(param_1[0x2a] + 0xa0) = 0x28;
    *(undefined4 *)(param_1[0x2b] + 0xa0) = 0x200;
    *(undefined4 *)(param_1[0x2b] + 0xa4) = 0xf;
    FUN_009c4d30(0,0,0);
  }
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar14;
}



// --- FUN_0096d9c0 @ 0096d9c0 (92 bytes) ---

uint __thiscall FUN_0096d9c0(int param_1,int param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (param_3 == '\t') {
    if (uVar1 == 0xfaa) {
      if (*(char *)(param_1 + 0xe8) != '\0') {
        uVar1 = FUN_009bb490(*(undefined4 *)(param_1 + 0xac));
        return uVar1 & 0xffffff00;
      }
    }
    else if ((uVar1 == 0xfb4) && (*(char *)(param_1 + 0xe8) != '\0')) {
      uVar1 = FUN_009bb490(*(undefined4 *)(param_1 + 0xa8));
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0096da20 @ 0096da20 (168 bytes) ---

undefined4 * __fastcall FUN_0096da20(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17fb6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CFamilyEditScheduleMsgWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x39] = 0xf;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  local_8 = 1;
  *(undefined2 *)((int)param_1 + 0xea) = 0xffff;
  FUN_009c0290(0x47);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0096dad0 @ 0096dad0 (68 bytes) ---

void __fastcall FUN_0096dad0(undefined4 *param_1)

{
  *param_1 = CFamilyEditScheduleMsgWnd::vftable;
  if (0xf < (uint)param_1[0x39]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x39] = 0xf;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_0096db20 @ 0096db20 (223 bytes) ---

void __thiscall FUN_0096db20(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17fc8;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_14 = param_2 >> 0x1f;
  local_18 = param_2;
  local_8 = 0;
  iVar1 = FUN_00a2e2e8(local_58,&local_18);
  if (iVar1 == 0) {
    iVar1 = **(int **)(param_1 + 0xb4);
    uVar2 = FUN_004fea80("%d/%d %d:%d",local_48 + 1,local_4c,local_50,local_54,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar2);
  }
  else {
    FUN_004fe8f0(0,"FamilyWnd:[Set Schedule date error]","UI.log","..\\FamilyEditScheduleMsgWnd.cpp"
                 ,0x75);
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0096dc10 @ 0096dc10 (330 bytes) ---

void FUN_0096dc10(void)

{
  undefined4 ***pppuVar1;
  undefined4 ***pppuVar2;
  undefined4 uVar3;
  undefined1 local_50 [4];
  undefined4 **local_4c [4];
  uint local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17fe2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c6840(local_50,0);
  local_8 = 0;
  if (local_3c == 0) {
    FUN_004096a0(&DAT_00c538ac,1);
  }
  FUN_009c6840(local_34,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_20 == 0) {
    FUN_004096a0(&DAT_00c96e38,2);
  }
  if ((local_3c < 0x41) && (local_20 < 0x141)) {
    FUN_006d3cf0(local_50);
    FUN_006d3cf0(local_34);
    pppuVar2 = (undefined4 ***)local_30[0];
    if (local_1c < 0x10) {
      pppuVar2 = local_30;
    }
    pppuVar1 = (undefined4 ***)local_4c[0];
    if (local_38 < 0x10) {
      pppuVar1 = local_4c;
    }
    FUN_0063a7b0(pppuVar1,pppuVar2);
    local_18 = 0x3ea;
    local_14 = 1;
    uVar3 = 0x47;
  }
  else {
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x252d);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    local_18 = 3;
    uVar3 = 7;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,&local_18);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0096dd60 @ 0096dd60 (224 bytes) ---

undefined4 __thiscall FUN_0096dd60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar2 == 0x7ee) {
LAB_0096dd85:
    local_14 = 0x3ea;
    local_10 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_14);
    return 1;
  }
  if (iVar2 != 0x7f8) {
    if (iVar2 != 9000) {
      return 1;
    }
    goto LAB_0096dd85;
  }
  if (*(char *)(param_1 + 0xe8) == '\0') {
    FUN_0096dc10();
    return 1;
  }
  FUN_00604210();
  if (*(uint *)(param_1 + 0xe4) < 0x10) {
    iVar2 = param_1 + 0xd0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xd0);
  }
  cVar1 = FUN_0046d9f0(iVar2);
  if (cVar1 == '\0') {
    uVar3 = 5;
    FUN_00604210(5);
    cVar1 = FUN_0067ef70(uVar3);
    if (cVar1 == '\0') goto LAB_0096de06;
  }
  FUN_0063a8d0(*(undefined2 *)(param_1 + 0xea));
LAB_0096de06:
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_c);
  return 1;
}



// --- FUN_0096de40 @ 0096de40 (911 bytes) ---

undefined4 __thiscall FUN_0096de40(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_60 [4];
  undefined4 local_5c;
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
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
  puStack_c = &LAB_00c17ffc;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  if (iVar1 < 0x56) {
    if (iVar1 == 0x55) {
      ExceptionList = &local_10;
      FUN_00409840(param_2[1]);
      local_8 = 0;
      FUN_00409840(param_2[2]);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_009c98d0(local_60);
      FUN_009c98d0(local_44);
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
      local_2c = 0xf;
      local_30 = 0;
      local_40 = local_40 & 0xffffff00;
      if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
    }
    else if (iVar1 == 0x48) {
      local_14 = ((undefined4 *)param_2[1])[1];
      local_18 = *(undefined4 *)param_2[1];
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x1c))(&local_18,1);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (iVar1 < 0xfe) {
    if (iVar1 == 0xfd) {
      ExceptionList = &local_10;
      if ((char)param_1[0x3a] != '\0') {
        ExceptionList = &local_10;
        (**(code **)(*(int *)param_1[0x2f] + 0x48))(param_2[1],DAT_00d44290,1);
      }
      FUN_005000d0(param_2[1]);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar1 == 0x56) {
      ExceptionList = &local_10;
      FUN_0096db20(param_2[1]);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar1 == 0x57) {
      iVar1 = param_2[1];
      ExceptionList = &local_10;
      *(char *)(param_1 + 0x3a) = (char)iVar1;
      FUN_009c4ca0((char)iVar1);
      FUN_009c4ca0((char)param_1[0x3a]);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar1 == 0x58) {
      *(short *)((int)param_1 + 0xea) = (short)param_2[1];
      return 1;
    }
  }
  else if (iVar1 == 0x3e9) {
    local_20 = 0x3ea;
    local_1c = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x25,&local_20);
    local_28 = 0x3ea;
    local_24 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x24,&local_28);
    (**(code **)(*param_1 + 0x5c))(1);
    if ((char)param_1[0x3a] != '\0') {
      (**(code **)(*(int *)param_1[0x29] + 0x38))(0);
      FUN_00604210();
      if ((uint)param_1[0x39] < 0x10) {
        piVar4 = param_1 + 0x34;
      }
      else {
        piVar4 = (int *)param_1[0x34];
      }
      cVar2 = FUN_0046d9f0(piVar4);
      if (cVar2 == '\0') {
        uVar5 = 5;
        FUN_00604210(5);
        cVar2 = FUN_0067ef70(uVar5);
        if (cVar2 == '\0') {
          (**(code **)(*(int *)param_1[0x31] + 0x38))(0);
          ExceptionList = local_10;
          return 1;
        }
      }
      uVar5 = FUN_005f96d0(0x280);
      FUN_009c15e0(uVar5);
      ExceptionList = local_10;
      return 1;
    }
    iVar1 = *(int *)param_1[0x29];
    uVar6 = 1;
    uVar5 = DAT_00d44290;
    uVar3 = FUN_005f96d0(0x3a8);
    (**(code **)(iVar1 + 0x48))(uVar3,uVar5,uVar6);
    (**(code **)(*(int *)param_1[0x2f] + 0x38))(0);
    (**(code **)(*(int *)param_1[0x30] + 0x38))(0);
    (**(code **)(*(int *)param_1[0x2e] + 0x38))(0);
    (**(code **)(*(int *)param_1[0x2c] + 0x38))(0);
    (**(code **)(*(int *)param_1[0x2d] + 0x38))(0);
    uVar5 = FUN_005f96d0(0x127);
    FUN_009c15e0(uVar5);
    FUN_009bb490(param_1[0x2a]);
    FUN_009d0c60(1);
  }
  else if (iVar1 == 0x3ea) {
    ExceptionList = &local_10;
    FUN_009bca80(param_1,0);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0096e1f0 @ 0096e1f0 (89 bytes) ---

undefined4 * __thiscall FUN_0096e1f0(undefined4 *param_1,byte param_2)

{
  *param_1 = CFamilyEditScheduleMsgWnd::vftable;
  if (0xf < (uint)param_1[0x39]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x39] = 0xf;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0096e250 @ 0096e250 (24 bytes) ---

undefined4 * __fastcall FUN_0096e250(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CCheckToCombineBindDlg::vftable;
  DAT_00d7790c = param_1;
  return param_1;
}



// --- FUN_0096e290 @ 0096e290 (181 bytes) ---

undefined4 * __fastcall FUN_0096e290(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18018;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x31) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xc6) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xca) = 0xffff;
  *(undefined2 *)(param_1 + 0x33) = 0xffff;
  *(undefined1 *)(param_1 + 0x37) = 1;
  *(undefined1 *)((int)param_1 + 0xde) = 1;
  local_8 = 0;
  *param_1 = CCombineWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  FUN_009c0290(0x44);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0096e350 @ 0096e350 (870 bytes) ---

byte __thiscall FUN_0096e350(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  char cVar23;
  int *piVar24;
  undefined4 uVar25;
  undefined4 local_18;
  int *local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  bVar3 = FUN_009c0090(param_2);
  if (bVar3 == 0) {
    return 0;
  }
  bVar4 = FUN_006e3e40(param_1 + 0x29,0x7d3,"..\\CombineWnd.cpp");
  bVar5 = FUN_006e3e40(param_1 + 0x2a,0x7d1,"..\\CombineWnd.cpp");
  bVar6 = FUN_006e3e40(param_1 + 0x2b,0x7d2,"..\\CombineWnd.cpp");
  bVar7 = FUN_006e3e40(param_1 + 0x2c,0x7d4,"..\\CombineWnd.cpp");
  bVar8 = FUN_006e3e40(param_1 + 0x2d,0x7d5,"..\\CombineWnd.cpp");
  param_2 = (int *)0x0;
  bVar9 = FUN_006d36d0(param_1[1],0xc80,0x318,"..\\CombineWnd.cpp");
  bVar10 = FUN_006d6e20(&param_2,0xbc2,"..\\CombineWnd.cpp");
  bVar11 = FUN_006d6e20(&param_2,0xbcc,"..\\CombineWnd.cpp");
  bVar12 = FUN_006d6e20(&param_2,0xbd6,"..\\CombineWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0xc8a,0x31a,"..\\CombineWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0xc94,0x315,"..\\CombineWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0xc9e,0x31b,"..\\CombineWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0xca8,0x31c,"..\\CombineWnd.cpp");
  bVar17 = FUN_0070b390(param_1 + 0x2e,0xdca,"..\\CombineWnd.cpp");
  bVar18 = FUN_0070b390(param_1 + 0x2f,0xdb6,"..\\CombineWnd.cpp");
  bVar19 = FUN_0070b390(param_1 + 0x30,0xdc0,"..\\CombineWnd.cpp");
  bVar20 = FUN_006d36d0(param_1[1],4000,0x318,"..\\CombineWnd.cpp");
  bVar21 = FUN_006d36d0(param_1[1],0xfaa,0x128,"..\\CombineWnd.cpp");
  local_8 = 0;
  bVar22 = FUN_006e3de0(&local_8,0xfb4,"..\\CombineWnd.cpp");
  param_2 = (int *)0x0;
  cVar23 = FUN_006d6e80(&param_2,0x1392,"..\\CombineWnd.cpp");
  piVar1 = param_2;
  if (cVar23 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  cVar23 = FUN_006d6e80(&param_2,0x139c,"..\\CombineWnd.cpp");
  piVar2 = param_2;
  if (cVar23 != '\0') {
    (**(code **)(*param_2 + 0x38))(0);
  }
  piVar24 = (int *)(**(code **)(*param_1 + 0x20))();
  local_10 = (DAT_00d71354 / 2 - piVar24[2]) + *piVar24;
  local_c = ((DAT_00d71358 - piVar24[3]) + piVar24[1]) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_10,0);
  FUN_009bfa80("COMBINE",0);
  param_2 = (int *)0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  uVar25 = (**(code **)(*DAT_00d76c38 + 0x20))();
  cVar23 = FUN_009bf160(uVar25);
  if (cVar23 == '\0') {
    cVar23 = FUN_009bf710();
    if (cVar23 == '\0') goto LAB_0096e67f;
  }
  local_10 = piVar24[2];
  local_c = piVar24[1];
  local_14 = &local_10;
  local_18 = 0x48;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
LAB_0096e67f:
  cVar23 = FUN_006e3de0(&local_8,4000,"..\\CombineWnd.cpp");
  if (cVar23 != '\0') {
    FUN_009c0f00(3);
  }
  *(undefined2 *)(param_1 + 0x32) = 0xffff;
  return bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 &
         bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 &
         piVar1 != (int *)0x0 & piVar2 != (int *)0x0;
}



// --- FUN_0096e6c0 @ 0096e6c0 (83 bytes) ---

undefined4 __thiscall FUN_0096e6c0(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\CombineWnd.cpp",0x1df);
  }
  else if (((*(char *)(param_1 + 0xdd) == '\0') &&
           (*(int *)(*(int *)(param_2 + 8) + 4) - 0x7d1U < 2)) && (*(int *)(param_2 + 0x1c) != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_0096e720 @ 0096e720 (339 bytes) ---

void __thiscall FUN_0096e720(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  switch(*(undefined4 *)(*(int *)(param_2 + 8) + 4)) {
  case 0x7d1:
    iVar1 = *(int *)(param_1 + 0xa8);
    if (iVar1 == 0) {
      return;
    }
    if (*(short *)(param_1 + 200) == 8) {
      if (DAT_00d76e24 != 0) {
        FUN_00730b00(*(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc6),0);
        *(undefined2 *)(param_1 + 0xc4) = 0xffff;
        *(undefined2 *)(param_1 + 0xc6) = 0xffff;
        goto LAB_0096e849;
      }
    }
    else if (DAT_00d76c38 != 0) {
      FUN_006deaf0(*(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc6),0);
    }
    *(undefined2 *)(param_1 + 0xc4) = 0xffff;
    *(undefined2 *)(param_1 + 0xc6) = 0xffff;
    goto LAB_0096e849;
  case 0x7d2:
    iVar1 = *(int *)(param_1 + 0xac);
    if (iVar1 == 0) {
      return;
    }
    if (DAT_00d76c38 != 0) {
      FUN_006deaf0(*(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc),0);
    }
    *(undefined2 *)(param_1 + 0xca) = 0xffff;
    *(undefined2 *)(param_1 + 0xcc) = 0xffff;
    goto LAB_0096e849;
  case 0x7d3:
    iVar1 = *(int *)(param_1 + 0xa4);
    break;
  case 0x7d4:
    iVar1 = *(int *)(param_1 + 0xb0);
    break;
  case 0x7d5:
    iVar1 = *(int *)(param_1 + 0xb4);
    break;
  default:
    goto switchD_0096e74a_default;
  }
  if (iVar1 != 0) {
    FUN_009c5940();
LAB_0096e849:
    FUN_006d1940(iVar1);
    FUN_009c39f0(0xffffffff,0xffffff,0);
    FUN_009c2280(0,1);
  }
switchD_0096e74a_default:
  return;
}



// --- FUN_0096e890 @ 0096e890 (260 bytes) ---

uint FUN_0096e890(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_00604210();
  iVar4 = 0;
  do {
    iVar2 = FUN_00691ef0(iVar4);
    if (iVar2 != 0) {
      for (uVar5 = 0;
          (iVar1 = *(int *)(iVar2 + 8), iVar1 != 0 &&
          (uVar5 < (uint)(*(int *)(iVar2 + 0xc) - iVar1 >> 2))); uVar5 = uVar5 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar1 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(iVar2 + 8) + uVar5 * 4);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) == param_1)) {
          return CONCAT31((int3)((uint)iVar1 >> 8),*(short *)(iVar1 + 0x6c) <= param_2);
        }
      }
    }
    iVar4 = iVar4 + 1;
    if (6 < iVar4) {
      iVar4 = 0;
      do {
        uVar3 = FUN_00691f10(iVar4);
        uVar5 = uVar3;
        if (uVar3 != 0) {
          for (uVar6 = 0;
              (iVar2 = *(int *)(uVar3 + 8), iVar2 != 0 &&
              (uVar5 = *(int *)(uVar3 + 0xc) - iVar2 >> 2, uVar6 < uVar5)); uVar6 = uVar6 + 1) {
            if ((iVar2 == 0) || ((uint)(*(int *)(uVar3 + 0xc) - iVar2 >> 2) <= uVar6)) {
              FUN_004dd294();
            }
            uVar5 = *(uint *)(*(int *)(uVar3 + 8) + uVar6 * 4);
            if ((uVar5 != 0) && (*(int *)(uVar5 + 0x5c) == param_1)) {
              return CONCAT31((int3)(CONCAT22((short)(uVar5 >> 0x10),*(short *)(uVar5 + 0x6c)) >> 8)
                              ,*(short *)(uVar5 + 0x6c) <= param_2);
            }
          }
        }
        iVar4 = iVar4 + 1;
        if (7 < iVar4) {
          return uVar5 & 0xffffff00;
        }
      } while( true );
    }
  } while( true );
}



// --- FUN_0096e9a0 @ 0096e9a0 (564 bytes) ---

void __thiscall FUN_0096e9a0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  
  uVar4 = param_2;
  *(uint *)(param_1 + 0xd0) = param_2;
  iVar5 = FUN_00604210();
  iVar2 = (int)param_2 / 10000;
  iVar1 = (int)param_2 >> 0x1f;
  iVar3 = ((int)param_2 % 10000) / 100;
  iVar6 = (int)param_2 % 100;
  param_2 = 0xffffff;
  if ((*(int *)(iVar5 + 0xfc) <= iVar1) &&
     ((*(int *)(iVar5 + 0xfc) < iVar1 || (*(uint *)(iVar5 + 0xf8) < uVar4)))) {
    param_2 = 0xff;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar7 = FUN_009c0700(0xbc2);
    piVar8 = (int *)___RTDynamicCast(uVar7,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\CombineWnd.cpp",0xbc2);
    }
    else {
      if (iVar2 == 0) {
        (**(code **)(*piVar8 + 0x4c))();
      }
      else {
        iVar1 = *piVar8;
        uVar7 = FUN_004fea80(&DAT_00c89c54,iVar2,DAT_00d44290,1);
        (**(code **)(iVar1 + 0x48))(uVar7);
      }
      FUN_009cc260(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar7 = FUN_009c0700(0xbcc);
    piVar8 = (int *)___RTDynamicCast(uVar7,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\CombineWnd.cpp",0xbcc);
    }
    else {
      if ((iVar2 == 0) && (iVar3 == 0)) {
        (**(code **)(*piVar8 + 0x4c))();
      }
      else {
        iVar2 = *piVar8;
        uVar7 = FUN_004fea80(&DAT_00c89c54,iVar3,DAT_00d44290,1);
        (**(code **)(iVar2 + 0x48))(uVar7);
      }
      FUN_009cc260(param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar7 = FUN_009c0700(0xbd6);
    piVar8 = (int *)___RTDynamicCast(uVar7,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\CombineWnd.cpp",0xbd6);
    }
    else {
      iVar2 = *piVar8;
      uVar7 = FUN_004fea80(&DAT_00c89c54,iVar6,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar7);
      FUN_009cc260(param_2);
    }
  }
  return;
}



// --- FUN_0096ebe0 @ 0096ebe0 (74 bytes) ---

undefined4 FUN_0096ebe0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x7d1U < 5) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\CombineWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = (*(int *)(param_1 + 0x1c) != 0) + 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0096ec30 @ 0096ec30 (166 bytes) ---

void __fastcall FUN_0096ec30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1802a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CCombineWnd::vftable;
  local_8 = 0;
  if (*(char *)((int)param_1 + 0xde) == '\0') {
    FUN_0096e720(param_1[0x29]);
    FUN_0096e720(param_1[0x2a]);
    FUN_0096e720(param_1[0x2b]);
    FUN_0096e720(param_1[0x2c]);
    FUN_0096e720(param_1[0x2d]);
  }
  FUN_00634420(0xd);
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0096ece0 @ 0096ece0 (156 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0096ece0(int *param_1)

{
  char cVar1;
  int *local_8;
  
  if ((NAN((float)param_1[0x36]) == ((float)param_1[0x36] == 0.0)) &&
     ((float)param_1[0x36] < _DAT_00d7136c)) {
    local_8 = param_1;
    FUN_0096e720(param_1[0x2d]);
    local_8 = (int *)0x0;
    cVar1 = FUN_006d6e80(&local_8,0x139c,"..\\CombineWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,0x1392,"..\\CombineWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    *(undefined1 *)((int)param_1 + 0xdd) = 0;
    param_1[0x36] = 0;
  }
  return;
}



// --- FUN_0096ed80 @ 0096ed80 (299 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0096ed80(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  *(float *)(param_1 + 0xd8) = _DAT_00d7136c + _DAT_00c46894;
  if ((short)param_2 < 1) {
    FUN_0096e720(*(undefined4 *)(param_1 + 0xb4));
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e80(&param_2,0x139c,"..\\CombineWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*param_2 + 0x38))(1);
    }
    (**(code **)(*DAT_00d76b9c + 0x80))(0x25);
    uVar2 = 800;
  }
  else {
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e80(&param_2,0x1392,"..\\CombineWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*param_2 + 0x38))(1);
    }
    (**(code **)(*DAT_00d76b9c + 0x80))(0x2d);
    uVar2 = 0x31d;
  }
  local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar2);
  if (*(uint *)(local_8 + 0x18) < 0x10) {
    local_8 = local_8 + 4;
  }
  else {
    local_8 = *(int *)(local_8 + 4);
  }
  local_c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  FUN_0096e720(*(undefined4 *)(param_1 + 0xa4));
  FUN_0096e720(*(undefined4 *)(param_1 + 0xa8));
  FUN_0096e720(*(undefined4 *)(param_1 + 0xac));
  FUN_0096e720(*(undefined4 *)(param_1 + 0xb0));
  return;
}



// --- FUN_0096eeb0 @ 0096eeb0 (1787 bytes) ---

void __fastcall FUN_0096eeb0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  *(undefined1 *)(param_1 + 0xdc) = 1;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  FUN_0096e720(*(undefined4 *)(param_1 + 0xa4));
  FUN_0096e720(*(undefined4 *)(param_1 + 0xb4));
  FUN_0096e720(*(undefined4 *)(param_1 + 0xb0));
  FUN_0096e9a0(0);
  FUN_00604210();
  iVar7 = FUN_00697b80((int)*(short *)(param_1 + 200),*(undefined2 *)(param_1 + 0xc4),
                       *(undefined2 *)(param_1 + 0xc6));
  iVar8 = FUN_00694510(*(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc));
  iVar9 = FUN_00b241f0();
  iVar10 = **(int **)(iVar9 + 4);
  do {
    iVar1 = *(int *)(iVar9 + 4);
    if (iVar9 == 0) {
      FUN_004dd294();
    }
    if (iVar10 == iVar1) goto LAB_0096f4b5;
    if (iVar9 == 0) {
      FUN_004dd294();
    }
    if (iVar10 == *(int *)(iVar9 + 4)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(iVar10 + 0x10);
    if (puVar2[2] == 2) {
      iVar1 = puVar2[0x11];
      if (iVar7 == 0) {
        if ((iVar1 == 0) ||
           (iVar3 = puVar2[0x12] - iVar1 >> 0x1f, (puVar2[0x12] - iVar1) / 0x24 + iVar3 == iVar3)) {
          FUN_004dd294();
        }
        if (*(int *)puVar2[0x11] == 0) goto LAB_0096f000;
      }
      else {
        if ((iVar1 == 0) ||
           (iVar3 = puVar2[0x12] - iVar1 >> 0x1f, (puVar2[0x12] - iVar1) / 0x24 + iVar3 == iVar3)) {
          FUN_004dd294();
        }
        if (*(int *)(iVar7 + 0x5c) == *(int *)puVar2[0x11]) {
LAB_0096f000:
          if (puVar2[8] != 0) {
            *(undefined4 *)(param_1 + 0xd4) = *puVar2;
            FUN_006d40c0(*(undefined4 *)(param_1 + 0xb4),puVar2[8]);
            if ((puVar2[0x11] == 0) ||
               (iVar7 = puVar2[0x12] - puVar2[0x11], iVar10 = iVar7 >> 0x1f,
               iVar7 / 0x24 + iVar10 == iVar10)) {
              FUN_004dd294();
            }
            iVar10 = puVar2[0x11];
            if ((iVar10 == 0) ||
               (iVar7 = puVar2[0x12] - iVar10 >> 0x1f,
               (puVar2[0x12] - iVar10) / 0x24 + iVar7 == iVar7)) {
              FUN_004dd294();
            }
            cVar4 = FUN_0096e890(*(undefined4 *)puVar2[0x11],*(undefined2 *)(iVar10 + 0x20));
            if (cVar4 != '\0') {
              *(undefined1 *)(param_1 + 0xdc) = 0;
            }
            iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x18))(puVar2[8]);
            if (iVar10 != 0) {
              FUN_009c98d0(iVar10 + 0x88);
              if (*(uint *)(iVar10 + 0xe8) < 8) {
                uVar15 = *(undefined4 *)(&DAT_00d439b4 + *(uint *)(iVar10 + 0xe8) * 4);
              }
              else {
                uVar15 = 0xffffff;
              }
              FUN_009c6570(uVar15);
            }
            uVar15 = *(undefined4 *)(param_1 + 0xa4);
            if ((puVar2[0x11] == 0) || ((uint)((int)(puVar2[0x12] - puVar2[0x11]) / 0x24) < 2)) {
              FUN_004dd294();
            }
            if (*(int *)(puVar2[0x11] + 0x24) != 0) {
              iVar10 = *DAT_00d7c4e4;
              puVar11 = (undefined4 *)FUN_00826950(1);
              iVar10 = (**(code **)(iVar10 + 0x18))(*puVar11);
              if (iVar10 != 0) {
                FUN_009c98d0(iVar10 + 0x88);
                if (*(uint *)(iVar10 + 0xe8) < 8) {
                  uVar12 = *(undefined4 *)(&DAT_00d439b4 + *(uint *)(iVar10 + 0xe8) * 4);
                }
                else {
                  uVar12 = 0xffffff;
                }
                FUN_009c6570(uVar12);
              }
              puVar11 = (undefined4 *)FUN_00826950(1);
              FUN_006d40c0(uVar15,*puVar11);
              puVar11 = (undefined4 *)FUN_00826950(1);
              sVar5 = FUN_006912d0(0,*puVar11,0,1);
              puVar11 = (undefined4 *)FUN_00826950(1);
              sVar6 = FUN_006912d0(8,*puVar11,0,1);
              sVar5 = sVar5 + sVar6;
              iVar10 = FUN_00826950(1);
              uVar15 = 0xffffff;
              if (sVar5 < *(short *)(iVar10 + 0x20)) {
                if (sVar5 < 100) {
                  iVar10 = FUN_00826950(1);
                  uVar12 = FUN_004fea80("%hd/%ld",(int)sVar5,*(undefined4 *)(iVar10 + 0x20));
                }
                else {
                  iVar10 = FUN_00826950(1);
                  uVar12 = FUN_004fea80("*/%ld",*(undefined4 *)(iVar10 + 0x20));
                }
                FUN_009c3b50(uVar12,uVar15);
                FUN_009c2280(1,0);
                *(undefined4 *)(param_1 + 0xd4) = 0;
              }
              else {
                if (sVar5 < 100) {
                  iVar10 = FUN_00826950(1);
                  uVar12 = FUN_004fea80("%hd/%ld",(int)sVar5,*(undefined4 *)(iVar10 + 0x20));
                }
                else {
                  iVar10 = FUN_00826950(1);
                  uVar12 = FUN_004fea80("*/%ld",*(undefined4 *)(iVar10 + 0x20));
                }
                FUN_009c3b50(uVar12,uVar15);
                puVar11 = (undefined4 *)FUN_00826950(1);
                iVar10 = FUN_00826950(1);
                cVar4 = FUN_0096e890(*puVar11,*(undefined2 *)(iVar10 + 0x20));
                if (cVar4 != '\0') {
                  *(undefined1 *)(param_1 + 0xdc) = 0;
                }
              }
              uVar15 = *(undefined4 *)(param_1 + 0xb0);
            }
            if ((puVar2[0x11] == 0) || ((uint)((int)(puVar2[0x12] - puVar2[0x11]) / 0x24) < 3)) {
              FUN_004dd294();
            }
            if (*(int *)(puVar2[0x11] + 0x48) != 0) {
              iVar10 = *DAT_00d7c4e4;
              puVar11 = (undefined4 *)FUN_00826950(2);
              iVar10 = (**(code **)(iVar10 + 0x18))(*puVar11);
              if (iVar10 != 0) {
                FUN_009c98d0(iVar10 + 0x88);
                if (*(uint *)(iVar10 + 0xe8) < 8) {
                  uVar12 = *(undefined4 *)(&DAT_00d439b4 + *(uint *)(iVar10 + 0xe8) * 4);
                }
                else {
                  uVar12 = 0xffffff;
                }
                FUN_009c6570(uVar12);
              }
              puVar11 = (undefined4 *)FUN_00826950(2);
              FUN_006d40c0(uVar15,*puVar11);
              puVar11 = (undefined4 *)FUN_00826950(2);
              sVar5 = FUN_006912d0(0,*puVar11,0,0);
              puVar11 = (undefined4 *)FUN_00826950(2);
              sVar6 = FUN_006912d0(8,*puVar11,0,0);
              sVar5 = sVar5 + sVar6;
              iVar10 = FUN_00826950(2);
              uVar15 = 0xffffff;
              if (sVar5 < *(short *)(iVar10 + 0x20)) {
                if (sVar5 < 100) {
                  iVar10 = FUN_00826950(2);
                  uVar12 = FUN_004fea80("%hd/%ld",(int)sVar5,*(undefined4 *)(iVar10 + 0x20));
                }
                else {
                  iVar10 = FUN_00826950(2);
                  uVar12 = FUN_004fea80("*/%ld",*(undefined4 *)(iVar10 + 0x20));
                }
                FUN_009c3b50(uVar12,uVar15);
                FUN_009c2280(1,0);
                *(undefined4 *)(param_1 + 0xd4) = 0;
              }
              else {
                if (sVar5 < 100) {
                  iVar10 = FUN_00826950(2);
                  uVar12 = FUN_004fea80("%hd/%ld",(int)sVar5,*(undefined4 *)(iVar10 + 0x20));
                }
                else {
                  iVar10 = FUN_00826950(2);
                  uVar12 = FUN_004fea80("*/%ld",*(undefined4 *)(iVar10 + 0x20));
                }
                FUN_009c3b50(uVar12,uVar15);
                puVar11 = (undefined4 *)FUN_00826950(2);
                iVar10 = FUN_00826950(2);
                cVar4 = FUN_0096e890(*puVar11,*(undefined2 *)(iVar10 + 0x20));
                if (cVar4 != '\0') {
                  *(undefined1 *)(param_1 + 0xdc) = 0;
                }
              }
            }
            FUN_0096e9a0(puVar2[7]);
LAB_0096f4b5:
            if (((iVar8 != 0) && (*(short *)(iVar8 + 0x6c) == 1)) && (*(int *)(param_1 + 0xd4) != 0)
               ) {
              *(undefined1 *)(param_1 + 0xdc) = 0;
            }
            if (((*(short *)(param_1 + 0xc4) == -1) || (*(short *)(param_1 + 0xc6) == -1)) ||
               (*(int *)(param_1 + 0xd4) == 0)) {
              if (*(int *)(param_1 + 4) != 0) {
                uVar16 = 0;
                pTVar14 = &CButton::RTTI_Type_Descriptor;
                pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar12 = 0;
                uVar15 = FUN_009c0700(4000);
                iVar10 = ___RTDynamicCast(uVar15,uVar12,pTVar13,pTVar14,uVar16);
                if (iVar10 == 0) {
                  FUN_009bfc70("..\\CombineWnd.cpp",4000);
                }
                else {
                  FUN_009c0f00(3);
                }
              }
            }
            else if (*(int *)(param_1 + 4) != 0) {
              uVar16 = 0;
              pTVar14 = &CButton::RTTI_Type_Descriptor;
              pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar12 = 0;
              uVar15 = FUN_009c0700(4000);
              iVar10 = ___RTDynamicCast(uVar15,uVar12,pTVar13,pTVar14,uVar16);
              if (iVar10 != 0) {
                FUN_009c0f00(0);
                return;
              }
              FUN_009bfc70("..\\CombineWnd.cpp",4000);
            }
            return;
          }
        }
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_0096f5b0 @ 0096f5b0 (985 bytes) ---

undefined4 FUN_0096f5b0(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint local_8;
  
  FUN_00604210();
  uVar8 = FUN_00b241f0();
  iVar9 = **(int **)(uVar8 + 4);
  local_8 = uVar8;
  do {
    iVar1 = *(int *)(local_8 + 4);
    if ((uVar8 == 0) || (uVar8 != local_8)) {
      FUN_004dd294();
    }
    if (iVar9 == iVar1) {
      return 0;
    }
    if (uVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar9 == *(int *)(uVar8 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar9 + 0x10);
    if (*(int *)(iVar1 + 8) == 2) {
      if ((*(int *)(iVar1 + 0x44) == 0) ||
         (iVar11 = *(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44), iVar4 = iVar11 >> 0x1f,
         iVar11 / 0x24 + iVar4 == iVar4)) {
        FUN_004dd294();
      }
      piVar2 = *(int **)(iVar1 + 0x44);
      if (*piVar2 != 0) {
        if ((piVar2 == (int *)0x0) ||
           (iVar11 = *(int *)(iVar1 + 0x48) - (int)piVar2, iVar4 = iVar11 >> 0x1f,
           iVar11 / 0x24 + iVar4 == iVar4)) {
          FUN_004dd294();
        }
        puVar3 = *(uint **)(iVar1 + 0x44);
        if (param_1 == *puVar3) break;
      }
    }
    FUN_00b36cd0();
  } while( true );
  if ((puVar3 == (uint *)0x0) || ((uint)((*(int *)(iVar1 + 0x48) - (int)puVar3) / 0x24) < 2)) {
    FUN_004dd294();
  }
  piVar2 = DAT_00d7c4e4;
  iVar9 = *(int *)(iVar1 + 0x44);
  if (*(int *)(iVar9 + 0x24) == 0) {
LAB_0096f82e:
    if ((*(int *)(iVar1 + 0x44) == 0) ||
       ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) < 3)) {
      FUN_004dd294();
    }
    piVar2 = DAT_00d7c4e4;
    if (*(int *)(*(int *)(iVar1 + 0x44) + 0x48) == 0) {
      return 0;
    }
    puVar10 = (undefined4 *)FUN_00826950(2);
    iVar9 = (**(code **)(*piVar2 + 0x18))(*puVar10);
    if (iVar9 == 0) {
      return 0;
    }
    puVar10 = (undefined4 *)FUN_00826950(2);
    sVar6 = FUN_006912d0(0,*puVar10,0,1);
    puVar10 = (undefined4 *)FUN_00826950(2);
    param_1 = FUN_006912d0(0,*puVar10,0,0);
    param_1 = param_1 & 0xffff;
    puVar10 = (undefined4 *)FUN_00826950(2);
    sVar7 = FUN_006912d0(8,*puVar10,0,1);
    puVar10 = (undefined4 *)FUN_00826950(2);
    local_8 = FUN_006912d0(8,*puVar10,0,0);
    local_8 = local_8 & 0xffff;
    if ((((sVar6 < 1) && ((short)param_1 < 1)) ||
        (iVar9 = FUN_00826950(2), *(short *)(iVar9 + 0x20) <= sVar6)) || ((short)param_1 <= sVar6))
    {
      if ((sVar7 < 1) && ((short)local_8 < 1)) {
        return 0;
      }
      iVar9 = FUN_00826950(2);
      if (*(short *)(iVar9 + 0x20) <= sVar7) {
        return 0;
      }
      if ((short)local_8 <= sVar7) {
        return 0;
      }
      local_8 = 0;
      param_1 = 0;
      puVar10 = (undefined4 *)FUN_00826950(2);
      cVar5 = FUN_00691bf0(8,*puVar10,&local_8,&param_1);
      if (cVar5 == '\0') {
        return 1;
      }
      uVar12 = 8;
      goto LAB_0096f7c2;
    }
    uVar12 = 2;
  }
  else {
    if ((iVar9 == 0) || ((uint)((*(int *)(iVar1 + 0x48) - iVar9) / 0x24) < 2)) {
      FUN_004dd294();
    }
    iVar9 = (**(code **)(*piVar2 + 0x18))(*(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x24));
    if (iVar9 == 0) goto LAB_0096f82e;
    puVar10 = (undefined4 *)FUN_00826950(1);
    sVar6 = FUN_006912d0(0,*puVar10,0,1);
    puVar10 = (undefined4 *)FUN_00826950(1);
    param_1 = FUN_006912d0(0,*puVar10,0,0);
    param_1 = param_1 & 0xffff;
    puVar10 = (undefined4 *)FUN_00826950(1);
    sVar7 = FUN_006912d0(8,*puVar10,0,1);
    puVar10 = (undefined4 *)FUN_00826950(1);
    local_8 = FUN_006912d0(8,*puVar10,0,0);
    local_8 = local_8 & 0xffff;
    if ((((sVar6 < 1) && ((short)param_1 < 1)) ||
        (iVar9 = FUN_00826950(1), *(short *)(iVar9 + 0x20) <= sVar6)) || ((short)param_1 <= sVar6))
    {
      if (((0 < sVar7) || (0 < (short)local_8)) &&
         ((iVar9 = FUN_00826950(1), sVar7 < *(short *)(iVar9 + 0x20) && (sVar7 < (short)local_8))))
      {
        local_8 = 0;
        param_1 = 0;
        puVar10 = (undefined4 *)FUN_00826950(1);
        cVar5 = FUN_00691bf0(8,*puVar10,&local_8,&param_1);
        if (cVar5 == '\0') {
          return 1;
        }
        uVar12 = 8;
        goto LAB_0096f7c2;
      }
      goto LAB_0096f82e;
    }
    uVar12 = 1;
  }
  param_1 = 0;
  local_8 = 0;
  puVar10 = (undefined4 *)FUN_00826950(uVar12);
  cVar5 = FUN_00691bf0(0,*puVar10,&local_8,&param_1);
  if (cVar5 == '\0') {
    return 1;
  }
  uVar12 = 0;
LAB_0096f7c2:
  FUN_00695210(local_8,param_1,0,uVar12);
  return 1;
}



// --- FUN_0096f990 @ 0096f990 (97 bytes) ---

undefined4 __thiscall FUN_0096f990(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (((2000 < uVar1) && (uVar1 < 0x7d3)) && (*(char *)(param_1 + 0xdd) == '\0')) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\CombineWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      FUN_0096e720(param_2);
      FUN_0096eeb0();
    }
  }
  return 1;
}



// --- FUN_0096fa00 @ 0096fa00 (256 bytes) ---

undefined4 __thiscall FUN_0096fa00(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      FUN_009bfbd0("COMBINE");
      *(undefined1 *)(param_1 + 0xde) = 0;
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0xd5) {
      FUN_0096ed80((short)param_2[1]);
      return 1;
    }
    param_2 = (int *)(iVar1 + -0xd6);
    if (param_2 == (int *)0x0) {
      cVar2 = FUN_006e3de0(&param_2,4000,"..\\CombineWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
      }
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24ff);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      *(undefined1 *)(param_1 + 0xdd) = 0;
      FUN_0096eeb0();
      return 1;
    }
  }
  else if (iVar1 == 0x3ec) {
    FUN_0096eeb0();
  }
  return 1;
}



// --- FUN_0096fb00 @ 0096fb00 (870 bytes) ---

undefined4 __fastcall FUN_0096fb00(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  if ((*(char *)(param_1 + 0xdd) == '\0') && (DAT_00d779dc != DAT_00d779d4)) {
    local_14 = param_1;
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
      return 1;
    }
    iVar3 = *(int *)(DAT_00d76c00 + 8);
    if (iVar3 != 0) {
      uVar7 = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
      iVar3 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      iVar3 = *(int *)(iVar3 + 0x24);
      if ((iVar3 == 0) || ((iVar4 = *(int *)(iVar3 + 0x10), iVar4 != 4 && (iVar4 != 0xc5)))) {
        return 1;
      }
      local_5 = iVar4 == 0xc5;
      local_28 = iVar3;
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x208) != 0) {
        if (local_5 == '\0') {
          ___RTDynamicCast(iVar3,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CInventoryUI::RTTI_Type_Descriptor,0,uVar7);
          uVar5 = FUN_006d7760(uVar7);
        }
        else {
          ___RTDynamicCast(iVar3,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CElfInventoryWnd::RTTI_Type_Descriptor,0);
          uVar5 = FUN_0072d310(uVar7);
        }
        uVar5 = uVar5 & 0xffff;
        if (uVar5 != 0xffffffff) {
          if (local_5 == '\0') {
            local_18 = FUN_006945b0(uVar5);
          }
          else {
            local_18 = FUN_00694610(uVar5);
          }
          if (local_18 != 0) {
            local_24 = (undefined4 *)
                       (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_18 + 0x5c));
            if (local_24 == (undefined4 *)0x0) {
              return 0;
            }
            local_20 = 0;
            local_1c = 0;
            bVar6 = -(local_5 != '\0') & 8;
            cVar2 = FUN_00692230(bVar6,uVar5,&local_20,&local_1c);
            if ((cVar2 != '\0') && (cVar2 = FUN_00695210(local_20,local_1c,0,bVar6), cVar2 == '\0'))
            {
              if ((local_24[0x29] == 0x21) &&
                 (cVar2 = FUN_0096f5b0(*(undefined4 *)(local_18 + 0x5c)), cVar2 != '\0')) {
                local_28 = FUN_005f96d0(0x4179);
                local_2c = 3;
                (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
                return 1;
              }
              local_10 = 0xffffffff;
              local_c = 0xffffffff;
              cVar2 = FUN_00692230(bVar6,uVar5,&local_10,&local_c);
              iVar3 = local_14;
              puVar1 = local_24;
              if (cVar2 == '\0') {
                return 0;
              }
              if (local_24[0x29] == 0x21) {
                iVar4 = *(int *)(local_14 + 0xa8);
                if (iVar4 == 0) {
                  return 1;
                }
                FUN_0096e720(iVar4);
                *(undefined2 *)(iVar3 + 0xc4) = (undefined2)local_10;
                *(undefined2 *)(iVar3 + 0xc6) = (undefined2)local_c;
                if (*(int *)(local_28 + 0x10) == 4) {
                  *(undefined2 *)(iVar3 + 200) = 0;
                }
                else if (*(int *)(local_28 + 0x10) == 0xc5) {
                  *(undefined2 *)(iVar3 + 200) = 8;
                }
              }
              else {
                if (local_24[0x29] != 0x1f41) {
                  local_28 = FUN_005f96d0(0x312);
                  local_2c = 3;
                  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
                  (**(code **)(*DAT_00d76b9c + 0x80))(2);
                  return 1;
                }
                iVar4 = *(int *)(local_14 + 0xac);
                if (iVar4 == 0) {
                  return 1;
                }
                FUN_0096e720(iVar4);
                *(undefined2 *)(iVar3 + 0xca) = (undefined2)local_10;
                *(undefined2 *)(iVar3 + 0xcc) = (undefined2)local_c;
              }
              if (iVar4 != 0) {
                FUN_006d40c0(iVar4,*puVar1);
                if (local_5 == '\0') {
                  if (DAT_00d76c38 != 0) {
                    FUN_006deaf0(local_10,local_c,1);
                  }
                }
                else if (DAT_00d76e24 != 0) {
                  FUN_00730b00(local_10,local_c,1);
                  FUN_0096eeb0();
                  return 1;
                }
                FUN_0096eeb0();
                return 1;
              }
            }
          }
          return 1;
        }
      }
      return 0;
    }
    FUN_004fe8f0(0,"ERROR : CCombineWnd::DropItem() null drag source!","UI.log","..\\CombineWnd.cpp"
                 ,0x152);
  }
  return 0;
}



// --- FUN_0096fe70 @ 0096fe70 (97 bytes) ---

uint __thiscall FUN_0096fe70(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      FUN_0096e720(in_EAX);
      in_EAX = FUN_0096eeb0();
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0096fee0 @ 0096fee0 (275 bytes) ---

undefined4 __thiscall
FUN_0096fee0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = param_3;
  if (4 < param_3 - 0x7d1U) {
    return 0;
  }
  param_3 = 0;
  cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\CombineWnd.cpp");
  iVar1 = param_3;
  if (cVar2 == '\0') {
    return 0;
  }
  *param_2 = 1;
  if (*(int *)(param_3 + 0x1c) == 0) {
    if (iVar3 == 0x7d1) {
      uVar4 = 0x319;
    }
    else {
      if (iVar3 != 0x7d2) {
        return 0;
      }
      uVar4 = 0x30b;
    }
    uVar4 = FUN_005f96d0(uVar4);
    FUN_005000d0(uVar4);
  }
  else {
    FUN_00604210();
    switch(iVar3 + -0x7d1) {
    case 0:
      iVar3 = FUN_00697b80((int)*(short *)(param_1 + 200),*(undefined2 *)(param_1 + 0xc4),
                           *(undefined2 *)(param_1 + 0xc6));
      break;
    case 1:
      iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc));
      break;
    case 2:
    case 3:
    case 4:
      if (param_5 == 0) {
        return 1;
      }
      *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar1 + 0x1c);
      return 1;
    default:
      goto switchD_0096ff7c_default;
    }
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x5c) == 0)) {
switchD_0096ff7c_default:
      return 0;
    }
    if (param_5 != 0) {
      *(int *)(param_5 + 0x48) = iVar3;
      return 1;
    }
  }
  return 1;
}



// --- FUN_00970010 @ 00970010 (488 bytes) ---

undefined4 __fastcall FUN_00970010(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 local_50 [32];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1804f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3590);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar3 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar3 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  pcVar4 = pcVar9;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar4 - (int)(pcVar9 + 1));
  local_8 = 0;
  FUN_00604210();
  iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc));
  if (iVar3 != 0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar5 != 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
      if ((*(byte *)(iVar3 + 0xb0) & 0x20) != 0) {
        if (DAT_00d7790c != (int *)0x0) {
          (**(code **)(*DAT_00d7790c + 0x5c))(1);
          FUN_009ce170();
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        local_14 = FUN_00401370(0xd0);
        local_8._0_1_ = 1;
        if (local_14 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0096e250();
        }
        local_8._0_1_ = 0;
        uVar2 = (undefined1)local_8;
        local_8._0_1_ = 0;
        if (iVar3 != 0) {
          local_18 = 0;
          local_14 = 0;
          ppppuVar6 = (undefined4 ****)local_30[0];
          if (local_1c < 0x10) {
            ppppuVar6 = local_30;
          }
          FUN_00409840(ppppuVar6);
          local_8._0_1_ = 2;
          FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
          local_8._0_1_ = 0;
          FUN_006703d0();
          uVar10 = 0;
          uVar7 = FUN_005f96d0(0x24f);
          uVar8 = FUN_005f96d0(0x127);
          FUN_009ce5a0(uVar8,uVar7,uVar10);
          FUN_009ce170();
          *(undefined1 *)(iVar3 + 0xbe) = 1;
          uVar2 = (undefined1)local_8;
        }
        local_8._0_1_ = uVar2;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00970200 @ 00970200 (427 bytes) ---

void __thiscall FUN_00970200(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  FUN_0096eeb0();
  if (((*(short *)(param_1 + 0xc4) == -1) || (*(short *)(param_1 + 0xc6) == -1)) ||
     (*(int *)(param_1 + 0xd4) == 0)) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x312);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
  }
  else {
    iVar2 = FUN_00604210();
    iVar3 = (int)*(uint *)(param_1 + 0xd0) >> 0x1f;
    if ((*(int *)(iVar2 + 0xfc) <= iVar3) &&
       ((*(int *)(iVar2 + 0xfc) < iVar3 || (*(uint *)(iVar2 + 0xf8) < *(uint *)(param_1 + 0xd0)))))
    {
      local_8 = FUN_005f96d0(0x30e);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      return;
    }
    iVar2 = FUN_006bbd90();
    if ((0 < iVar2) || (*(char *)(param_1 + 0xdc) == '\0')) {
      if (((char)param_2 != '\0') && (cVar1 = FUN_00970010(), cVar1 != '\0')) {
        return;
      }
      FUN_006343a0(0xd,*(undefined4 *)(param_1 + 0xd4),0xffffffff,0xffffffff,
                   *(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc6),
                   *(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc),
                   *(undefined2 *)(param_1 + 200));
      param_2 = 0;
      cVar1 = FUN_006e3de0(&param_2,4000,"..\\CombineWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(3);
      }
      *(undefined1 *)(param_1 + 0xdd) = 1;
      return;
    }
    local_8 = FUN_005f96d0(0x2361);
  }
  local_c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return;
}



