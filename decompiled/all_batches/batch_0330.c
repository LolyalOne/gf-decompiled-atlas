// === GrandFantasia.exe FULL DECOMPILE batch_0330.c (funcs 13161..13200 / 52225) ===

// --- FUN_006f2c90 @ 006f2c90 (27 bytes) ---

void FUN_006f2c90(short param_1,undefined4 param_2)

{
  FUN_00771020((int)param_1,param_2);
  return;
}



// --- FUN_006f2cb0 @ 006f2cb0 (12 bytes) ---

bool FUN_006f2cb0(void)

{
  int iVar1;
  
  iVar1 = FUN_009bb520();
  return iVar1 != 0;
}



// --- FUN_006f2ce0 @ 006f2ce0 (39 bytes) ---

void FUN_006f2ce0(void)

{
  if ((DAT_00d779d4 != (undefined4 *)0x0) && (*(char *)(DAT_00d779d4 + 0x2a) == '\0')) {
    (**(code **)*DAT_00d779d4)();
    FUN_009bb9c0();
    return;
  }
  return;
}



// --- FUN_006f2d10 @ 006f2d10 (26 bytes) ---

void FUN_006f2d10(char param_1)

{
  *(bool *)(DAT_00d779d4 + 0xa8) = param_1 == '\0';
  return;
}



// --- FUN_006f2d30 @ 006f2d30 (18 bytes) ---

bool FUN_006f2d30(void)

{
  return *(char *)(DAT_00d779d4 + 0xa8) == '\0';
}



// --- FUN_006f2d50 @ 006f2d50 (45 bytes) ---

void FUN_006f2d50(undefined4 param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = DAT_00d71354;
  local_8 = DAT_00d71358;
  FUN_009bc170(&local_c,param_1);
  return;
}



// --- FUN_006f2d80 @ 006f2d80 (460 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_006f2d80(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined4 *puStack_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c01575;
  local_10 = ExceptionList;
  local_18 = DAT_00d77b60;
  local_8 = 1;
  local_1c = DAT_00d77b5c;
  ExceptionList = &local_10;
  if (DAT_00d76ef4 != 0) {
    puStack_2c = (undefined4 *)0x6f2dc7;
    ExceptionList = &local_10;
    FUN_00771da0();
  }
  puStack_2c = (undefined4 *)0x6f2dcc;
  FUN_009bbce0();
  if (DAT_00d779dc == DAT_00d779d4) {
    if (DAT_00d76c00 == 0) {
      puStack_2c = (undefined4 *)0x6f2dec;
      FUN_006cf9f0();
    }
    if (*(char *)(DAT_00d76c00 + 0x18) != '\0') {
      puStack_2c = &local_1c;
      local_30 = (int *)0x6f2e07;
      FUN_009bb650();
      piVar2 = DAT_00d779d4;
      puStack_2c = (undefined4 *)0x0;
      local_30 = &local_1c;
      local_34 = param_2;
      if (param_2 != (int *)0x0) {
        LOCK();
        param_2[1] = param_2[1] + 1;
        UNLOCK();
      }
      local_14 = (undefined1 *)&local_38;
      local_38 = param_1;
      if (param_1 != (int *)0x0) {
        LOCK();
        param_1[1] = param_1[1] + 1;
        UNLOCK();
      }
      (**(code **)(*piVar2 + 0x9c))();
      local_8 = local_8 & 0xffffff00;
      if (param_1 != (int *)0x0) {
        LOCK();
        iVar1 = param_1[1] + -1;
        param_1[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_1 + 4))();
        }
      }
      local_8 = 0xffffffff;
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  puStack_2c = &local_1c;
  local_30 = param_2;
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  local_14 = (undefined1 *)&local_34;
  local_34 = param_1;
  if (param_1 != (int *)0x0) {
    LOCK();
    param_1[1] = param_1[1] + 1;
    UNLOCK();
  }
  local_38 = (int *)0x6f2ee7;
  uVar3 = FUN_009bce10();
  _DAT_00d77a4c = local_1c;
  DAT_00d77a50 = local_18;
  local_8 = local_8 & 0xffffff00;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      puStack_2c = (undefined4 *)0x6f2f17;
      (**(code **)(*param_1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      puStack_2c = (undefined4 *)0x6f2f37;
      (**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return uVar3;
}



// --- FUN_006f2f50 @ 006f2f50 (151 bytes) ---

void FUN_006f2f50(int param_1)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  bVar2 = false;
  if ((((param_1 == 0x21) || (param_1 == 0x22)) || (param_1 == 0x23)) || (param_1 == 0x26)) {
    bVar2 = true;
  }
  if (0x36 < param_1 - 1U) {
    return;
  }
  puVar1 = (&PTR_DAT_00d3ea10)[param_1];
  if (bVar2) {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar5 = 1;
  }
  else {
    if (param_1 == 0x19) {
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      uVar5 = 0;
      uVar4 = 1;
      goto LAB_006f2fc0;
    }
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar5 = 0;
  }
  uVar4 = 0;
LAB_006f2fc0:
  uVar3 = FUN_004fea80(&DAT_00c46f74,".\\sound\\",puVar1,uVar4,uVar5);
  FUN_006c86d0(uVar3,uVar4,uVar5);
  return;
}



// --- FUN_006f2ff0 @ 006f2ff0 (106 bytes) ---

void FUN_006f2ff0(uint param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  puVar2 = PTR_s_UI037_wav_00d3ea74;
  if (param_1 != 0x19) {
    if ((((param_1 != 0x21) && (param_1 != 0x22)) && (param_1 != 0x23)) && (param_1 != 0x26)) {
      return;
    }
    if (0x37 < param_1) {
      return;
    }
    puVar2 = (&PTR_DAT_00d3ea10)[param_1];
  }
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  uVar1 = FUN_004fea80(&DAT_00c46f74,".\\sound\\",puVar2);
  FUN_006c80c0(uVar1);
  return;
}



// --- FUN_006f3060 @ 006f3060 (25 bytes) ---

void FUN_006f3060(void)

{
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009bea00();
  return;
}



// --- FUN_006f3080 @ 006f3080 (429 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_006f3080(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0158f;
  local_10 = ExceptionList;
  if (DAT_00d77aa5 != '\0') {
    DAT_00d77aa5 = 0;
    return 1;
  }
  ExceptionList = &local_10;
  if (DAT_00d76c50 != 0) {
    ExceptionList = &local_10;
    FUN_00771250();
  }
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  piVar4 = *(int **)(param_1 + 0x40);
  if (piVar4 != (int *)0x0) {
    LOCK();
    piVar4[1] = piVar4[1] + 1;
    UNLOCK();
  }
  local_8 = 1;
  if ((piVar3 == (int *)0x0) || (piVar4 == (int *)0x0)) {
    local_8 = 0;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    if (piVar3 == (int *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  else {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
    piVar1 = piVar4 + 1;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    uVar5 = FUN_006f2d80();
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    local_8 = local_8 & 0xffffff00;
    if (*(char *)(DAT_00d76c00 + 0x18) == '\0') {
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
      local_8 = 0xffffffff;
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
      ExceptionList = local_10;
      return uVar5;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar2 = piVar3[1] + -1;
  piVar3[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*piVar3 + 4))();
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006f3230 @ 006f3230 (475 bytes) ---

undefined1 __fastcall FUN_006f3230(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 local_b0 [42];
  undefined1 local_5;
  
  uVar4 = 0;
  local_5 = 0;
  if (param_1[0xf] != 0) {
    local_5 = 1;
    do {
      piVar1 = *(int **)param_1[0xe];
      if (piVar1 == (int *)param_1[0xe]) {
        FUN_004dd294();
      }
      local_b0[0x28] = 0x3ea;
      local_b0[0x29] = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(piVar1[2],local_b0 + 0x28);
    } while (param_1[0xf] != 0);
  }
  local_b0[0] = 0x27;
  local_b0[1] = 0x28;
  local_b0[2] = 0x29;
  local_b0[3] = 0x2a;
  local_b0[4] = 0x40;
  local_b0[5] = 0x41;
  local_b0[6] = 0x2b;
  local_b0[7] = 0x2c;
  local_b0[8] = 0x2d;
  local_b0[9] = 0xa6;
  local_b0[10] = 0xa5;
  local_b0[0xb] = 0xa7;
  local_b0[0xc] = 0xa9;
  local_b0[0xd] = 0xaa;
  local_b0[0xe] = 0xb8;
  local_b0[0xf] = 0xbb;
  local_b0[0x10] = 0xc4;
  local_b0[0x11] = 0xbe;
  local_b0[0x12] = 0xbf;
  local_b0[0x13] = 0xb6;
  local_b0[0x14] = 0xc0;
  local_b0[0x15] = 0xc1;
  local_b0[0x16] = 0xc2;
  local_b0[0x17] = 0xc3;
  local_b0[0x18] = 0xb4;
  local_b0[0x19] = 199;
  local_b0[0x1a] = 0x11;
  local_b0[0x1b] = 0xd1;
  local_b0[0x1c] = 0xd5;
  local_b0[0x1d] = 0xd6;
  local_b0[0x1e] = 0xd7;
  local_b0[0x1f] = 0xd8;
  local_b0[0x20] = 0xd9;
  local_b0[0x21] = 0xdb;
  local_b0[0x22] = 0xdf;
  local_b0[0x23] = 0xe5;
  local_b0[0x24] = 0xf0;
  local_b0[0x25] = 0xf1;
  local_b0[0x26] = 0xf2;
  local_b0[0x27] = 0xf3;
  do {
    uVar2 = local_b0[uVar4];
    cVar3 = (**(code **)(*param_1 + 0x14))(uVar2);
    if (cVar3 != '\0') {
      local_b0[0x28] = 0x3ea;
      local_b0[0x29] = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,local_b0 + 0x28);
      local_5 = 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x28);
  return local_5;
}



// --- FUN_006f3410 @ 006f3410 (36 bytes) ---

void FUN_006f3410(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006bc060(param_1);
  if (iVar1 != 0) {
    FUN_009bca80(iVar1,param_2);
  }
  return;
}



// --- FUN_006f3440 @ 006f3440 (36 bytes) ---

undefined4 FUN_006f3440(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_006bc060(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_009bf150();
    return uVar2;
  }
  return 0;
}



// --- FUN_006f3470 @ 006f3470 (241 bytes) ---

void __thiscall FUN_006f3470(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_1c [12];
  int local_10;
  int local_8;
  
  piVar4 = (int *)FUN_006fb9a0(local_1c,&param_2);
  piVar1 = (int *)*piVar4;
  local_8 = piVar4[1];
  local_10 = param_1[0x14];
  if ((piVar1 == (int *)0x0) || (piVar1 != param_1 + 0x13)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    if (piVar1 == (int *)0x0) {
      FUN_004dd294();
    }
    if (local_8 == piVar1[1]) {
      FUN_004dd294();
    }
    if (*(int *)(local_8 + 0x10) == 1) {
      FUN_00a05420(&param_2);
    }
  }
  piVar4 = (int *)FUN_006fb9a0(local_1c,&param_2);
  piVar1 = (int *)*piVar4;
  local_8 = piVar4[1];
  local_10 = param_1[0x11];
  if ((piVar1 == (int *)0x0) || (piVar1 != param_1 + 0x10)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    if (piVar1 == (int *)0x0) {
      FUN_004dd294();
    }
    if (local_8 == piVar1[1]) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(local_8 + 0x10);
    if (iVar2 != param_2) {
      cVar3 = (**(code **)(*param_1 + 0x14))(iVar2);
      if (cVar3 == '\0') {
        param_2 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(iVar2,&param_2);
      }
    }
  }
  return;
}



// --- FUN_006f3570 @ 006f3570 (10986 bytes) ---

byte FUN_006f3570(void)

{
  byte bVar1;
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
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  char cVar106;
  undefined4 uVar107;
  undefined1 local_50 [28];
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01d77;
  local_10 = ExceptionList;
  DAT_00d77a70 = 1;
  ExceptionList = &local_10;
  FUN_009bbee0();
  FUN_009bb460(0);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,"Load Game UI");
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009be8c0();
  local_18 = FUN_00401370(0x1e0);
  local_8 = 0;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_006eaca0();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Menu.xml",8);
  local_8 = 1;
  bVar1 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x54c);
  local_8 = 2;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_007085d0();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Channel.xml",0xb);
  local_8 = 3;
  bVar2 = FUN_009bc870(local_34,local_18,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x118);
  local_8 = 4;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_0086aa20();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Target.xml",10);
  local_8 = 5;
  bVar3 = FUN_009bc870(local_34,local_18,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x164);
  local_8 = 6;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_008686e0();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("BasicChar.xml",0xd);
  local_8 = 7;
  bVar4 = FUN_009bc870(local_34,local_18,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x340);
  local_8 = 8;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00865a30();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Radar.xml",9);
  local_8 = 9;
  bVar5 = FUN_009bc870(local_34,local_18,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_0060b5c0(2);
  local_18 = FUN_00401370(0xf0);
  local_8 = 10;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_0085da00();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("QuestAutoNotify.xml",0x13);
  local_8 = 0xb;
  bVar6 = FUN_009bc870(local_34,local_18,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x120);
  local_8 = 0xc;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_006dd020();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Inventory.xml",0xd);
  local_8 = 0xd;
  bVar7 = FUN_009bc870(local_34,local_18,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xec);
  local_8 = 0xe;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_0071aa90();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Equipment.xml",0xd);
  local_8 = 0xf;
  bVar8 = FUN_009bc870(local_34,local_18,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x160);
  local_8 = 0x10;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00771ce0();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("TreasureInfo.xml",0x10);
  local_8 = 0x11;
  bVar9 = FUN_009bc980(local_34,local_18);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe8);
  local_8 = 0x12;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_0073a7a0();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Storage.xml",0xb);
  local_8 = 0x13;
  bVar10 = FUN_009bc870(local_34,local_18,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x144);
  local_8 = 0x14;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0085ae10();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Fellowship_friends.xml",0x16);
  local_8 = 0x15;
  bVar11 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(800);
  local_8 = 0x16;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00857800();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Fellowship_family.xml",0x15);
  local_8 = 0x17;
  bVar12 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x1a8);
  local_8 = 0x18;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00851b50();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Diary_QuestLog.xml",0x12);
  local_8 = 0x19;
  bVar13 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x15c);
  local_8 = 0x1a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0084b480();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("Diary_Prestige.xml",0x12);
  local_8 = 0x1b;
  bVar14 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x330);
  local_8 = 0x1c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00841ee0();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("ZoneMapFrame.xml",0x10);
  local_8 = 0x1d;
  bVar15 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xac);
  local_8 = 0x1e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_008391c0();
  }
  local_8 = 0xffffffff;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_004096a0("ZoneMapOption.xml",0x11);
  local_8 = 0x1f;
  bVar16 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_0060b5c0(3);
  local_18 = FUN_00401370(0xd4);
  local_8 = 0x20;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00838a40();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Notify.xml");
  local_8 = 0x21;
  bVar17 = FUN_009bc980(local_34,uVar107);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x164);
  local_8 = 0x22;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_008371f0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("NPCTalk.xml");
  local_8 = 0x23;
  bVar18 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x110);
  local_8 = 0x24;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00833e50();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Transport.xml");
  local_8 = 0x25;
  bVar19 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xb0);
  local_8 = 0x26;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00831680();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Revive.xml");
  local_8 = 0x27;
  bVar20 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xa4);
  local_8 = 0x28;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00831100();
  }
  local_8 = 0xffffffff;
  FUN_00409840("SystemWnd.xml");
  local_8 = 0x29;
  bVar21 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xb0);
  local_8 = 0x2a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00830830();
  }
  local_8 = 0xffffffff;
  FUN_00409840("option_case.xml");
  local_8 = 0x2b;
  bVar22 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe4);
  local_8 = 0x2c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_006ef9c0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("SpellView.xml");
  local_8 = 0x2d;
  bVar23 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd4);
  local_8 = 0x2e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00830330();
  }
  local_8 = 0xffffffff;
  FUN_00409840("CastingBar.xml");
  local_8 = 0x2f;
  bVar24 = FUN_009bc980(local_34,uVar107);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x1ac);
  local_8 = 0x30;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0082e110(0x23);
  }
  local_8 = 0xffffffff;
  FUN_00409840("Fellowship_FamilyAffairs.xml");
  local_8 = 0x31;
  bVar25 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe4);
  local_8 = 0x32;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00753a60();
  }
  local_8 = 0xffffffff;
  FUN_00409840("MailList.xml");
  local_8 = 0x33;
  bVar26 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd0);
  local_8 = 0x34;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0074c4f0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("MailRead.xml");
  local_8 = 0x35;
  bVar27 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd8);
  local_8 = 0x36;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0074e920();
  }
  local_8 = 0xffffffff;
  FUN_00409840("MailSend.xml");
  local_8 = 0x37;
  bVar28 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(200);
  local_8 = 0x38;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00829a00();
  }
  local_8 = 0xffffffff;
  FUN_00409840("AddressBook.xml");
  local_8 = 0x39;
  bVar29 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x1a4);
  local_8 = 0x3a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00829880();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Fellowship_Search.xml");
  local_8 = 0x3b;
  bVar30 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe4);
  local_8 = 0x3c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0075bb80();
  }
  local_8 = 0xffffffff;
  FUN_00409840("SpellCard.xml");
  local_8 = 0x3d;
  bVar31 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_0060b5c0(4);
  local_18 = FUN_00401370(0x104);
  local_8 = 0x3e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00824530(0x2e);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfWork.xml");
  local_8 = 0x3f;
  bVar32 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x40;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00824530(0x2f);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfWork.xml");
  local_8 = 0x41;
  bVar33 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x42;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00824530(0x30);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfWork.xml");
  local_8 = 0x43;
  bVar34 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x44;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0081ecd0(0x31);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfTrain.xml");
  local_8 = 0x45;
  bVar35 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x46;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0081ecd0(0x32);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfTrain.xml");
  local_8 = 0x47;
  bVar36 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x48;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0081ecd0(0x33);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfTrain.xml");
  local_8 = 0x49;
  bVar37 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x4a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00819f40(0x34);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfCollect.xml");
  local_8 = 0x4b;
  bVar38 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x4c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00819f40(0x35);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfCollect.xml");
  local_8 = 0x4d;
  bVar39 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x4e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00819f40(0x36);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfCollect.xml");
  local_8 = 0x4f;
  bVar40 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xc0);
  local_8 = 0x50;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0074a5a0(0x37);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfDecompose.xml");
  local_8 = 0x51;
  bVar41 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xc0);
  local_8 = 0x52;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0074a5a0(0x38);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfDecompose.xml");
  local_8 = 0x53;
  bVar42 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xc0);
  local_8 = 0x54;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0074a5a0(0x39);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfDecompose.xml");
  local_8 = 0x55;
  bVar43 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x178);
  local_8 = 0x56;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00726720(0x2b);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfUI.xml");
  local_8 = 0x57;
  bVar44 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x178);
  local_8 = 0x58;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00726720(0x2c);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfUI.xml");
  local_8 = 0x59;
  bVar45 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x178);
  local_8 = 0x5a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00726720(0x2d);
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfUI.xml");
  local_8 = 0x5b;
  bVar46 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe8);
  local_8 = 0x5c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_008178a0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Tutorial.xml");
  local_8 = 0x5d;
  bVar47 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd8);
  local_8 = 0x5e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_008164d0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("GameHelp.xml");
  local_8 = 0x5f;
  bVar48 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd0);
  local_8 = 0x60;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00763210();
  }
  local_8 = 0xffffffff;
  FUN_00409840("SpellView.xml");
  local_8 = 0x61;
  bVar49 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_0060b5c0(5);
  local_18 = FUN_00401370(0x160);
  local_8 = 0x62;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00744d00();
  }
  local_8 = 0xffffffff;
  FUN_00409840("ItemMallHot.xml");
  local_8 = 99;
  bVar50 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xcc);
  local_8 = 100;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0073d000();
  }
  local_8 = 0xffffffff;
  FUN_00409840("ItemMallSend.xml");
  local_8 = 0x65;
  bVar51 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xac);
  local_8 = 0x66;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00814940();
  }
  local_8 = 0xffffffff;
  FUN_00409840("WebBrowser.xml");
  local_8 = 0x67;
  bVar52 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe0);
  local_8 = 0x68;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00756f00();
  }
  local_8 = 0xffffffff;
  FUN_00409840("TradeUI.xml");
  local_8 = 0x69;
  bVar53 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd8);
  local_8 = 0x6a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00813ec0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Activities.xml");
  local_8 = 0x6b;
  bVar54 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x6c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00811380();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Battlefield_Info.xml");
  local_8 = 0x6d;
  bVar55 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x1f0);
  local_8 = 0x6e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0080b890();
  }
  local_8 = 0xffffffff;
  FUN_00409840("SpellAA.xml");
  local_8 = 0x6f;
  bVar56 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xac);
  local_8 = 0x70;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00809520();
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfSend.xml");
  local_8 = 0x71;
  bVar57 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x128);
  local_8 = 0x72;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_008079b0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfLotteryList.xml");
  local_8 = 0x73;
  bVar58 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x100);
  local_8 = 0x74;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00804a00();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Collection.xml");
  local_8 = 0x75;
  bVar59 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_0060b5c0(6);
  local_18 = FUN_00401370(0x184);
  local_8 = 0x76;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_008018d0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Diary_Achievement.xml");
  local_8 = 0x77;
  bVar60 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x160);
  local_8 = 0x78;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007fc770();
  }
  local_8 = 0xffffffff;
  FUN_00409840("FamilyAchievement.xml");
  local_8 = 0x79;
  bVar61 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x130);
  local_8 = 0x7a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007fac60();
  }
  local_8 = 0xffffffff;
  FUN_00409840("DressRoom.xml");
  local_8 = 0x7b;
  bVar62 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x254);
  local_8 = 0x7c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007f45b0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("ScreenMessage.xml");
  local_8 = 0x7d;
  bVar63 = FUN_009bc980(local_34,uVar107);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd4);
  local_8 = 0x7e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00761bc0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Captcha.xml");
  local_8 = 0x7f;
  bVar64 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe4);
  local_8 = 0x80;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0076ea00();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Lover.xml");
  local_8 = 0x81;
  bVar65 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xac);
  local_8 = 0x82;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0073b2a0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("FamilyBank.xml");
  local_8 = 0x83;
  bVar66 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x154);
  local_8 = 0x84;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007f11b0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("FamilyBattleSchedule.xml");
  local_8 = 0x85;
  bVar67 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_0060b5c0(7);
  local_18 = FUN_00401370(0xe0);
  local_8 = 0x86;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00797bd0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("InsideM_1.xml");
  local_8 = 0x87;
  bVar68 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xcc);
  local_8 = 0x88;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007eba70();
  }
  local_8 = 0xffffffff;
  FUN_00409840("InsideM_2.xml");
  local_8 = 0x89;
  bVar69 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xcc);
  local_8 = 0x8a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007ea3f0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("InsideM_3.xml");
  local_8 = 0x8b;
  bVar70 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xcc);
  local_8 = 0x8c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007e8b60();
  }
  local_8 = 0xffffffff;
  FUN_00409840("InsideM_4.xml");
  local_8 = 0x8d;
  bVar71 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xb0);
  local_8 = 0x8e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007e7ff0();
  }
  local_8 = 0xffffffff;
  FUN_00409840(&DAT_00c4f132);
  local_8 = 0x8f;
  bVar72 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x11c);
  local_8 = 0x90;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007de560();
  }
  local_8 = 0xffffffff;
  FUN_00409840("RankInfo.xml");
  local_8 = 0x91;
  bVar73 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(200);
  local_8 = 0x92;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007dc400();
  }
  local_8 = 0xffffffff;
  FUN_00409840("FamilyRecruit.xml");
  local_8 = 0x93;
  bVar74 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0x94;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007d81d0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("CustomKey.xml");
  local_8 = 0x95;
  bVar75 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xf8);
  local_8 = 0x96;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007d5970();
  }
  local_8 = 0xffffffff;
  FUN_00409840("LuckyStar.xml");
  local_8 = 0x97;
  bVar76 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xb8);
  local_8 = 0x98;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007d40a0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("LuckyBar.xml");
  local_8 = 0x99;
  bVar77 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x16c);
  local_8 = 0x9a;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007d1730();
  }
  local_8 = 0xffffffff;
  FUN_00409840("LuckyBarElfNew.xml");
  local_8 = 0x9b;
  bVar78 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_0060b5c0(8);
  local_18 = FUN_00401370(0x130);
  local_8 = 0x9c;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007cb8d0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("QuestTraceWnd.xml");
  local_8 = 0x9d;
  bVar79 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe8);
  local_8 = 0x9e;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007c2cc0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("RecommendedEventsUI.xml");
  local_8 = 0x9f;
  bVar80 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x138);
  local_8 = 0xa0;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007c1f20();
  }
  local_8 = 0xffffffff;
  FUN_00409840("RecommendedEventsNEW.xml");
  local_8 = 0xa1;
  bVar81 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x178);
  local_8 = 0xa2;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007b8a80();
  }
  local_8 = 0xffffffff;
  FUN_00409840("OptimizeRecommendedEvents.xml");
  local_8 = 0xa3;
  bVar82 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xf0);
  local_8 = 0xa4;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007a0210();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Fellowship_Race.xml");
  local_8 = 0xa5;
  bVar83 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xcc);
  local_8 = 0xa6;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0079e670();
  }
  local_8 = 0xffffffff;
  FUN_00409840("DailyAwards.xml");
  local_8 = 0xa7;
  bVar84 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xf8);
  local_8 = 0xa8;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0079a3f0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("FamilyTreeWnd.xml");
  local_8 = 0xa9;
  bVar85 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  DAT_00d77a70 = 0;
  if (DAT_00d779d4 != 0) {
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d2190();
    }
    if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
      FUN_009d2820();
    }
  }
  local_18 = FUN_00401370(0x104);
  local_8 = 0xaa;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00798c30();
  }
  local_8 = 0xffffffff;
  FUN_00409840("RecruitPlayer.xml");
  local_8 = 0xab;
  bVar86 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd4);
  local_8 = 0xac;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00797c50();
  }
  local_8 = 0xffffffff;
  FUN_00409840("InsideM_5.xml");
  local_8 = 0xad;
  bVar87 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xf4);
  local_8 = 0xae;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0078f490();
  }
  local_8 = 0xffffffff;
  FUN_00409840("FamilyCrop.xml");
  local_8 = 0xaf;
  bVar88 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x140);
  local_8 = 0xb0;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0078bb20();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Isle.xml");
  local_8 = 0xb1;
  bVar89 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe8);
  local_8 = 0xb2;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_007884d0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("IsleAltar.xml");
  local_8 = 0xb3;
  bVar90 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe8);
  local_8 = 0xb4;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00784e30();
  }
  local_8 = 0xffffffff;
  FUN_00409840("IsleStatue.xml");
  local_8 = 0xb5;
  bVar91 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x150);
  local_8 = 0xb6;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00783180();
  }
  local_8 = 0xffffffff;
  FUN_00409840("IsleInfo.xml");
  local_8 = 0xb7;
  bVar92 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x130);
  local_8 = 0xb8;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00780d20();
  }
  local_8 = 0xffffffff;
  FUN_00409840("Diary_AutoAcceptMission.xml");
  local_8 = 0xb9;
  bVar93 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x11c);
  local_8 = 0xba;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_0077c1f0();
  }
  local_8 = 0xffffffff;
  FUN_00409840("EquipTrain.xml");
  local_8 = 0xbb;
  bVar94 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x108);
  local_8 = 0xbc;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00730530();
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfInventory.xml");
  local_8 = 0xbd;
  bVar95 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xd0);
  local_8 = 0xbe;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00779f60();
  }
  local_8 = 0xffffffff;
  FUN_00409840("CollectionPointAbilityWnd.xml");
  local_8 = 0xbf;
  bVar96 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xc0);
  local_8 = 0xc0;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00777c50();
  }
  local_8 = 0xffffffff;
  FUN_00409840("StarAvenue.xml");
  local_8 = 0xc1;
  bVar97 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x134);
  local_8 = 0xc2;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00765180();
  }
  local_8 = 0xffffffff;
  FUN_00409840("ShortcutBar.xml");
  local_8 = 0xc3;
  bVar98 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xe8);
  local_8 = 0xc4;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00777070();
  }
  local_8 = 0xffffffff;
  FUN_00409840("TinyClock.xml");
  local_8 = 0xc5;
  bVar99 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x128);
  local_8 = 0xc6;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00775b30(0x10e);
  }
  local_8 = 0xffffffff;
  FUN_00409840("FullEnchantList.xml");
  local_8 = 199;
  bVar100 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x128);
  local_8 = 200;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00775b30(0x10f);
  }
  local_8 = 0xffffffff;
  FUN_00409840("FullEnchantList.xml");
  local_8 = 0xc9;
  bVar101 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x128);
  local_8 = 0xca;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00775b30(0x110);
  }
  local_8 = 0xffffffff;
  FUN_00409840("FullEnchantList.xml");
  local_8 = 0xcb;
  bVar102 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x128);
  local_8 = 0xcc;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00775b30(0x111);
  }
  local_8 = 0xffffffff;
  FUN_00409840("FullEnchantList.xml");
  local_8 = 0xcd;
  bVar103 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0x128);
  local_8 = 0xce;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00775b30(0x112);
  }
  local_8 = 0xffffffff;
  FUN_00409840("QuickEnchantList.xml");
  local_8 = 0xcf;
  bVar104 = FUN_009bc870(local_34,uVar107,0);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_18 = FUN_00401370(0xa8);
  local_8 = 0xd0;
  if (local_18 == 0) {
    uVar107 = 0;
  }
  else {
    uVar107 = FUN_00773e20();
  }
  local_8 = 0xffffffff;
  FUN_00409840("ElfPickSetting.xml");
  local_8 = 0xd1;
  bVar105 = FUN_009bc870(local_34,uVar107,0);
  bVar105 = bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 &
            bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20
            & bVar21 & bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 &
            bVar30 & bVar31 & bVar32 & bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39
            & bVar40 & bVar41 & bVar42 & bVar43 & bVar44 & bVar45 & bVar46 & bVar47 & bVar48 &
            bVar49 & bVar50 & bVar51 & bVar52 & bVar53 & bVar54 & bVar55 & bVar56 & bVar57 & bVar58
            & bVar59 & bVar60 & bVar61 & bVar62 & bVar63 & bVar64 & bVar65 & bVar66 & bVar67 &
            bVar68 & bVar69 & bVar70 & bVar71 & bVar72 & bVar73 & bVar74 & bVar75 & bVar76 & bVar77
            & bVar78 & bVar79 & bVar80 & bVar81 & bVar82 & bVar83 & bVar84 & bVar85 & bVar86 &
            bVar87 & bVar88 & bVar89 & bVar90 & bVar91 & bVar92 & bVar93 & bVar94 & bVar95 & bVar96
            & bVar97 & bVar98 & bVar99 & bVar100 & bVar101 & bVar102 & bVar103 & bVar104 & bVar105;
  local_8 = 0xffffffff;
  FUN_006703d0();
  cVar106 = FUN_004da220("oboro",0);
  if (cVar106 != '\0') {
    local_18 = FUN_00401370(0xc0);
    local_8 = 0xd2;
    if (local_18 == 0) {
      uVar107 = 0;
    }
    else {
      uVar107 = FUN_00773d60();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ProgramInfo.xml");
    local_8 = 0xd3;
    bVar1 = FUN_009bc870(local_50,uVar107,0);
    bVar105 = bVar105 & bVar1;
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return bVar105;
}



// --- FUN_006f61a0 @ 006f61a0 (15529 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

byte FUN_006f61a0(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_11b4 [28];
  undefined1 local_1198 [28];
  undefined1 local_117c [28];
  undefined1 local_1160 [28];
  undefined1 local_1144 [28];
  undefined1 local_1128 [28];
  undefined1 local_110c [28];
  undefined1 local_10f0 [28];
  undefined1 local_10d4 [28];
  undefined1 local_10b8 [28];
  undefined1 local_109c [28];
  undefined1 local_1080 [28];
  undefined1 local_1064 [28];
  undefined1 local_1048 [28];
  undefined1 local_102c [28];
  undefined1 local_1010 [28];
  undefined1 local_ff4 [28];
  undefined1 local_fd8 [28];
  undefined1 local_fbc [28];
  undefined1 local_fa0 [28];
  undefined1 local_f84 [28];
  undefined1 local_f68 [28];
  undefined1 local_f4c [28];
  undefined1 local_f30 [28];
  undefined1 local_f14 [28];
  undefined1 local_ef8 [28];
  undefined1 local_edc [28];
  undefined1 local_ec0 [28];
  undefined1 local_ea4 [28];
  undefined1 local_e88 [28];
  undefined1 local_e6c [28];
  undefined1 local_e50 [28];
  undefined1 local_e34 [28];
  undefined1 local_e18 [28];
  undefined1 local_dfc [28];
  undefined1 local_de0 [28];
  undefined1 local_dc4 [28];
  undefined1 local_da8 [28];
  undefined1 local_d8c [28];
  undefined1 local_d70 [28];
  undefined1 local_d54 [28];
  undefined1 local_d38 [28];
  undefined1 local_d1c [28];
  undefined1 local_d00 [28];
  undefined1 local_ce4 [28];
  undefined1 local_cc8 [28];
  undefined1 local_cac [28];
  undefined1 local_c90 [28];
  undefined1 local_c74 [28];
  undefined1 local_c58 [28];
  undefined1 local_c3c [28];
  undefined1 local_c20 [28];
  undefined1 local_c04 [28];
  undefined1 local_be8 [28];
  undefined1 local_bcc [28];
  undefined1 local_bb0 [28];
  undefined1 local_b94 [28];
  undefined1 local_b78 [28];
  undefined1 local_b5c [28];
  undefined1 local_b40 [28];
  undefined1 local_b24 [28];
  undefined1 local_b08 [28];
  undefined1 local_aec [28];
  undefined1 local_ad0 [28];
  undefined1 local_ab4 [28];
  undefined1 local_a98 [28];
  undefined1 local_a7c [28];
  undefined1 local_a60 [28];
  undefined1 local_a44 [28];
  undefined1 local_a28 [28];
  undefined1 local_a0c [28];
  undefined1 local_9f0 [28];
  undefined1 local_9d4 [28];
  undefined1 local_9b8 [28];
  undefined1 local_99c [28];
  undefined1 local_980 [28];
  undefined1 local_964 [28];
  undefined1 local_948 [28];
  undefined1 local_92c [28];
  undefined1 local_910 [28];
  undefined1 local_8f4 [28];
  undefined1 local_8d8 [28];
  undefined1 local_8bc [28];
  undefined1 local_8a0 [28];
  undefined1 local_884 [28];
  undefined1 local_868 [28];
  undefined1 local_84c [28];
  undefined1 local_830 [28];
  undefined1 local_814 [28];
  undefined1 local_7f8 [28];
  undefined1 local_7dc [28];
  undefined1 local_7c0 [28];
  undefined1 local_7a4 [28];
  undefined1 local_788 [28];
  undefined1 local_76c [28];
  undefined1 local_750 [28];
  undefined1 local_734 [28];
  undefined1 local_718 [28];
  undefined1 local_6fc [28];
  undefined1 local_6e0 [28];
  undefined1 local_6c4 [28];
  undefined1 local_6a8 [28];
  undefined1 local_68c [28];
  undefined1 local_670 [28];
  undefined1 local_654 [28];
  undefined1 local_638 [28];
  undefined1 local_61c [28];
  undefined1 local_600 [28];
  undefined1 local_5e4 [28];
  undefined1 local_5c8 [28];
  undefined1 local_5ac [28];
  undefined1 local_590 [28];
  undefined1 local_574 [28];
  undefined1 local_558 [28];
  undefined1 local_53c [28];
  undefined1 local_520 [28];
  undefined1 local_504 [28];
  undefined1 local_4e8 [28];
  undefined1 local_4cc [28];
  undefined1 local_4b0 [28];
  undefined1 local_494 [28];
  undefined1 local_478 [28];
  undefined1 local_45c [28];
  undefined1 local_440 [28];
  undefined1 local_424 [28];
  undefined1 local_408 [28];
  undefined1 local_3ec [28];
  undefined1 local_3d0 [28];
  undefined1 local_3b4 [28];
  undefined1 local_398 [28];
  undefined1 local_37c [28];
  undefined1 local_360 [28];
  undefined1 local_344 [28];
  undefined1 local_328 [28];
  undefined1 local_30c [28];
  undefined1 local_2f0 [28];
  undefined1 local_2d4 [28];
  undefined1 local_2b8 [28];
  undefined1 local_29c [28];
  undefined1 local_280 [28];
  undefined1 local_264 [28];
  undefined1 local_248 [28];
  undefined1 local_22c [28];
  undefined1 local_210 [28];
  undefined1 local_1f4 [28];
  undefined1 local_1d8 [28];
  undefined1 local_1bc [28];
  undefined1 local_1a0 [28];
  undefined1 local_184 [28];
  undefined1 local_168 [28];
  undefined1 local_14c [28];
  undefined1 local_130 [28];
  undefined1 local_114 [28];
  undefined1 local_f8 [28];
  undefined1 local_dc [28];
  undefined1 local_c0 [28];
  undefined1 local_a4 [28];
  undefined1 local_88 [28];
  undefined1 local_6c [28];
  undefined1 local_50 [28];
  undefined1 local_34 [28];
  char *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02b59;
  local_10 = ExceptionList;
  local_14 = 0x6f61c2;
  ExceptionList = &local_10;
  iVar2 = FUN_006bc060(param_1);
  if (iVar2 != 0) {
    ExceptionList = local_10;
    return 1;
  }
  bVar1 = 1;
  switch(param_1) {
  case 10:
    iVar2 = FUN_00401370(0x10c);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009903c0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Shop.xml");
    local_8 = 1;
    bVar1 = FUN_009bc870(local_1128,uVar3,0);
    break;
  case 0xb:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x23:
  case 0x26:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3e:
  case 0x45:
  case 0x46:
  case 0x49:
  case 0x4a:
  case 0x4d:
  case 0x51:
  case 0x52:
  case 0x57:
  case 0x5b:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6f:
  case 0x70:
  case 0x73:
  case 0x75:
  case 0x77:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x84:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x8e:
  case 0x90:
  case 0x93:
  case 0x95:
  case 0xab:
  case 0xaf:
  case 0xb0:
  case 0xbb:
  case 0xc5:
  case 0xc6:
  case 0xce:
  case 0xd5:
  case 0xe2:
  case 0xe5:
  case 0xe7:
  case 0xe9:
  case 0xf3:
  case 0xf4:
  case 0xf8:
  case 0x10e:
  case 0x10f:
  case 0x110:
  case 0x111:
  case 0x112:
    goto switchD_006f61ff_caseD_b;
  case 0xc:
    iVar2 = FUN_00401370(0x134);
    local_8 = 2;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00989bf0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Team.xml");
    local_8 = 3;
    bVar1 = FUN_009bc870(local_910,uVar3,0);
    break;
  case 0x14:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 6;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00756f00();
    }
    local_8 = 0xffffffff;
    FUN_00409840("TradeUI.xml");
    local_8 = 7;
    bVar1 = FUN_009bc870(local_d70,uVar3,0);
    break;
  case 0x15:
    iVar2 = FUN_00401370(0x144);
    local_8 = 4;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00986010();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Quest.xml");
    local_8 = 5;
    bVar1 = FUN_009bc870(local_88,uVar3,0);
    break;
  case 0x20:
    iVar2 = FUN_00401370(0xc4);
    local_8 = 10;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009845e0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Shop.xml");
    local_8 = 0xb;
    bVar1 = FUN_009bc870(local_948,uVar3,0);
    break;
  case 0x22:
    iVar2 = FUN_00401370(0xac);
    local_8 = 8;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00984ff0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("LogoutCount.xml");
    local_8 = 9;
    bVar1 = FUN_009bc870(local_c0,uVar3,0);
    break;
  case 0x24:
    iVar2 = FUN_00401370(0x1f0);
    local_8 = 0xc;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00981910();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilySetCadre.xml");
    local_8 = 0xd;
    bVar1 = FUN_009bc870(local_f8,uVar3,0);
    break;
  case 0x25:
    iVar2 = FUN_00401370(0x1c0);
    local_8 = 0xe;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00980520();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilySetPrivilege.xml");
    local_8 = 0xf;
    bVar1 = FUN_009bc870(local_fa0,uVar3,0);
    break;
  case 0x27:
    iVar2 = FUN_00401370(0xe4);
    local_8 = 0x77;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00753a60();
    }
    local_8 = 0xffffffff;
    FUN_00409840("MailList.xml");
    local_8 = 0x78;
    bVar1 = FUN_009bc870(local_ef8,uVar3,0);
    break;
  case 0x28:
    iVar2 = FUN_00401370(0xd0);
    local_8 = 0x79;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0074c4f0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("MailRead.xml");
    local_8 = 0x7a;
    bVar1 = FUN_009bc870(local_6e0,uVar3,0);
    break;
  case 0x3a:
    iVar2 = FUN_00401370(0xec);
    local_8 = 0x10;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0097c520();
    }
    local_8 = 0xffffffff;
    FUN_00409840("LoginWnd.xml");
    local_8 = 0x11;
    bVar1 = FUN_009bc870(local_130,uVar3,0);
    break;
  case 0x3b:
    iVar2 = FUN_00401370(0xf8);
    local_8 = 0x12;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0097af00();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ServerListWnd.xml");
    local_8 = 0x13;
    bVar1 = FUN_009bc870(local_980,uVar3,0);
    break;
  case 0x3c:
    iVar2 = FUN_00401370(0x128);
    local_8 = 0x14;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009781e0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("SelectCharacterWnd.xml");
    local_8 = 0x15;
    bVar1 = FUN_009bc870(local_168,uVar3,0);
    break;
  case 0x3d:
    iVar2 = FUN_00401370(0x130);
    local_8 = 0x16;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00974cc0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("CreateCharacterWnd.xml");
    local_8 = 0x17;
    bVar1 = FUN_009bc870(local_da8,uVar3,0);
    break;
  case 0x3f:
    iVar2 = FUN_00401370(0xb4);
    local_8 = 299;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0087c850();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Fellowship_SearchOpt.xml");
    local_8 = 300;
    bVar1 = FUN_009bc870(local_f4c,uVar3,0);
    break;
  case 0x40:
    iVar2 = FUN_00401370(0x170);
    local_8 = 0x12d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00716bf0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("AuctionBuy.xml");
    local_8 = 0x12e;
    bVar1 = FUN_009bc870(local_f84,uVar3,0);
    break;
  case 0x41:
    iVar2 = FUN_00401370(0xf8);
    local_8 = 0x12f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00716f80();
    }
    local_8 = 0xffffffff;
    FUN_00409840("AuctionSell.xml");
    local_8 = 0x130;
    bVar1 = FUN_009bc870(local_fbc,uVar3,0);
    break;
  case 0x42:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0x18;
    if (iVar2 == 0) {
      DAT_00d7791c = 0;
    }
    else {
      DAT_00d7791c = FUN_00972b20();
    }
    bVar1 = DAT_00d7791c != 0;
    local_8 = 0xffffffff;
    goto LAB_006f9e0e;
  case 0x43:
    iVar2 = FUN_00401370(0xdc);
    local_8 = 0x19;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009705b0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Strengthen.xml");
    local_8 = 0x1a;
    bVar1 = FUN_009bc870(local_1a0,uVar3,0);
    break;
  case 0x44:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0x1b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0096e290();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Combine.xml");
    local_8 = 0x1c;
    bVar1 = FUN_009bc870(local_9b8,uVar3,0);
    break;
  case 0x47:
    iVar2 = FUN_00401370(0xec);
    local_8 = 0x1d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0096da20();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyEditScheduleMsgInfo.xml");
    local_8 = 0x1e;
    bVar1 = FUN_009bc870(local_1d8,uVar3,0);
    break;
  case 0x48:
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0x25;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008178a0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Tutorial.xml");
    local_8 = 0x26;
    bVar1 = FUN_009bc870(local_248,uVar3,0);
    break;
  case 0x4b:
    iVar2 = FUN_00401370(0xc4);
    local_8 = 0x1f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0096c940();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfReturn_New.xml");
    local_8 = 0x20;
    bVar1 = FUN_009bc870(local_10b8,uVar3,0);
    break;
  case 0x4c:
    iVar2 = FUN_00401370(0x130);
    local_8 = 0x21;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007cb8d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("QuestTraceWnd.xml");
    local_8 = 0x22;
    bVar1 = FUN_009bc870(local_210,uVar3,0);
    break;
  case 0x4e:
    iVar2 = FUN_00401370(200);
    local_8 = 0x139;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00873d30();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfSkillModify.xml");
    local_8 = 0x13a;
    bVar1 = FUN_009bc870(local_10d4,uVar3,0);
    break;
  case 0x4f:
    iVar2 = FUN_00401370(0xc0);
    local_8 = 0x13b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00872c70();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfSkillModify.xml");
    local_8 = 0x13c;
    bVar1 = FUN_009bc870(local_110c,uVar3,0);
    break;
  case 0x50:
    iVar2 = FUN_00401370(0xc4);
    local_8 = 0x23;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0096bd90();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Duel.xml");
    local_8 = 0x24;
    bVar1 = FUN_009bc870(local_9f0,uVar3,0);
    break;
  case 0x53:
    iVar2 = FUN_00401370(0xc0);
    local_8 = 0x131;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0087baa0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("MessageBoard.xml");
    local_8 = 0x132;
    bVar1 = FUN_009bc870(local_ff4,uVar3,0);
    break;
  case 0x54:
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0x133;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00879a60();
    }
    local_8 = 0xffffffff;
    FUN_00409840("MessageRead.xml");
    local_8 = 0x134;
    bVar1 = FUN_009bc870(local_102c,uVar3,0);
    break;
  case 0x55:
    iVar2 = FUN_00401370(0xa4);
    local_8 = 0x135;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00878ce0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("MessageWrite.xml");
    local_8 = 0x136;
    bVar1 = FUN_009bc870(local_1064,uVar3,0);
    break;
  case 0x56:
    iVar2 = FUN_00401370(0x3bc);
    local_8 = 0x137;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00877690();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Equipment.xml");
    local_8 = 0x138;
    bVar1 = FUN_009bc870(local_109c,uVar3,0);
    break;
  case 0x58:
    iVar2 = FUN_00401370(0xe4);
    local_8 = 0x27;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0096a210();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Battlefield.xml");
    local_8 = 0x28;
    bVar1 = FUN_009bc870(local_de0,uVar3,0);
    break;
  case 0x59:
    iVar2 = FUN_00401370(0x17c);
    local_8 = 0x29;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009698d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Battlefield_Result.xml");
    local_8 = 0x2a;
    bVar1 = FUN_009bc870(local_280,uVar3,0);
    break;
  case 0x5a:
    iVar2 = FUN_00401370(0xd0);
    local_8 = 0x2d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00966100();
    }
    local_8 = 0xffffffff;
    FUN_00409840("RemoveRune.xml");
    local_8 = 0x2e;
    bVar1 = FUN_009bc870(local_2b8,uVar3,0);
    break;
  case 0x5c:
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0x2f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00965c10();
    }
    local_8 = 0xffffffff;
    FUN_00409840("LootRule.xml");
    local_8 = 0x30;
    bVar1 = FUN_009bc870(local_fd8,uVar3,0);
    break;
  case 0x60:
    iVar2 = FUN_00401370(0xb8);
    local_8 = 0x31;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00965770();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyComment.xml");
    local_8 = 0x32;
    bVar1 = FUN_009bc870(local_2f0,uVar3,0);
    break;
  case 0x65:
    iVar2 = FUN_00401370(0x13c);
    local_8 = 0x33;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009642a0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FaceChange.xml");
    local_8 = 0x34;
    bVar1 = FUN_009bc870(local_a60,uVar3,0);
    break;
  case 0x66:
    iVar2 = FUN_00401370(0xd4);
    local_8 = 0x37;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00761bc0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Captcha.xml");
    local_8 = 0x38;
    bVar1 = FUN_009bc870(local_e18,uVar3,0);
    bVar1 = bVar1 & 1;
    break;
  case 0x6a:
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0x3d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0095fb40();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Raid.xml");
    local_8 = 0x3e;
    bVar1 = FUN_009bc870(local_398,uVar3,0);
    bVar1 = bVar1 & 1;
    break;
  case 0x6b:
    iVar2 = FUN_00401370(0xd0);
    local_8 = 0x41;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0095c520();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyFlag.xml");
    local_8 = 0x42;
    bVar1 = FUN_009bc870(local_3d0,uVar3,0);
    break;
  case 0x6c:
    iVar2 = FUN_00401370(0x294);
    local_8 = 0x43;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00958d70();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfDuel.xml");
    local_8 = 0x44;
    bVar1 = FUN_009bc870(local_ad0,uVar3,0);
    break;
  case 0x6d:
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0x45;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009567c0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("LootRulePlus.xml");
    local_8 = 0x46;
    bVar1 = FUN_009bc870(local_408,uVar3,0);
    break;
  case 0x6e:
    iVar2 = FUN_00401370(0xfc);
    local_8 = 0x47;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00955d40();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfUIGame.xml");
    local_8 = 0x48;
    bVar1 = FUN_009bc870(local_e50,uVar3,0);
    break;
  case 0x71:
    iVar2 = FUN_00401370(0x10c);
    local_8 = 0x39;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009627d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("VKeyboard_1.xml");
    local_8 = 0x3a;
    bVar1 = FUN_009bc870(local_360,uVar3,0);
    bVar1 = bVar1 & 1;
    break;
  case 0x72:
    iVar2 = FUN_00401370(0x10c);
    local_8 = 0x3b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009627d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("VKeyboard.xml");
    local_8 = 0x3c;
    bVar1 = FUN_009bc870(local_a98,uVar3,0);
    bVar1 = bVar1 & 1;
    break;
  case 0x74:
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0x3f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0076ca80();
    }
    local_8 = 0xffffffff;
    FUN_00409840("LoverMessage.xml");
    local_8 = 0x40;
    bVar1 = FUN_009bc870(local_1198,uVar3,0);
    break;
  case 0x76:
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0x49;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00954c90();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Megaphone.xml");
    local_8 = 0x4a;
    bVar1 = FUN_009bc870(local_440,uVar3,0);
    break;
  case 0x78:
    iVar2 = FUN_00401370(0xa4);
    local_8 = 0x4b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00952600();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyBattleResult.xml");
    local_8 = 0x4c;
    bVar1 = FUN_009bc870(local_b08,uVar3,0);
    break;
  case 0x79:
    iVar2 = FUN_00401370(0x5bc);
    local_8 = 0x4d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0094c860();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfTeamFight.xml");
    local_8 = 0x4e;
    bVar1 = FUN_009bc870(local_478,uVar3,0);
    break;
  case 0x83:
    iVar2 = FUN_00401370(0x10c);
    local_8 = 0x51;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00936070();
    }
    local_8 = 0xffffffff;
    FUN_00409840("CharPassword.xml");
    local_8 = 0x52;
    bVar1 = FUN_009bc870(local_4b0,uVar3,0);
    break;
  case 0x85:
    iVar2 = FUN_00401370(0x140);
    local_8 = 0x35;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009632e0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfFaceChange.xml");
    local_8 = 0x36;
    bVar1 = FUN_009bc870(local_328,uVar3,0);
    break;
  case 0x89:
    iVar2 = FUN_00401370(0x184);
    local_8 = 0x129;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0087eab0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("AchievementMonsterInfo.xml");
    local_8 = 0x12a;
    bVar1 = FUN_009bc870(local_f14,uVar3,0);
    break;
  case 0x8a:
    iVar2 = FUN_00401370(0xd4);
    local_8 = 0x127;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00880710();
    }
    local_8 = 0xffffffff;
    FUN_00409840("BuyBackList.xml");
    local_8 = 0x128;
    bVar1 = FUN_009bc870(local_edc,uVar3,0);
    break;
  case 0x8b:
    iVar2 = FUN_00401370(0x1b4);
    local_8 = 0x53;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009342e0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfBoxing.xml");
    local_8 = 0x54;
    bVar1 = FUN_009bc870(local_b40,uVar3,0);
    break;
  case 0x8c:
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0x55;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0092e1b0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfBoxingSchedule.xml");
    local_8 = 0x56;
    bVar1 = FUN_009bc870(local_4e8,uVar3,0);
    break;
  case 0x8d:
    iVar2 = FUN_00401370(0x144);
    local_8 = 0x121;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00885a00();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Fellowship_SearchTeam.xml");
    local_8 = 0x122;
    bVar1 = FUN_009bc870(local_e34,uVar3,0);
    break;
  case 0x8f:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0x57;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0092b300();
    }
    local_8 = 0xffffffff;
    FUN_00409840("MissionBook.xml");
    local_8 = 0x58;
    bVar1 = FUN_009bc870(local_e88,uVar3,0);
    break;
  case 0x91:
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0x2b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00966c40();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Battlefield_Reward.xml");
    local_8 = 0x2c;
    bVar1 = FUN_009bc870(local_a28,uVar3,0);
    break;
  case 0x92:
    iVar2 = FUN_00401370(0xbc);
    local_8 = 0x11f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00888400();
    }
    local_8 = 0xffffffff;
    FUN_00409840("SpellST.xml");
    local_8 = 0x120;
    bVar1 = FUN_009bc870(local_dfc,uVar3,0);
    break;
  case 0x94:
    iVar2 = FUN_00401370(0xbc);
    local_8 = 0x59;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00929b10();
    }
    local_8 = 0xffffffff;
    FUN_00409840("KickCoRide.xml");
    local_8 = 0x5a;
    bVar1 = FUN_009bc870(local_520,uVar3,0);
    break;
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
    iVar2 = FUN_00401370(0xc4);
    local_8 = 0x5d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00928380(param_1);
    }
    local_8 = 0xffffffff;
    FUN_00409840("Roll.xml");
    local_8 = 0x5e;
    bVar1 = FUN_009bc870(local_558,uVar3,0);
    break;
  case 0x9b:
    iVar2 = FUN_00401370(0xd0);
    local_8 = 0x5f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00927df0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfBet.xml");
    local_8 = 0x60;
    bVar1 = FUN_009bc870(local_10f0,uVar3,0);
    break;
  case 0x9c:
    iVar2 = FUN_00401370(0xbc);
    local_8 = 0x61;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00925180();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfSearch.xml");
    local_8 = 0x62;
    bVar1 = FUN_009bc870(local_590,uVar3,0);
    break;
  case 0x9d:
    iVar2 = FUN_00401370(0x15c);
    local_8 = 99;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00923c50();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Territory.xml");
    local_8 = 100;
    bVar1 = FUN_009bc870(local_bb0,uVar3,0);
    break;
  case 0x9e:
    iVar2 = FUN_00401370(0xb8);
    local_8 = 0x65;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0091f950();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyElfAlter.xml");
    local_8 = 0x66;
    bVar1 = FUN_009bc870(local_5c8,uVar3,0);
    break;
  case 0x9f:
    iVar2 = FUN_00401370(0xcc);
    local_8 = 0x67;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0091daa0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Special_Battlefield_Setting.xml");
    local_8 = 0x68;
    bVar1 = FUN_009bc870(local_ec0,uVar3,0);
    break;
  case 0xa0:
    iVar2 = FUN_00401370(0xdc);
    local_8 = 0x69;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0091d900();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Special_Battlefield_Info.xml");
    local_8 = 0x6a;
    bVar1 = FUN_009bc870(local_600,uVar3,0);
    break;
  case 0xa1:
    iVar2 = FUN_00401370(0xac);
    local_8 = 0x6b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0091a8d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("CommonDlgF.xml");
    local_8 = 0x6c;
    bVar1 = FUN_009bc870(local_be8,uVar3,0);
    break;
  case 0xa2:
    iVar2 = FUN_00401370(0x120);
    local_8 = 0x6d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00728b00();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfAttack.xml");
    local_8 = 0x6e;
    bVar1 = FUN_009bc870(local_638,uVar3,0);
    break;
  case 0xa3:
    iVar2 = FUN_00401370(0xc4);
    local_8 = 0x6f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00728910();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfEquip.xml");
    local_8 = 0x70;
    bVar1 = FUN_009bc870(local_1048,uVar3,0);
    break;
  case 0xa4:
    iVar2 = FUN_00401370(0xc0);
    local_8 = 0x71;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008d6c20();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ArenaScore.xml");
    local_8 = 0x72;
    bVar1 = FUN_009bc870(local_670,uVar3,0);
    break;
  case 0xa5:
    iVar2 = FUN_00401370(0xf4);
    local_8 = 0x73;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0078f490();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyCrop.xml");
    local_8 = 0x74;
    bVar1 = FUN_009bc870(local_c20,uVar3,0);
    break;
  case 0xa6:
    iVar2 = FUN_00401370(0xc0);
    local_8 = 0x75;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009187c0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Family_Farm.xml");
    local_8 = 0x76;
    bVar1 = FUN_009bc870(local_6a8,uVar3,0);
    break;
  case 0xa7:
    iVar2 = FUN_00401370(0x140);
    local_8 = 0x7b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0078bb20();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Isle.xml");
    local_8 = 0x7c;
    bVar1 = FUN_009bc870(local_c58,uVar3,0);
    break;
  case 0xa8:
    iVar2 = FUN_00401370(0xfc);
    local_8 = 0x7d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00789460();
    }
    local_8 = 0xffffffff;
    FUN_00409840("IsleRecord.xml");
    local_8 = 0x7e;
    bVar1 = FUN_009bc870(local_718,uVar3,0);
    break;
  case 0xa9:
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0x7f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007884d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("IsleAltar.xml");
    local_8 = 0x80;
    bVar1 = FUN_009bc870(local_1160,uVar3,0);
    break;
  case 0xaa:
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0x81;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00784e30();
    }
    local_8 = 0xffffffff;
    FUN_00409840("IsleStatue.xml");
    local_8 = 0x82;
    bVar1 = FUN_009bc870(local_750,uVar3,0);
    break;
  case 0xac:
    iVar2 = FUN_00401370(0x150);
    local_8 = 0x83;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00783180();
    }
    local_8 = 0xffffffff;
    FUN_00409840("IsleInfo.xml");
    local_8 = 0x84;
    bVar1 = FUN_009bc870(local_c90,uVar3,0);
    break;
  case 0xad:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0x85;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00918440();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyBulletin.xml");
    local_8 = 0x86;
    bVar1 = FUN_009bc870(local_788,uVar3,0);
    break;
  case 0xae:
    iVar2 = FUN_00401370(0xd8);
    local_8 = 0x87;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00917fa0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("IsleElfView.xml");
    local_8 = 0x88;
    bVar1 = FUN_009bc870(local_f30,uVar3,0);
    break;
  case 0xb1:
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0x8b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00914fe0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FishControl.xml");
    local_8 = 0x8c;
    bVar1 = FUN_009bc870(local_cc8,uVar3,0);
    break;
  case 0xb2:
    iVar2 = FUN_00401370(0x11c);
    local_8 = 0x89;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00915c70();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Fishing.xml");
    local_8 = 0x8a;
    bVar1 = FUN_009bc870(local_7c0,uVar3,0);
    break;
  case 0xb3:
    iVar2 = FUN_00401370(200);
    local_8 = 0xa3;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008fe640();
    }
    local_8 = 0xffffffff;
    FUN_00409840("PKPalace.xml");
    local_8 = 0xa4;
    bVar1 = FUN_009bc870(local_6c,uVar3,0);
    break;
  case 0xb4:
    iVar2 = FUN_00401370(0xdc);
    local_8 = 0x8d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0090ddf0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Family_Farm.xml");
    local_8 = 0x8e;
    bVar1 = FUN_009bc870(local_7f8,uVar3,0);
    break;
  case 0xb5:
    iVar2 = FUN_00401370(0xf4);
    local_8 = 0x8f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008fec00();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyCrop.xml");
    local_8 = 0x90;
    bVar1 = FUN_009bc870(local_1080,uVar3,0);
    break;
  case 0xb6:
    iVar2 = FUN_00401370(0xd8);
    local_8 = 0x91;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0090e070();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Family_Farm.xml");
    local_8 = 0x92;
    bVar1 = FUN_009bc870(local_830,uVar3,0);
    break;
  case 0xb7:
    iVar2 = FUN_00401370(0xf4);
    local_8 = 0x93;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008ff3c0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyCrop.xml");
    local_8 = 0x94;
    bVar1 = FUN_009bc870(local_d00,uVar3,0);
    break;
  case 0xb8:
    iVar2 = FUN_00401370(200);
    local_8 = 0xa5;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00742270();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ItemMallNewDetail.xml");
    local_8 = 0xa6;
    bVar1 = FUN_009bc870(local_a4,uVar3,0);
    break;
  case 0xb9:
    iVar2 = FUN_00401370(0xcc);
    local_8 = 0xa7;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008fd190();
    }
    local_8 = 0xffffffff;
    FUN_00409840("KusoCombine.xml");
    local_8 = 0xa8;
    bVar1 = FUN_009bc870(local_dc,uVar3,0);
    break;
  case 0xba:
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0xa9;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008fb400();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Progress.xml");
    local_8 = 0xaa;
    bVar1 = FUN_009bc870(local_114,uVar3,0);
    break;
  case 0xbc:
    iVar2 = FUN_00401370(0xb8);
    local_8 = 0xad;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008f74c0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("GameTimer.xml");
    local_8 = 0xae;
    bVar1 = FUN_009bc870(local_184,uVar3,0);
    break;
  case 0xbd:
    iVar2 = FUN_00401370(0x194);
    local_8 = 0xab;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008f9da0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("LotteryGo.xml");
    local_8 = 0xac;
    bVar1 = FUN_009bc870(local_14c,uVar3,0);
    break;
  case 0xbe:
    iVar2 = FUN_00401370(0x11c);
    local_8 = 0x95;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00911cd0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Cook.xml");
    local_8 = 0x96;
    bVar1 = FUN_009bc870(local_868,uVar3,0);
    break;
  case 0xbf:
    iVar2 = FUN_00401370(0x118);
    local_8 = 0x97;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0090eac0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Cook.xml");
    local_8 = 0x98;
    bVar1 = FUN_009bc870(local_f68,uVar3,0);
    break;
  case 0xc0:
    iVar2 = FUN_00401370(0xdc);
    local_8 = 0x9b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0090e250();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Family_Farm.xml");
    local_8 = 0x9c;
    bVar1 = FUN_009bc870(local_d38,uVar3,0);
    break;
  case 0xc1:
    iVar2 = FUN_00401370(0xdc);
    local_8 = 0x9f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0090e440();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Family_Farm.xml");
    local_8 = 0xa0;
    bVar1 = FUN_009bc870(local_34,uVar3,0);
    break;
  case 0xc2:
    iVar2 = FUN_00401370(0xf4);
    local_8 = 0x9d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008ff810();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyCrop.xml");
    local_8 = 0x9e;
    bVar1 = FUN_009bc870(local_8d8,uVar3,0);
    break;
  case 0xc3:
    iVar2 = FUN_00401370(0xf8);
    local_8 = 0xa1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008fff60();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyCrop.xml");
    local_8 = 0xa2;
    bVar1 = FUN_009bc870(local_50,uVar3,0);
    break;
  case 0xc4:
    iVar2 = FUN_00401370(0xd0);
    local_8 = 0x99;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00733f30();
    }
    local_8 = 0xffffffff;
    FUN_00409840("IsleStorage.xml");
    local_8 = 0x9a;
    bVar1 = FUN_009bc870(local_8a0,uVar3,0);
    break;
  case 199:
    iVar2 = FUN_00401370(0xd4);
    local_8 = 0xaf;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008f5800();
    }
    local_8 = 0xffffffff;
    FUN_00409840("StrengthenEx.xml");
    local_8 = 0xb0;
    bVar1 = FUN_009bc870(local_1bc,uVar3,0);
    break;
  case 200:
    iVar2 = FUN_00401370(0xfc);
    local_8 = 0xb1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008f2c70();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfSchoolWnd.xml");
    local_8 = 0xb2;
    bVar1 = FUN_009bc870(local_1f4,uVar3,0);
    break;
  case 0xc9:
    iVar2 = FUN_00401370(0x10c);
    local_8 = 0xb3;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008ed0d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfSchoolResultWnd.xml");
    local_8 = 0xb4;
    bVar1 = FUN_009bc870(local_22c,uVar3,0);
    break;
  case 0xca:
    iVar2 = FUN_00401370(0xf0);
    local_8 = 0x11d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0088c050();
    }
    local_8 = 0xffffffff;
    FUN_00409840("SpellOverview.xml");
    local_8 = 0x11e;
    bVar1 = FUN_009bc870(local_dc4,uVar3,0);
    break;
  case 0xcb:
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0xb5;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00889580();
    }
    local_8 = 0xffffffff;
    FUN_00409840("SpellList.xml");
    local_8 = 0xb6;
    bVar1 = FUN_009bc870(local_264,uVar3,0);
    break;
  case 0xcc:
    iVar2 = FUN_00401370(0xac);
    local_8 = 0x11b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008953f0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfTrainSend.xml");
    local_8 = 0x11c;
    bVar1 = FUN_009bc870(local_d8c,uVar3,0);
    break;
  case 0xcd:
    iVar2 = FUN_00401370(0xcc);
    local_8 = 0xb7;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008ea9c0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("QuestTraceWnd.xml");
    local_8 = 0xb8;
    bVar1 = FUN_009bc870(local_29c,uVar3,0);
    break;
  case 0xcf:
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0xb9;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007b05f0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("StarShop.xml");
    local_8 = 0xba;
    bVar1 = FUN_009bc870(local_2d4,uVar3,0);
    break;
  case 0xd0:
    iVar2 = FUN_00401370(0xdc);
    local_8 = 0xbb;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007b0390();
    }
    local_8 = 0xffffffff;
    FUN_00409840("StarRewardList.xml");
    local_8 = 0xbc;
    bVar1 = FUN_009bc870(local_30c,uVar3,0);
    break;
  case 0xd1:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0xbd;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008e56b0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("RideTrain.xml");
    local_8 = 0xbe;
    bVar1 = FUN_009bc870(local_344,uVar3,0);
    break;
  case 0xd2:
    iVar2 = FUN_00401370(0xbc);
    local_8 = 0xbf;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008e4be0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfGladiatorWnd.xml");
    local_8 = 0xc0;
    bVar1 = FUN_009bc870(local_37c,uVar3,0);
    break;
  case 0xd3:
    iVar2 = FUN_00401370(0xd8);
    local_8 = 0xc1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008e1d30();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfSkill.xml");
    local_8 = 0xc2;
    bVar1 = FUN_009bc870(local_3b4,uVar3,0);
    break;
  case 0xd4:
    iVar2 = FUN_00401370(0x214);
    local_8 = 0xc3;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008e0bc0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FightKingWnd.xml");
    local_8 = 0xc4;
    bVar1 = FUN_009bc870(local_3ec,uVar3,0);
    break;
  case 0xd6:
    iVar2 = FUN_00401370(0xac);
    local_8 = 0xc5;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0079fea0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Race_Comment.xml");
    local_8 = 0xc6;
    bVar1 = FUN_009bc870(local_424,uVar3,0);
    break;
  case 0xd7:
    iVar2 = FUN_00401370(0xa4);
    local_8 = 199;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0079fe40();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Race_Filter.xml");
    local_8 = 200;
    bVar1 = FUN_009bc870(local_45c,uVar3,0);
    break;
  case 0xd8:
    iVar2 = FUN_00401370(0xc4);
    local_8 = 0xc9;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007a7310();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Race_Record.xml");
    local_8 = 0xca;
    bVar1 = FUN_009bc870(local_494,uVar3,0);
    break;
  case 0xd9:
    iVar2 = FUN_00401370(0xac);
    local_8 = 0xcb;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0079fc10();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Race_Result.xml");
    local_8 = 0xcc;
    bVar1 = FUN_009bc870(local_4cc,uVar3,0);
    break;
  case 0xda:
    iVar2 = FUN_00401370(0xb8);
    local_8 = 0x123;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007aab90();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Race_Timer.xml");
    local_8 = 0x124;
    bVar1 = FUN_009bc870(local_e6c,uVar3,0);
    break;
  case 0xdb:
    iVar2 = FUN_00401370(0x104);
    local_8 = 0x125;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007a7390();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Race_Rank.xml");
    local_8 = 0x126;
    bVar1 = FUN_009bc870(local_ea4,uVar3,0);
    break;
  case 0xdc:
    iVar2 = FUN_00401370(0xdc);
    local_8 = 0xcd;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008d9bc0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("IsleSummon.xml");
    local_8 = 0xce;
    bVar1 = FUN_009bc870(local_504,uVar3,0);
    break;
  case 0xdd:
    iVar2 = FUN_00401370(0x60c);
    local_8 = 0x4f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0093ee30();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfTeamFightPlus.xml");
    local_8 = 0x50;
    bVar1 = FUN_009bc870(local_1010,uVar3,0);
    break;
  case 0xde:
    iVar2 = FUN_00401370(0xbc);
    local_8 = 0xcf;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008d6dd0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ArenaScore2.xml");
    local_8 = 0xd0;
    bVar1 = FUN_009bc870(local_53c,uVar3,0);
    break;
  case 0xdf:
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0xd1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008d6d00();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ArenaReward.xml");
    local_8 = 0xd2;
    bVar1 = FUN_009bc870(local_574,uVar3,0);
    break;
  case 0xe0:
    iVar2 = FUN_00401370(0xd0);
    local_8 = 0x119;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00897ef0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Upanishad.xml");
    local_8 = 0x11a;
    bVar1 = FUN_009bc870(local_d54,uVar3,0);
    break;
  case 0xe1:
    iVar2 = FUN_00401370(0xac);
    local_8 = 0xd3;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00896630();
    }
    local_8 = 0xffffffff;
    FUN_00409840("SpellList.xml");
    local_8 = 0xd4;
    bVar1 = FUN_009bc870(local_5ac,uVar3,0);
    break;
  case 0xe3:
    iVar2 = FUN_00401370(200);
    local_8 = 0xd5;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008d40a0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("RideCombine.xml");
    local_8 = 0xd6;
    bVar1 = FUN_009bc870(local_5e4,uVar3,0);
    break;
  case 0xe4:
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0xd7;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_007881e0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("IsleElfWork.xml");
    local_8 = 0xd8;
    bVar1 = FUN_009bc870(local_61c,uVar3,0);
    break;
  case 0xe6:
    iVar2 = FUN_00401370(0xcc);
    local_8 = 0xd9;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008d06c0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyRecruit.xml");
    local_8 = 0xda;
    bVar1 = FUN_009bc870(local_654,uVar3,0);
    break;
  case 0xe8:
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0xdb;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0079a310();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyTreeItemViewWnd.xml");
    local_8 = 0xdc;
    bVar1 = FUN_009bc870(local_68c,uVar3,0);
    break;
  case 0xea:
    iVar2 = FUN_00401370(200);
    local_8 = 0xdd;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008ceae0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FB_Deepfathom.xml");
    local_8 = 0xde;
    bVar1 = FUN_009bc870(local_6c4,uVar3,0);
    break;
  case 0xeb:
    iVar2 = FUN_00401370(0x144);
    local_8 = 0x115;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0089a1c0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Fellowship_Mentorship.xml");
    local_8 = 0x116;
    bVar1 = FUN_009bc870(local_ce4,uVar3,0);
    break;
  case 0xec:
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0x117;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00898e50();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Mentorship_LVUP_Reward.xml");
    local_8 = 0x118;
    bVar1 = FUN_009bc870(local_d1c,uVar3,0);
    break;
  case 0xed:
    iVar2 = FUN_00401370(0x15c);
    local_8 = 0xe5;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008c9500();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfRacing.xml");
    local_8 = 0xe6;
    bVar1 = FUN_009bc870(local_7a4,uVar3,0);
    break;
  case 0xee:
    iVar2 = FUN_00401370(0xc4);
    local_8 = 0xe7;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008c2840();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfRacingReward.xml");
    local_8 = 0xe8;
    bVar1 = FUN_009bc870(local_7dc,uVar3,0);
    bVar1 = bVar1 & 1;
    break;
  case 0xef:
    iVar2 = FUN_00401370(0xbc);
    local_8 = 0xe9;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008c1bb0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfRacingBuyCoin.xml");
    local_8 = 0xea;
    bVar1 = FUN_009bc870(local_814,uVar3,0);
    bVar1 = bVar1 & 1;
    break;
  case 0xf0:
    iVar2 = FUN_00401370(0xfc);
    local_8 = 0xdf;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008cc6d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("SpellStorage.xml");
    local_8 = 0xe0;
    bVar1 = FUN_009bc870(local_6fc,uVar3,0);
    break;
  case 0xf1:
    iVar2 = FUN_00401370(0x100);
    local_8 = 0xe1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008cc900();
    }
    local_8 = 0xffffffff;
    FUN_00409840("SpellStorage.xml");
    local_8 = 0xe2;
    bVar1 = FUN_009bc870(local_734,uVar3,0);
    break;
  case 0xf2:
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0xe3;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008cae40();
    }
    local_8 = 0xffffffff;
    FUN_00409840("SpellList.xml");
    local_8 = 0xe4;
    bVar1 = FUN_009bc870(local_76c,uVar3,0);
    break;
  case 0xf5:
    iVar2 = FUN_00401370(0x16c);
    local_8 = 0xed;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008c0a60();
    }
    local_8 = 0xffffffff;
    FUN_00409840("BeastsTowerRegister.xml");
    local_8 = 0xee;
    bVar1 = FUN_009bc870(local_884,uVar3,0);
    break;
  case 0xf6:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0xeb;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008c0cf0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("BeastsTowerInfo.xml");
    local_8 = 0xec;
    bVar1 = FUN_009bc870(local_84c,uVar3,0);
    break;
  case 0xf7:
    iVar2 = FUN_00401370(200);
    local_8 = 0x113;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0089dae0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("PartBreakingDrop.xml");
    local_8 = 0x114;
    bVar1 = FUN_009bc870(local_cac,uVar3,0);
    break;
  case 0xf9:
    iVar2 = FUN_00401370(0xcc);
    local_8 = 0x111;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0089dca0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("TinyClockSetting.xml");
    local_8 = 0x112;
    bVar1 = FUN_009bc870(local_c74,uVar3,0);
    break;
  case 0xfa:
    iVar2 = FUN_00401370(0x100);
    local_8 = 0xef;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008bcb80();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ItemExchange.xml");
    local_8 = 0xf0;
    bVar1 = FUN_009bc870(local_8bc,uVar3,0);
    break;
  case 0xfb:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0xf1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008c0cf0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("BeastsTowerInfo.xml");
    local_8 = 0xf2;
    bVar1 = FUN_009bc870(local_8f4,uVar3,0);
    break;
  case 0xfc:
    iVar2 = FUN_00401370(300);
    local_8 = 0xf3;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008b8ea0(param_1);
    }
    local_8 = 0xffffffff;
    FUN_00409840("WorldMap1.xml");
    local_8 = 0xf4;
    bVar1 = FUN_009bc870(local_92c,uVar3,0);
    break;
  case 0xfd:
    iVar2 = FUN_00401370(300);
    local_8 = 0xf5;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008b8ea0(param_1);
    }
    local_8 = 0xffffffff;
    FUN_00409840("WorldMap2.xml");
    local_8 = 0xf6;
    bVar1 = FUN_009bc870(local_964,uVar3,0);
    break;
  case 0xfe:
    iVar2 = FUN_00401370(300);
    local_8 = 0xf7;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008b8ea0(param_1);
    }
    local_8 = 0xffffffff;
    FUN_00409840("WorldMap3.xml");
    local_8 = 0xf8;
    bVar1 = FUN_009bc870(local_99c,uVar3,0);
    break;
  case 0xff:
    iVar2 = FUN_00401370(300);
    local_8 = 0xf9;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008b8ea0(param_1);
    }
    local_8 = 0xffffffff;
    FUN_00409840("WorldMap4.xml");
    local_8 = 0xfa;
    bVar1 = FUN_009bc870(local_9d4,uVar3,0);
    break;
  case 0x100:
    iVar2 = FUN_00401370(0xbc);
    local_8 = 0x5b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00929170();
    }
    local_8 = 0xffffffff;
    FUN_00409840("KickCoRide.xml");
    local_8 = 0x5c;
    bVar1 = FUN_009bc870(local_b78,uVar3,0);
    break;
  case 0x101:
    iVar2 = FUN_00401370(200);
    local_8 = 0xfb;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008b39f0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ChairCombine.xml");
    local_8 = 0xfc;
    bVar1 = FUN_009bc870(local_a0c,uVar3,0);
    break;
  case 0x102:
    iVar2 = FUN_00401370(0x168);
    local_8 = 0xfd;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008b0380();
    }
    local_8 = 0xffffffff;
    FUN_00409840("DressRoomFull.xml");
    local_8 = 0xfe;
    bVar1 = FUN_009bc870(local_a44,uVar3,0);
    break;
  case 0x103:
    iVar2 = FUN_00401370(0xd0);
    local_8 = 0xff;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008abb50();
    }
    local_8 = 0xffffffff;
    FUN_00409840("Awake.xml");
    local_8 = 0x100;
    bVar1 = FUN_009bc870(local_a7c,uVar3,0);
    break;
  case 0x104:
    iVar2 = FUN_00401370(0xc4);
    local_8 = 0x101;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008ab310();
    }
    local_8 = 0xffffffff;
    FUN_00409840("AutoAwake.xml");
    local_8 = 0x102;
    bVar1 = FUN_009bc870(local_ab4,uVar3,0);
    break;
  case 0x105:
    iVar2 = FUN_00401370(0xf4);
    local_8 = 0x103;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008aa220();
    }
    local_8 = 0xffffffff;
    FUN_00409840("NewStarCombo.xml");
    local_8 = 0x104;
    bVar1 = FUN_009bc870(local_aec,uVar3,0);
    break;
  case 0x106:
    iVar2 = FUN_00401370(0xb8);
    local_8 = 0x105;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008a8160();
    }
    local_8 = 0xffffffff;
    FUN_00409840("LotteryGoSpecial.xml");
    local_8 = 0x106;
    bVar1 = FUN_009bc870(local_b24,uVar3,0);
    break;
  case 0x107:
    iVar2 = FUN_00401370(0x110);
    local_8 = 0x107;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008a6300();
    }
    local_8 = 0xffffffff;
    FUN_00409840("RainbowRoadTypeWnd.xml");
    local_8 = 0x108;
    bVar1 = FUN_009bc870(local_b5c,uVar3,0);
    break;
  case 0x108:
    iVar2 = FUN_00401370(0xb0);
    local_8 = 0x109;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008a2600();
    }
    local_8 = 0xffffffff;
    FUN_00409840("CommonInvite.xml");
    local_8 = 0x10a;
    bVar1 = FUN_009bc870(local_b94,uVar3,0);
    break;
  case 0x109:
    iVar2 = FUN_00401370(0xd4);
    local_8 = 0x10b;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_008a16d0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("RainbowRoadGameWnd.xml");
    local_8 = 0x10c;
    bVar1 = FUN_009bc870(local_bcc,uVar3,0);
    break;
  case 0x10a:
    iVar2 = FUN_00401370(0x114);
    local_8 = 0x10d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0089fed0();
    }
    local_8 = 0xffffffff;
    FUN_00409840("FamilyWishingWell.xml");
    local_8 = 0x10e;
    bVar1 = FUN_009bc870(local_c04,uVar3,0);
    break;
  case 0x10b:
    iVar2 = FUN_00401370(0xac);
    local_8 = 0x10f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0089f090();
    }
    local_8 = 0xffffffff;
    FUN_00409840("PostCard.xml");
    local_8 = 0x110;
    bVar1 = FUN_009bc870(local_c3c,uVar3,0);
    break;
  case 0x10c:
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0x13d;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00872770();
    }
    local_8 = 0xffffffff;
    FUN_00409840("OptionalLuckyBag.xml");
    local_8 = 0x13e;
    bVar1 = FUN_009bc870(local_1144,uVar3,0);
    break;
  case 0x10d:
    iVar2 = FUN_00401370(200);
    local_8 = 0x13f;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0086d480();
    }
    local_8 = 0xffffffff;
    FUN_00409840("OptionalLuckyBagConfirm.xml");
    local_8 = 0x140;
    bVar1 = FUN_009bc870(local_117c,uVar3,0);
    break;
  case 0x113:
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0x141;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00773e20();
    }
    local_8 = 0xffffffff;
    FUN_00409840("ElfPickSetting.xml");
    local_8 = 0x142;
    bVar1 = FUN_009bc870(local_11b4,uVar3,0);
    break;
  default:
    ExceptionList = local_10;
    return 1;
  }
  local_8 = 0xffffffff;
  FUN_006703d0();
LAB_006f9e0e:
  if (bVar1 == 0) {
    local_18 = "..\\GameUIManager.cpp";
    local_14 = 0x632;
    FUN_004feca0(&local_18,0,"OpenUI Error EUIWndType=%d",param_1);
  }
switchD_006f61ff_caseD_b:
  ExceptionList = local_10;
  return bVar1;
}



// --- FUN_006fa1f0 @ 006fa1f0 (420 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006fa301) */

undefined1 __thiscall FUN_006fa1f0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 local_24 [8];
  undefined4 local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int *local_c;
  undefined1 local_5;
  
  local_c = param_1;
  piVar3 = (int *)FUN_006fb9a0(&local_14,&param_2);
  piVar7 = (int *)*piVar3;
  local_18 = param_1[0x14];
  iVar1 = piVar3[1];
  if ((piVar7 == (int *)0x0) || (piVar7 != param_1 + 0x13)) {
    FUN_004dd294();
  }
  if (iVar1 != local_18) {
    if (piVar7 == (int *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == piVar7[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) == 1) {
      iVar1 = *(int *)local_c[0xe];
      iVar4 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),&param_2);
      FUN_006fba10(1);
      *(int *)(iVar1 + 4) = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
    }
  }
  piVar3 = local_c;
  piVar6 = local_c + 0x16;
  piVar5 = (int *)FUN_00760230(local_24,&param_2);
  piVar7 = (int *)*piVar5;
  local_10 = piVar5[1];
  iVar1 = piVar3[0x17];
  local_14 = piVar7;
  if ((piVar7 == (int *)0x0) || (piVar7 != piVar6)) {
    FUN_004dd294();
  }
  if (local_10 != iVar1) {
    local_5 = 1;
    if (piVar7 == (int *)0x0) {
      FUN_004dd294();
    }
    if (local_10 == piVar7[1]) {
      FUN_004dd294();
    }
    iVar1 = local_10;
    piVar7 = *(int **)(local_10 + 0x14);
    if (*(int **)(local_10 + 0x18) < piVar7) {
      FUN_004dd294();
    }
    while( true ) {
      if (local_10 == local_14[1]) {
        FUN_004dd294();
      }
      piVar3 = *(int **)(iVar1 + 0x18);
      if (piVar3 < *(int **)(iVar1 + 0x14)) {
        FUN_004dd294();
      }
      if (piVar7 == piVar3) break;
      if (*(int **)(iVar1 + 0x18) <= piVar7) {
        FUN_004dd294();
      }
      iVar4 = *piVar7;
      if (iVar4 != param_2) {
        if (*(int **)(iVar1 + 0x18) <= piVar7) {
          FUN_004dd294();
        }
        if (piVar7[1] == 1) {
          cVar2 = (**(code **)(*local_c + 0x14))(iVar4);
          if (cVar2 != '\0') {
            local_5 = 0;
          }
        }
        else if (piVar7[1] == 2) {
          cVar2 = (**(code **)(*local_c + 0x14))(iVar4);
          if (cVar2 != '\0') {
            local_1c = 0x3ea;
            local_18 = 0;
            (**(code **)(*DAT_00d76b9c + 0x10))(iVar4,&local_1c);
          }
        }
      }
      if (*(int **)(iVar1 + 0x18) <= piVar7) {
        FUN_004dd294();
      }
      piVar7 = piVar7 + 2;
    }
    return local_5;
  }
  return 1;
}



// --- FUN_006fa3a0 @ 006fa3a0 (90 bytes) ---

undefined1 FUN_006fa3a0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  if (*param_2 == 0x3e9) {
    cVar1 = FUN_006fa1f0(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  piVar2 = (int *)FUN_006bc060(param_1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x84))(param_2);
  }
  if (*param_2 == 0x3ea) {
    FUN_006f3470(param_1);
  }
  return 1;
}



// --- FUN_006fa400 @ 006fa400 (702 bytes) ---

void __thiscall FUN_006fa400(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_e0 [8];
  int *local_d8 [41];
  int local_34;
  int *local_2c [2];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_11;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02b6b;
  pvStack_10 = ExceptionList;
  local_11 = 0;
  ExceptionList = &pvStack_10;
  local_d8[0x27] = param_1;
  FUN_006fbbc0(param_1 + 0xd);
  iVar2 = param_2;
  local_2c[0] = (int *)*local_24;
  local_8 = 0;
  while (local_2c[0] != local_24) {
    iVar1 = local_2c[0][2];
    local_34 = *(int *)(iVar2 + 4);
    param_2 = iVar1;
    piVar4 = (int *)FUN_006cedd0(local_e0,&param_2);
    if ((*piVar4 == 0) || (*piVar4 != iVar2)) {
      FUN_004dd294();
    }
    if (piVar4[1] == local_34) {
      local_1c = 0x3ea;
      local_18 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_1c);
      local_11 = 1;
    }
    piVar4 = local_2c[0];
    if (local_2c[0] == local_24) {
      FUN_004dd294();
    }
    local_2c[0] = (int *)*piVar4;
  }
  local_d8[0] = (int *)0x27;
  local_d8[1] = (int *)0x28;
  local_d8[2] = (int *)0x29;
  local_d8[3] = (int *)0x2a;
  local_d8[4] = (int *)0x40;
  local_d8[5] = (int *)0x41;
  local_d8[6] = (int *)0x2b;
  local_d8[7] = (int *)0x2c;
  local_d8[8] = (int *)0x2d;
  local_d8[9] = (int *)0xa6;
  local_d8[10] = (int *)0xa5;
  local_d8[0xb] = (int *)0xa7;
  local_d8[0xc] = (int *)0xa9;
  local_d8[0xd] = (int *)0xaa;
  local_d8[0xe] = (int *)0xb8;
  local_d8[0xf] = (int *)0xbb;
  local_d8[0x10] = (int *)0xc4;
  local_d8[0x11] = (int *)0xbe;
  local_d8[0x12] = (int *)0xbf;
  local_d8[0x13] = (int *)0xb6;
  local_d8[0x14] = (int *)0xc0;
  local_d8[0x15] = (int *)0xc1;
  local_d8[0x16] = (int *)0xc2;
  local_d8[0x17] = (int *)0xc3;
  local_d8[0x18] = (int *)0xb4;
  local_d8[0x19] = (int *)0xc7;
  local_d8[0x1a] = (int *)0x11;
  local_d8[0x1b] = (int *)0xd1;
  local_d8[0x1c] = (int *)0xd5;
  local_d8[0x1d] = (int *)0xd6;
  local_d8[0x1e] = (int *)0xd7;
  local_d8[0x1f] = (int *)0xd8;
  local_d8[0x20] = (int *)0xd9;
  local_d8[0x21] = (int *)0xdb;
  local_d8[0x22] = (int *)0xdf;
  local_d8[0x23] = (int *)0xe5;
  local_d8[0x24] = (int *)0xf0;
  local_d8[0x25] = (int *)0xf1;
  local_d8[0x26] = (int *)0xf2;
  param_2 = 0;
  do {
    piVar4 = local_d8[param_2];
    local_34 = *(int *)(iVar2 + 4);
    local_2c[0] = piVar4;
    piVar5 = (int *)FUN_006cedd0(local_e0,local_2c);
    if ((*piVar5 == 0) || (*piVar5 != iVar2)) {
      FUN_004dd294();
    }
    if (piVar5[1] == local_34) {
      cVar3 = (**(code **)(*local_d8[0x27] + 0x14))(piVar4);
      if (cVar3 != '\0') {
        local_1c = 0x3ea;
        local_18 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(piVar4,&local_1c);
        local_11 = 1;
      }
    }
    param_2 = param_2 + 1;
  } while (param_2 < 0x27);
  piVar4 = (int *)*local_24;
  *local_24 = local_24;
  local_24[1] = local_24;
  local_20 = 0;
  if (piVar4 != local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_24);
}



// --- FUN_006fa6f0 @ 006fa6f0 (272 bytes) ---

void __thiscall FUN_006fa6f0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_54 [2];
  int local_4c;
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02b8d;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x5c);
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00760230(&local_18,&param_2);
  if ((*piVar2 == 0) || (*piVar2 != param_1 + 0x58)) {
    FUN_004dd294();
  }
  if (piVar2[1] == iVar1) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_8 = 0;
    local_40 = param_2;
    FUN_0079e590(local_2c);
    local_54[0] = local_40;
    local_8._0_1_ = 1;
    FUN_0079e590(local_3c);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_006fbe90(local_1c,local_54);
    if (local_4c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_8 = 0xffffffff;
    if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  iVar1 = param_4;
  iVar3 = 0;
  if (0 < param_5) {
    do {
      local_18 = *(int *)(iVar1 + iVar3 * 4);
      if (param_2 != local_18) {
        piVar2 = &local_18;
        local_14 = param_3;
        FUN_006fc0f0(&param_2);
        FUN_00b78910(piVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_5);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006fa810 @ 006fa810 (144 bytes) ---

void __fastcall FUN_006fa810(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c02bf2;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CGameUIManager::vftable;
  param_1[1] = CGameUIManager::vftable;
  local_8 = 5;
  local_14 = param_1;
  FUN_009d2b70(0);
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
    param_1[0xc] = 0;
  }
  if (DAT_00d76c50 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76c50)(1);
    DAT_00d76c50 = (undefined4 *)0x0;
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_007606b0(local_1c,param_1 + 0x16,*(undefined4 *)param_1[0x17],param_1 + 0x16,
               (undefined4 *)param_1[0x17]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x17]);
}



// --- FUN_006fa940 @ 006fa940 (3702 bytes) ---

void FUN_006fa940(void)

{
  undefined1 local_334 [12];
  uint local_328 [201];
  
  local_328[199] = 0x19;
  local_328[200] = 0x1a;
  FUN_00b57430(local_328 + 0xc4,local_328 + 199);
  local_328[199] = 0x4a;
  local_328[200] = 0x1a;
  FUN_00b57430(local_328 + 0xc4,local_328 + 199);
  local_328[199] = 0x84;
  local_328[200] = 0x1a;
  FUN_00b57430(local_328 + 0xc4,local_328 + 199);
  local_328[0x2b] = 4;
  local_328[0x2c] = 5;
  local_328[0x2d] = 8;
  local_328[0x2e] = 10;
  local_328[0x2f] = 0xb;
  local_328[0x30] = 0xe;
  local_328[0x31] = 0xf;
  local_328[0x32] = 0x10;
  local_328[0x33] = 0x11;
  local_328[0x34] = 0x13;
  local_328[0x35] = 0x14;
  local_328[0x36] = 0x16;
  local_328[0x37] = 0x15;
  local_328[0x38] = 0x18;
  local_328[0x39] = 0x1a;
  local_328[0x3a] = 0xf;
  local_328[0x3b] = 0x23;
  local_328[0x3c] = 0x19;
  local_328[0x3d] = 0x20;
  local_328[0x3e] = 0x21;
  local_328[0x3f] = 0x45;
  local_328[0x40] = 0x3e;
  local_328[0x41] = 0x1f;
  local_328[0x42] = 0x43;
  local_328[0x43] = 0x44;
  local_328[0x44] = 0x48;
  local_328[0x45] = 0x4a;
  local_328[0x46] = 0x2b;
  local_328[0x47] = 0x2c;
  local_328[0x48] = 0x2d;
  local_328[0x49] = 0x2e;
  local_328[0x4a] = 0x2f;
  local_328[0x4b] = 0x30;
  local_328[0x4c] = 0x31;
  local_328[0x4d] = 0x32;
  local_328[0x4e] = 0x33;
  local_328[0x4f] = 0x34;
  local_328[0x50] = 0x35;
  local_328[0x51] = 0x36;
  local_328[0x52] = 0x37;
  local_328[0x53] = 0x38;
  local_328[0x54] = 0x39;
  local_328[0x55] = 0x4b;
  local_328[0x56] = 0x4d;
  local_328[0x57] = 0x5d;
  local_328[0x58] = 0x92;
  local_328[0x59] = 0x51;
  local_328[0x5a] = 0x52;
  local_328[0x5b] = 0x53;
  local_328[0x5c] = 0x55;
  local_328[0x5d] = 0x54;
  local_328[0x5e] = 0x59;
  local_328[0x5f] = 0x5a;
  local_328[0x60] = 0x5b;
  local_328[0x61] = 0x5e;
  local_328[0x62] = 0x5f;
  local_328[99] = 0x61;
  local_328[100] = 0x62;
  local_328[0x65] = 0x65;
  local_328[0x66] = 0x66;
  local_328[0x67] = 99;
  local_328[0x68] = 100;
  local_328[0x69] = 0x71;
  local_328[0x6a] = 0x6b;
  local_328[0x6b] = 0x73;
  local_328[0x6c] = 0x75;
  local_328[0x6d] = 0x6e;
  local_328[0x6e] = 0x76;
  local_328[0x6f] = 0x7a;
  local_328[0x70] = 0x7c;
  local_328[0x71] = 0x7d;
  local_328[0x72] = 0x7e;
  local_328[0x73] = 0x7f;
  local_328[0x74] = 0x81;
  local_328[0x75] = 0x82;
  local_328[0x76] = 0x84;
  local_328[0x77] = 0x85;
  local_328[0x78] = 0x87;
  local_328[0x79] = 0x88;
  local_328[0x7a] = 0x86;
  local_328[0x7b] = 0x89;
  local_328[0x7c] = 0x8a;
  local_328[0x7d] = 0x90;
  local_328[0x7e] = 0x6f;
  local_328[0x7f] = 0x8d;
  local_328[0x80] = 0x8e;
  local_328[0x81] = 0x8b;
  local_328[0x82] = 0x8c;
  local_328[0x83] = 0x8f;
  local_328[0x84] = 0x93;
  local_328[0x85] = 0x94;
  local_328[0x86] = 0x95;
  local_328[0x87] = 0x9c;
  local_328[0x88] = 0x9b;
  local_328[0x89] = 0x9d;
  local_328[0x8a] = 0xa1;
  local_328[0x8b] = 0xa6;
  local_328[0x8c] = 0xa5;
  local_328[0x8d] = 0xa7;
  local_328[0x8e] = 0xa9;
  local_328[0x8f] = 0xaa;
  local_328[0x90] = 0xb8;
  local_328[0x91] = 0xb9;
  local_328[0x92] = 0xbb;
  local_328[0x93] = 0xbd;
  local_328[0x94] = 0xbb;
  local_328[0x95] = 0xc5;
  local_328[0x96] = 0xbe;
  local_328[0x97] = 0xbf;
  local_328[0x98] = 0xc0;
  local_328[0x99] = 0xc1;
  local_328[0x9a] = 0xc2;
  local_328[0x9b] = 0xc3;
  local_328[0x9c] = 0xc4;
  local_328[0x9d] = 0xab;
  local_328[0x9e] = 0xc6;
  local_328[0x9f] = 199;
  local_328[0xa0] = 0xca;
  local_328[0xa1] = 0xcc;
  local_328[0xa2] = 0xce;
  local_328[0xa3] = 0xd1;
  local_328[0xa4] = 0xd5;
  local_328[0xa5] = 0xd6;
  local_328[0xa6] = 0xd7;
  local_328[0xa7] = 0xd8;
  local_328[0xa8] = 0xd9;
  local_328[0xa9] = 0xdb;
  local_328[0xaa] = 0xdf;
  local_328[0xab] = 0xe2;
  local_328[0xac] = 0xe3;
  local_328[0xad] = 0xe5;
  local_328[0xae] = 0xe7;
  local_328[0xaf] = 0xe9;
  local_328[0xb0] = 0xeb;
  local_328[0xb1] = 0xec;
  local_328[0xb2] = 0xee;
  local_328[0xb3] = 0xef;
  local_328[0xb4] = 0xf0;
  local_328[0xb5] = 0xf1;
  local_328[0xb6] = 0xf2;
  local_328[0xb7] = 0xf9;
  local_328[0xb8] = 0xfa;
  local_328[0xb9] = 0x101;
  local_328[0xba] = 0x102;
  local_328[0xbb] = 0x103;
  local_328[0xbc] = 0x104;
  local_328[0xbd] = 0x105;
  local_328[0xbe] = 0x107;
  local_328[0xbf] = 0x108;
  local_328[0xc0] = 0x10a;
  local_328[0xc1] = 0x10b;
  local_328[0xc2] = 0x10d;
  local_328[0xc3] = 0x10c;
  local_328[200] = 0;
  local_328[0xc6] = 1;
  do {
    local_328[0xc5] = local_328[local_328[200] + 0x2b];
    FUN_00b57430(local_334,local_328 + 0xc5);
    local_328[200] = local_328[200] + 1;
  } while (local_328[200] < 0x99);
  local_328[0] = 10;
  local_328[1] = 0x20;
  local_328[2] = 0x27;
  local_328[3] = 0x29;
  local_328[4] = 0x40;
  local_328[5] = 0x41;
  local_328[6] = 0x13;
  local_328[7] = 0x15;
  local_328[8] = 0x14;
  local_328[9] = 0x1f;
  local_328[10] = 0x10;
  local_328[0xb] = 0x43;
  local_328[0xc] = 0x44;
  local_328[0xd] = 0x4b;
  local_328[0xe] = 0x53;
  local_328[0xf] = 0x57;
  local_328[0x10] = 0x5a;
  local_328[0x11] = 0x75;
  local_328[0x12] = 0x77;
  local_328[0x13] = 0x8a;
  local_328[0x14] = 0x94;
  local_328[0x15] = 0x9d;
  local_328[0x16] = 0xa1;
  local_328[0x17] = 0xb9;
  local_328[0x18] = 0xbe;
  local_328[0x19] = 0xbf;
  local_328[0x1a] = 0xb4;
  local_328[0x1b] = 0xb6;
  local_328[0x1c] = 0xc0;
  local_328[0x1d] = 0xc2;
  local_328[0x1e] = 0xc4;
  local_328[0x1f] = 0xb1;
  local_328[0x20] = 199;
  local_328[0x21] = 0xe3;
  local_328[0x22] = 0xf0;
  local_328[0x23] = 0xf1;
  local_328[0x24] = 0xf2;
  local_328[0x25] = 0xf5;
  local_328[0x26] = 0xfa;
  local_328[0x27] = 0x101;
  local_328[0x28] = 0x103;
  local_328[0x29] = 0x105;
  local_328[0x2a] = 0x10a;
  local_328[200] = 0;
  do {
    FUN_006fa6f0(local_328[local_328[200]],2,local_328,0x2b);
    local_328[200] = local_328[200] + 1;
  } while (local_328[200] < 0x2b);
  local_328[0x2b] = 0x1a;
  local_328[0x2c] = 4;
  local_328[0x2d] = 5;
  local_328[0x2e] = 0x10;
  local_328[0x2f] = 10;
  local_328[0x30] = 8;
  local_328[0x31] = 0x11;
  local_328[0x32] = 0x23;
  local_328[0x33] = 0xf;
  local_328[0x34] = 0x14;
  local_328[0x35] = 0x20;
  local_328[0x36] = 0x21;
  local_328[0x37] = 0x45;
  local_328[0x38] = 0xb;
  local_328[0x39] = 0x15;
  local_328[0x3a] = 0x16;
  local_328[0x3b] = 0x3e;
  local_328[0x3c] = 0xe;
  local_328[0x3d] = 0x18;
  local_328[0x3e] = 0x19;
  local_328[0x3f] = 0x1f;
  local_328[0x40] = 0x43;
  local_328[0x41] = 0x44;
  local_328[0x42] = 0x48;
  local_328[0x43] = 0x4a;
  local_328[0x44] = 0x2b;
  local_328[0x45] = 0x2c;
  local_328[0x46] = 0x2d;
  local_328[0x47] = 0x31;
  local_328[0x48] = 0x32;
  local_328[0x49] = 0x33;
  local_328[0x4a] = 0x2e;
  local_328[0x4b] = 0x2f;
  local_328[0x4c] = 0x30;
  local_328[0x4d] = 0x37;
  local_328[0x4e] = 0x38;
  local_328[0x4f] = 0x39;
  local_328[0x50] = 0x34;
  local_328[0x51] = 0x35;
  local_328[0x52] = 0x36;
  local_328[0x53] = 0x4b;
  local_328[0x54] = 0x4d;
  local_328[0x55] = 0x5d;
  local_328[0x56] = 0x92;
  local_328[0x57] = 0x51;
  local_328[0x58] = 0x52;
  local_328[0x59] = 0x53;
  local_328[0x5a] = 0x55;
  local_328[0x5b] = 0x54;
  local_328[0x5c] = 0x27;
  local_328[0x5d] = 0x29;
  local_328[0x5e] = 0x40;
  local_328[0x5f] = 0x41;
  local_328[0x60] = 0x59;
  local_328[0x61] = 0x5a;
  local_328[0x62] = 0x5b;
  local_328[99] = 0x5e;
  local_328[100] = 0x5f;
  local_328[0x65] = 0x61;
  local_328[0x66] = 0x62;
  local_328[0x67] = 0x65;
  local_328[0x68] = 99;
  local_328[0x69] = 100;
  local_328[0x6a] = 0x6b;
  local_328[0x6b] = 0x73;
  local_328[0x6c] = 0x75;
  local_328[0x6d] = 0x6e;
  local_328[0x6e] = 0x76;
  local_328[0x6f] = 0x7a;
  local_328[0x70] = 0x7c;
  local_328[0x71] = 0x7d;
  local_328[0x72] = 0x7e;
  local_328[0x73] = 0x7f;
  local_328[0x74] = 0x81;
  local_328[0x75] = 0x82;
  local_328[0x76] = 0x84;
  local_328[0x77] = 0x85;
  local_328[0x78] = 0x87;
  local_328[0x79] = 0x88;
  local_328[0x7a] = 0x86;
  local_328[0x7b] = 0x89;
  local_328[0x7c] = 0x8a;
  local_328[0x7d] = 0x90;
  local_328[0x7e] = 0x6f;
  local_328[0x7f] = 0x70;
  local_328[0x80] = 0x8d;
  local_328[0x81] = 0x8e;
  local_328[0x82] = 0x8b;
  local_328[0x83] = 0x8c;
  local_328[0x84] = 0x8f;
  local_328[0x85] = 0x93;
  local_328[0x86] = 0x94;
  local_328[0x87] = 0x95;
  local_328[0x88] = 0x9c;
  local_328[0x89] = 0x9b;
  local_328[0x8a] = 0xa1;
  local_328[0x8b] = 0xa6;
  local_328[0x8c] = 0xa5;
  local_328[0x8d] = 0xa7;
  local_328[0x8e] = 0xa9;
  local_328[0x8f] = 0xaa;
  local_328[0x90] = 0xb8;
  local_328[0x91] = 0xb9;
  local_328[0x92] = 0xbb;
  local_328[0x93] = 0xbd;
  local_328[0x94] = 0xbb;
  local_328[0x95] = 0xc5;
  local_328[0x96] = 0xbe;
  local_328[0x97] = 0xbf;
  local_328[0x98] = 0xc0;
  local_328[0x99] = 0xc1;
  local_328[0x9a] = 0xc2;
  local_328[0x9b] = 0xc3;
  local_328[0x9c] = 0xc4;
  local_328[0x9d] = 0xab;
  local_328[0x9e] = 0xc6;
  local_328[0x9f] = 199;
  local_328[0xa0] = 0xca;
  local_328[0xa1] = 0xcc;
  local_328[0xa2] = 0xce;
  local_328[0xa3] = 0xd1;
  local_328[0xa4] = 0xd2;
  local_328[0xa5] = 0xdf;
  local_328[0xa6] = 0xe2;
  local_328[0xa7] = 0xe3;
  local_328[0xa8] = 0xe5;
  local_328[0xa9] = 0xe7;
  local_328[0xaa] = 0xe9;
  local_328[0xab] = 0xeb;
  local_328[0xac] = 0xec;
  local_328[0xad] = 0xed;
  local_328[0xae] = 0xee;
  local_328[0xaf] = 0xef;
  local_328[0xb0] = 0xf0;
  local_328[0xb1] = 0xf1;
  local_328[0xb2] = 0xf2;
  local_328[0xb3] = 0xf3;
  local_328[0xb4] = 0xf5;
  local_328[0xb5] = 0xf9;
  local_328[0xb6] = 0xfa;
  local_328[0xb7] = 0x101;
  local_328[0xb8] = 0x102;
  local_328[0xb9] = 0x103;
  local_328[0xba] = 0x104;
  local_328[0xbb] = 0x105;
  local_328[0xbc] = 0x107;
  local_328[0xbd] = 0x108;
  local_328[0xbe] = 0x10a;
  local_328[0xbf] = 0x10b;
  local_328[0xc0] = 0x10d;
  local_328[0xc1] = 0x10c;
  local_328[0xc2] = 0x110;
  local_328[0xc3] = 0x111;
  FUN_006fa6f0(0x22,2,local_328 + 0x2b,0x99);
  FUN_006fa6f0(0x1e,2,local_328 + 0x2b,0x99);
  local_328[0xc5] = 0x22;
  local_328[0xc6] = 0x1e;
  FUN_006fa6f0(0x1a,1,local_328 + 0xc5,2);
  local_328[0xc4] = 0x19;
  local_328[0xc5] = 0x4a;
  local_328[0xc6] = 0x84;
  FUN_006fa6f0(0x1a,2,local_328 + 0xc4,3);
  local_328[200] = 0x1a;
  FUN_006fa6f0(0x19,2,local_328 + 200,1);
  local_328[200] = 0x1a;
  FUN_006fa6f0(0x4a,2,local_328 + 200,1);
  local_328[200] = 0x1a;
  FUN_006fa6f0(0x84,2,local_328 + 200,1);
  return;
}



// --- FUN_006fb7c0 @ 006fb7c0 (396 bytes) ---

undefined4 * __fastcall FUN_006fb7c0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c02c46;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = IUIBridge::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_009bc630();
  param_1[0xc] = 0;
  local_8._0_1_ = 1;
  *param_1 = CGameUIManager::vftable;
  param_1[1] = CGameUIManager::vftable;
  uVar1 = FUN_00a593e0();
  param_1[0xe] = uVar1;
  param_1[0xf] = 0;
  local_8._0_1_ = 2;
  iVar2 = FUN_00b28680();
  param_1[0x11] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x11] + 4) = param_1[0x11];
  *(undefined4 *)param_1[0x11] = param_1[0x11];
  *(undefined4 *)(param_1[0x11] + 8) = param_1[0x11];
  param_1[0x12] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_00b28680();
  param_1[0x14] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x14] + 4) = param_1[0x14];
  *(undefined4 *)param_1[0x14] = param_1[0x14];
  *(undefined4 *)(param_1[0x14] + 8) = param_1[0x14];
  param_1[0x15] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_007601f0();
  param_1[0x17] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(param_1[0x17] + 4) = param_1[0x17];
  *(undefined4 *)param_1[0x17] = param_1[0x17];
  *(undefined4 *)(param_1[0x17] + 8) = param_1[0x17];
  param_1[0x18] = 0;
  local_8._0_1_ = 5;
  DAT_00d76b9c = param_1;
  FUN_006c96b0(DAT_00d71354,DAT_00d71358);
  local_1c = DAT_00d71354;
  local_18 = DAT_00d71358;
  FUN_009bc170(&local_1c,DAT_00d71348);
  local_18 = FUN_00401370(0x18);
  local_8._0_1_ = 6;
  if (local_18 == 0) {
    DAT_00d76c50 = 0;
  }
  else {
    DAT_00d76c50 = FUN_007713a0();
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (DAT_00d76c50 == 0) {
    FUN_004fe8f0(0,"New CCoolDownInfo error!!","error.log","..\\GameUIManager.cpp",0x140);
  }
  FUN_006fa940();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006fb950 @ 006fb950 (32 bytes) ---

void __thiscall FUN_006fb950(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_006fb970 @ 006fb970 (38 bytes) ---

int * __fastcall FUN_006fb970(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(param_1[1] + 4);
  param_1[1] = iVar1;
  if (iVar1 == *(int *)(*param_1 + 4)) {
    FUN_004dd294();
  }
  return param_1;
}



// --- FUN_006fb9a0 @ 006fb9a0 (107 bytes) ---

void __thiscall FUN_006fb9a0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_006fba10 @ 006fba10 (140 bytes) ---

void __thiscall FUN_006fba10(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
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
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 8);
  if (0x3fffffffU - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_006fbaa0 @ 006fbaa0 (166 bytes) ---

void FUN_006fbaa0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c02c50;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    iVar1 = FUN_00a34630(param_2,*(undefined4 *)(param_2 + 4),param_4 + 2);
    FUN_006fba10(1);
    *(int *)(param_2 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
    if (param_4 == *(undefined4 **)(param_3 + 4)) {
      FUN_004dd294();
    }
    param_4 = (undefined4 *)*param_4;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@006fbb46 @ 006fbb46 (110 bytes) ---

void Catch_All_006fbb46(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  
  cVar3 = FUN_009ef250(unaff_EBP + 0x10);
  if (cVar3 != '\0') {
    uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
    uVar2 = *(undefined4 *)(unaff_EBP + 8);
    do {
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      *(undefined4 *)(unaff_EBP + 0xc) = uVar1;
      puVar4 = (undefined4 *)FUN_006fb970();
      FUN_00a3edd0(unaff_EBP + 0x18,*puVar4,puVar4[1]);
      FUN_009eb1d0();
      cVar3 = FUN_009ef250(unaff_EBP + 0x10);
    } while (cVar3 != '\0');
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_006fbbc0 @ 006fbbc0 (108 bytes) ---

int __thiscall FUN_006fbbc0(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02c60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00a593e0();
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_006fbaa0(param_1,*puVar1,param_2,**(undefined4 **)(param_2 + 4),param_2,
               *(undefined4 **)(param_2 + 4),param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@006fbc2c @ 006fbc2c (18 bytes) ---

void Catch_All_006fbc2c(void)

{
  code *pcVar1;
  
  FUN_006c32b0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006fbc40 @ 006fbc40 (134 bytes) ---

undefined4 *
FUN_006fbc40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c02c81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_0079e590(param_4 + 1);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@006fbcc6 @ 006fbcc6 (9 bytes) ---

void Catch_All_006fbcc6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_006fbce0 @ 006fbce0 (431 bytes) ---

void __thiscall
FUN_006fbce0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_006fbc40(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
          FUN_00760190(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_008eff70(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_008eff70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_00760190(*(undefined4 *)(piVar7[1] + 4));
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



// --- FUN_006fbe90 @ 006fbe90 (174 bytes) ---

void __thiscall FUN_006fbe90(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < (int)puVar5[3];
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_006fbee8;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_006fbee8:
  piVar4 = (int *)FUN_006fbce0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006fbf40 @ 006fbf40 (429 bytes) ---

undefined4 * __thiscall
FUN_006fbf40(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_006fbce0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar4 = param_4;
  if (param_4 == local_8) {
    piVar7 = param_5;
    if (*param_5 < *(int *)(param_4 + 0xc)) {
      FUN_006fbce0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    piVar7 = param_5;
    if (iVar4 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(int *)(iVar1 + 0xc) < *param_5) {
        FUN_006fbce0(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      iVar1 = *param_5;
      iVar2 = *(int *)(iVar4 + 0xc);
      bVar8 = SBORROW4(iVar2,iVar1);
      iVar3 = iVar2 - iVar1;
      if (iVar1 < iVar2) {
        local_c = param_3;
        local_8 = iVar4;
        FUN_006a1e20();
        iVar3 = *piVar7;
        if (*(int *)(local_8 + 0xc) < iVar3) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_006fbce0(param_2,0,local_8,piVar7);
            return param_2;
          }
          FUN_006fbce0(param_2,1,iVar4,piVar7);
          return param_2;
        }
        bVar8 = SBORROW4(*(int *)(iVar4 + 0xc),iVar3);
        iVar3 = *(int *)(iVar4 + 0xc) - iVar3;
      }
      if (bVar8 != iVar3 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar4;
        param_3 = param_1;
        FUN_006298d0();
        cVar5 = FUN_00893b70(&param_3);
        if ((cVar5 != '\0') || (*piVar7 < *(int *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar4 + 8) + 0x21) != '\0') {
            FUN_006fbce0(param_2,0,iVar4,piVar7);
            return param_2;
          }
          FUN_006fbce0(param_2,1,local_8,piVar7);
          return param_2;
        }
      }
    }
  }
  puVar6 = (undefined4 *)FUN_006fbe90(local_10,piVar7);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  return param_2;
}



// --- FUN_006fc0f0 @ 006fc0f0 (205 bytes) ---

undefined4 * __thiscall FUN_006fc0f0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_3c [2];
  int local_34;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa2f0;
  local_10 = ExceptionList;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_2) {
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
     (ExceptionList = &local_10, *param_2 < (int)puVar4[3])) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_3c[0] = *param_2;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_0079e590(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_006fbf40(local_18,param_1,puVar4,local_3c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    if (local_34 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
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



// --- FUN_006fc1d0 @ 006fc1d0 (15 bytes) ---

void FUN_006fc1d0(undefined4 param_1)

{
  DAT_00d44060 = param_1;
  return;
}



// --- FUN_006fc1e0 @ 006fc1e0 (15 bytes) ---

void FUN_006fc1e0(undefined4 param_1)

{
  DAT_00d44064 = param_1;
  return;
}



