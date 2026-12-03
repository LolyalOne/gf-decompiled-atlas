// === GrandFantasia.exe FULL DECOMPILE batch_0435.c (funcs 17361..17400 / 52225) ===

// --- FUN_00885f80 @ 00885f80 (306 bytes) ---

void FUN_00885f80(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  uVar5 = 1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x130);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b6a);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    if (iVar2 == 0) {
      uVar5 = 2;
    }
    else {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x42fc);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar4 = (char *)(iVar2 + 4);
      }
      else {
        pcVar4 = *(char **)(iVar2 + 4);
      }
      pcVar3 = pcVar4;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar4,(int)pcVar3 - (int)(pcVar4 + 1))
      ;
      if (iVar2 == 0) {
        uVar5 = 3;
      }
    }
  }
  *(undefined4 *)(DAT_00d773e0 + 0xb0) = uVar5;
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(int *)(param_1 + 4);
  }
  (**(code **)(**(int **)(DAT_00d773e0 + 0xac) + 0x48))(param_1,DAT_00d44290,1);
  FUN_00885c00();
  return;
}



// --- FUN_008860c0 @ 008860c0 (1842 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_008860c0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_b0 [28];
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined1 local_78 [4];
  uint local_74;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c105b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\SearchTeamWnd.cpp",0x1b6);
  }
  uVar1 = *(uint *)(*(int *)(iVar6 + 8) + 4);
  if (1000 < uVar1) {
    if (uVar1 == 0x13ec) {
      puVar4 = &local_38;
      local_38 = 0xd8;
      local_34 = 0x8d;
      local_30 = 0x2b61;
      uVar5 = 0x48;
      goto LAB_008867d6;
    }
    if (uVar1 == 9000) {
      FUN_008833f0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 0x2329) {
      local_50 = 0xd8;
      local_4c = 0x8d;
      local_48 = 0x2b71;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_50);
      ExceptionList = local_10;
      return 1;
    }
switchD_00886136_caseD_69:
    if ((uVar1 - 0xc1c < 0x132) &&
       (iVar6 = FUN_00993120((int)(short)((short)uVar1 + (short)(uVar1 / 10) * -10) +
                             *(int *)(*(int *)(param_1 + 0x11c) + 0x2c)), iVar6 != 0)) {
      iVar6 = *(int *)(iVar6 + 8);
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar6 + 8);
      FUN_00884bb0(*(undefined4 *)(iVar6 + 8));
      FUN_00883220();
      *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
      (**(code **)(**(int **)(param_1 + 0x114) + 0x38))(0);
      if (*(int *)(param_1 + 0x124) == -1) {
        (**(code **)(**(int **)(param_1 + 0x110) + 0x38))(0);
      }
      else {
        FUN_00995dd0(*(undefined4 *)(param_1 + 0x11c),3000,0xbbd,*(undefined4 *)(param_1 + 0x110),
                     *(int *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x100),0xf);
      }
    }
    if (3 < uVar1 - 4000) {
      ExceptionList = local_10;
      return 1;
    }
    iVar6 = FUN_00993120((int)(short)((short)uVar1 + -4000) +
                         *(int *)(*(int *)(param_1 + 0x120) + 0x2c));
    if (iVar6 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 8) + 8);
    *(int *)(param_1 + 0x128) = iVar6;
    if (iVar6 == -1) {
      (**(code **)(**(int **)(param_1 + 0x114) + 0x38))(0);
      ExceptionList = local_10;
      return 1;
    }
    goto LAB_0088643b;
  }
  if (uVar1 == 1000) {
    puVar4 = (undefined4 *)FUN_00401370(0xc4);
    local_8 = 0;
    param_2 = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00991a40();
      *puVar4 = CTeamKindList::vftable;
    }
    local_8 = 0xffffffff;
    *(undefined4 **)(param_1 + 0x118) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0xac) + 8);
    local_18 = *(int *)(iVar6 + 0xc);
    local_14 = *(undefined4 *)(iVar6 + 0x18);
    FUN_005fdb20();
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x130);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_00409840(iVar6);
    local_8 = 1;
    FUN_00500860(local_78);
    local_8 = 0xffffffff;
    if (local_60 < 0x10) {
      local_60 = 0xf;
      local_64 = 0;
      local_74 = local_74 & 0xffffff00;
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b6a);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_00409840(iVar6);
      local_8 = 2;
      FUN_00500860(local_94);
      local_8 = 0xffffffff;
      if (local_7c < 0x10) {
        local_7c = 0xf;
        local_80 = 0;
        local_90 = local_90 & 0xffffff00;
        if (DAT_00d7573c == 0) {
          FUN_005ef380();
        }
        iVar6 = FUN_00a32470(3);
        if (iVar6 != 0) {
          uVar5 = FUN_005f96d0(0x42fc);
          FUN_00409840(uVar5);
          local_8 = 3;
          FUN_00500860(local_b0);
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
        (**(code **)(**(int **)(param_1 + 0x118) + 0xac))(local_18 + -2,local_14,&DAT_00d773e4,0);
        ExceptionList = local_10;
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_90);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_74);
  }
  switch(uVar1) {
  case 0x65:
    FUN_00995e80(0xe,*(undefined4 *)(param_1 + 0xb4));
    break;
  case 0x66:
    FUN_00995e80(0x3e,*(undefined4 *)(param_1 + 0xb8));
    break;
  case 0x67:
    iVar6 = FUN_00604210();
    if (*(int *)(iVar6 + 0x49c) == 0) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
      local_5c = 2;
      local_58 = 0x281b;
      local_54 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_5c);
    }
    else {
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3f,&local_20);
      FUN_00995e80(0x73,*(undefined4 *)(param_1 + 0xbc));
    }
    break;
  case 0x68:
    FUN_009c0f00(0);
    FUN_009c0fe0();
    break;
  default:
    goto switchD_00886136_caseD_69;
  case 0x73:
    iVar6 = FUN_00604210();
    if (0xf < *(int *)(iVar6 + 0x1c)) {
      FUN_00995e80(0xd5,*(undefined4 *)(param_1 + 200));
      ExceptionList = local_10;
      return 1;
    }
    FUN_009c0f00(0);
    FUN_009c0fe0();
    puVar4 = &local_44;
    local_44 = 2;
    local_40 = 0x234a;
    local_3c = &DAT_00c4f132;
    uVar5 = 7;
LAB_008867d6:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar4);
    ExceptionList = local_10;
    return 1;
  case 0x74:
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
    iVar6 = FUN_004dcc30();
    iVar3 = FUN_00604210();
    if (*(int *)(iVar3 + 0x1c) < iVar6) {
      FUN_009c0f00(0);
      FUN_009c0fe0();
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
      uVar5 = FUN_004dcc30();
      local_24 = FUN_004fea80(&DAT_00c89c54,uVar5);
      local_2c = 2;
      local_28 = 0x38b8;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
    }
    else {
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
      if (cVar2 != '\0') {
        FUN_00995e80(0xeb,*(undefined4 *)(param_1 + 0xc4));
      }
    }
    break;
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
    param_2 = (undefined4 *)0x0;
    cVar2 = FUN_006e3de0(&param_2,uVar1,"..\\SearchTeamWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    uVar7 = (uint)(*(int *)((int)param_2 + 0x3c) == 1);
    iVar6 = FUN_00604210();
    switch(uVar1) {
    case 0xc9:
      *(uint *)(iVar6 + 0xa40) = uVar7;
      break;
    case 0xca:
      *(uint *)(iVar6 + 0xa44) = uVar7;
      break;
    case 0xcb:
      *(uint *)(iVar6 + 0xa48) = uVar7;
      break;
    case 0xcc:
      *(uint *)(iVar6 + 0xa4c) = uVar7;
    }
    break;
  case 0xcd:
    if (*(char *)(param_1 + 300) == '\0') {
      *(undefined1 *)(param_1 + 300) = 1;
      FUN_009c0f00(3);
      *(float *)(param_1 + 0x130) = _DAT_00d71370 + _DAT_00c46894;
      FUN_00883880();
      FUN_00885c00();
    }
    break;
  case 0xfa:
    FUN_00993380();
    goto LAB_008863d7;
  case 0xfb:
    FUN_00993400();
LAB_008863d7:
    if (*(int *)(param_1 + 0x124) != -1) {
      FUN_00995dd0(*(undefined4 *)(param_1 + 0x11c),3000,0xbbd,*(undefined4 *)(param_1 + 0x110),
                   *(int *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x100),0xf);
    }
    break;
  case 0x15e:
    FUN_00993380();
    goto LAB_0088642c;
  case 0x15f:
    FUN_00993400();
LAB_0088642c:
    iVar6 = *(int *)(param_1 + 0x128);
    if (iVar6 != -1) {
LAB_0088643b:
      FUN_00995dd0(*(undefined4 *)(param_1 + 0x120),4000,0xfa3,*(undefined4 *)(param_1 + 0x114),
                   iVar6,*(undefined4 *)(param_1 + 0x104),0xf);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00886940 @ 00886940 (1096 bytes) ---

undefined4 __thiscall FUN_00886940(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  CHAR local_1a4 [260];
  undefined1 local_a0 [8];
  undefined1 local_98 [12];
  undefined4 ***local_8c [5];
  uint local_78;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  undefined4 ***local_38 [5];
  uint local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c105dd;
  local_10 = ExceptionList;
  iVar7 = *param_2;
  local_14 = param_1;
  if (iVar7 < 0x3ea) {
    if (iVar7 == 0x3e9) {
      ExceptionList = &local_10;
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        FUN_009bfcb0();
      }
      param_2 = (int *)0x0;
      iVar7 = FUN_00604210();
      cVar1 = FUN_006e3de0(&param_2,0xc9,"..\\SearchTeamWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(0 < *(int *)(iVar7 + 0xa40));
      }
      cVar1 = FUN_006e3de0(&param_2,0xca,"..\\SearchTeamWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(0 < *(int *)(iVar7 + 0xa44));
      }
      cVar1 = FUN_006e3de0(&param_2,0xcb,"..\\SearchTeamWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(0 < *(int *)(iVar7 + 0xa48));
      }
      cVar1 = FUN_006e3de0(&param_2,0xcc,"..\\SearchTeamWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(0 < *(int *)(iVar7 + 0xa4c));
      }
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x130);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_00409840(iVar7);
      local_8 = 0;
      ppppuVar6 = (undefined4 ****)local_8c[0];
      if (local_78 < 0x10) {
        ppppuVar6 = local_8c;
      }
      (**(code **)(**(int **)(DAT_00d773e0 + 0xac) + 0x48))(ppppuVar6,DAT_00d44290,1);
      param_1[0x2c] = 1;
      iVar7 = FUN_00604210("..\\SearchTeamWnd.cpp");
      FUN_006d36d0(param_1[1],0x67,(-(uint)(*(char *)(iVar7 + 0x500) != '\0') & 0x8c3) + 0x27f4);
      (**(code **)(*param_1 + 0x5c))(1);
      if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_8c[0]);
      }
    }
    else if (iVar7 == 0x48) {
      ExceptionList = &local_10;
      FUN_00883690(param_2[1]);
      FUN_00883220();
    }
    else if (iVar7 == 0x9c) {
      if (param_2[1] == 0) {
        return 0;
      }
      ExceptionList = &local_10;
      FUN_008880c0(param_2[1] + 0x10);
      puVar2 = (undefined4 *)FUN_004ffab0(local_a0);
      puVar3 = (undefined4 *)FUN_0070b760(local_98);
      FUN_008883b0(*puVar3,puVar3[1],*puVar2,puVar2[1],FUN_00883450);
      local_18 = FUN_00886da0();
      iVar7 = 0;
      if (0 < local_18) {
        do {
          iVar4 = FUN_00886e20(iVar7);
          puVar2 = (undefined4 *)FUN_0070b350(0);
          if (*(uint *)(iVar4 + 0x28) < 0x10) {
            param_2 = (int *)(iVar4 + 0x14);
          }
          else {
            param_2 = *(int **)(iVar4 + 0x14);
          }
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar5 != 0) {
            iVar5 = (*(int *)(iVar4 + 8) - iVar5) / 0x2c;
          }
          if ((uint)puVar2[7] < 0x10) {
            puVar3 = puVar2 + 2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[2];
          }
          FUN_00884a20(*puVar2,*(undefined2 *)(puVar2 + 9),puVar3,iVar5,param_2,
                       *(undefined2 *)(puVar2 + 10));
          iVar7 = iVar7 + 1;
          param_1 = local_14;
        } while (iVar7 < local_18);
      }
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b60);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_00409840(iVar7);
      local_8 = 1;
      wsprintfA(local_1a4,"%d",local_18);
      FUN_00409840(local_1a4);
      local_8._0_1_ = 2;
      FUN_00409840(&DAT_00c9a770);
      local_8._0_1_ = 3;
      FUN_004fef10(local_3c,local_58,local_74);
      if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_54);
      }
      local_40 = 0xf;
      local_44 = 0;
      local_54 = local_54 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_70);
      }
      local_5c = 0xf;
      local_60 = 0;
      local_70 = local_70 & 0xffffff00;
      ppppuVar6 = (undefined4 ****)local_38[0];
      if (local_24 < 0x10) {
        ppppuVar6 = local_38;
      }
      (**(code **)(*(int *)param_1[0x3e] + 0x48))(ppppuVar6,DAT_00d44290,1);
      local_1c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c8);
      if (*(uint *)(local_1c + 0x18) < 0x10) {
        local_1c = local_1c + 4;
      }
      else {
        local_1c = *(int *)(local_1c + 4);
      }
      local_20 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      FUN_00883220();
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
    }
  }
  else if (iVar7 == 0x3ea) {
    ExceptionList = &local_10;
    FUN_00885c00();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00886da0 @ 00886da0 (31 bytes) ---

int __fastcall FUN_00886da0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x4c;
}



// --- FUN_00886dc0 @ 00886dc0 (84 bytes) ---

void FUN_00886dc0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x4c) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x4c);
  return;
}



// --- FUN_00886e20 @ 00886e20 (62 bytes) ---

int __thiscall FUN_00886e20(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x4c) <= param_2)) {
    FUN_004dd294();
  }
  return param_2 * 0x4c + *(int *)(param_1 + 4);
}



// --- FUN_00886e60 @ 00886e60 (51 bytes) ---

undefined4 * __thiscall FUN_00886e60(undefined4 *param_1,byte param_2)

{
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x228);
  }
  return param_1;
}



// --- FUN_00886ea0 @ 00886ea0 (103 bytes) ---

undefined4 * FUN_00886ea0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 1,0,0xffffffff);
    *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 8);
    *(undefined2 *)((int)param_3 + 0x22) = *(undefined2 *)((int)param_1 + 0x22);
    *(undefined2 *)(param_3 + 9) = *(undefined2 *)(param_1 + 9);
    *(undefined2 *)((int)param_3 + 0x26) = *(undefined2 *)((int)param_1 + 0x26);
    *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 10);
    param_1 = param_1 + 0xb;
    param_3 = param_3 + 0xb;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00886f10 @ 00886f10 (157 bytes) ---

undefined4 * FUN_00886f10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c10601;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xb) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[7] = 0xf;
      param_3[6] = 0;
      *(undefined1 *)(param_3 + 2) = 0;
      FUN_004095b0(param_1 + 1,0,0xffffffff);
      *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 8);
      *(undefined2 *)((int)param_3 + 0x22) = *(undefined2 *)((int)param_1 + 0x22);
      *(undefined2 *)(param_3 + 9) = *(undefined2 *)(param_1 + 9);
      *(undefined2 *)((int)param_3 + 0x26) = *(undefined2 *)((int)param_1 + 0x26);
      *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 10);
    }
    param_3 = param_3 + 0xb;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@00886fad @ 00886fad (62 bytes) ---

int Catch_All_00886fad(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00886ff0 @ 00886ff0 (78 bytes) ---

undefined4 __thiscall FUN_00886ff0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x35e50d7 < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_00886dc0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x4c + iVar2;
  return 1;
}



// --- FUN_00887040 @ 00887040 (80 bytes) ---

int FUN_00887040(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00886ea0(param_1,param_2,param_3,param_3,local_c,local_8);
  return ((param_2 - param_1) / 0x2c) * 0x2c + param_3;
}



// --- FUN_00887090 @ 00887090 (87 bytes) ---

void __thiscall
FUN_00887090(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_00887040(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_00799b20(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_008870f0 @ 008870f0 (218 bytes) ---

int __thiscall FUN_008870f0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10610;
  local_10 = ExceptionList;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x2c;
  }
  uVar3 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0x5d1745d < uVar4) {
      FUN_00538270();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_008a1a30(uVar4,uVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = uVar4 * 0x2c + iVar2;
    uVar4 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar4 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    param_2 = uVar1 & 0xffffff00;
    uVar3 = FUN_00886f10(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@008871ca @ 008871ca (18 bytes) ---

void Catch_All_008871ca(void)

{
  code *pcVar1;
  
  FUN_008f0dc0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_008871e0 @ 008871e0 (112 bytes) ---

void __fastcall FUN_008871e0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x44) = 0xf;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  if (0xf < *(uint *)(param_1 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00799b20(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00887260 @ 00887260 (59 bytes) ---

void __fastcall FUN_00887260(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00887090(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_008872a0 @ 008872a0 (136 bytes) ---

int __thiscall FUN_008872a0(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10633;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008870f0(param_2);
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  *(undefined4 *)(param_1 + 0x24) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_004095b0(param_2 + 0x10,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x44) = 0xf;
  *(undefined4 *)(param_1 + 0x40) = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0x30) = 0;
  FUN_004095b0(param_2 + 0x2c,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_2 + 0x48);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00887330 @ 00887330 (370 bytes) ---

int __thiscall FUN_00887330(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0x2c + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x2c;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_00887040(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_00799b20(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x2c) * 0x2c + *(int *)(param_1 + 4)
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x2c;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_00799d10(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_0091ebb0();
        cVar2 = FUN_0091ef10(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_00799dd0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_0091ebb0();
      iVar5 = iVar5 * 0x2c + *(int *)(param_2 + 4);
      FUN_00887040(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_00799dd0(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_00887260();
  return param_1;
}



// --- FUN_008874b0 @ 008874b0 (175 bytes) ---

void FUN_008874b0(int param_1,int param_2)

{
  undefined1 local_5c [16];
  undefined1 local_4c [28];
  undefined1 local_30 [28];
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10648;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008872a0(param_1);
  local_8 = 0;
  FUN_00887330(param_2);
  FUN_004095b0(param_2 + 0x10,0,0xffffffff);
  FUN_004095b0(param_2 + 0x2c,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_2 + 0x48);
  FUN_00887330(local_5c);
  FUN_004095b0(local_4c,0,0xffffffff);
  FUN_004095b0(local_30,0,0xffffffff);
  *(undefined2 *)(param_2 + 0x48) = local_14;
  FUN_008871e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00887560 @ 00887560 (231 bytes) ---

void FUN_00887560(int param_1,int param_2,int param_3)

{
  int iVar1;
  void **ppvVar2;
  char cVar3;
  int iVar4;
  undefined2 in_stack_00000058;
  code *in_stack_0000005c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c106a8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  ppvVar2 = &local_10;
  if (param_3 < param_2) {
    do {
      iVar4 = (param_2 + -1) / 2;
      iVar1 = iVar4 * 0x4c + param_1;
      cVar3 = (*in_stack_0000005c)(iVar1,&stack0x00000010);
      ppvVar2 = (void **)ExceptionList;
      if (cVar3 == '\0') break;
      FUN_00887330(iVar1);
      FUN_004095b0(iVar1 + 0x10,0,0xffffffff);
      FUN_004095b0(iVar1 + 0x2c,0,0xffffffff);
      *(undefined2 *)(param_2 * 0x4c + param_1 + 0x48) = *(undefined2 *)(iVar1 + 0x48);
      param_2 = iVar4;
      ppvVar2 = (void **)ExceptionList;
    } while (param_3 < iVar4);
  }
  ExceptionList = ppvVar2;
  FUN_00887330(&stack0x00000010);
  FUN_004095b0(&stack0x00000020,0,0xffffffff);
  FUN_004095b0(&stack0x0000003c,0,0xffffffff);
  *(undefined2 *)(param_2 * 0x4c + param_1 + 0x48) = in_stack_00000058;
  FUN_008871e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00887650 @ 00887650 (377 bytes) ---

void FUN_00887650(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_64 [16];
  undefined1 local_54 [28];
  undefined1 local_38 [28];
  undefined2 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10668;
  local_10 = ExceptionList;
  iVar3 = (param_3 - param_1) / 0x4c;
  iVar1 = (param_2 - param_1) / 0x4c;
  iVar2 = iVar1;
  param_2 = iVar3;
  while (iVar4 = iVar2, iVar4 != 0) {
    iVar2 = param_2 % iVar4;
    param_2 = iVar4;
  }
  if ((param_2 < iVar3) && (0 < param_2)) {
    local_18 = iVar1 * 0x4c;
    iVar3 = param_2 * 0x4c + param_1;
    ExceptionList = &local_10;
    do {
      local_14 = iVar3;
      FUN_008872a0(iVar3);
      local_8 = 0;
      iVar2 = iVar3 + local_18;
      if (iVar3 + local_18 == param_3) {
        iVar2 = param_1;
      }
      iVar4 = iVar3;
      if (iVar2 != local_14) {
        do {
          iVar3 = iVar2;
          FUN_00887330(iVar3);
          FUN_004095b0(iVar3 + 0x10,0,0xffffffff);
          FUN_004095b0(iVar3 + 0x2c,0,0xffffffff);
          *(undefined2 *)(iVar4 + 0x48) = *(undefined2 *)(iVar3 + 0x48);
          iVar2 = (param_3 - iVar3) / 0x4c;
          if (iVar1 < iVar2) {
            iVar2 = iVar3 + local_18;
          }
          else {
            iVar2 = (iVar1 - iVar2) * 0x4c + param_1;
          }
          iVar4 = iVar3;
        } while (iVar2 != local_14);
      }
      FUN_00887330(local_64);
      FUN_004095b0(local_54,0,0xffffffff);
      FUN_004095b0(local_38,0,0xffffffff);
      *(undefined2 *)(iVar3 + 0x48) = local_1c;
      local_8 = 0xffffffff;
      FUN_008871e0();
      iVar3 = local_14 + -0x4c;
      param_2 = param_2 + -1;
    } while (0 < param_2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008877d0 @ 008877d0 (91 bytes) ---

int FUN_008877d0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00887330(param_1);
    FUN_004095b0(param_1 + 0x10,0,0xffffffff);
    FUN_004095b0(param_1 + 0x2c,0,0xffffffff);
    *(undefined2 *)(param_3 + 0x48) = *(undefined2 *)(param_1 + 0x48);
    param_1 = param_1 + 0x4c;
    param_3 = param_3 + 0x4c;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00887830 @ 00887830 (89 bytes) ---

int FUN_00887830(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c10691;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x4c) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_008872a0(param_1);
    }
    param_3 = param_3 + 0x4c;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@00887889 @ 00887889 (52 bytes) ---

int Catch_All_00887889(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x4c) {
    FUN_008871e0();
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_008878c0 @ 008878c0 (89 bytes) ---

void FUN_008878c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_008874b0(param_2,param_1);
  }
  cVar1 = (*param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_008874b0(param_3,param_2);
  }
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_008874b0(param_2,param_1);
  }
  return;
}



// --- FUN_00887920 @ 00887920 (295 bytes) ---

void FUN_00887920(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  code *in_stack_0000005c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c106a8;
  local_8 = 0;
  iVar1 = param_2 * 2;
  local_10 = ExceptionList;
  iVar4 = param_2;
  ExceptionList = &local_10;
  while (iVar3 = iVar1 + 2, iVar3 < param_3) {
    cVar2 = (*in_stack_0000005c)();
    if (cVar2 != '\0') {
      iVar3 = iVar1 + 1;
    }
    FUN_00887330();
    FUN_004095b0();
    FUN_004095b0();
    *(undefined2 *)(iVar4 * 0x4c + param_1 + 0x48) = *(undefined2 *)(iVar3 * 0x4c + param_1 + 0x48);
    iVar4 = iVar3;
    iVar1 = iVar3 * 2;
  }
  if (iVar3 == param_3) {
    FUN_00887330();
    FUN_004095b0();
    FUN_004095b0();
    *(undefined2 *)(iVar4 * 0x4c + param_1 + 0x48) = *(undefined2 *)(param_3 * 0x4c + param_1 + -4);
    iVar4 = param_3 + -1;
  }
  FUN_008872a0(&stack0x00000010);
  FUN_00887560(param_1,iVar4,param_2);
  FUN_008871e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00887a50 @ 00887a50 (166 bytes) ---

void FUN_00887a50(int param_1,int param_2,int param_3)

{
  undefined4 in_stack_0000005c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c106a8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00887330();
  FUN_004095b0();
  FUN_004095b0();
  *(undefined2 *)(param_3 + 0x48) = *(undefined2 *)(param_1 + 0x48);
  FUN_008872a0(&stack0x00000010);
  FUN_00887920(param_1,0,(param_2 - param_1) / 0x4c);
  FUN_008871e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00887b00 @ 00887b00 (172 bytes) ---

void FUN_00887b00(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_1) / 0x4c;
  if (0x28 < iVar1) {
    iVar1 = iVar1 + 1;
    iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    iVar1 = iVar2 * 0x4c + param_1;
    FUN_008878c0(param_1,iVar1,iVar2 * 0x98 + param_1,param_4);
    FUN_008878c0(param_2 + iVar2 * -0x4c,param_2,iVar2 * 0x4c + param_2,param_4);
    iVar3 = param_3 + iVar2 * -0x4c;
    FUN_008878c0(param_3 + iVar2 * -0x98,iVar3,param_3,param_4);
    FUN_008878c0(iVar1,param_2,iVar3,param_4);
    return;
  }
  FUN_008878c0(param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_00887bb0 @ 00887bb0 (98 bytes) ---

void FUN_00887bb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_2 - param_1) / 0x4c;
  iVar2 = iVar1 / 2;
  if (0 < iVar2) {
    iVar3 = iVar2 * 0x4c + param_1;
    do {
      iVar3 = iVar3 + -0x4c;
      iVar2 = iVar2 + -1;
      FUN_008872a0(iVar3);
      FUN_00887920(param_1,iVar2,iVar1);
    } while (0 < iVar2);
  }
  return;
}



// --- FUN_00887c20 @ 00887c20 (80 bytes) ---

int FUN_00887c20(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008877d0(param_1,param_2,param_3,param_3,local_c,local_8);
  return ((param_2 - param_1) / 0x4c) * 0x4c + param_3;
}



// --- FUN_00887c70 @ 00887c70 (43 bytes) ---

void __thiscall FUN_00887c70(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00887830(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00887ca0 @ 00887ca0 (445 bytes) ---

void FUN_00887ca0(uint *param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  uVar4 = ((int)(param_3 - param_2) / 0x98) * 0x4c + param_2;
  FUN_00887b00(param_2,uVar4,param_3 - 0x4c,param_4);
  uVar1 = uVar4;
  while (local_8 = uVar1, param_2 < local_8) {
    uVar1 = local_8 - 0x4c;
    cVar2 = (*param_4)(uVar1,local_8);
    if ((cVar2 != '\0') || (cVar2 = (*param_4)(local_8,uVar1), cVar2 != '\0')) break;
  }
  do {
    uVar4 = uVar4 + 0x4c;
    uVar1 = uVar4;
    local_c = uVar4;
    uVar5 = local_8;
    if (param_3 <= uVar4) break;
    cVar2 = (*param_4)(uVar4,local_8);
    if ((cVar2 != '\0') || (cVar2 = (*param_4)(local_8,uVar4), cVar2 != '\0')) break;
  } while( true );
joined_r0x00887d53:
  uVar3 = local_8;
  if (param_3 <= uVar1) {
joined_r0x00887d8d:
    for (; param_2 < local_8; local_8 = local_8 - 0x4c) {
      uVar3 = uVar3 - 0x4c;
      cVar2 = (*param_4)(uVar3,uVar5);
      uVar4 = local_c;
      if (cVar2 == '\0') {
        cVar2 = (*param_4)(uVar5,uVar3);
        if (cVar2 != '\0') break;
        uVar5 = uVar5 - 0x4c;
        FUN_008874b0(uVar5,uVar3);
      }
    }
    if (local_8 == param_2) {
      if (uVar1 == param_3) {
        *param_1 = uVar5;
        param_1[1] = uVar4;
        return;
      }
      if (uVar4 != uVar1) {
        FUN_008874b0(uVar5,uVar4);
      }
      uVar4 = uVar4 + 0x4c;
      FUN_008874b0(uVar5,uVar1);
      uVar1 = uVar1 + 0x4c;
      local_c = uVar4;
      uVar5 = uVar5 + 0x4c;
    }
    else {
      local_8 = local_8 - 0x4c;
      if (uVar1 == param_3) {
        uVar5 = uVar5 - 0x4c;
        if (local_8 != uVar5) {
          FUN_008874b0(local_8,uVar5);
        }
        uVar4 = uVar4 - 0x4c;
        FUN_008874b0(uVar5,uVar4);
        local_c = uVar4;
      }
      else {
        FUN_008874b0(uVar1,local_8);
        uVar1 = uVar1 + 0x4c;
      }
    }
    goto joined_r0x00887d53;
  }
  cVar2 = (*param_4)(uVar5,uVar1);
  local_c = uVar4;
  if (cVar2 == '\0') {
    cVar2 = (*param_4)(uVar1,uVar5);
    if (cVar2 != '\0') goto joined_r0x00887d8d;
    local_c = uVar4 + 0x4c;
    FUN_008874b0(uVar4,uVar1);
  }
  uVar4 = local_c;
  uVar1 = uVar1 + 0x4c;
  goto joined_r0x00887d53;
}



// --- FUN_00887e60 @ 00887e60 (167 bytes) ---

void FUN_00887e60(int param_1,int param_2,code *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != param_2) && (iVar4 = param_1 + 0x4c, iVar4 != param_2)) {
    iVar3 = param_1 + 0x98;
    do {
      cVar2 = (*param_3)(iVar4,param_1);
      if (cVar2 == '\0') {
        cVar2 = (*param_3)(iVar4,iVar3 + -0x98);
        iVar1 = iVar3 + -0x98;
        if (cVar2 != '\0') {
          do {
            iVar5 = iVar1;
            cVar2 = (*param_3)(iVar4,iVar5 + -0x4c);
            iVar1 = iVar5 + -0x4c;
          } while (cVar2 != '\0');
          if ((iVar5 != iVar4) && (iVar4 != iVar3)) {
            FUN_00887650(iVar5,iVar4,iVar3,0,0);
          }
        }
      }
      else if ((param_1 != iVar4) && (iVar4 != iVar3)) {
        FUN_00887650(param_1,iVar4,iVar3,0,0);
      }
      iVar4 = iVar4 + 0x4c;
      iVar3 = iVar3 + 0x4c;
    } while (iVar4 != param_2);
  }
  return;
}



// --- FUN_00887f10 @ 00887f10 (36 bytes) ---

void FUN_00887f10(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      FUN_008871e0();
      param_1 = param_1 + 0x4c;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00887f40 @ 00887f40 (56 bytes) ---

void __fastcall FUN_00887f40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x4c) {
    FUN_008871e0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00887f80 @ 00887f80 (107 bytes) ---

void __thiscall
FUN_00887f80(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    iVar2 = FUN_00887c20(param_6,*(undefined4 *)(param_1 + 8),param_4);
    iVar1 = *(int *)(param_1 + 8);
    for (iVar3 = iVar2; iVar3 != iVar1; iVar3 = iVar3 + 0x4c) {
      FUN_008871e0();
    }
    *(int *)(param_1 + 8) = iVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00887ff0 @ 00887ff0 (117 bytes) ---

void FUN_00887ff0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) / 0x4c;
  if (1 < iVar1) {
    param_2 = param_2 + -0x4c;
    if (iVar1 < 2) goto LAB_00888044;
    do {
      FUN_008872a0(param_2);
      FUN_00887a50(param_1,param_2,param_2);
LAB_00888044:
      param_2 = param_2 + -0x4c;
    } while (1 < ((0x4c - param_1) + param_2) / 0x4c);
  }
  return;
}



// --- FUN_00888070 @ 00888070 (5 bytes) ---

void __fastcall FUN_00888070(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x4c) {
    FUN_008871e0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00888080 @ 00888080 (59 bytes) ---

void __fastcall FUN_00888080(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00887f80(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



