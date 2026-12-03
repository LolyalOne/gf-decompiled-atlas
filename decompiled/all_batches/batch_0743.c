// === GrandFantasia.exe FULL DECOMPILE batch_0743.c (funcs 29681..29720 / 52225) ===

// --- FUN_00b7fb30 @ 00b7fb30 (236 bytes) ---

void __fastcall FUN_00b7fb30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar1 = (int *)**(int **)(param_1 + 8);
    if (piVar1 == *(int **)(param_1 + 8)) {
      FUN_004dd294();
    }
    iVar3 = piVar1[4];
    FUN_00b36cd0();
    while( true ) {
      iVar2 = *(int *)(param_1 + 8);
      if (param_1 == -4) {
        FUN_004dd294();
      }
      if (piVar1 == (int *)iVar2) break;
      if (param_1 == -4) {
        FUN_004dd294();
      }
      if (piVar1 == (int *)*(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      iVar2 = piVar1[4];
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + *(int *)(iVar3 + 0x20);
      *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + *(int *)(iVar3 + 0x24);
      *(short *)(iVar2 + 0x28) = *(short *)(iVar2 + 0x28) + *(short *)(iVar3 + 0x28);
      *(short *)(iVar2 + 0x2a) = *(short *)(iVar2 + 0x2a) + *(short *)(iVar3 + 0x2a);
      *(short *)(iVar2 + 0x2c) = *(short *)(iVar2 + 0x2c) + *(short *)(iVar3 + 0x2c);
      *(short *)(iVar2 + 0x2e) = *(short *)(iVar2 + 0x2e) + *(short *)(iVar3 + 0x2e);
      *(short *)(iVar2 + 0x30) = *(short *)(iVar2 + 0x30) + *(short *)(iVar3 + 0x30);
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + *(int *)(iVar3 + 0x34);
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + *(int *)(iVar3 + 0x38);
      *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + *(int *)(iVar3 + 0x3c);
      *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + *(int *)(iVar3 + 0x40);
      *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + *(int *)(iVar3 + 0x44);
      *(int *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + *(int *)(iVar3 + 0x48);
      if (piVar1 == (int *)*(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      iVar3 = piVar1[4];
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_00b7fc20 @ 00b7fc20 (891 bytes) ---

void FUN_00b7fc20(int param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iStack_fc;
  char *pcStack_f8;
  char *pcStack_f4;
  char *pcStack_f0;
  int local_d4;
  int local_d0;
  int local_b0;
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  char local_64 [4];
  char *local_60;
  undefined4 local_5c;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  char local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar1 = (char *)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f2e;
  local_10 = ExceptionList;
  pcStack_f0 = (char *)0x8000;
  pcStack_f4 = (char *)0x0;
  pcStack_f8 = (char *)param_2;
  iStack_fc = 0xb7fc58;
  ExceptionList = &local_10;
  FUN_004fe0f0();
  local_8 = 0;
  pcStack_f0 = (char *)0xb7fc6c;
  cVar2 = (**(code **)(local_b0 + 4))();
  if ((cVar2 == '\0') || (pcVar1 != ".\\data\\Translate\\T_Class.ini")) {
    pcStack_f0 = (char *)param_1;
    pcStack_f4 = pcVar1;
    pcStack_f8 = "No Trans File [%s] (code_page : [%d])\n";
    iStack_fc = 0xb7ff6b;
    iStack_fc = FUN_00b44050();
    FUN_00b48280("..\\ClassQuery.cpp",0xfc);
  }
  else {
    pcStack_f0 = (char *)0xb7fc8b;
    uVar3 = FUN_004fddf0();
    if (uVar3 == 0) {
      pcStack_f0 = pcVar1;
      pcStack_f4 = "[LOST] %s is empty.\n";
      pcStack_f8 = "Ph\x01\x01";
      pcStack_f8 = (char *)FUN_00b44050();
      iStack_fc = 0x101;
      FUN_00b48280("..\\ClassQuery.cpp");
    }
    else {
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      pcStack_f0 = (char *)((int)&param_2 + 3);
      pcStack_f4 = (char *)(uVar3 + 1);
      local_8 = CONCAT31(local_8._1_3_,1);
      param_2 = (int *)((uint)param_2 & 0xffffff);
      pcStack_f8 = (char *)0xb7fcd4;
      FUN_00a0b6a0();
      if ((local_1c == 0) || ((uint)(local_18 - local_1c) <= uVar3)) {
        pcStack_f0 = (char *)0xb7fce9;
        FUN_004dd294();
      }
      *(undefined1 *)(local_1c + uVar3) = 0;
      if ((local_1c == 0) || (local_18 == local_1c)) {
        pcStack_f0 = (char *)0xb7fd02;
        FUN_004dd294();
      }
      pcStack_f4 = (char *)local_1c;
      pcStack_f8 = (char *)0xb7fd12;
      pcStack_f0 = (char *)uVar3;
      FUN_00434fa0();
      pcStack_f0 = (char *)0x7c;
      pcStack_f4 = (char *)0x0;
      pcStack_f8 = local_20;
      iStack_fc = param_1;
      FUN_00b3cec0();
      local_8._0_1_ = 2;
      if (local_d4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = local_d0 - local_d4 >> 2;
      }
      if (iVar5 % 0xd == 0) {
        pcStack_f0 = "";
        pcStack_f4 = (char *)0xb7fd9e;
        FUN_00409840();
        if (0 < iVar5) {
          iVar5 = (iVar5 - 1U) / 0xd + 1;
          do {
            local_8._0_1_ = 3;
            pcStack_f0 = (char *)&param_1;
            pcStack_f4 = (char *)0xb7fdcf;
            FUN_00b3c9b0();
            local_2c = 0;
            local_28 = 0;
            local_24 = 0;
            local_8._0_1_ = 4;
            iVar6 = 0xc;
            do {
              pcStack_f0 = local_80;
              pcStack_f4 = (char *)0xb7fdf0;
              FUN_00b82530();
              pcStack_f0 = local_80;
              pcStack_f4 = (char *)0xb7fdfc;
              FUN_00500860();
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            param_2 = &iStack_fc;
            FUN_00663410(local_30);
            puVar4 = (undefined1 *)FUN_00b80840(local_58,param_1);
            local_44[0] = *puVar4;
            pcStack_f0 = puVar4 + 4;
            local_8._0_1_ = 5;
            pcStack_f4 = (char *)0xb7fe37;
            FUN_00663410();
            pcStack_f0 = local_44;
            pcStack_f4 = local_64;
            local_8._0_1_ = 6;
            pcStack_f8 = (char *)0xb7fe4d;
            FUN_00b80b10();
            if (local_3c != 0) {
              pcStack_f0 = (char *)param_1;
              pcStack_f4 = local_40;
              pcStack_f8 = (char *)local_38;
              iStack_fc = local_3c;
              FUN_004fd590();
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_3c);
            }
            local_3c = 0;
            local_38 = 0;
            local_34 = 0;
            if (local_50 != 0) {
              pcStack_f0 = (char *)param_1;
              pcStack_f4 = local_54;
              pcStack_f8 = (char *)local_4c;
              iStack_fc = local_50;
              FUN_004fd590();
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_50);
            }
            local_50 = 0;
            local_4c = 0;
            local_48 = 0;
            local_8._0_1_ = 3;
            if (local_2c != 0) {
              pcStack_f0 = (char *)param_1;
              pcStack_f4 = local_30;
              pcStack_f8 = (char *)local_28;
              iStack_fc = local_2c;
              FUN_004fd590();
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_2c);
            }
            iVar5 = iVar5 + -1;
            local_2c = 0;
            local_28 = 0;
            local_24 = 0;
          } while (iVar5 != 0);
        }
        local_8._0_1_ = 3;
        if (0xf < local_68) {
          pcStack_f0 = (char *)local_7c;
                    /* WARNING: Subroutine does not return */
          pcStack_f4 = &UNK_00b7fef3;
          FUN_004013b0();
        }
        local_68 = 0xf;
        local_6c = 0;
        local_7c = local_7c & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_d4 != 0) {
                    /* WARNING: Subroutine does not return */
          pcStack_f4 = &UNK_00b7ff21;
          FUN_004013b0();
        }
        pcStack_f0 = (char *)0xb7ff41;
        FUN_00b82090();
        if (local_1c != 0) {
          pcStack_f0 = (char *)local_1c;
                    /* WARNING: Subroutine does not return */
          pcStack_f4 = &UNK_00b7ff4e;
          FUN_004013b0();
        }
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
      }
      else {
        pcStack_f0 = (char *)0xd;
        pcStack_f4 = pcVar1;
        pcStack_f8 = &DAT_00cc2298;
        iStack_fc = 0;
        local_60 = "..\\ClassQuery.cpp";
        local_5c = 0x114;
        FUN_00b440d0(&local_60);
        local_8 = CONCAT31(local_8._1_3_,1);
        pcStack_f0 = (char *)0xb7fd84;
        FUN_00b3c8d0();
        pcStack_f0 = (char *)0xb7fd8c;
        FUN_006b4ab0();
      }
    }
  }
  local_8 = 0xffffffff;
  pcStack_f0 = (char *)0xb7ff9a;
  FUN_004db3a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b7ffb0 @ 00b7ffb0 (559 bytes) ---

void FUN_00b7ffb0(undefined4 param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  pcVar3 = param_3;
  FUN_00b3c9b0(param_3);
  *param_2 = *pcVar3;
  FUN_00b82530(pcVar3 + 4);
  if (DAT_00d7ce68 != 0) {
    iVar6 = 0;
    do {
      pcVar2 = (&PTR_DAT_00d57428)[iVar6];
      param_3 = pcVar2 + 1;
      pcVar4 = pcVar2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar5 = FUN_00535f10(0,*(undefined4 *)(pcVar3 + 0x18),pcVar2,(int)pcVar4 - (int)param_3);
    } while ((iVar5 != 0) && (iVar6 = iVar6 + 1, iVar6 < 0x4a));
    if (iVar6 != 0x4a) {
      if (0 < iVar6) {
        iVar6 = iVar6 + -1;
      }
      iVar5 = (int)((ulonglong)((longlong)iVar6 * -0x2aaaaaab) >> 0x20);
      param_3 = (char *)(iVar6 + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc);
      iVar6 = FUN_00b80d70(pcVar3);
      if ((*(int *)(iVar6 + 4) == 0) ||
         ((char *)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x1c) <= param_3)) {
        FUN_004dd294();
      }
      FUN_004095b0(*(int *)(iVar6 + 4) + (int)param_3 * 0x1c,0,0xffffffff);
    }
  }
  FUN_00b75cd0(pcVar3 + 0x20);
  FUN_00b75cd0(pcVar3 + 0x24);
  FUN_00b3cab0(pcVar3 + 0x28);
  FUN_00b3cab0(pcVar3 + 0x2a);
  FUN_00b3cab0(pcVar3 + 0x2c);
  FUN_00b3cab0(pcVar3 + 0x2e);
  FUN_00b3cab0(pcVar3 + 0x30);
  FUN_00b75cd0(pcVar3 + 0x34);
  FUN_00b75cd0(pcVar3 + 0x38);
  FUN_00b75cd0(pcVar3 + 0x3c);
  FUN_00b75cd0(pcVar3 + 0x40);
  FUN_00b75cd0(pcVar3 + 0x44);
  FUN_00b75cd0(pcVar3 + 0x48);
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  return;
}



// --- FUN_00b801f0 @ 00b801f0 (183 bytes) ---

undefined4 __thiscall
FUN_00b801f0(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f40;
  local_10 = ExceptionList;
  pcVar2 = param_4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_4,(int)pcVar2 - (int)(param_4 + 1));
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  local_8 = 0;
  uVar3 = FUN_00b80350(param_2,local_2c,param_1,FUN_00b7ffb0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar3;
}



// --- FUN_00b802b0 @ 00b802b0 (65 bytes) ---

void __fastcall FUN_00b802b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}



// --- FUN_00b80300 @ 00b80300 (65 bytes) ---

void __fastcall FUN_00b80300(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004fd590(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00b80350 @ 00b80350 (1243 bytes) ---

undefined4 FUN_00b80350(uint param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar4 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar4;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar9 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar8 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_84)(&local_8c,local_24,uVar2,&local_30,1);
      local_88 = local_88 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar8 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar2 = param_1;
      if (iVar3 != 0) {
        uVar2 = 0x3b6;
      }
      FUN_00b3cec0(uVar2,local_28,uVar8,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        ppppuVar7 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar7 = local_50;
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(iVar6 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar4,ppppuVar7);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_34 + 1;
            do {
              local_30 = FUN_00401370(0x5c);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)FUN_00b802b0();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,(int)&param_1 + 3,piVar5);
              local_38[0] = param_1._3_1_;
              local_34 = piVar5;
              iVar6 = FUN_00b661e0(local_e4,local_38);
              if (*(char *)(iVar6 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar8 = FUN_00403d50(param_1 >> 0x18);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar8);
                if (piVar5 != (int *)0x0) {
                  FUN_00b29630(1);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(iVar6 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar4,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b803f0;
    }
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar4);
LAB_00b803f0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b80840 @ 00b80840 (111 bytes) ---

undefined1 *
FUN_00b80840(undefined1 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c35eb8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = (undefined1)param_2;
  FUN_00663410(&param_3);
  if (param_4 != 0) {
    FUN_004fd590(param_4,param_5,&param_3,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b808c0 @ 00b808c0 (134 bytes) ---

undefined4 *
FUN_00b808c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35ee1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined1 *)(puVar1 + 3) = *param_4;
    FUN_00663410(param_4 + 4);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00b80946 @ 00b80946 (9 bytes) ---

void Catch_All_00b80946(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b80960 @ 00b80960 (431 bytes) ---

void __thiscall
FUN_00b80960(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xcccccca < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_00b808c0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006a1d60(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1dc0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_006a1dc0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1d60(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x20) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b80b10 @ 00b80b10 (174 bytes) ---

void __thiscall FUN_00b80b10(int param_1,int *param_2,byte *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < *(byte *)(puVar4 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b80b68;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(byte *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b80b68:
  piVar3 = (int *)FUN_00b80960(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b80bc0 @ 00b80bc0 (429 bytes) ---

undefined4 * __thiscall
FUN_00b80bc0(int param_1,undefined4 *param_2,int param_3,int param_4,byte *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  bool bVar6;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00b80960(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    pbVar5 = param_5;
    if (*param_5 < *(byte *)(param_4 + 0xc)) {
      FUN_00b80960(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    pbVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(byte *)(iVar1 + 0xc) < *param_5) {
        FUN_00b80960(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(byte *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(byte *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_006a1e20();
        if (*(byte *)(local_8 + 0xc) < *pbVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_00b80960(param_2,0,local_8,pbVar5);
            return param_2;
          }
          FUN_00b80960(param_2,1,iVar2,pbVar5);
          return param_2;
        }
        bVar6 = *(byte *)(iVar2 + 0xc) < *pbVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_006298d0();
        cVar3 = FUN_00629240(&param_3);
        if ((cVar3 != '\0') || (*pbVar5 < *(byte *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x21) != '\0') {
            FUN_00b80960(param_2,0,iVar2,pbVar5);
            return param_2;
          }
          FUN_00b80960(param_2,1,local_8,pbVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00b80b10(local_10,pbVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_00b80d70 @ 00b80d70 (272 bytes) ---

undefined4 * __thiscall FUN_00b80d70(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte local_3c [4];
  undefined1 local_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f60;
  local_10 = ExceptionList;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(byte *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) ||
     (ExceptionList = &local_10, *param_2 < *(byte *)(puVar4 + 3))) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_3c[0] = *param_2;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_00663410(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_00b80bc0(local_18,param_1,puVar4,local_3c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    if (local_34 != 0) {
      FUN_004fd590(local_34,local_30,local_38,param_2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    if (local_24 != 0) {
      FUN_004fd590(local_24,local_20,local_28,param_2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return puVar4 + 4;
}



// --- FUN_00b80e90 @ 00b80e90 (346 bytes) ---

undefined4 __thiscall FUN_00b80e90(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *_Str;
  long lVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar2 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    _Str = (char *)(iVar2 + 4);
  }
  else {
    _Str = *(char **)(iVar2 + 4);
  }
  lVar3 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar3;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
  if (iVar2 != 0) {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
    if (iVar2 != 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3128,3);
      if (iVar2 != 0) {
        cVar1 = FUN_005ebf40(param_2,&DAT_00cc21fc);
        if (cVar1 == '\0') {
          cVar1 = FUN_005ebf40(param_2,&DAT_00cc21f8);
          if (cVar1 == '\0') {
            cVar1 = FUN_005ebf40(param_2,&DAT_00cc3e4c);
            if (cVar1 == '\0') {
              cVar1 = FUN_005ebf40(param_2,&DAT_00cc23f0);
              if (cVar1 == '\0') {
                cVar1 = FUN_005ebf40(param_2,&DAT_00cc23ec);
                if (cVar1 == '\0') {
                  cVar1 = FUN_005ebf40(param_2,&DAT_00cc23e4);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_005ebf40(param_2,&DAT_00cc23dc);
                    if (cVar1 == '\0') {
                      cVar1 = FUN_005ebf40(param_2,&DAT_00cc23d4);
                      if (cVar1 == '\0') {
                        cVar1 = FUN_005ebf40(param_2,&DAT_00cc23cc);
                        if (cVar1 == '\0') {
                          return 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b80ff0 @ 00b80ff0 (883 bytes) ---

void __thiscall FUN_00b80ff0(int param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  FUN_00b3c9b0(param_4);
  *param_3 = *param_4;
  FUN_00b82250(param_4 + 8);
  FUN_00b75cd0(param_4 + 0x10);
  FUN_00b75cd0(param_4 + 0x14);
  FUN_00b75cd0(param_4 + 0x18);
  FUN_00b75cd0(param_4 + 0x1c);
  FUN_00b75cd0(param_4 + 0x20);
  FUN_00b75cd0(param_4 + 0x24);
  FUN_00b75cd0(param_4 + 0x28);
  FUN_00b75cd0(param_4 + 0x2c);
  FUN_00b75cd0(param_4 + 0x30);
  FUN_00b75cd0(param_4 + 0x34);
  FUN_00b75cd0(param_4 + 0x38);
  FUN_00b75cd0(param_4 + 0x3c);
  FUN_00b75cd0(param_4 + 0x40);
  FUN_00b75cd0(param_4 + 0x44);
  FUN_00b75cd0(param_4 + 0x48);
  FUN_00b75cd0(param_4 + 0x4c);
  FUN_00b75cd0(param_4 + 0x50);
  FUN_00b75cd0(param_4 + 0x54);
  FUN_00b75cd0(param_4 + 0x58);
  FUN_00b75cd0(param_4 + 0x5c);
  if (*(int *)(param_1 + 0x20) < 3) {
    *(undefined4 *)(param_4 + 0x60) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 0x60);
  }
  if (*(int *)(param_1 + 0x20) < 4) {
    *(undefined4 *)(param_4 + 100) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 100);
  }
  if (*(int *)(param_1 + 0x20) < 5) {
    *(undefined4 *)(param_4 + 0x68) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 0x68);
  }
  if (*(int *)(param_1 + 0x20) < 6) {
    *(undefined4 *)(param_4 + 0x6c) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 0x6c);
  }
  if (*(int *)(param_1 + 0x20) < 7) {
    *(undefined4 *)(param_4 + 0x70) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 0x70);
  }
  if (*(int *)(param_1 + 0x20) < 8) {
    *(undefined4 *)(param_4 + 0x74) = 0;
    *(undefined4 *)(param_4 + 0x78) = 0;
    *(undefined4 *)(param_4 + 0x7c) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 0x74);
    FUN_00b75cd0(param_4 + 0x78);
    FUN_00b75cd0(param_4 + 0x7c);
  }
  if (*(int *)(param_1 + 0x20) < 9) {
    *(undefined4 *)(param_4 + 0x8c) = 0;
    *(undefined4 *)(param_4 + 0x90) = 0;
    *(undefined4 *)(param_4 + 0x94) = 0;
    *(undefined4 *)(param_4 + 0x98) = 0;
    *(undefined4 *)(param_4 + 0x9c) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 0x8c);
    FUN_00b75cd0(param_4 + 0x90);
    FUN_00b75cd0(param_4 + 0x94);
    FUN_00b82250(param_4 + 0x98);
  }
  if (*(int *)(param_1 + 0x20) < 10) {
    *(undefined4 *)(param_4 + 0x80) = 0;
    *(undefined4 *)(param_4 + 0x84) = 0;
    *(undefined4 *)(param_4 + 0x88) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 0x80);
    FUN_00b75cd0(param_4 + 0x84);
    FUN_00b75cd0(param_4 + 0x88);
  }
  if (*(int *)(param_1 + 0x20) < 0xb) {
    *(undefined2 *)(param_4 + 0xa0) = 0;
    *(undefined2 *)(param_4 + 0xa2) = 0;
    *(undefined2 *)(param_4 + 0xa4) = 0;
    *(undefined2 *)(param_4 + 0xa6) = 0;
    *(undefined4 *)(param_4 + 0xa8) = 0;
    *(undefined4 *)(param_4 + 0xac) = 0;
  }
  else {
    FUN_00b3cab0(param_4 + 0xa0);
    FUN_00b3cab0(param_4 + 0xa2);
    FUN_00b3cab0(param_4 + 0xa4);
    FUN_00b3cab0(param_4 + 0xa6);
    FUN_00b75cd0(param_4 + 0xa8);
    FUN_00b75cd0(param_4 + 0xac);
  }
  if (*(int *)(param_1 + 0x20) < 0xc) {
    *(undefined4 *)(param_4 + 0xb0) = 0;
    *(undefined4 *)(param_4 + 0xb4) = 0;
    *(undefined4 *)(param_4 + 0xb8) = 0;
    *(undefined4 *)(param_4 + 0xbc) = 0;
  }
  else {
    FUN_00b75cd0(param_4 + 0xb0);
    FUN_00b75cd0(param_4 + 0xb4);
    FUN_00b75cd0(param_4 + 0xb8);
    FUN_00b75cd0(param_4 + 0xbc);
  }
  if (0xc < *(int *)(param_1 + 0x20)) {
    FUN_00b75cd0(param_4 + 0xc0);
    return;
  }
  *(undefined4 *)(param_4 + 0xc0) = 0;
  return;
}



// --- FUN_00b81370 @ 00b81370 (126 bytes) ---

undefined4 __thiscall FUN_00b81370(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f78;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Level.ini",0x15);
  local_8 = 0;
  uVar1 = FUN_00b81400(param_2,local_2c,param_1,FUN_00b80ff0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b81400 @ 00b81400 (1220 bytes) ---

undefined4 FUN_00b81400(uint param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 local_e0 [12];
  undefined1 local_d4 [4];
  undefined4 local_d0;
  uint local_bc;
  undefined **local_b8 [3];
  int local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined **local_88;
  int local_84;
  code *local_80;
  undefined1 local_58 [4];
  undefined4 ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c;
  int *local_38;
  undefined1 local_34 [4];
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33e31;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar4 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar4;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_88[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar5 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar8 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar7 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_80)(&local_88,local_24,uVar2,&local_30,1);
      local_84 = local_84 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar7 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d4,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar2 = param_1;
      if (iVar3 != 0) {
        uVar2 = 0x3b6;
      }
      FUN_00b3cec0(uVar2,local_28,uVar7,local_2c);
      if (0xf < local_bc) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d0);
      }
      if (local_ac == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_a8 - local_ac >> 2;
      }
      local_40 = 0xf;
      local_44 = 0;
      local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_58);
      cVar1 = (**(code **)(*local_38 + 4))(local_58);
      if (cVar1 == '\0') {
        ppppuVar6 = (undefined4 ****)local_54[0];
        if (local_40 < 0x10) {
          ppppuVar6 = local_54;
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(iVar5 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar4,ppppuVar6);
        if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_54[0]);
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_38 + 1;
            do {
              iVar5 = FUN_00401370(200);
              (*(code *)param_4)(local_b8,(int)&param_1 + 3,iVar5);
              local_34[0] = param_1._3_1_;
              local_30 = iVar5;
              iVar3 = FUN_00b661e0(local_e0,local_34);
              if (*(char *)(iVar3 + 8) == '\0') {
                local_3c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_38 = (int *)0x6b;
                uVar7 = FUN_00403d50(param_1 >> 0x18);
                FUN_00b440d0(&local_3c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar7);
                if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(iVar5);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_54[0]);
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_b8[0] = &PTR_FUN_00cc21ec;
          if (local_ac != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_ac);
          }
          local_ac = 0;
          local_a8 = 0;
          local_a4 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_88 = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(iVar5 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar4,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b814a0;
    }
    if (0xf < *(uint *)(iVar5 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar8 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar8,puVar4);
LAB_00b814a0:
  local_8 = 0xffffffff;
  local_88 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b818e0 @ 00b818e0 (51 bytes) ---

undefined1 FUN_00b818e0(char param_1,char *param_2)

{
  char cVar1;
  
  if (param_1 != '\0') {
    cVar1 = *param_2;
    while( true ) {
      if (cVar1 == '\0') {
        return 0;
      }
      param_2 = param_2 + 1;
      if (cVar1 == param_1) break;
      cVar1 = *param_2;
    }
  }
  return 1;
}



// --- FUN_00b81920 @ 00b81920 (28 bytes) ---

void __fastcall FUN_00b81920(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00401430(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



// --- FUN_00b81940 @ 00b81940 (90 bytes) ---

char * FUN_00b81940(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = DAT_00d7ce6c;
  if (param_1 != (char *)0x0) {
    DAT_00d7ce6c = param_1;
    pcVar3 = param_1;
  }
  for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    cVar1 = *param_2;
    pcVar2 = param_2;
    while (cVar1 != '\0') {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      if (cVar1 == *pcVar3) goto LAB_00b81983;
      cVar1 = *pcVar2;
    }
  }
LAB_00b81983:
  *pcVar3 = '\0';
  pcVar2 = DAT_00d7ce6c;
  DAT_00d7ce6c = pcVar3 + 1;
  return pcVar2;
}



// --- FUN_00b819a0 @ 00b819a0 (54 bytes) ---

undefined4 __fastcall FUN_00b819a0(undefined4 *param_1)

{
  char *pcVar1;
  
  *param_1 = (char *)param_1[1];
  pcVar1 = _strchr((char *)param_1[1],10);
  param_1[1] = pcVar1;
  if (pcVar1 != (char *)0x0) {
    if (pcVar1[-1] == '\r') {
      pcVar1[-1] = '\0';
    }
    *(undefined1 *)param_1[1] = 0;
    param_1[1] = param_1[1] + 1;
    return *param_1;
  }
  return 0;
}



// --- FUN_00b819e0 @ 00b819e0 (54 bytes) ---

long __thiscall FUN_00b819e0(int param_1,long param_2)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return param_2;
  }
  if (0xf < *(uint *)(param_1 + 0x34)) {
    lVar1 = _atol(*(char **)(param_1 + 0x20));
    return lVar1;
  }
  lVar1 = _atol((char *)(param_1 + 0x20));
  return lVar1;
}



// --- FUN_00b81a20 @ 00b81a20 (136 bytes) ---

void __thiscall FUN_00b81a20(int param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  char *pcVar2;
  double dVar3;
  
  pcVar2 = (char *)FUN_00b81940(0,param_3);
  *(char **)(param_1 + 0x60) = pcVar2;
  if (pcVar2 == (char *)0x0) {
    fVar1 = 0.0;
  }
  else {
    dVar3 = _atof(pcVar2);
    fVar1 = (float)dVar3;
  }
  *param_2 = fVar1;
  pcVar2 = (char *)FUN_00b81940(0,param_3);
  *(char **)(param_1 + 0x60) = pcVar2;
  if (pcVar2 == (char *)0x0) {
    fVar1 = 0.0;
  }
  else {
    dVar3 = _atof(pcVar2);
    fVar1 = (float)dVar3;
  }
  param_2[1] = fVar1;
  pcVar2 = (char *)FUN_00b81940(0,param_3);
  *(char **)(param_1 + 0x60) = pcVar2;
  if (pcVar2 != (char *)0x0) {
    dVar3 = _atof(pcVar2);
    param_2[2] = (float)dVar3;
    return;
  }
  param_2[2] = 0.0;
  return;
}



// --- FUN_00b81ab0 @ 00b81ab0 (219 bytes) ---

undefined4 * __thiscall FUN_00b81ab0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_48;
  char *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004fe0f0(param_2,0,0x8000);
  local_8 = 0;
  cVar1 = (**(code **)(local_48 + 4))();
  if (cVar1 == '\0') {
    local_18 = "..\\GD_INI.cpp";
    local_14 = 0xbd;
    FUN_00b440d0(&local_18,0,"Open %s failed!!",param_2);
  }
  else {
    iVar2 = FUN_004fddf0();
    if (iVar2 != 0) {
      iVar3 = FUN_004013f0(iVar2 + 2);
      param_1[2] = iVar3;
      if (iVar3 != 0) {
        FUN_00434fa0(iVar3,iVar2);
        *(undefined1 *)(iVar2 + param_1[2]) = 10;
        *(undefined1 *)(param_1[2] + 1 + iVar2) = 0;
        param_1[1] = param_1[2];
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_004db3a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b81b90 @ 00b81b90 (67 bytes) ---

void __thiscall FUN_00b81b90(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xf;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  DAT_00d7ce6c = 0;
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_3;
  return;
}



// --- FUN_00b81be0 @ 00b81be0 (55 bytes) ---

void __fastcall FUN_00b81be0(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xf;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  DAT_00d7ce6c = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}



// --- FUN_00b81c20 @ 00b81c20 (464 bytes) ---

undefined4 __thiscall FUN_00b81c20(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_20;
  int local_1c;
  undefined4 local_18;
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35faa;
  local_10 = ExceptionList;
  local_18 = DAT_00cb2120;
  local_14 = DAT_00cb2124;
  ExceptionList = &local_10;
  *(char **)(param_1 + 0x54) = param_2;
  iVar2 = _strncmp(param_2,"locate",6);
  FUN_00b81ab0(param_2);
  local_8 = 0;
  if (local_1c == 0) {
    FUN_00b81920();
    ExceptionList = local_10;
    return 0;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 0x68) = param_3;
    *(undefined4 *)(param_1 + 0x58) = param_4;
  }
  while( true ) {
    pcVar3 = _strchr(local_20,10);
    if (pcVar3 == (char *)0x0) {
      pcVar4 = (char *)0x0;
      local_20 = (char *)0x0;
    }
    else {
      if (pcVar3[-1] == '\r') {
        pcVar3[-1] = '\0';
      }
      *pcVar3 = '\0';
      pcVar4 = local_20;
      local_20 = pcVar3 + 1;
    }
    *(char **)(param_1 + 0x5c) = pcVar4;
    if (pcVar4 == (char *)0x0) break;
    if ((iVar2 == 0) || (pcVar3 = _strstr(pcVar4,"//"), pcVar3 == (char *)0x0)) {
      pcVar3 = _strstr(*(char **)(param_1 + 0x5c),"[");
      if ((pcVar3 == (char *)0x0) ||
         (pcVar3 = _strstr(*(char **)(param_1 + 0x5c),"]"), pcVar3 == (char *)0x0)) {
        pcVar3 = (char *)FUN_00b81940(*(undefined4 *)(param_1 + 0x5c),&local_18);
        *(char **)(param_1 + 0x60) = pcVar3;
        if ((*pcVar3 != '\0') && (*(int *)(param_1 + 0x68) != 0)) {
          pcVar4 = pcVar3;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
          pcVar4 = (char *)FUN_00b81940(0,&local_18);
          pcVar3 = pcVar4;
          do {
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
          (**(code **)(param_1 + 0x68))(param_1);
        }
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x5c);
        pcVar4 = pcVar3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      }
    }
  }
  FUN_00b81920();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00b81df0 @ 00b81df0 (76 bytes) ---

int __fastcall FUN_00b81df0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar2 = FUN_00b81940(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
  }
  pcVar4 = *(char **)(param_1 + 0x60);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  return param_1 + 0x1c;
}



// --- FUN_00b81e40 @ 00b81e40 (253 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b81e40(int param_1,float *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  double dVar5;
  
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    pcVar4 = (char *)(param_1 + 0x20);
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x20);
  }
  dVar5 = _atof(pcVar4);
  *param_2 = (float)dVar5 * _DAT_00c728fc;
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar2 = FUN_00b81940(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
  }
  pcVar4 = *(char **)(param_1 + 0x60);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    pcVar4 = (char *)(param_1 + 0x20);
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x20);
  }
  dVar5 = _atof(pcVar4);
  param_2[1] = (float)dVar5 * _DAT_00c728fc;
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar2 = FUN_00b81940(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
  }
  pcVar4 = *(char **)(param_1 + 0x60);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    pcVar4 = (char *)(param_1 + 0x20);
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x20);
  }
  dVar5 = _atof(pcVar4);
  param_2[2] = (float)dVar5 * _DAT_00c728fc;
  return;
}



// --- FUN_00b81f40 @ 00b81f40 (289 bytes) ---

void __thiscall FUN_00b81f40(int param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  double dVar7;
  
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    pcVar6 = (char *)(param_1 + 0x20);
  }
  else {
    pcVar6 = *(char **)(param_1 + 0x20);
  }
  dVar7 = _atof(pcVar6);
  *param_2 = (float)dVar7;
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar4 = FUN_00b81940(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar4;
  }
  pcVar6 = *(char **)(param_1 + 0x60);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  if (*(int *)(param_1 + 0x30) == 0) {
    fVar3 = 0.0;
  }
  else if (*(uint *)(param_1 + 0x34) < 0x10) {
    dVar7 = _atof((char *)(param_1 + 0x20));
    fVar3 = (float)dVar7;
  }
  else {
    dVar7 = _atof(*(char **)(param_1 + 0x20));
    fVar3 = (float)dVar7;
  }
  iVar2 = *(int *)(param_1 + 0x60);
  param_2[1] = fVar3;
  if (iVar2 != 0) {
    uVar4 = FUN_00b81940(0,&DAT_00cb2128);
    *(undefined4 *)(param_1 + 0x60) = uVar4;
  }
  pcVar6 = *(char **)(param_1 + 0x60);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  if (*(int *)(param_1 + 0x30) != 0) {
    if (0xf < *(uint *)(param_1 + 0x34)) {
      dVar7 = _atof(*(char **)(param_1 + 0x20));
      param_2[2] = (float)dVar7;
      return;
    }
    dVar7 = _atof((char *)(param_1 + 0x20));
    param_2[2] = (float)dVar7;
    return;
  }
  param_2[2] = 0.0;
  return;
}



// --- FUN_00b82070 @ 00b82070 (21 bytes) ---

void __thiscall FUN_00b82070(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_00cb60ec;
  param_1[1] = param_2;
  return;
}



// --- FUN_00b82090 @ 00b82090 (7 bytes) ---

void __fastcall FUN_00b82090(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb60ec;
  return;
}



// --- FUN_00b820a0 @ 00b820a0 (21 bytes) ---

void __thiscall FUN_00b820a0(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00cc4564;
  return;
}



// --- FUN_00b82150 @ 00b82150 (256 bytes) ---

int __thiscall FUN_00b82150(int param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35fc8;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar1) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("CInTextStream::operator >>",0x1a);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
  }
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  uVar2 = FUN_004ddb9d(**(undefined4 **)(param_1 + 0x1c));
  *param_2 = uVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b82250 @ 00b82250 (256 bytes) ---

int __thiscall FUN_00b82250(int param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35fda;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar1) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("CInTextStream::operator >>",0x1a);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
  }
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  uVar2 = FUN_004ddb9d(**(undefined4 **)(param_1 + 0x1c));
  *param_2 = uVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b82350 @ 00b82350 (240 bytes) ---

int __thiscall FUN_00b82350(int param_1,float *param_2)

{
  uint uVar1;
  double dVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35fec;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar1) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("CInTextStream::operator >>",0x1a);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  dVar2 = _atof((char *)**(undefined4 **)(param_1 + 0x1c));
  *param_2 = (float)dVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b82440 @ 00b82440 (240 bytes) ---

int __thiscall FUN_00b82440(int param_1,double *param_2)

{
  uint uVar1;
  double dVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35ffe;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar1) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("CInTextStream::operator >>",0x1a);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  dVar2 = _atof((char *)**(undefined4 **)(param_1 + 0x1c));
  *param_2 = dVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b82530 @ 00b82530 (252 bytes) ---

int __fastcall FUN_00b82530(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36010;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (uVar2 < *(uint *)(param_1 + 0xc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("CInTextStream::operator >>",0x1a);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  pcVar3 = (char *)**(undefined4 **)(param_1 + 0x1c);
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b82630 @ 00b82630 (242 bytes) ---

void __thiscall FUN_00b82630(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined **local_54 [4];
  undefined1 local_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3602a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0 < param_2) {
    do {
      uVar1 = *(uint *)(param_1 + 0x10);
      if (uVar1 < *(uint *)(param_1 + 0xc)) {
        FUN_004dd294();
      }
      if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 0x1c) == uVar1) {
        local_14 = 0xf;
        local_18 = 0;
        local_28 = 0;
        FUN_004096a0("CInTextStream::Skip >>",0x16);
        local_8 = 0;
        FUN_004dce86();
        local_8._0_1_ = 1;
        local_54[0] = std::runtime_error::vftable;
        local_30 = 0xf;
        local_34 = 0;
        local_44 = 0;
        FUN_004095b0(local_2c,0,0xffffffff);
        local_8 = (uint)local_8._1_3_ << 8;
        local_54[0] = &PTR_FUN_00cc21f0;
        __CxxThrowException_8(local_54,&DAT_00d2e928);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(int *)(param_1 + 0x18) == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
        FUN_004dd294();
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
      param_2 = param_2 + -1;
    } while (0 < param_2);
  }
  ExceptionList = local_10;
  return;
}



