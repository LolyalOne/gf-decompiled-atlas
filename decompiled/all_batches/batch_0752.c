// === GrandFantasia.exe FULL DECOMPILE batch_0752.c (funcs 30041..30080 / 52225) ===

// --- FUN_00b97990 @ 00b97990 (413 bytes) ---

void FUN_00b97990(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x50))((int)*(short *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (*(int *)(iVar1 + 0x10) == *(int *)(iVar3 + 4)) {
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&param_1);
      if (*(short *)(iVar1 + 0x14) == 4) {
        param_1 = CONCAT31(param_1._1_3_,*(char *)(piVar2[2] + 0x1c) + '\x01');
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 8))(param_1);
        iVar3 = piVar2[2];
        if (*(int *)(iVar3 + 0xe0) == 0) {
          local_14 = *(undefined4 *)(iVar4 + 8);
          local_10 = *(undefined4 *)(iVar4 + 0xc);
        }
        else {
          local_14 = *(undefined4 *)(iVar4 + 0x98);
          local_10 = *(undefined4 *)(iVar4 + 0x9c);
        }
        local_c = *(undefined4 *)(iVar3 + 0x100);
        local_8 = *(undefined4 *)(iVar3 + 0x104);
        local_1c[0] = 0x14;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,local_1c);
      }
      if ((*(short *)(iVar1 + 0x14) == 0x36) || (*(short *)(iVar1 + 0x14) == 0x37)) {
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_1);
      }
    }
    local_c = *(undefined4 *)(iVar1 + 0x10);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_10);
    local_c = *(undefined4 *)(iVar1 + 0x10);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_10);
    local_c = *(undefined4 *)(iVar1 + 0x10);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_10);
  }
  return;
}



// --- FUN_00b97b30 @ 00b97b30 (573 bytes) ---

void FUN_00b97b30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  param_1 = FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (param_1 != 0) {
    FUN_0062f480(iVar1);
    if (*(int *)(iVar1 + 0x20) == 0) {
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10e,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10f,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x112,&local_c);
    }
    else {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = *(int *)(iVar1 + 0x20) + -1;
      FUN_00603a70(iVar3);
      iVar3 = FUN_00624c70(iVar3);
      if (iVar3 != 0) {
        iVar3 = FUN_006a6bd0();
        if (iVar3 != 0) {
          local_8 = *(undefined4 *)(iVar1 + 0x10);
          local_c = 0x90;
          iVar3 = *DAT_00d76b9c;
          uVar2 = FUN_006a6bd0(&local_c);
          (**(code **)(iVar3 + 0x10))(uVar2);
        }
      }
    }
    iVar3 = FUN_00604210();
    if (*(int *)(iVar1 + 0x10) == *(int *)(iVar3 + 0x114)) {
      local_c = *(undefined4 *)(iVar1 + 0x20);
      local_8 = *(undefined4 *)(iVar1 + 0x14);
      local_10 = 7;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      iVar3 = DAT_00d7cdd4;
      puVar4 = (undefined4 *)FUN_0062a180(&local_c,iVar1 + 0x14);
      if (((undefined *)*puVar4 == (undefined *)0x0) || ((undefined *)*puVar4 != &DAT_00d7cdd0)) {
        FUN_004dd294();
      }
      if (puVar4[1] != iVar3) {
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&param_1);
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&param_1);
      }
    }
    FUN_0062ec30(1);
  }
  return;
}



// --- FUN_00b97d70 @ 00b97d70 (573 bytes) ---

void FUN_00b97d70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  param_1 = FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (param_1 != 0) {
    FUN_0062ebe0(iVar1);
    if (*(int *)(iVar1 + 0x1c) == 0) {
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10e,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10f,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_c);
      local_8 = *(undefined4 *)(iVar1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x112,&local_c);
    }
    else {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = *(int *)(iVar1 + 0x1c) + -1;
      FUN_00603a70(iVar3);
      iVar3 = FUN_00624c70(iVar3);
      if (iVar3 != 0) {
        iVar3 = FUN_006a6bd0();
        if (iVar3 != 0) {
          local_8 = *(undefined4 *)(iVar1 + 0x10);
          local_c = 0x90;
          iVar3 = *DAT_00d76b9c;
          uVar2 = FUN_006a6bd0(&local_c);
          (**(code **)(iVar3 + 0x10))(uVar2);
        }
      }
    }
    iVar3 = FUN_00604210();
    if (*(int *)(iVar1 + 0x10) == *(int *)(iVar3 + 0x114)) {
      local_c = *(undefined4 *)(iVar1 + 0x1c);
      local_8 = *(undefined4 *)(iVar1 + 0x14);
      local_10 = 8;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      iVar3 = DAT_00d7cdd4;
      puVar4 = (undefined4 *)FUN_0062a180(&local_c,iVar1 + 0x14);
      if (((undefined *)*puVar4 == (undefined *)0x0) || ((undefined *)*puVar4 != &DAT_00d7cdd0)) {
        FUN_004dd294();
      }
      if (puVar4[1] != iVar3) {
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&param_1);
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&param_1);
      }
    }
    FUN_0062ec30(1);
  }
  return;
}



// --- FUN_00b97fb0 @ 00b97fb0 (454 bytes) ---

void FUN_00b97fb0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))();
    if (iVar2 != 0x207) {
      FUN_00631000(param_1);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2c,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2d,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10e,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10f,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_c);
      local_8 = *(undefined4 *)(param_1 + 0x10);
      local_c = 0x90;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x112,&local_c);
      FUN_0062ec30(1);
      iVar2 = FUN_00604210();
      if ((*(int *)(param_1 + 0x10) == *(int *)(iVar2 + 0x114)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        local_c = 9;
        local_8 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      }
    }
  }
  return;
}



// --- FUN_00b98180 @ 00b98180 (288 bytes) ---

void FUN_00b98180(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar1);
  iVar1 = FUN_00624c70(iVar1);
  if (iVar1 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = FUN_00603a70();
    iVar1 = *(int *)(iVar1 + 8);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603010(*(undefined4 *)(iVar1 + 0x168));
    if (((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(), (uVar3 & 0x103) == 0x103))
       && (piVar2[0x3f] == (int)*(short *)(param_1 + 0x10))) {
      FUN_00b90330(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x18));
      return;
    }
    FUN_006a92c0(*(undefined2 *)(param_1 + 0x12));
    FUN_006a7060(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x18));
    if (*(int *)(param_1 + 0x1c) != 0) {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x44))(*(int *)(param_1 + 0x1c));
      local_c = 0xbb;
      iVar1 = *DAT_00d76b9c;
      uVar4 = FUN_006a6bd0(&local_c);
      (**(code **)(iVar1 + 0x10))(uVar4);
    }
  }
  return;
}



// --- FUN_00b982a0 @ 00b982a0 (83 bytes) ---

void FUN_00b982a0(int param_1)

{
  byte bVar1;
  int *piVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    bVar1 = (**(code **)(*piVar2 + 4))();
    if ((bVar1 & 0x13) == 0x13) {
      FUN_006b6e80(*(undefined2 *)(param_1 + 0x14));
    }
  }
  return;
}



// --- FUN_00b98300 @ 00b98300 (175 bytes) ---

void FUN_00b98300(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 4))();
    if ((uVar3 & 0x103) == 0x103) {
      iVar1 = piVar2[1];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar4 = FUN_00603a70();
      if ((iVar1 == *(int *)(*(int *)(iVar4 + 8) + 0x168)) && (piVar2[0x3f] == 0)) {
        local_c = 0x153;
        local_8 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa2,&local_c);
      }
      FUN_00b90900((int)*(short *)(param_1 + 0x14));
    }
  }
  return;
}



// --- FUN_00b983b0 @ 00b983b0 (491 bytes) ---

void FUN_00b983b0(int param_1)

{
  undefined1 local_100 [224];
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3674c;
  local_10 = ExceptionList;
  local_20 = 0x96;
  local_1c = param_1;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_20);
  FUN_00addc80(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),param_1 + 0x20,
               *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),param_1 + 0x44,
               param_1 + 0x60,*(undefined2 *)(param_1 + 0x7c),*(undefined2 *)(param_1 + 0x7e),
               *(undefined2 *)(param_1 + 0x80),*(undefined2 *)(param_1 + 0x82),
               *(undefined2 *)(param_1 + 0x84),*(undefined1 *)(param_1 + 0x86),
               *(undefined2 *)(param_1 + 0x88),*(undefined2 *)(param_1 + 0x8a),
               *(undefined2 *)(param_1 + 0x8c),*(undefined2 *)(param_1 + 0x8e),
               *(undefined2 *)(param_1 + 0x90),*(undefined2 *)(param_1 + 0x92),
               *(undefined2 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
               *(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),
               *(undefined1 *)(param_1 + 0xa4),*(undefined1 *)(param_1 + 0xa5),
               *(undefined1 *)(param_1 + 0xa6),*(undefined1 *)(param_1 + 0xa7),
               *(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa),
               *(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae),
               *(undefined2 *)(param_1 + 0x90),*(undefined2 *)(param_1 + 0xb2),
               *(undefined2 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8),
               *(undefined2 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0),
               *(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc6),
               *(undefined4 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xcc),
               *(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0),
               *(undefined2 *)(param_1 + 0xd2),*(undefined2 *)(param_1 + 0xd4),
               *(undefined2 *)(param_1 + 0xd6),*(undefined2 *)(param_1 + 0xd8),
               *(undefined2 *)(param_1 + 0xda),*(undefined2 *)(param_1 + 0xdc),1);
  local_14 = local_100;
  local_18 = 0x96;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x28,&local_18);
  FUN_00addf30();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b985a0 @ 00b985a0 (270 bytes) ---

void FUN_00b985a0(undefined4 param_1,byte *param_2,ushort param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 ****ppppuVar4;
  uint uVar5;
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  char local_24 [19];
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3675e;
  local_10 = ExceptionList;
  DAT_00d715ac = "error.log";
  ExceptionList = &local_10;
  uVar2 = FUN_004fea80("XTrap:%s, %ld",param_1,(int)(short)param_3);
  FUN_004fe9a0(&stack0x0000000f,uVar2);
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
  local_8 = 0;
  if (0 < (short)param_3) {
    uVar5 = (uint)param_3;
    do {
      local_24[0] = '\0';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = '\0';
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_24[8] = '\0';
      local_24[9] = '\0';
      local_24[10] = '\0';
      local_24[0xb] = '\0';
      local_24[0xc] = '\0';
      local_24[0xd] = '\0';
      local_24[0xe] = '\0';
      local_24[0xf] = '\0';
      _sprintf_s(local_24,0xf,"%02x ",(uint)*param_2);
      pcVar3 = local_24;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(local_24,(int)pcVar3 - (int)(local_24 + 1));
      param_2 = param_2 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    ppppuVar4 = (undefined4 ****)local_3c[0];
    if (0xf < local_28) goto LAB_00b9866d;
  }
  ppppuVar4 = local_3c;
LAB_00b9866d:
  DAT_00d715ac = "error.log";
  uVar2 = FUN_004fea80("XTrap:%s, %s",param_1,ppppuVar4);
  FUN_004fe9a0(&local_11,uVar2);
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b986c0 @ 00b986c0 (751 bytes) ---

void FUN_00b986c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 local_11c [244];
  undefined4 local_28;
  uint local_24;
  undefined2 *local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36789;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(short *)(param_1 + 0x2e) != -1) {
    ExceptionList = &local_10;
    iVar2 = FUN_00401370(0xf4);
    puVar4 = (undefined2 *)0x0;
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006c3880();
    }
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined2 *)(iVar2 + 0x6c) = *(undefined2 *)(param_1 + 0x40);
    *(undefined2 *)(iVar2 + 0x6e) = *(undefined2 *)(param_1 + 0x42);
    local_8 = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_1 + 0x44);
    FUN_004095b0(param_1 + 0x48,0,0xffffffff);
    *(byte *)(iVar2 + 0x91) =
         *(byte *)(iVar2 + 0x91) ^ (*(byte *)(param_1 + 100) ^ *(byte *)(iVar2 + 0x91)) & 7;
    *(byte *)(iVar2 + 0x90) =
         *(byte *)(iVar2 + 0x90) ^
         ((*(char *)(param_1 + 0x65) != '\0') << 4 ^ *(byte *)(iVar2 + 0x90)) & 0x10;
    *(byte *)(iVar2 + 0x91) =
         *(byte *)(iVar2 + 0x91) ^
         (*(char *)(param_1 + 0x66) * '\b' ^ *(byte *)(iVar2 + 0x91)) & 0x18;
    *(undefined2 *)(iVar2 + 0xa6) = *(undefined2 *)(param_1 + 0x6a);
    *(undefined2 *)(iVar2 + 0x96) = *(undefined2 *)(param_1 + 0x68);
    *(undefined2 *)(iVar2 + 0x94) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(param_1 + 0x78);
    *(undefined2 *)(iVar2 + 0xb4) = *(undefined2 *)(param_1 + 0x7c);
    *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(param_1 + 0x80);
    *(undefined2 *)(iVar2 + 0xbc) = *(undefined2 *)(param_1 + 0x84);
    *(undefined2 *)(iVar2 + 0xbe) = *(undefined2 *)(param_1 + 0x86);
    *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(param_1 + 0x88);
    *(undefined2 *)(iVar2 + 0xc4) = *(undefined2 *)(param_1 + 0x8c);
    *(undefined2 *)(iVar2 + 0xc6) = *(undefined2 *)(param_1 + 0x8e);
    *(undefined2 *)(iVar2 + 200) = *(undefined2 *)(param_1 + 0x90);
    *(undefined2 *)(iVar2 + 0xca) = *(undefined2 *)(param_1 + 0x92);
    *(undefined2 *)(iVar2 + 0x60) = *(undefined2 *)(param_1 + 0x34);
    *(undefined2 *)(iVar2 + 0x62) = *(undefined2 *)(param_1 + 0x36);
    *(undefined2 *)(iVar2 + 100) = *(undefined2 *)(param_1 + 0x38);
    *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x3a);
    *(undefined2 *)(iVar2 + 0x68) = *(undefined2 *)(param_1 + 0x3c);
    *(undefined2 *)(iVar2 + 0x6a) = *(undefined2 *)(param_1 + 0x3e);
    *(undefined2 *)(iVar2 + 0x98) = *(undefined2 *)(param_1 + 0x6c);
    *(undefined2 *)(iVar2 + 0x9a) = *(undefined2 *)(param_1 + 0x6e);
    *(undefined2 *)(iVar2 + 0x9c) = *(undefined2 *)(param_1 + 0x70);
    *(undefined2 *)(iVar2 + 0x9e) = *(undefined2 *)(param_1 + 0x72);
    *(undefined2 *)(iVar2 + 0xa0) = *(undefined2 *)(param_1 + 0x74);
    *(undefined2 *)(iVar2 + 0xa2) = *(undefined2 *)(param_1 + 0x76);
    *(undefined2 *)(iVar2 + 0xcc) = *(undefined2 *)(param_1 + 0x94);
    *(undefined2 *)(iVar2 + 0xce) = *(undefined2 *)(param_1 + 0x96);
    *(undefined2 *)(iVar2 + 0xd0) = *(undefined2 *)(param_1 + 0x98);
    *(undefined2 *)(iVar2 + 0xd2) = *(undefined2 *)(param_1 + 0x9a);
    *(undefined2 *)(iVar2 + 0xd4) = *(undefined2 *)(param_1 + 0x9c);
    iVar3 = FUN_00401370(0x150);
    local_8 = 1;
    if (iVar3 != 0) {
      puVar4 = (undefined2 *)FUN_0070ba50();
    }
    local_8 = 0xffffffff;
    *puVar4 = 0;
    FUN_006c3c50(iVar2);
    local_8 = 2;
    FUN_006a2dc0(local_11c);
    local_8 = 0xffffffff;
    FUN_006c3820();
    local_24 = (uint)*(ushort *)(param_1 + 0x2e);
    local_28 = 0x11;
    local_20 = puVar4;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    param_1 = iVar3;
  }
  if (*(uint *)(iVar1 + 0x28) < 0x10) {
    local_18 = iVar1 + 0x14;
  }
  else {
    local_18 = *(int *)(iVar1 + 0x14);
  }
  param_1 = CONCAT31(param_1._1_3_,*(undefined1 *)(iVar1 + 0x2c));
  local_14 = param_1;
  local_1c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b989b0 @ 00b989b0 (1035 bytes) ---

void FUN_00b989b0(undefined1 *param_1)

{
  undefined1 *puVar1;
  short sVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_bc [4];
  uint local_b8;
  char *pcStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  char *local_a8;
  uint *local_a4;
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24 [5];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar3 = param_1;
  piVar6 = DAT_00d7c4e4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c367ce;
  local_10 = ExceptionList;
  sVar2 = *(short *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if ((0x305f < sVar2) && (ExceptionList = &local_10, sVar2 < 0x3064)) {
    puVar1 = param_1 + 0x14;
    local_a4 = (uint *)0xf;
    local_a8 = (char *)0x0;
    local_b8 = local_b8 & 0xffffff00;
    ExceptionList = &local_10;
    param_1 = auStack_bc;
    FUN_004095b0(puVar1,0,0xffffffff);
    iVar5 = (**(code **)(*piVar6 + 0x3c))(local_48);
    local_8 = 0;
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      local_a4 = (uint *)(iVar5 + 4);
    }
    else {
      local_a4 = *(uint **)(iVar5 + 4);
    }
    local_a8 = (char *)0xb98a51;
    FUN_00409840();
    local_8 = CONCAT31(local_8._1_3_,2);
    if (0xf < local_30) {
      local_a4 = (uint *)local_44;
                    /* WARNING: Subroutine does not return */
      local_a8 = &UNK_00b98a63;
      FUN_004013b0();
    }
    local_a4 = (uint *)0x9;
    local_a8 = "killtower";
    uStack_ac = local_50;
    puStack_b0 = (undefined4 *)0x0;
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    pcStack_b4 = (char *)0xb98a8d;
    iVar5 = FUN_00535f10();
    if (iVar5 == 0) {
      local_a4 = local_24 + 2;
      local_24[2] = 2;
      local_24[4] = 1;
      local_a8 = (char *)0x11;
      uStack_ac = 0xb98ab5;
      local_24[3] = sVar2 + -0x3060;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      if (local_4c < 0x10) {
        ExceptionList = local_10;
        return;
      }
      uStack_ac = local_60;
                    /* WARNING: Subroutine does not return */
      puStack_b0 = (undefined4 *)&UNK_00b98ac7;
      FUN_004013b0();
    }
    local_a8 = local_64;
    local_a4 = (uint *)&DAT_00c4f132;
    uStack_ac = 0xb98aeb;
    cVar4 = FUN_005ebf40();
    if (cVar4 != '\0') {
      local_a4 = local_24 + 2;
      local_24[2] = 2;
      local_24[4] = 0;
      local_a8 = (char *)0x11;
      uStack_ac = 0xb98b16;
      local_24[3] = sVar2 + -0x3060;
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
    local_8 = 0xffffffff;
    if (0xf < local_4c) {
      local_a4 = (uint *)local_60;
                    /* WARNING: Subroutine does not return */
      local_a8 = &UNK_00b98b2b;
      FUN_004013b0();
    }
  }
  piVar6 = DAT_00d7c4e4;
  local_8 = 0xffffffff;
  sVar2 = *(short *)(puVar3 + 0x10);
  if ((sVar2 == 0x31a5) || (sVar2 == 0x31a6)) {
    local_24[4] = (uint)sVar2;
    local_a4 = local_24 + 3;
    local_24[3] = 0x172;
    local_a8 = (char *)0x69;
  }
  else {
    param_1 = auStack_bc;
    local_a4 = (uint *)0xf;
    local_a8 = (char *)0x0;
    local_b8 = local_b8 & 0xffffff00;
    FUN_004095b0(puVar3 + 0x14,0,0xffffffff);
    iVar5 = (**(code **)(*piVar6 + 0x3c))(local_48);
    local_8 = 3;
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      local_24[4] = iVar5 + 4;
    }
    else {
      local_24[4] = *(int *)(iVar5 + 4);
    }
    local_24[3] = (uint)*(ushort *)(puVar3 + 0x10);
    local_24[2] = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,local_24 + 2);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
      local_a4 = (uint *)local_44;
                    /* WARNING: Subroutine does not return */
      local_a8 = &UNK_00b98bd4;
      FUN_004013b0();
    }
    sVar2 = *(short *)(puVar3 + 0x10);
    if (0x24c4 < sVar2) {
      if (sVar2 == 0x24d6) {
        local_a4 = (uint *)0x30;
        local_a8 = (char *)0xb98d1c;
        (**(code **)(*DAT_00d76b9c + 0x80))();
        local_a8 = "L11";
        uStack_ac = 0xb98d26;
        param_1 = (undefined1 *)FUN_00455150();
        local_8 = 4;
        if (DAT_00d7574c == 0) {
          local_a8 = (char *)0xb98d42;
          FUN_005ef300();
        }
        local_a8 = (char *)0xb98d4d;
        piVar6 = (int *)FUN_00603a70();
        local_a8 = (char *)0x2;
        uStack_ac = 0x3f800000;
        puStack_b0 = &param_1;
        pcStack_b4 = "s92061";
        local_b8 = 0xb98d6b;
        local_a8 = (char *)FUN_00610b50();
        local_8._0_1_ = 5;
        uStack_ac = 0xb98d79;
        (**(code **)(*piVar6 + 0x1c))();
        local_8 = CONCAT31(local_8._1_3_,4);
        uStack_ac = 0xb98d87;
        FUN_006702d0();
        local_8 = 0xffffffff;
        uStack_ac = 0xb98d96;
        FUN_00401710();
        ExceptionList = local_10;
        return;
      }
      if (sVar2 != 0x289b) {
        ExceptionList = local_10;
        return;
      }
      local_a4 = &local_2c;
      local_2c = 0x3ea;
      local_28 = 1;
      local_a8 = (char *)0x13;
      uStack_ac = 0xb98cf7;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return;
    }
    if (sVar2 == 0x24c4) {
      local_a4 = (uint *)0x2;
      local_a8 = (char *)0xb98cab;
      (**(code **)(*DAT_00d76b9c + 0x80))();
    }
    else {
      if (sVar2 == 0x238d) {
        local_a4 = (uint *)0x10;
        local_a8 = (char *)0xb98c22;
        (**(code **)(*DAT_00d76b9c + 0x80))();
        local_a8 = "L11";
        uStack_ac = 0xb98c2f;
        FUN_004128c0();
        local_8 = 6;
        local_a8 = (char *)0xb98c3c;
        FUN_005ef690();
        local_a8 = (char *)0xb98c43;
        piVar6 = (int *)FUN_00603a70();
        local_a8 = (char *)0x2;
        uStack_ac = 0x3f800000;
        puStack_b0 = &param_1;
        pcStack_b4 = "s92061";
        local_b8 = 0xb98c5e;
        local_a8 = (char *)FUN_00610b50();
        local_8._0_1_ = 7;
        uStack_ac = 0xb98c6c;
        (**(code **)(*piVar6 + 0x1c))();
        local_8 = CONCAT31(local_8._1_3_,6);
        uStack_ac = 0xb98c77;
        FUN_006702d0();
        local_8 = 0xffffffff;
        uStack_ac = 0xb98c86;
        FUN_00401710();
        ExceptionList = local_10;
        return;
      }
      if (sVar2 != 0x2447) {
        ExceptionList = local_10;
        return;
      }
    }
    local_a4 = local_24;
    local_24[0] = 0x3ea;
    local_24[1] = 1;
    local_a8 = (char *)0x13;
  }
  uStack_ac = 0xb98dc9;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b98de0 @ 00b98de0 (563 bytes) ---

void FUN_00b98de0(undefined4 *****param_1)

{
  char cVar1;
  undefined4 ****ppppuVar2;
  undefined4 *****pppppuVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 ****local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined4 ****local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 ****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pppppuVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c367e8;
  local_10 = ExceptionList;
  ppppuVar2 = param_1[4];
  uVar7 = 0;
  if ((ppppuVar2 == (undefined4 ****)0x0) &&
     ((param_1[6] == (undefined4 ****)0x0 || ((int)param_1[7] - (int)param_1[6] >> 2 == 0)))) {
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (undefined4 ****)((uint)local_4c[0] & 0xffffff00);
    ExceptionList = &local_10;
    FUN_004096a0("Mission DialogView have no dialog",0x21);
    local_8 = 0;
    local_14 = local_4c[0];
    if (local_38 < 0x10) {
      local_14 = local_4c;
    }
    local_18 = 0xd;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    pppppuVar3 = (undefined4 *****)local_4c[0];
    uVar7 = local_38;
  }
  else {
    ExceptionList = &local_10;
    if ((int)ppppuVar2 < 0) {
      ExceptionList = &local_10;
      param_1[4] = (undefined4 ****)((uint)ppppuVar2 & 0xffff);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ****)((uint)local_30[0] & 0xffffff00);
    FUN_004096a0("Mission DialogView",0x12);
    local_8 = 1;
    local_14 = local_30[0];
    if (local_1c < 0x10) {
      local_14 = local_30;
    }
    local_18 = 0xd;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    for (; (ppppuVar2 = pppppuVar3[6], ppppuVar2 != (undefined4 ****)0x0 &&
           (uVar7 < (uint)((int)pppppuVar3[7] - (int)ppppuVar2 >> 2))); uVar7 = uVar7 + 1) {
      if ((ppppuVar2 == (undefined4 ****)0x0) ||
         ((uint)((int)pppppuVar3[7] - (int)ppppuVar2 >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      pcVar4 = (char *)FUN_004fea80("[%d]. %d",uVar7,pppppuVar3[6][uVar7]);
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
      local_14 = local_30[0];
      if (local_1c < 0x10) {
        local_14 = local_30;
      }
      local_18 = 0xd;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    }
    param_1 = (undefined4 *****)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&param_1);
    local_18 = 0x80;
    local_14 = pppppuVar3;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_18);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar5 = (int *)FUN_00603a70();
    (**(code **)(*piVar5 + 0x80))(pppppuVar3[0x12],pppppuVar3[0x13]);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar5 = (int *)FUN_00603a70();
    (**(code **)(*piVar5 + 0x84))(0x13);
    pppppuVar3 = (undefined4 *****)local_30[0];
    uVar7 = local_1c;
  }
  if (0xf < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(pppppuVar3);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b99020 @ 00b99020 (1284 bytes) ---

void FUN_00b99020(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 ******ppppppuVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *****local_48 [5];
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  char *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3681a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar12 = param_1;
  piVar5 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  (**(code **)(*piVar5 + 0x54))(5,*(undefined2 *)(iVar12 + 0x14),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar6 = FUN_00603a70();
  if (*(int *)(iVar12 + 0x10) == *(int *)(iVar6 + 4)) {
    local_14 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_14);
    local_14 = 0x42;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_14);
    local_14 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_14);
    local_14 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_14);
    local_14 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_14);
    local_14 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_14);
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
    iVar6 = FUN_004dcc30();
    iVar7 = FUN_00604210();
    if (*(int *)(iVar7 + 0x1c) == iVar6) {
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38ba);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_00409840(iVar6);
      local_8 = 0;
      ppppppuVar8 = (undefined4 ******)local_48[0];
      if (local_34 < 0x10) {
        ppppppuVar8 = local_48;
      }
      FUN_0060ca20(ppppppuVar8,1,0,0,0xffffff);
      cVar4 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
      if (cVar4 != '\0') {
        local_14 = 0x3ed;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_14);
      }
      local_8 = 0xffffffff;
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48[0]);
      }
    }
  }
  sVar2 = *(short *)(iVar12 + 0x14);
  if (((sVar2 == 6) || (sVar2 == 0x10)) || (sVar2 == 0x1f)) {
    iVar6 = FUN_00455150(&DAT_00c8e3f4);
    local_2c = 0x3f800000;
    local_30 = 1;
    local_28 = 2;
    local_24 = 0xffffffff;
    if (iVar6 != 0) {
      LOCK();
      *(int *)(iVar6 + -8) = *(int *)(iVar6 + -8) + 1;
      UNLOCK();
    }
    local_1c = "s92051";
    local_8._0_1_ = 4;
    local_8._1_3_ = 0;
    local_20 = iVar6;
    local_18 = iVar6;
    (**(code **)(*piVar5 + 0x1c))(&local_30);
    iVar12 = local_20;
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_20 != 0) {
      local_14 = (uint)*(ushort *)(local_20 + -2);
      piVar10 = (int *)(local_20 + -8);
      LOCK();
      iVar7 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(iVar12,local_14);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    iVar12 = param_1;
    if (iVar6 != 0) {
      uVar3 = *(undefined2 *)(iVar6 + -2);
      piVar10 = (int *)(iVar6 + -8);
      LOCK();
      iVar7 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(iVar6,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        iVar12 = param_1;
      }
    }
  }
  else {
    param_1 = FUN_00455150(&DAT_00c8e3f4);
    local_8 = 1;
    uVar9 = FUN_00610b50("s92011",&param_1,0x3f800000,2);
    local_8._0_1_ = 2;
    (**(code **)(*piVar5 + 0x1c))(uVar9);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_006702d0();
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  iVar6 = piVar5[2];
  if (*(int *)(iVar6 + 0x168) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar5 = (int *)FUN_00603010(*(undefined4 *)(iVar6 + 0x168));
    if ((piVar5 != (int *)0x0) && (uVar11 = (**(code **)(*piVar5 + 4))(), (uVar11 & 0x103) == 0x103)
       ) {
      FUN_00b8fc20(0xcf0);
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar6 = FUN_00603a70();
  if (*(int *)(iVar6 + 4) != *(int *)(iVar12 + 0x10)) goto LAB_00b99502;
  iVar12 = FUN_00604210();
  if (*(int *)(iVar12 + 0x1c) == 0x2d) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2687);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      uVar17 = 0xffffff;
      uVar16 = 0;
      uVar15 = 0;
      iVar12 = iVar12 + 4;
      uVar14 = 1;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
      uVar17 = 0xffffff;
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 1;
    }
LAB_00b994a6:
    FUN_0060ca20(iVar12,uVar14,uVar15,uVar16,uVar17);
  }
  else {
    iVar12 = FUN_00604210();
    if (*(int *)(iVar12 + 0x1c) == 0x3c) {
      uVar9 = 0x2688;
LAB_00b9949b:
      uVar17 = 0xffffff;
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 1;
      iVar12 = FUN_005f96d0(uVar9);
      goto LAB_00b994a6;
    }
    iVar12 = FUN_00604210();
    if (*(int *)(iVar12 + 0x1c) == 0x4b) {
      uVar9 = 0x2689;
      goto LAB_00b9949b;
    }
    iVar12 = FUN_00604210();
    if (*(int *)(iVar12 + 0x1c) == 0x5b) {
      uVar9 = 0x3669;
      goto LAB_00b9949b;
    }
    iVar12 = FUN_00604210();
    if (*(int *)(iVar12 + 0x1c) == 100) {
      uVar9 = 2;
      FUN_005ef6b0(2);
      iVar12 = FUN_00a32470(uVar9);
      if (iVar12 != 0) {
        uVar9 = 0x4309;
        goto LAB_00b9949b;
      }
    }
  }
  iVar12 = (**(code **)(*DAT_00d7c4e4 + 0xb8))(0x28);
  FUN_005ec360();
  cVar4 = FUN_005ec040(0x1000);
  if (cVar4 == '\0') {
    if (iVar12 == 0) goto LAB_00b99502;
    bVar1 = *(byte *)(iVar12 + 0x21);
    iVar12 = FUN_00604210();
    bVar13 = *(uint *)(iVar12 + 0x1c) == (uint)bVar1;
  }
  else {
    iVar12 = FUN_00604210();
    bVar13 = *(int *)(iVar12 + 0x1c) == 0x37;
  }
  if (bVar13) {
    FUN_00637060(100);
  }
LAB_00b99502:
  (**(code **)(*DAT_00d76b9c + 0x80))(0x27);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b99530 @ 00b99530 (464 bytes) ---

void FUN_00b99530(int param_1)

{
  char cVar1;
  code *pcVar2;
  undefined4 ****ppppuVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36834;
  local_10 = ExceptionList;
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0("Mission List UI",0xf);
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 8))(0x15);
  local_18 = 0x39;
  local_14 = (undefined4 ***)param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_18);
  local_14 = local_4c[0];
  if (local_38 < 0x10) {
    local_14 = local_4c;
  }
  local_18 = 0xd;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  local_8 = CONCAT31(local_8._1_3_,1);
  switch(*(undefined2 *)(param_1 + 0x10)) {
  case 1:
    uVar7 = 4;
    pcVar6 = "open";
    break;
  case 2:
    uVar7 = 6;
    pcVar6 = "reward";
    break;
  case 3:
    uVar7 = 8;
    pcVar6 = "on-going";
    break;
  case 4:
    uVar7 = 6;
    pcVar6 = "finish";
    break;
  default:
    goto switchD_00b995e0_default;
  }
  FUN_004096a0(pcVar6,uVar7);
  ppppuVar3 = (undefined4 ****)local_30[0];
  if (local_1c < 0x10) {
switchD_00b995e0_default:
    ppppuVar3 = local_30;
  }
  pcVar4 = (char *)FUN_004fea80("Mission_ID[%d]: State[%s]",*(undefined4 *)(param_1 + 0x14),
                                ppppuVar3);
  pcVar6 = pcVar4;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
  local_14 = local_4c[0];
  if (local_38 < 0x10) {
    local_14 = local_4c;
  }
  local_18 = 0xd;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar5 = (int *)FUN_00603a70();
  pcVar2 = *(code **)(*piVar5 + 0x80);
  piVar5[0xb1] = *(int *)(param_1 + 0x14);
  *(undefined2 *)(piVar5 + 0xb2) = *(undefined2 *)(param_1 + 0x10);
  (*pcVar2)(*(undefined4 *)(param_1 + 0x18),0);
  (**(code **)(*piVar5 + 0x84))(0x15);
  if (local_1c < 0x10) {
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    local_1c = 0xf;
    if (local_38 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_00b99720 @ 00b99720 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b99720(int param_1)

{
  undefined4 ***pppuVar1;
  undefined1 local_38 [4];
  undefined4 **local_34 [5];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36846;
  local_10 = ExceptionList;
  local_1c = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x30);
  local_14 = *(undefined4 *)(param_1 + 0x34);
  ExceptionList = &local_10;
  FUN_006829f0(local_38,param_1 + 0x10,&DAT_00c92820);
  local_8 = 0;
  pppuVar1 = (undefined4 ***)local_34[0];
  if (local_20 < 0x10) {
    pppuVar1 = local_34;
  }
  FUN_006c8920(pppuVar1,&local_1c,_DAT_00c8b788);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b997c0 @ 00b997c0 (177 bytes) ---

void FUN_00b997c0(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  puVar2 = (undefined2 *)(param_1 + 0x10);
  FUN_00682540(&local_c,puVar2);
  local_10 = *(int *)(iVar1 + 0x324);
  if ((local_c == 0) || (local_c != iVar1 + 800)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *(undefined2 *)(local_8 + 0xe) = *(undefined2 *)(param_1 + 0x12);
    return;
  }
  param_1 = CONCAT22(*(undefined2 *)(param_1 + 0x12),*puVar2);
  FUN_008b98f0(local_18,&param_1);
  return;
}



// --- FUN_00b99880 @ 00b99880 (196 bytes) ---

void FUN_00b99880(void)

{
  undefined4 *puVar1;
  undefined4 local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3685b;
  local_10 = ExceptionList;
  local_1c = 0x3ea;
  local_18 = 1;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&local_1c);
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,"ZoneServer Connection close by ZoneServer \n");
  local_18 = FUN_00401370(0x14);
  local_8 = 0;
  if (local_18 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_00af7da0(0);
  }
  local_8 = 0xffffffff;
  if (*(char *)(puVar1 + 4) == '\0') {
    FUN_005ec950();
    FUN_005ec9b0();
  }
  else if (*(char *)(puVar1 + 4) == '\x01') {
    FUN_00a333c0(6);
  }
  (**(code **)*puVar1)(1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b99950 @ 00b99950 (679 bytes) ---

void FUN_00b99950(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  
  iVar2 = FUN_00604210();
  fVar7 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x207);
  uVar1 = param_1;
  if (((NAN(fVar7) || NAN((float10)(float)PTR_00c46888)) == (fVar7 == (float10)(float)PTR_00c46888))
     && (*(short *)(param_1 + 0x10) == 3)) {
    *(undefined2 *)(*(int *)(iVar2 + 0x208) + 0x360) = *(undefined2 *)(param_1 + 0x14);
    *(undefined2 *)(*(int *)(iVar2 + 0x208) + 0x364) = *(undefined2 *)(param_1 + 0x12);
    FUN_005f3210();
    FUN_005f3210();
    FUN_005f3210();
    uVar5 = 0;
    if (*(int *)(uVar1 + 0x28) != 0) {
      do {
        uVar3 = FUN_00745a90(uVar5);
        FUN_008093a0(uVar3);
        puVar4 = (ushort *)FUN_00b9f880(uVar5);
        param_1 = (uint)*puVar4;
        FUN_008094a0(&param_1);
        uVar3 = FUN_00808fd0(uVar5);
        FUN_00809420(uVar3);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(uVar1 + 0x28));
    }
  }
  else {
    *(undefined2 *)(*(int *)(iVar2 + 0x208) + 0x360) = *(undefined2 *)(param_1 + 0x14);
    *(undefined2 *)(*(int *)(iVar2 + 0x208) + 0x362) = *(undefined2 *)(param_1 + 0x12);
    FUN_005f3210();
    FUN_005f3210();
    FUN_005f3210();
    FUN_005f3210();
    uVar5 = 0;
    if (*(int *)(uVar1 + 0x28) != 0) {
      do {
        uVar3 = FUN_00745a90(uVar5);
        FUN_008093a0(uVar3);
        puVar4 = (ushort *)FUN_00b9f880(uVar5);
        param_1 = (uint)*puVar4;
        FUN_008094a0(&param_1);
        uVar3 = FUN_00808fd0(uVar5);
        FUN_00809420(uVar3);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(uVar1 + 0x28));
    }
    param_1 = 0;
    if (*(int *)(uVar1 + 100) != 0) {
      do {
        uVar5 = *(uint *)(uVar1 + 0x60);
        if (*(int *)(uVar1 + 100) + uVar5 < uVar5) {
          FUN_004dd294();
        }
        uVar5 = uVar5 + param_1;
        if ((*(int *)(uVar1 + 100) + *(uint *)(uVar1 + 0x60) < uVar5) ||
           (uVar5 < *(uint *)(uVar1 + 0x60))) {
          FUN_004dd294();
        }
        uVar6 = uVar5 >> 2;
        if ((uint)(*(int *)(uVar1 + 100) + *(int *)(uVar1 + 0x60)) <= uVar5) {
          FUN_004dd294();
        }
        if (*(uint *)(uVar1 + 0x5c) <= uVar6) {
          uVar6 = uVar6 - *(uint *)(uVar1 + 0x5c);
        }
        FUN_008093a0(*(int *)(*(int *)(uVar1 + 0x58) + uVar6 * 4) + (uVar5 & 3) * 4);
        param_1 = param_1 + 1;
      } while (param_1 < *(uint *)(uVar1 + 100));
    }
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xbd,&param_1);
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x5f,&param_1);
  return;
}



// --- FUN_00b99c00 @ 00b99c00 (385 bytes) ---

void FUN_00b99c00(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int *local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  piVar1 = (int *)(param_1 + 0x10);
  FUN_0067d110(&local_c,piVar1);
  local_10 = *(int *)(iVar2 + 0x33c);
  if ((local_c == 0) || (local_c != iVar2 + 0x338)) {
    FUN_004dd294();
  }
  if (local_8 == (int *)local_10) {
    piVar3 = (int *)FUN_00401370(0x30);
    local_8 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar3[6] = 0;
      piVar3[7] = 0xf;
      *(undefined1 *)(piVar3 + 2) = 0;
      local_8 = piVar3;
    }
    *local_8 = *piVar1;
    FUN_004095b0(param_1 + 0x14,0,0xffffffff);
    *(undefined1 *)(local_8 + 8) = *(undefined1 *)(param_1 + 0x38);
    local_8[9] = *(int *)(param_1 + 0x30);
    local_8[10] = *(int *)(param_1 + 0x34);
    *(undefined1 *)(local_8 + 0xb) = *(undefined1 *)(param_1 + 0x39);
    *(undefined2 *)((int)local_8 + 0x2e) = *(undefined2 *)(param_1 + 0x3a);
    local_c = *piVar1;
    FUN_00670620(local_18,&local_c);
  }
  else {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == (int *)*(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)((int)local_8 + 0x10);
    if (piVar3 != (int *)0x0) {
      if ((*piVar3 == *piVar1) && (*(short *)((int)piVar3 + 0x2e) != -1)) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar2 = FUN_00603a70();
        if ((*(short *)(iVar2 + 0x2d6) != *(short *)((int)piVar3 + 0x2e)) &&
           ((char)piVar3[0xb] != *(char *)(param_1 + 0x39))) {
          FUN_006bc0d0(piVar1);
          return;
        }
      }
      *piVar3 = *piVar1;
      *(undefined1 *)(piVar3 + 8) = *(undefined1 *)(param_1 + 0x38);
      piVar3[9] = *(int *)(param_1 + 0x30);
      piVar3[10] = *(int *)(param_1 + 0x34);
      *(undefined1 *)(piVar3 + 0xb) = *(undefined1 *)(param_1 + 0x39);
      *(undefined2 *)((int)piVar3 + 0x2e) = *(undefined2 *)(param_1 + 0x3a);
      return;
    }
  }
  return;
}



// --- FUN_00b99d90 @ 00b99d90 (296 bytes) ---

void FUN_00b99d90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30 [2];
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3686d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7573c == 0) {
    ExceptionList = &local_10;
    FUN_005ef380();
  }
  FUN_00a32280();
  local_14 = **(int **)(param_1 + 8);
  local_18 = param_1 + 4;
  while( true ) {
    iVar2 = local_14;
    iVar1 = local_18;
    iVar3 = *(int *)(param_1 + 8);
    if ((local_18 == 0) || (local_18 != param_1 + 4)) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) {
      ExceptionList = local_10;
      return;
    }
    local_30[0] = 0;
    local_28 = (undefined4 *)0x0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_8 = 0;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    FUN_00778960(iVar2 + 0x10);
    if ((local_28 != (undefined4 *)0x0) && (iVar3 = local_24 - (int)local_28 >> 2, iVar3 != 0)) {
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      local_30[0] = *local_28;
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    if (DAT_00d7573c == 0) {
      FUN_005ef380();
    }
    FUN_00a32430(*(undefined2 *)(iVar2 + 0xc),local_30);
    local_8 = 0xffffffff;
    if (local_28 != (undefined4 *)0x0) break;
    FUN_006298d0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00b99ec0 @ 00b99ec0 (2163 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_00b99ec0(int param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *******pppppppuVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 local_f8 [2];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0 [2];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [4];
  undefined4 *******local_c4 [5];
  uint local_b0;
  undefined1 local_ac [4];
  undefined4 *******local_a8 [5];
  uint local_94;
  undefined4 local_90;
  undefined4 *******local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 *******local_7c;
  undefined4 local_78;
  uint local_74;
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
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c368a3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar6 = param_1;
  piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar3 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  (**(code **)(*piVar3 + 0x54))
            ((int)*(short *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18),
             *(undefined4 *)(iVar6 + 0x1c));
  bVar1 = (**(code **)(*piVar3 + 4))();
  if (((bVar1 & 0x13) == 0x13) && (*(short *)(iVar6 + 0x14) == 0x3b)) {
    FUN_006b6eb0(*(undefined4 *)(iVar6 + 0x18));
  }
  local_18 = *(undefined4 *)(iVar6 + 0x10);
  local_1c = 0x12;
  local_14 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_1c);
  local_18 = *(undefined4 *)(iVar6 + 0x10);
  local_1c = 0x12;
  local_14 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_1c);
  local_18 = *(undefined4 *)(iVar6 + 0x10);
  local_1c = 0x12;
  local_14 = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_1c);
  iVar4 = FUN_00604210();
  if (*(int *)(iVar6 + 0x10) != *(int *)(iVar4 + 0x114)) {
    ExceptionList = local_10;
    return;
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&param_1);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_1);
  iVar5 = (int)*(short *)(iVar6 + 0x14);
  if (iVar5 < 0x2f) {
    if (iVar5 != 0x2e) {
      switch(iVar5) {
      case 2:
        local_68 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_68);
        local_60 = 0x1a9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x43,&local_60);
      case 3:
        local_48 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_48);
        local_2c = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(10,&local_2c);
        local_4c = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x20,&local_4c);
        cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x40);
        if (cVar2 != '\0') {
          local_34 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x40,&local_34);
        }
        cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x41);
        if (cVar2 != '\0') {
          local_54 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x41,&local_54);
        }
        cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x8a);
        if (cVar2 != '\0') {
          local_3c = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x8a,&local_3c);
        }
        local_5c = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_5c);
        local_44 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf0,&local_44);
        ExceptionList = local_10;
        return;
      case 4:
        param_1 = CONCAT31(param_1._1_3_,*(char *)(iVar4 + 0x1c) + '\x01');
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 8))(param_1);
        if (iVar6 == 0) {
          local_d0 = *(undefined4 *)(iVar4 + 0x100);
          local_cc = *(undefined4 *)(iVar4 + 0x104);
          local_d8 = 0;
          local_d4 = local_74;
          local_e0[0] = 0x14;
          (**(code **)(*DAT_00d76b9c + 0x10))(6,local_e0);
          ExceptionList = local_10;
          return;
        }
        if (*(int *)(iVar4 + 0xe0) == 0) {
          local_f0 = *(undefined4 *)(iVar6 + 8);
          local_ec = *(undefined4 *)(iVar6 + 0xc);
        }
        else {
          local_f0 = *(undefined4 *)(iVar6 + 0x98);
          local_ec = *(undefined4 *)(iVar6 + 0x9c);
        }
        local_e4 = *(undefined4 *)(iVar4 + 0x104);
        local_e8 = *(undefined4 *)(iVar4 + 0x100);
        local_f8[0] = 0x14;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,local_f8);
        ExceptionList = local_10;
        return;
      case 5:
        goto switchD_00b9a01c_caseD_5;
      default:
        ExceptionList = local_10;
        return;
      }
    }
    local_64 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_64);
switchD_00b9a01c_caseD_5:
    local_6c = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_6c);
    iVar6 = *(int *)(iVar4 + 0xc0);
    if (iVar6 != 0) {
      iVar5 = *(int *)(iVar4 + 0x1c);
      if ((((iVar5 == 6) || (iVar5 == 0x10)) || (iVar5 == 0x1f)) ||
         (((iVar5 == 0x42 || (iVar5 == 0x56)) || (iVar5 == 0x5b)))) {
        param_1 = 0x3ec;
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0xc))(iVar6,*(undefined1 *)(iVar4 + 0x1c));
        uVar9 = param_1;
        if (iVar6 != 0) {
          FUN_00409840(&DAT_00c4f132);
          local_8 = 0;
          FUN_004ff490(&DAT_00c9a770);
          local_8 = CONCAT31(local_8._1_3_,1);
          if (*(uint *)(iVar6 + 0x1c) < 0x10) {
            param_1 = iVar6 + 8;
          }
          else {
            param_1 = *(int *)(iVar6 + 8);
          }
          FUN_0084c690(&param_1);
          uVar7 = FUN_005f96d0(0x2539);
          FUN_004fef90(local_c8,uVar7);
          pppppppuVar8 = local_c4[0];
          if (local_b0 < 0x10) {
            pppppppuVar8 = local_c4;
          }
          FUN_0060ca20(pppppppuVar8,1,0,0,0xffffff);
          if (local_b0 < 0x10) {
            local_c4[0] = local_c4;
          }
          local_80 = 3;
          local_7c = local_c4[0];
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_80);
          local_50 = uVar9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_50);
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xca);
          if (cVar2 != '\0') {
            local_70 = 0x3e9;
            (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_70);
            local_58 = uVar9;
            (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_58);
          }
          FUN_00770f50();
          FUN_006703d0();
          ExceptionList = local_10;
          return;
        }
        ExceptionList = local_10;
        return;
      }
      if (iVar6 != 0) {
        ExceptionList = local_10;
        return;
      }
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0xc))(0,1);
    if (iVar6 == 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_00409840(&DAT_00c4f132);
    local_8 = 2;
    FUN_004ff490(&DAT_00c9a770);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (*(uint *)(iVar6 + 0x1c) < 0x10) {
      param_1 = iVar6 + 8;
    }
    else {
      param_1 = *(int *)(iVar6 + 8);
    }
    FUN_0084c690(&param_1);
    uVar9 = FUN_005f96d0(0x2539);
    FUN_004fef90(local_ac,uVar9);
    pppppppuVar8 = local_a8[0];
    if (local_94 < 0x10) {
      pppppppuVar8 = local_a8;
    }
    FUN_0060ca20(pppppppuVar8,1,0,0,0xffffff);
    if (local_94 < 0x10) {
      local_a8[0] = local_a8;
    }
    local_90 = 3;
    local_8c = local_a8[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_90);
    local_20 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_20);
    cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xca);
    if (cVar2 != '\0') {
      local_24 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_24);
      local_28 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_28);
    }
    FUN_00770f50();
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  if (0x3f6 < iVar5) {
    if (iVar5 + -0x3f7 == 0) {
      if (*(int *)(iVar6 + 0x18) == 0 && *(int *)(iVar6 + 0x1c) == 0) {
        iVar6 = FUN_00604210();
        *(undefined1 *)(iVar6 + 0x159c) = 0;
        ExceptionList = local_10;
        return;
      }
      ExceptionList = local_10;
      return;
    }
    if (iVar5 == 0x3f8) {
      if (*(int *)(iVar6 + 0x18) == 0 && *(int *)(iVar6 + 0x1c) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = (undefined1)(iVar5 + -0x3f7);
      }
      iVar6 = FUN_00604210();
      *(undefined1 *)(iVar6 + 0x159d) = uVar10;
      iVar6 = FUN_00604210();
      local_74 = (uint)*(byte *)(iVar6 + 0x159d);
      local_78 = 0x1b0;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_78);
      ExceptionList = local_10;
      return;
    }
    ExceptionList = local_10;
    return;
  }
  if (iVar5 == 0x3f6) {
    DAT_00d7bc40 = *(undefined4 *)(iVar6 + 0x18);
    ExceptionList = local_10;
    return;
  }
  if (0x37 < iVar5) {
    if (iVar5 == 0x3e9) {
      local_84 = FUN_005f96d0(0x253b);
      local_88 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_88);
      local_40 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_40);
      ExceptionList = local_10;
      return;
    }
    ExceptionList = local_10;
    return;
  }
  if (0x35 < iVar5) {
    local_38 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_38);
    ExceptionList = local_10;
    return;
  }
  if (iVar5 - 0x33U < 3) {
    local_30 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_30);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9a750 @ 00b9a750 (300 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9a750(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar3 = param_1;
  piVar5 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x10))(2);
    FUN_0062ee40(1);
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = DAT_00d7574c;
  iVar1 = *(int *)(uVar3 + 0x10);
  param_1 = param_1 & 0xffffff;
  local_8 = FUN_00ba0540(iVar1,uVar3,(int)&param_1 + 3);
  if ((param_1._3_1_ != '\0') && (0 < iVar1)) {
    *(int *)(iVar2 + 200) = *(int *)(iVar2 + 200) + 1;
  }
  if (local_8 != 0) {
    local_20 = *(undefined4 *)(uVar3 + 0x14);
    local_1c = *(undefined4 *)(uVar3 + 0x18);
    local_18 = _DAT_00c8e2b4;
    cVar4 = FUN_00607290(&local_20);
    if (cVar4 != '\0') {
      local_20 = *(undefined4 *)(DAT_00d75944 + 0x30);
      local_1c = *(undefined4 *)(DAT_00d75944 + 0x34);
      local_18 = *(undefined4 *)(DAT_00d75944 + 0x38);
    }
    local_14 = *(undefined4 *)(uVar3 + 0x1c);
    local_10 = *(undefined4 *)(uVar3 + 0x20);
    local_c = _DAT_00c8e2b4;
    cVar4 = FUN_00607290(&local_14);
    if (cVar4 != '\0') {
      local_14 = *(undefined4 *)(DAT_00d75944 + 0x30);
      local_10 = *(undefined4 *)(DAT_00d75944 + 0x34);
      local_c = *(undefined4 *)(DAT_00d75944 + 0x38);
      FUN_00bb37f0(&local_20,&local_14);
    }
  }
  return;
}



// --- FUN_00b9a880 @ 00b9a880 (315 bytes) ---

void FUN_00b9a880(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  iVar3 = FUN_00604210();
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x20c) != 0)) {
    FUN_00ba0a50(param_1 + 0x10);
    iVar5 = *(int *)(iVar3 + 0x20c) + 0x18;
    if (iVar5 != param_1 + 0x1c) {
      puVar1 = *(undefined4 **)(*(int *)(iVar3 + 0x20c) + 0x1c);
      FUN_00631ee0(&local_c,iVar5,*puVar1,iVar5,puVar1);
      FUN_00adb720(param_1 + 0x1c);
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = DAT_00d7574c;
    local_8 = **(int **)(DAT_00d7574c + 0xd0);
    iVar5 = DAT_00d7574c + 0xcc;
    local_c = iVar5;
    while( true ) {
      iVar2 = local_c;
      iVar4 = *(int *)(iVar3 + 0xd0);
      if ((local_c == 0) || (local_c != iVar5)) {
        FUN_004dd294();
      }
      if (local_8 == iVar4) break;
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      iVar4 = (**(code **)(**(int **)(local_8 + 0x10) + 4))();
      if (iVar4 == 0x33) {
        FUN_006850d0();
      }
      FUN_00b36cd0();
    }
    local_8 = 0x3d;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_8);
    local_c = 0x47;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x17,&local_c);
    local_c = 0x47;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_c);
  }
  return;
}



// --- FUN_00b9a9c0 @ 00b9a9c0 (678 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9a9c0(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c368b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  iVar1 = param_1;
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(iVar3 + 0x20c) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_00ba0b30(*(undefined2 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x20));
    local_24 = 0x3a;
    local_20 = iVar1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x17,&local_24);
    local_24 = 0x3a;
    local_20 = iVar1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_24);
  }
  else if (*(char *)(param_1 + 0x10) == '\x01') {
    FUN_00ba0bb0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined2 *)(param_1 + 0x20));
  }
  local_24 = 0x3a;
  local_20 = iVar1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_24);
  local_14 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_14);
  local_24 = 0x3a;
  local_20 = iVar1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_24);
  if (*(char *)(iVar1 + 0x10) != '\0') {
    ExceptionList = local_10;
    return;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x4c))(*(undefined4 *)(iVar1 + 0x18));
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(short *)(iVar1 + 0x20) != 1) goto LAB_00b9ab4b;
  switch(*(undefined4 *)(iVar3 + 0x24)) {
  case 1:
    uVar5 = 0x15;
    break;
  case 2:
  case 3:
  case 4:
  case 6:
    uVar5 = 0x16;
    break;
  case 5:
    uVar5 = 0x17;
    break;
  default:
    goto switchD_00b9aae7_default;
  }
  (**(code **)(*DAT_00d76b9c + 0x80))(uVar5);
switchD_00b9aae7_default:
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x168) != 0) {
    iVar4 = FUN_00604210();
    uVar5 = *(undefined4 *)(iVar4 + 0x168);
    FUN_005ef690();
    uVar5 = FUN_00603010(uVar5);
    iVar4 = FUN_006299e0(uVar5);
    if (iVar4 != 0) {
      FUN_00b8fc20(0xcf0);
    }
  }
LAB_00b9ab4b:
  local_18 = *(undefined4 *)(iVar3 + 0x50);
  local_14 = *(undefined4 *)(iVar3 + 0xb0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  local_20 = **(int **)(DAT_00d7574c + 0xd0);
  local_24 = DAT_00d7574c + 0xcc;
  local_1c = local_24;
  do {
    while( true ) {
      iVar4 = local_24;
      iVar3 = *(int *)(local_1c + 4);
      if ((local_24 == 0) || (local_24 != local_1c)) {
        FUN_004dd294();
      }
      if (local_20 == iVar3) {
        ExceptionList = local_10;
        return;
      }
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (local_20 == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      iVar3 = (**(code **)(**(int **)(local_20 + 0x10) + 4))();
      if (iVar3 == 0x33) break;
LAB_00b9ac40:
      FUN_00b36cd0();
    }
    sVar2 = FUN_00688bf0();
    if (sVar2 != (short)local_14) {
LAB_00b9ac33:
      if (sVar2 == (short)local_18) {
        FUN_006850d0();
      }
      goto LAB_00b9ac40;
    }
    if (*(short *)(iVar1 + 0x20) != 4) {
      FUN_006850d0();
      goto LAB_00b9ac33;
    }
    param_1 = FUN_00455150("OnReward");
    local_8 = 0;
    FUN_00633710(6,&param_1,_DAT_00c468a0);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b9ac80 @ 00b9ac80 (1125 bytes) ---

void FUN_00b9ac80(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined1 local_34 [12];
  undefined1 local_28 [4];
  undefined2 local_24 [2];
  undefined2 *local_20;
  int local_1c;
  undefined2 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c368ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = FUN_00604210();
  iVar2 = (int)param_1;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x1428) = *(undefined4 *)((int)param_1 + 0x10);
    *(undefined2 *)(iVar5 + 0x1438) = *(undefined2 *)((int)param_1 + 0x84);
    *(undefined2 *)(iVar5 + 0x143a) = *(undefined2 *)((int)param_1 + 0x86);
    local_14 = iVar5;
    FUN_00602f70(*(undefined4 *)(*(int *)(iVar5 + 0x1440) + 4));
    *(int *)(*(int *)(iVar5 + 0x1440) + 4) = *(int *)(iVar5 + 0x1440);
    *(undefined4 *)(iVar5 + 0x1444) = 0;
    *(undefined4 *)*(undefined4 *)(iVar5 + 0x1440) = *(undefined4 *)(iVar5 + 0x1440);
    *(int *)(*(int *)(iVar5 + 0x1440) + 8) = *(int *)(iVar5 + 0x1440);
    *(undefined2 *)(iVar5 + 0x1448) = *(undefined2 *)(iVar2 + 0x98);
    for (uVar6 = 0;
        (iVar4 = local_14, iVar5 = *(int *)(iVar2 + 0x8c), iVar5 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar2 + 0x90) - iVar5 >> 2))); uVar6 = uVar6 + 1) {
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar2 + 0x90) - iVar5 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      FUN_0062b350(local_28,*(int *)(iVar2 + 0x8c) + uVar6 * 4);
    }
    local_18 = (undefined2 *)**(undefined4 **)(local_14 + 0x1430);
    iVar5 = local_14 + 0x142c;
    local_1c = iVar5;
    while( true ) {
      iVar1 = local_1c;
      local_20 = *(undefined2 **)(iVar4 + 0x1430);
      if ((local_1c == 0) || (local_1c != iVar5)) {
        FUN_004dd294();
      }
      if (local_18 == local_20) break;
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (local_18 == *(undefined2 **)(iVar1 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_18 + 8) != 0) {
        if (local_18 == *(undefined2 **)(iVar1 + 4)) {
          FUN_004dd294();
        }
        puVar7 = local_18;
        iVar1 = *(int *)(local_18 + 8);
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*(int *)(iVar1 + 8));
          }
          *(undefined4 *)(iVar1 + 8) = 0;
          *(undefined4 *)(iVar1 + 0xc) = 0;
          *(undefined4 *)(iVar1 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
        if (local_18 == *(undefined2 **)(local_1c + 4)) {
          FUN_004dd294();
        }
        *(undefined4 *)(puVar7 + 8) = 0;
      }
      FUN_00b36cd0();
    }
    param_1 = *(undefined4 **)(*(int *)(iVar4 + 0x1430) + 4);
    if (*(char *)((int)param_1 + 0x15) == '\0') {
      FUN_006a2030(*(undefined4 *)((int)param_1 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_1);
    }
    *(int *)(*(int *)(iVar4 + 0x1430) + 4) = *(int *)(iVar4 + 0x1430);
    *(undefined4 *)(iVar4 + 0x1434) = 0;
    *(undefined4 *)*(undefined4 *)(iVar4 + 0x1430) = *(undefined4 *)(iVar4 + 0x1430);
    *(int *)(*(int *)(iVar4 + 0x1430) + 8) = *(int *)(iVar4 + 0x1430);
    param_1 = (undefined4 *)0x0;
    while ((uVar6 = (uint)param_1, *(int *)(iVar2 + 0x18) != 0 &&
           (param_1 < (uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 1)))) {
      local_18 = (undefined2 *)FUN_00401370(0x14);
      puVar7 = (undefined2 *)0x0;
      local_8 = 0;
      if (local_18 != (undefined2 *)0x0) {
        puVar7 = (undefined2 *)FUN_007ba930();
      }
      local_8 = 0xffffffff;
      if ((*(int *)(iVar2 + 0x18) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x18) >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      *puVar7 = *(undefined2 *)(*(int *)(iVar2 + 0x18) + uVar6 * 2);
      if ((*(int *)(iVar2 + 0x28) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x28) >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      puVar7[1] = *(undefined2 *)(*(int *)(iVar2 + 0x28) + uVar6 * 2);
      if ((*(int *)(iVar2 + 0x38) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x3c) - *(int *)(iVar2 + 0x38) >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar2 + 0x38);
      if ((*(int *)(puVar7 + 4) == 0) || (*(int *)(puVar7 + 6) - *(int *)(puVar7 + 4) >> 2 == 0)) {
        FUN_004dd294();
      }
      uVar3 = (uint)param_1;
      **(undefined4 **)(puVar7 + 4) = *(undefined4 *)(iVar5 + uVar6 * 4);
      if ((*(int *)(iVar2 + 0x48) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) >> 2) <= param_1)) {
        FUN_004dd294();
      }
      param_1 = (undefined4 *)(*(int *)(iVar2 + 0x48) + uVar3 * 4);
      if ((*(int *)(puVar7 + 4) == 0) ||
         ((uint)(*(int *)(puVar7 + 6) - *(int *)(puVar7 + 4) >> 2) < 2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(puVar7 + 4) + 4) = *param_1;
      if ((*(int *)(iVar2 + 0x58) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x5c) - *(int *)(iVar2 + 0x58) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      param_1 = (undefined4 *)(*(int *)(iVar2 + 0x58) + uVar3 * 4);
      if ((*(int *)(puVar7 + 4) == 0) ||
         ((uint)(*(int *)(puVar7 + 6) - *(int *)(puVar7 + 4) >> 2) < 3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(puVar7 + 4) + 8) = *param_1;
      if ((*(int *)(iVar2 + 0x68) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x6c) - *(int *)(iVar2 + 0x68) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      param_1 = (undefined4 *)(*(int *)(iVar2 + 0x68) + uVar3 * 4);
      if ((*(int *)(puVar7 + 4) == 0) ||
         ((uint)(*(int *)(puVar7 + 6) - *(int *)(puVar7 + 4) >> 2) < 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(puVar7 + 4) + 0xc) = *param_1;
      if ((*(int *)(iVar2 + 0x78) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x7c) - *(int *)(iVar2 + 0x78) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      param_1 = (undefined4 *)(*(int *)(iVar2 + 0x78) + uVar3 * 4);
      if ((*(int *)(puVar7 + 4) == 0) ||
         ((uint)(*(int *)(puVar7 + 6) - *(int *)(puVar7 + 4) >> 2) < 5)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(puVar7 + 4) + 0x10) = *param_1;
      local_24[0] = *puVar7;
      local_20 = puVar7;
      FUN_00b9fcd0(local_34,local_24);
      param_1 = (undefined4 *)(uVar3 + 1);
    }
    *(bool *)(local_14 + 0x144a) = *(int *)(local_14 + 0x1434) != 0;
    param_1 = (undefined4 *)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&param_1);
    param_1 = (undefined4 *)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&param_1);
    local_14 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&local_14);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9b110 @ 00b9b110 (419 bytes) ---

void FUN_00b9b110(int param_1)

{
  char cVar1;
  LPCSTR lpOutputString;
  int iVar2;
  undefined4 ***pppuVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_48;
  int local_38;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c368e4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = param_1;
  iVar4 = (int)*(short *)(param_1 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  FUN_00603a70(uVar5,iVar4,uVar6);
  cVar1 = FUN_00624aa0(uVar5,iVar4,uVar6);
  if (cVar1 == '\0') {
    lpOutputString =
         (LPCSTR)FUN_004fea80("Add new Elf failed TemplateID = %ld, Loc = %hd",
                              *(undefined4 *)(iVar2 + 0x18),(int)*(short *)(iVar2 + 0x10));
    OutputDebugStringA(lpOutputString);
  }
  param_1 = 0x1c;
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_1);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x90))(*(undefined4 *)(iVar2 + 0x18));
  if (iVar2 != 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_004ff490(&DAT_00c9a770);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (*(uint *)(iVar2 + 0x28) < 0x10) {
      param_1 = iVar2 + 0x14;
    }
    else {
      param_1 = *(int *)(iVar2 + 0x14);
    }
    FUN_0084c690(&param_1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24ae);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004fef90(local_2c,iVar2);
    (**(code **)(*DAT_00d76b9c + 0x80))(0x2d);
    pppuVar3 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar3 = local_28;
    }
    FUN_0060ca20(pppuVar3,1,0,0,0xffffff);
    if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9b2c0 @ 00b9b2c0 (397 bytes) ---

void FUN_00b9b2c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c368fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar3 = param_1;
  iVar1 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar1);
  iVar1 = FUN_00624c70(iVar1);
  if (iVar1 != 0) {
    iVar2 = FUN_006a6bd0();
    if (*(short *)(iVar3 + 0x12) == 9) {
      FUN_006a9480(iVar3 + 0x18);
    }
    else {
      FUN_006aa3e0(*(short *)(iVar3 + 0x12),*(undefined4 *)(iVar3 + 0x14));
    }
    if (iVar2 != 0) {
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar2,&param_1);
    }
    param_1 = 0x1c;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_1);
    if (*(short *)(iVar3 + 0x12) == 0) {
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      FUN_004ff490(&DAT_00c9a770);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (*(uint *)(iVar1 + 0x238) < 0x10) {
        param_1 = iVar1 + 0x224;
      }
      else {
        param_1 = *(int *)(iVar1 + 0x224);
      }
      FUN_0084c690(&param_1);
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x253a);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_004fef90(local_2c,iVar3);
      pppuVar4 = (undefined4 ***)local_28[0];
      if (local_14 < 0x10) {
        pppuVar4 = local_28;
      }
      FUN_0060ca20(pppuVar4,1,0,0,0xffffff);
      FUN_00770f50();
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9b450 @ 00b9b450 (963 bytes) ---

void FUN_00b9b450(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  DWORD DVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  DWORD DVar12;
  DWORD DVar13;
  int *piVar14;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  char *local_3c;
  undefined1 local_38 [4];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36968;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  piVar8 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  local_18 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  local_8 = 0;
  local_1c = piVar8;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603bd0(local_38);
  piVar14 = local_34;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  while( true ) {
    piVar5 = local_30;
    if (local_30 < local_34) {
      FUN_004dd294();
    }
    piVar4 = local_18;
    if (piVar14 == piVar5) break;
    if (local_30 <= piVar14) {
      FUN_004dd294();
    }
    piVar4 = (int *)*piVar14;
    if ((((piVar4 != (int *)0x0) && (iVar9 = (**(code **)(*piVar4 + 4))(), iVar9 == 0x33)) &&
        (bVar7 = (**(code **)(*piVar4 + 4))(), (bVar7 & 0x33) == 0x33)) &&
       (iVar9 = FUN_00688bf0(), iVar9 == *(int *)(param_1 + 0x14))) break;
    if (local_30 <= piVar14) {
      FUN_004dd294();
    }
    piVar14 = piVar14 + 1;
  }
  local_18 = piVar4;
  if (piVar8 != (int *)0x0) {
    if (local_18 == (int *)0x0) {
      iVar9 = FUN_00455150(&DAT_00c8e3f4);
      local_4c = 0x3f800000;
      local_50 = 1;
      local_48 = 2;
      local_44 = 0xffffffff;
      if (iVar9 != 0) {
        LOCK();
        *(int *)(iVar9 + -8) = *(int *)(iVar9 + -8) + 1;
        UNLOCK();
      }
      local_3c = "s92021";
      local_8._0_1_ = 8;
      local_40 = iVar9;
      local_20 = iVar9;
      (**(code **)(*piVar8 + 0x1c))(&local_50);
      iVar1 = local_40;
      local_8._0_1_ = 7;
      if (local_40 != 0) {
        uVar3 = *(undefined2 *)(local_40 + -2);
        piVar8 = (int *)(local_40 + -8);
        LOCK();
        iVar2 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar12 = GetCurrentThreadId();
          do {
            DVar13 = 0;
            LOCK();
            DVar6 = DVar12;
            if (DAT_00d5a270 != 0) {
              DVar13 = DAT_00d5a270;
              DVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar6;
            UNLOCK();
          } while (DVar13 != 0);
          FUN_00455030(iVar1,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (iVar9 != 0) {
        uVar3 = *(undefined2 *)(iVar9 + -2);
        piVar8 = (int *)(iVar9 + -8);
        LOCK();
        iVar1 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          DVar12 = GetCurrentThreadId();
          do {
            DVar13 = 0;
            LOCK();
            DVar6 = DVar12;
            if (DAT_00d5a270 != 0) {
              DVar13 = DAT_00d5a270;
              DVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar6;
            UNLOCK();
          } while (DVar13 != 0);
          FUN_00455030(iVar9,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    else {
      local_20 = 4;
      puVar10 = (undefined4 *)FUN_00401370(0x18);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (puVar10 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_00455150(&DAT_00c8e3f4);
        *puVar10 = 1;
        puVar10[1] = 0x3f800000;
        local_14 = 1;
        puVar10[2] = 2;
        puVar10[3] = 0xffffffff;
        if (iVar9 != 0) {
          LOCK();
          *(int *)(iVar9 + -8) = *(int *)(iVar9 + -8) + 1;
          UNLOCK();
        }
        puVar10[4] = iVar9;
        puVar10[5] = "s92021";
      }
      local_8 = 3;
      uVar11 = FUN_00678d50();
      if (puVar10 != (undefined4 *)0x0) {
        local_28 = uVar11;
        local_24 = puVar10;
        FUN_00ba0850(&local_28);
      }
      local_8 = 0;
      if (((local_14 & 1) != 0) && (local_14 = local_14 & 0xfffffffe, iVar9 != 0)) {
        uVar3 = *(undefined2 *)(iVar9 + -2);
        piVar8 = (int *)(iVar9 + -8);
        LOCK();
        iVar1 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar9,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      puVar10 = (undefined4 *)FUN_00401370(0x18);
      local_8 = CONCAT31(local_8._1_3_,4);
      if (puVar10 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_00455150(&DAT_00c8e3f4);
        local_14 = local_14 | 2;
        *puVar10 = 1;
        puVar10[1] = 0x3f800000;
        puVar10[2] = 2;
        puVar10[3] = 0xffffffff;
        if (iVar9 != 0) {
          LOCK();
          *(int *)(iVar9 + -8) = *(int *)(iVar9 + -8) + 1;
          UNLOCK();
        }
        puVar10[4] = iVar9;
        puVar10[5] = "s92031";
      }
      local_8 = 6;
      uVar11 = FUN_00678d50();
      if (puVar10 != (undefined4 *)0x0) {
        local_28 = uVar11;
        local_24 = puVar10;
        FUN_00ba0850(&local_28);
      }
      local_8 = 0;
      if (((local_14 & 2) != 0) && (iVar9 != 0)) {
        uVar3 = *(undefined2 *)(iVar9 + -2);
        piVar8 = (int *)(iVar9 + -8);
        LOCK();
        iVar1 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar9,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      (**(code **)(*local_1c + 0x1c))(&local_20);
    }
  }
  if (local_34 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_00b9b820 @ 00b9b820 (3106 bytes) ---

void FUN_00b9b820(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 auStack_1bc [4];
  undefined1 local_1b8;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 local_194 [4];
  undefined4 local_190;
  uint local_17c;
  undefined4 local_178;
  undefined1 *local_174;
  int local_170;
  undefined4 local_16c;
  int local_168;
  int local_164;
  undefined4 local_160;
  undefined4 local_15c;
  int local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 *local_14c;
  undefined4 local_148;
  int local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int local_134;
  undefined4 local_130;
  int local_12c;
  undefined4 local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  int local_114;
  undefined4 local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_ec;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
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
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_1;
  piVar7 = DAT_00d7c4e4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36998;
  local_10 = ExceptionList;
  local_14 = auStack_1bc;
  iVar8 = param_1 + 8;
  local_1a4 = 0xf;
  local_1a8 = 0;
  local_1b8 = 0;
  ExceptionList = &local_10;
  FUN_004095b0(iVar8,0,0xffffffff);
  iVar2 = (**(code **)(*piVar7 + 0x3c))(local_194);
  local_8 = 0;
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar2 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
  local_8 = 0xffffffff;
  if (0xf < local_17c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_190);
  }
  switch(*(undefined1 *)(iVar4 + 5)) {
  case 0:
    local_124 = (int)*(char *)(iVar4 + 4);
    local_128 = 0xc6;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_128);
    if (*(char *)(iVar4 + 4) != '\x01') {
      ExceptionList = local_10;
      return;
    }
    local_140 = 0x3ea;
    local_13c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_140);
    ExceptionList = local_10;
    return;
  case 1:
    local_74 = (int)*(char *)(iVar4 + 4);
    if ((local_74 != 1) && (local_74 != 3)) {
      ExceptionList = local_10;
      return;
    }
    local_78 = 0xc5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_78);
    local_f8 = 0x3ea;
    local_f4 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_f8);
    local_154 = 2;
    local_150 = 0x286f;
    local_14c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_154);
    local_88 = 0x3ea;
    local_84 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_88);
    ExceptionList = local_10;
    return;
  case 2:
    if (*(char *)(iVar4 + 4) != '\x01') {
      if (*(char *)(iVar4 + 4) != '\x03') {
        ExceptionList = local_10;
        return;
      }
      local_60 = 0x179;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&local_60);
    }
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9c);
    if (cVar1 != '\0') {
      local_98 = 0x3ea;
      local_94 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9c,&local_98);
    }
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9b);
    if (cVar1 != '\0') {
      local_44 = 0x14b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_44);
      local_108 = 0x3ea;
      local_104 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_108);
    }
    (**(code **)(*DAT_00d76b9c + 8))(0x6c);
    local_38 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_38);
    local_a4 = (int)*(char *)(iVar4 + 4);
    local_a8 = 0xc9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_a8);
    local_68 = 0xc6;
    local_64 = iVar8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_68);
    local_54 = 0xa9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_54);
    ExceptionList = local_10;
    return;
  case 3:
    if (*(char *)(iVar4 + 4) != '\x01') {
      ExceptionList = local_10;
      return;
    }
    puVar9 = &local_34;
    local_34 = 0xca;
    uVar10 = 0x6c;
    break;
  case 4:
    if ((*(char *)(iVar4 + 4) != '\x01') && (*(char *)(iVar4 + 4) != '\x03')) {
      ExceptionList = local_10;
      return;
    }
    local_b8 = 0xcb;
    local_b4 = iVar8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_b8);
    ExceptionList = local_10;
    return;
  default:
    goto switchD_00b9b8e6_caseD_5;
  case 10:
    uVar10 = 0;
    FUN_005ef690(0);
    FUN_00603a70();
    iVar4 = FUN_00624c70(uVar10);
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_006aa2e0(iVar8);
    puVar9 = &local_4c;
    local_4c = 0xc4;
    uVar10 = 0x2b;
    break;
  case 0xb:
    uVar10 = 0;
    FUN_005ef690(0);
    FUN_00603a70();
    iVar8 = FUN_00624c70(uVar10);
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return;
    }
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = 1;
    if (*(uint *)(iVar4 + 0x20) < 0x10) {
      iVar4 = iVar4 + 0xc;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    FUN_004ff6b0(iVar4,0x2c,local_24);
    iVar4 = FUN_00916b70();
    if (iVar4 == 6) {
      iVar4 = FUN_004fb4e0(0);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar4 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar4 + 4);
      }
      lVar5 = _atol(pcVar6);
      *(long *)(iVar8 + 0x1cc) = lVar5;
      iVar4 = FUN_004fb4e0(1);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar4 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar4 + 4);
      }
      lVar5 = _atol(pcVar6);
      *(long *)(iVar8 + 0x1d0) = lVar5;
      iVar4 = FUN_004fb4e0(2);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar4 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar4 + 4);
      }
      lVar5 = _atol(pcVar6);
      *(long *)(iVar8 + 0x1c0) = lVar5;
      iVar4 = FUN_004fb4e0(3);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar4 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar4 + 4);
      }
      lVar5 = _atol(pcVar6);
      *(long *)(iVar8 + 0x1c4) = lVar5;
      iVar4 = FUN_004fb4e0(4);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar4 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar4 + 4);
      }
      lVar5 = _atol(pcVar6);
      *(long *)(iVar8 + 0x1c8) = lVar5;
      iVar4 = FUN_004fb4e0(5);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar4 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar4 + 4);
      }
      lVar5 = _atol(pcVar6);
      *(long *)(iVar8 + 0x1d4) = lVar5;
      local_3c = 0xc4;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_3c);
    }
    FUN_004fdc20();
    ExceptionList = local_10;
    return;
  case 0xc:
    (**(code **)(*DAT_00d76b9c + 8))(0xdd);
    local_5c = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_5c);
    local_118 = 0xc6;
    local_114 = iVar8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_118);
    puVar9 = &local_28;
    local_28 = 0xb9;
    uVar10 = 0x2b;
    break;
  case 0xd:
    local_c8 = 0xc5;
    local_c4 = iVar8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_c8);
    puVar9 = &local_2c;
    local_2c = 0xb9;
    uVar10 = 0x2b;
    break;
  case 0xe:
    (**(code **)(*DAT_00d76b9c + 8))(0xdd);
    local_138 = 0x119;
    local_134 = iVar8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_138);
    ExceptionList = local_10;
    return;
  case 0x10:
    iVar8 = FUN_009d2a70();
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return;
    }
    piVar7 = (int *)FUN_0060f2f0(0);
    local_d4 = *piVar7;
    if (local_d4 == 0) {
      ExceptionList = local_10;
      return;
    }
    local_d8 = 0x11a;
    puVar9 = &local_d8;
    goto LAB_00b9c422;
  case 0x11:
    local_148 = 0xca;
    local_144 = iVar8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_148);
    ExceptionList = local_10;
    return;
  case 0x12:
    local_168 = iVar4 + 0x24;
    local_16c = 0x11b;
    puVar9 = &local_16c;
    local_164 = iVar8;
    goto LAB_00b9c422;
  case 0x14:
    local_e4 = iVar4 + 0x24;
    local_e8 = 0x11c;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_e8);
    ExceptionList = local_10;
    return;
  case 0x16:
    local_12c = iVar4 + 0x24;
    local_130 = 0xc4;
    puVar9 = &local_130;
    goto LAB_00b9c422;
  case 0x17:
    local_6c = iVar4 + 0x24;
    local_70 = 0x11d;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_70);
    ExceptionList = local_10;
    return;
  case 0x18:
    local_7c = (int)*(char *)(iVar4 + 4);
    local_80 = 199;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_80);
    if (*(char *)(iVar4 + 4) != '\x01') {
      ExceptionList = local_10;
      return;
    }
    puVar9 = &local_90;
    local_90 = 0x3ea;
    local_8c = 1;
    uVar10 = 0x6c;
    break;
  case 0x1b:
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9c);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_00d76b9c + 8))(0x9c);
      local_30 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9c,&local_30);
      local_14 = (undefined1 *)CONCAT31(local_14._1_3_,*(undefined1 *)(iVar4 + 4));
      local_174 = local_14;
      local_178 = 0x148;
      local_170 = iVar8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9c,&local_178);
    }
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9b);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return;
    }
    puVar9 = &local_a0;
    local_a0 = 0x3ea;
    local_9c = 1;
    uVar10 = 0x9b;
    break;
  case 0x1c:
    iVar2 = FUN_0060aa80();
    if ((*(byte *)(iVar2 + 0xd4) & 0x20) == 0) {
      local_14 = (undefined1 *)CONCAT31(local_14._1_3_,*(undefined1 *)(iVar4 + 4));
      local_15c = local_14;
      local_160 = 0x146;
      local_158 = iVar8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_160);
      if (*(char *)(iVar4 + 4) == '\x01') {
        local_b0 = 0x3ea;
        local_ac = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_b0);
      }
      local_14 = (undefined1 *)FUN_00401370(0x34);
      local_8 = 3;
      if (local_14 == (undefined1 *)0x0) {
        local_bc = 0;
      }
      else {
        local_bc = FUN_00ba0c00(iVar8);
      }
      local_8 = 0xffffffff;
      FUN_00621610(local_bc,30000);
      local_c0 = 0x34;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_c0);
      ExceptionList = local_10;
      return;
    }
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = 2;
    if (*(uint *)(iVar4 + 0x20) < 0x10) {
      iVar8 = iVar4 + 0xc;
    }
    else {
      iVar8 = *(int *)(iVar4 + 0xc);
    }
    FUN_004ff6b0(iVar8,0x2c,local_24);
    iVar8 = FUN_00916b70();
    if (iVar8 == 2) {
      iVar8 = FUN_004fb4e0(0);
      if (*(uint *)(iVar8 + 0x18) < 0x10) {
        iVar8 = iVar8 + 4;
      }
      else {
        iVar8 = *(int *)(iVar8 + 4);
      }
      FUN_0063d4c0(*(undefined1 *)(iVar4 + 4),0x1f,iVar8);
    }
    FUN_004fdc20();
    ExceptionList = local_10;
    return;
  case 0x20:
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9c);
    if (cVar1 != '\0') {
      local_d0 = 0x3ea;
      local_cc = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9c,&local_d0);
    }
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x9b);
    if (cVar1 != '\0') {
      local_e0 = 0x3ea;
      local_dc = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_e0);
    }
    (**(code **)(*DAT_00d76b9c + 8))(0x9b);
    local_40 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_40);
    local_f0 = 0x14a;
    local_ec = iVar8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_f0);
    puVar9 = &local_48;
    local_48 = 0xa9;
    uVar10 = 0x2b;
    break;
  case 0x22:
    local_100 = 0x14a;
    local_fc = iVar8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x9b,&local_100);
    ExceptionList = local_10;
    return;
  case 0x25:
    puVar9 = &local_50;
    local_50 = 0x14c;
    uVar10 = 0x6c;
    break;
  case 0x26:
    local_58 = 0x14d;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_58);
    ExceptionList = local_10;
    return;
  case 0x27:
    if (*(char *)(iVar4 + 4) != '\x03') {
      ExceptionList = local_10;
      return;
    }
    puVar9 = &local_120;
    local_120 = 0x3ea;
    local_11c = 1;
    uVar10 = 0x6c;
    break;
  case 0x28:
    if (*(char *)(iVar4 + 4) != '\x03') {
      ExceptionList = local_10;
      return;
    }
    param_1 = 0x17a;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&param_1);
    ExceptionList = local_10;
    return;
  case 0x29:
    local_110 = 0x182;
    puVar9 = &local_110;
    local_10c = iVar8;
LAB_00b9c422:
    uVar10 = 0xdd;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar10,puVar9);
switchD_00b9b8e6_caseD_5:
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9c4e0 @ 00b9c4e0 (1032 bytes) ---

void FUN_00b9c4e0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c369ad;
  local_10 = ExceptionList;
  cVar2 = *(char *)(param_1 + 0x16);
  if (cVar2 < '\0') {
    local_1c = 0x3ea;
    local_18 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_1c);
    iVar3 = DAT_00d7bbf8;
    iVar7 = DAT_00d7bbfc;
    for (uVar8 = 0; (iVar3 != 0 && (uVar8 < (uint)(iVar7 - iVar3 >> 2))); uVar8 = uVar8 + 1) {
      if (*(int *)(iVar3 + uVar8 * 4) != 0) {
        if ((iVar3 == 0) || ((uint)(iVar7 - iVar3 >> 2) <= uVar8)) {
          FUN_004dd294();
          iVar3 = DAT_00d7bbf8;
          iVar7 = DAT_00d7bbfc;
        }
        if (*(int *)(iVar3 + uVar8 * 4) != 0) {
          if ((iVar3 == 0) || ((uint)(iVar7 - iVar3 >> 2) <= uVar8)) {
            FUN_004dd294();
            iVar3 = DAT_00d7bbf8;
            iVar7 = DAT_00d7bbfc;
          }
          iVar1 = *(int *)(iVar3 + uVar8 * 4);
          if (iVar1 != 0) {
            FUN_00a41c90();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar1);
          }
          if ((iVar3 == 0) || ((uint)(iVar7 - iVar3 >> 2) <= uVar8)) {
            FUN_004dd294();
            iVar3 = DAT_00d7bbf8;
          }
          *(undefined4 *)(iVar3 + uVar8 * 4) = 0;
          iVar3 = DAT_00d7bbf8;
          iVar7 = DAT_00d7bbfc;
        }
      }
    }
  }
  else if ((*(int *)(param_1 + 0x10) == -1) || (*(int *)(param_1 + 0x10) == 0)) {
    ExceptionList = &local_10;
    if (DAT_00d7ba0f == cVar2) {
      local_1c = 0x3ea;
      local_18 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&local_1c);
    }
    cVar2 = *(char *)(iVar3 + 0x16);
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)cVar2)) {
      FUN_004dd294();
    }
    if (*(int *)(DAT_00d7bbf8 + cVar2 * 4) != 0) {
      cVar2 = *(char *)(iVar3 + 0x16);
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)cVar2)) {
        FUN_004dd294();
      }
      iVar7 = *(int *)(DAT_00d7bbf8 + cVar2 * 4);
      if (iVar7 != 0) {
        FUN_00a41c90();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar7);
      }
      cVar2 = *(char *)(iVar3 + 0x16);
      if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)cVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(DAT_00d7bbf8 + cVar2 * 4) = 0;
    }
    cVar2 = *(char *)(iVar3 + 0x16);
    if ((DAT_00d7bbf8 == 0) || ((uint)(DAT_00d7bbfc - DAT_00d7bbf8 >> 2) <= (uint)(int)cVar2)) {
      FUN_004dd294();
    }
    *(undefined4 *)(DAT_00d7bbf8 + cVar2 * 4) = 0;
  }
  else {
    ExceptionList = &local_10;
    piVar4 = (int *)FUN_0060f2f0((int)cVar2);
    if (*piVar4 == 0) {
      param_1 = FUN_00401370(0x68);
      local_8 = 0;
      if (param_1 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)FUN_00ba06b0();
      }
      local_8 = 0xffffffff;
      if (puVar5 == (undefined4 *)0x0) {
        ExceptionList = local_10;
        return;
      }
      puVar6 = (undefined4 *)FUN_0060f2f0((int)*(char *)(iVar3 + 0x16));
      *puVar6 = puVar5;
    }
    else {
      puVar5 = (undefined4 *)FUN_0060f2f0((int)*(char *)(iVar3 + 0x16));
      puVar5 = (undefined4 *)*puVar5;
      FUN_00b9fae0();
      FUN_006b4ae0();
    }
    *puVar5 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(iVar3 + 0x14);
    FUN_004095b0(iVar3 + 0x18,0,0xffffffff);
    *(undefined1 *)(puVar5 + 9) = *(undefined1 *)(iVar3 + 0x34);
    *(undefined1 *)((int)puVar5 + 0x25) = *(undefined1 *)(iVar3 + 0x35);
    puVar5[10] = *(undefined4 *)(iVar3 + 0x38);
    puVar5[0xb] = *(undefined4 *)(iVar3 + 0x3c);
    puVar5[0xc] = *(undefined4 *)(iVar3 + 0x40);
    puVar5[0xd] = *(undefined4 *)(iVar3 + 0x44);
    for (uVar8 = 0;
        (iVar7 = *(int *)(iVar3 + 0x4c), iVar7 != 0 &&
        (uVar8 < (uint)(*(int *)(iVar3 + 0x50) - iVar7 >> 2))); uVar8 = uVar8 + 1) {
      if ((iVar7 == 0) || ((uint)(*(int *)(iVar3 + 0x50) - iVar7 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      local_1c = *(undefined4 *)(*(int *)(iVar3 + 0x4c) + uVar8 * 4);
      if ((*(int *)(iVar3 + 0x5c) == 0) ||
         ((uint)(*(int *)(iVar3 + 0x60) - *(int *)(iVar3 + 0x5c) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      local_18 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + uVar8 * 4);
      FUN_006a4080(&local_1c);
    }
    *(undefined1 *)(puVar5 + 0x12) = *(undefined1 *)(iVar3 + 0x68);
    puVar5[0x13] = *(undefined4 *)(iVar3 + 0x6c);
    for (uVar8 = 0;
        (iVar7 = *(int *)(iVar3 + 0x74), iVar7 != 0 &&
        (uVar8 < (uint)(*(int *)(iVar3 + 0x78) - iVar7 >> 2))); uVar8 = uVar8 + 1) {
      if ((iVar7 == 0) || ((uint)(*(int *)(iVar3 + 0x78) - iVar7 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      FUN_00ba9d20(*(int *)(iVar3 + 0x74) + uVar8 * 4);
    }
    puVar5[0x18] = *(undefined4 *)(iVar3 + 0x80);
    *(undefined2 *)(puVar5 + 0x19) = *(undefined2 *)(iVar3 + 0x84);
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa5);
    if (cVar2 != '\0') {
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&param_1);
    }
  }
  cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa6);
  if (cVar2 != '\0') {
    local_14 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa6,&local_14);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9c910 @ 00b9c910 (3892 bytes) ---

void FUN_00b9c910(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  HANDLE hProcess;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  SIZE_T dwMinimumWorkingSetSize;
  SIZE_T dwMaximumWorkingSetSize;
  undefined4 local_60 [2];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  uint *local_44;
  uint *local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  uint *local_34;
  uint *local_30;
  int local_2c;
  uint local_28;
  uint *local_24;
  char *local_20;
  uint *local_1c;
  uint *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c369c7;
  local_10 = ExceptionList;
  DAT_00d715ac = "error.log";
  ExceptionList = &local_10;
  FUN_004fe9a0(&local_11,"[EnterNode]\n");
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7530(1);
  FUN_0060b5c0(1);
  FUN_005f3560(0);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,1);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3c,1);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3d,1);
  (**(code **)(*DAT_00d76b9c + 0xc))(0xa1,0);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x83,1);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3a,1);
  local_20 = (char *)0x3ea;
  local_1c = (uint *)0x1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  if ((int)*(short *)(param_1 + 0x84c) != (uint)*(ushort *)(DAT_00d75748 + 4)) {
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    FUN_005f3950();
  }
  dwMaximumWorkingSetSize = 0xffffffff;
  dwMinimumWorkingSetSize = 0xffffffff;
  hProcess = GetCurrentProcess();
  SetProcessWorkingSetSize(hProcess,dwMinimumWorkingSetSize,dwMaximumWorkingSetSize);
  FUN_004095b0(param_1 + 0xb30,0,0xffffffff);
  DAT_00d7ba08 = *(undefined4 *)(param_1 + 0xb4c);
  (**(code **)(*DAT_00d76b9c + 0xc))(0xbc,1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603cb0(*(undefined4 *)(param_1 + 0x10),param_1);
  cVar3 = (**(code **)(*DAT_00d76b9c + 0x18))();
  if (cVar3 == '\0') {
    local_20 = "..\\Network2GameBridge.cpp";
    local_1c = (uint *)0x258;
    FUN_004feca0(&local_20,0,"Init Load GameUI Failed!!");
    FUN_005ec950();
    FUN_005ec9b0();
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar6 = FUN_00603a70();
  if ((*(byte *)(*(int *)(iVar6 + 0x1c) + 0x40) & 1) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar7 = (int *)FUN_00603a70();
    (**(code **)(*piVar7 + 0x2c))(0);
  }
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(param_1 + 0x85c) + '\x01');
  if (iVar6 == 0) {
    local_58 = *(undefined4 *)(param_1 + 0x860);
    local_54 = *(undefined4 *)(param_1 + 0x864);
    local_60[0] = 0x14;
    local_50 = local_58;
    local_4c = local_54;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,local_60);
  }
  else {
    if (*(short *)(param_1 + 0xc3a) == 0) {
      local_58 = *(undefined4 *)(iVar6 + 8);
      local_54 = *(undefined4 *)(iVar6 + 0xc);
    }
    else {
      local_58 = *(undefined4 *)(iVar6 + 0x98);
      local_54 = *(undefined4 *)(iVar6 + 0x9c);
    }
    local_50 = *(undefined4 *)(param_1 + 0x860);
    local_4c = *(undefined4 *)(param_1 + 0x864);
    local_60[0] = 0x14;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,local_60);
  }
  puVar8 = (undefined4 *)FUN_0060f850();
  sVar4 = FUN_0060e450();
  uVar9 = FUN_004fea80("UserSetting\\%ld_%hd.ini",*(undefined4 *)(param_1 + 0x10),(int)sVar4);
  cVar3 = FUN_004fe420(uVar9);
  if (cVar3 != '\0') {
    (**(code **)*puVar8)(uVar9);
  }
  local_44 = (uint *)0x0;
  local_40 = (uint *)0x0;
  local_3c = 0;
  local_34 = (uint *)0x0;
  local_30 = (uint *)0x0;
  local_2c = 0;
  local_8 = 1;
  FUN_005fd130(&local_28,local_48,0,local_48,0);
  puVar12 = local_30;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  puVar1 = local_34;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  FUN_00605470(&local_28,local_38,puVar1,local_38,puVar12);
  iVar6 = FUN_0060f850();
  if (*(uint *)(iVar6 + 0x30) < 0x10) {
    iVar6 = iVar6 + 0x1c;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x1c);
  }
  FUN_004ff6b0(iVar6,0x7c,local_48);
  local_18 = (uint *)0x0;
  for (uVar10 = 0;
      (puVar12 = local_18, local_44 != (uint *)0x0 &&
      (uVar10 < (uint)(((int)local_40 - (int)local_44) / 0x1c))); uVar10 = uVar10 + 1) {
    if (*(uint *)((int)local_18 + 0x18 + (int)local_44) < 0x10) {
      pcVar11 = (char *)((int)local_18 + 4 + (int)local_44);
    }
    else {
      pcVar11 = *(char **)((int)local_18 + 4 + (int)local_44);
    }
    local_24 = (uint *)_atol(pcVar11);
    FUN_00ba9d20(&local_24);
    local_18 = (uint *)((int)puVar12 + 0x1c);
  }
  if (local_34 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ushort)((int)local_30 - (int)local_34 >> 2);
    if (0x74 < (short)uVar5) {
      uVar5 = 0x75;
    }
  }
  if (0 < (short)uVar5) {
    uVar10 = 0;
    uVar13 = (uint)uVar5;
    do {
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar10;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x510 + uVar10 * 4) = *puVar12;
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar10;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x8bc + uVar10 * 4) = *puVar12;
      uVar10 = uVar10 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  local_18 = local_40;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar12 = local_44;
  local_1c = local_44;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar1 = local_40;
  if (puVar12 != local_18) {
    local_24 = local_1c + (((int)local_40 - (int)local_18) / 0x1c) * 7;
    for (puVar12 = local_18; puVar12 != puVar1; puVar12 = puVar12 + 7) {
      FUN_004095b0(puVar12,0,0xffffffff);
    }
    puVar1 = local_24;
    if (local_24 != local_40) {
      puVar12 = local_24 + 6;
      do {
        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar12[-5]);
        }
        *puVar12 = 0xf;
        puVar12[-1] = 0;
        *(undefined1 *)(puVar12 + -5) = 0;
        puVar2 = puVar12 + 1;
        puVar12 = puVar12 + 7;
      } while (puVar2 != local_40);
    }
  }
  local_40 = puVar1;
  puVar12 = local_30;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  puVar1 = local_34;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  if (puVar1 != puVar12) {
    iVar6 = (int)local_30 - (int)puVar12 >> 2;
    local_24 = puVar1 + iVar6;
    if (0 < iVar6) {
      _memmove_s(puVar1,iVar6 * 4,puVar12,iVar6 * 4);
    }
    local_30 = local_24;
  }
  iVar6 = FUN_0060f850();
  if (*(uint *)(iVar6 + 0x4c) < 0x10) {
    iVar6 = iVar6 + 0x38;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x38);
  }
  FUN_004ff6b0(iVar6,0x7c,local_48);
  iVar6 = 0;
  local_18 = (uint *)0x0;
  while ((local_44 != (uint *)0x0 && (local_18 < (uint)(((int)local_40 - (int)local_44) / 0x1c)))) {
    if (*(uint *)(iVar6 + 0x18 + (int)local_44) < 0x10) {
      pcVar11 = (char *)(iVar6 + 4 + (int)local_44);
    }
    else {
      pcVar11 = *(char **)(iVar6 + 4 + (int)local_44);
    }
    local_24 = (uint *)_atol(pcVar11);
    puVar12 = local_30;
    if ((local_34 == (uint *)0x0) ||
       ((uint)(local_2c - (int)local_34 >> 2) <= (uint)((int)local_30 - (int)local_34 >> 2))) {
      if (local_30 < local_34) {
        FUN_004dd294();
      }
      FUN_006c7090(&local_20,local_38,puVar12,&local_24);
      local_18 = (uint *)((int)local_18 + 1);
      iVar6 = iVar6 + 0x1c;
    }
    else {
      local_18 = (uint *)((int)local_18 + 1);
      *local_30 = (uint)local_24;
      iVar6 = iVar6 + 0x1c;
      local_30 = local_30 + 1;
    }
  }
  if (local_34 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ushort)((int)local_30 - (int)local_34 >> 2);
    if (0x74 < (short)uVar5) {
      uVar5 = 0x75;
    }
  }
  if (0 < (short)uVar5) {
    uVar13 = 0;
    uVar10 = (uint)uVar5;
    do {
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar13)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar13;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x6e4 + uVar13 * 4) = *puVar12;
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar13)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar13;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0xa90 + uVar13 * 4) = *puVar12;
      uVar13 = uVar13 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_24);
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_24);
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_24);
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_24);
  puVar12 = local_40;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar1 = local_44;
  local_24 = local_44;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar2 = local_40;
  if (puVar1 != puVar12) {
    local_1c = local_24 + (((int)local_40 - (int)puVar12) / 0x1c) * 7;
    for (; puVar12 != puVar2; puVar12 = puVar12 + 7) {
      FUN_004095b0(puVar12,0,0xffffffff);
    }
    puVar2 = local_1c;
    if (local_1c != local_40) {
      puVar12 = local_1c + 6;
      do {
        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar12[-5]);
        }
        *puVar12 = 0xf;
        puVar12[-1] = 0;
        *(undefined1 *)(puVar12 + -5) = 0;
        puVar1 = puVar12 + 1;
        puVar12 = puVar12 + 7;
      } while (puVar1 != local_40);
    }
  }
  local_40 = puVar2;
  puVar1 = local_30;
  puVar12 = local_34;
  if ((local_30 < local_34) && (FUN_004dd294(), puVar12 = local_34, local_30 < local_34)) {
    FUN_004dd294();
  }
  puVar2 = local_30;
  if (puVar12 != puVar1) {
    iVar6 = (int)local_30 - (int)puVar1 >> 2;
    puVar2 = puVar12 + iVar6;
    if (0 < iVar6) {
      _memmove_s(puVar12,iVar6 * 4,puVar1,iVar6 * 4);
    }
  }
  local_30 = puVar2;
  iVar6 = FUN_0060f850();
  if (*(uint *)(iVar6 + 0x68) < 0x10) {
    iVar6 = iVar6 + 0x54;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x54);
  }
  FUN_004ff6b0(iVar6,0x7c,local_48);
  local_18 = (uint *)0x0;
  local_24 = (uint *)0x0;
  while ((puVar12 = local_24, local_44 != (uint *)0x0 &&
         (local_18 < (uint)(((int)local_40 - (int)local_44) / 0x1c)))) {
    if (*(uint *)((int)(local_24 + 6) + (int)local_44) < 0x10) {
      pcVar11 = (char *)((int)(local_24 + 1) + (int)local_44);
    }
    else {
      pcVar11 = *(char **)((int)(local_24 + 1) + (int)local_44);
    }
    local_24 = (uint *)_atol(pcVar11);
    puVar1 = local_30;
    if ((local_34 == (uint *)0x0) ||
       ((uint)(local_2c - (int)local_34 >> 2) <= (uint)((int)local_30 - (int)local_34 >> 2))) {
      if (local_30 < local_34) {
        FUN_004dd294();
      }
      FUN_006c7090(&local_20,local_38,puVar1,&local_24);
      local_18 = (uint *)((int)local_18 + 1);
      local_24 = puVar12 + 7;
    }
    else {
      local_18 = (uint *)((int)local_18 + 1);
      *local_30 = (uint)local_24;
      local_30 = local_30 + 1;
      local_24 = puVar12 + 7;
    }
  }
  if (local_34 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ushort)((int)local_30 - (int)local_34 >> 2);
    if (0x74 < (short)uVar5) {
      uVar5 = 0x75;
    }
  }
  if (0 < (short)uVar5) {
    uVar10 = 0;
    uVar13 = (uint)uVar5;
    do {
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar10;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0xc68 + uVar10 * 4) = *puVar12;
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar10;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x1014 + uVar10 * 4) = *puVar12;
      uVar10 = uVar10 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  local_18 = local_40;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar12 = local_44;
  local_24 = local_44;
  if (local_40 < local_44) {
    FUN_004dd294();
  }
  puVar1 = local_40;
  if (puVar12 != local_18) {
    local_1c = local_24 + (((int)local_40 - (int)local_18) / 0x1c) * 7;
    for (puVar12 = local_18; puVar12 != puVar1; puVar12 = puVar12 + 7) {
      FUN_004095b0(puVar12,0,0xffffffff);
    }
    puVar1 = local_1c;
    if (local_1c != local_40) {
      puVar12 = local_1c + 6;
      do {
        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar12[-5]);
        }
        *puVar12 = 0xf;
        puVar12[-1] = 0;
        *(undefined1 *)(puVar12 + -5) = 0;
        puVar2 = puVar12 + 1;
        puVar12 = puVar12 + 7;
      } while (puVar2 != local_40);
    }
  }
  local_40 = puVar1;
  puVar12 = local_30;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  puVar1 = local_34;
  if (local_30 < local_34) {
    FUN_004dd294();
  }
  if (puVar1 != puVar12) {
    iVar6 = (int)local_30 - (int)puVar12 >> 2;
    local_24 = puVar1 + iVar6;
    if (0 < iVar6) {
      _memmove_s(puVar1,iVar6 * 4,puVar12,iVar6 * 4);
    }
    local_30 = local_24;
  }
  iVar6 = FUN_0060f850();
  if (*(uint *)(iVar6 + 0x84) < 0x10) {
    iVar6 = iVar6 + 0x70;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x70);
  }
  FUN_004ff6b0(iVar6,0x7c,local_48);
  iVar6 = 0;
  local_18 = (uint *)0x0;
  while ((local_44 != (uint *)0x0 && (local_18 < (uint)(((int)local_40 - (int)local_44) / 0x1c)))) {
    if (*(uint *)(iVar6 + 0x18 + (int)local_44) < 0x10) {
      pcVar11 = (char *)(iVar6 + 4 + (int)local_44);
    }
    else {
      pcVar11 = *(char **)(iVar6 + 4 + (int)local_44);
    }
    local_24 = (uint *)_atol(pcVar11);
    puVar12 = local_30;
    if ((local_34 == (uint *)0x0) ||
       ((uint)(local_2c - (int)local_34 >> 2) <= (uint)((int)local_30 - (int)local_34 >> 2))) {
      if (local_30 < local_34) {
        FUN_004dd294();
      }
      FUN_006c7090(&local_20,local_38,puVar12,&local_24);
      local_18 = (uint *)((int)local_18 + 1);
      iVar6 = iVar6 + 0x1c;
    }
    else {
      local_18 = (uint *)((int)local_18 + 1);
      *local_30 = (uint)local_24;
      iVar6 = iVar6 + 0x1c;
      local_30 = local_30 + 1;
    }
  }
  if (local_34 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ushort)((int)local_30 - (int)local_34 >> 2);
    if (0x74 < (short)uVar5) {
      uVar5 = 0x75;
    }
  }
  if (0 < (short)uVar5) {
    uVar13 = 0;
    uVar10 = (uint)uVar5;
    do {
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar13)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar13;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0xe3c + uVar13 * 4) = *puVar12;
      if ((local_34 == (uint *)0x0) || ((uint)((int)local_30 - (int)local_34 >> 2) <= uVar13)) {
        FUN_004dd294();
      }
      puVar12 = local_34 + uVar13;
      iVar6 = FUN_00604210();
      *(uint *)(iVar6 + 0x11e8 + uVar13 * 4) = *puVar12;
      uVar13 = uVar13 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  local_24 = (uint *)0x127;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_24);
  FUN_00604210();
  cVar3 = FUN_0067e720();
  if (cVar3 != '\0') {
    uVar9 = 1;
    FUN_00604210(1);
    FUN_0067edb0(uVar9);
  }
  iVar6 = FUN_0060aa80();
  local_28 = *(uint *)(iVar6 + 0xd0);
  local_24 = *(uint **)(iVar6 + 0xd4);
  FUN_006390e0(5,1,local_28 >> 0x1a & 1);
  FUN_006390e0(5,2,local_28 >> 0x19 & 1);
  FUN_00635ce0();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_006242f0();
  if (cVar3 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar3 = FUN_00624390();
    if (cVar3 == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar6 = FUN_00603a70();
      if ((int)*(short *)(iVar6 + 0x2d0) / 1000 == 10) {
        (**(code **)(*DAT_00d76b9c + 8))(200);
        local_24 = (uint *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(200,&local_24);
      }
      else {
        (**(code **)(*DAT_00d76b9c + 8))(0x58);
        local_24 = (uint *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_24);
      }
    }
    else {
      (**(code **)(*DAT_00d76b9c + 8))(0xb3);
      local_24 = (uint *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xb3,&local_24);
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_00624550();
  if (cVar3 == '\0') {
    local_28 = 0x3ea;
    local_24 = (uint *)0x1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf6,&local_28);
  }
  else {
    (**(code **)(*DAT_00d76b9c + 8))(0xf6);
    local_24 = (uint *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf6,&local_24);
  }
  iVar6 = FUN_0060e470();
  if (iVar6 != 0) {
    local_24 = (uint *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x82,&local_24);
    FUN_0060e4f0();
  }
  DAT_00d75930 = 8;
  DAT_00d7bd9c = 0;
  DAT_00d7bda0 = 0;
  DAT_00d7bda4 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_006248a0();
  if (cVar3 != '\0') {
    FUN_00637ca0();
  }
  iVar6 = FUN_00604210();
  if ((*(uint *)(iVar6 + 0x153c) & 0x80000000) == 0) {
    FUN_00638780(0,0);
  }
  DAT_00d7bc40 = *(undefined4 *)(param_1 + 0xc54);
  FUN_009bb530(0);
  if (local_34 == (uint *)0x0) {
    local_34 = (uint *)0x0;
    local_30 = (uint *)0x0;
    local_2c = 0;
    if (local_44 == (uint *)0x0) {
      ExceptionList = local_10;
      return;
    }
    if (local_44 != local_40) {
      puVar12 = local_44 + 6;
      do {
        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar12[-5]);
        }
        *puVar12 = 0xf;
        puVar12[-1] = 0;
        *(undefined1 *)(puVar12 + -5) = 0;
        puVar1 = puVar12 + 1;
        puVar12 = puVar12 + 7;
      } while (puVar1 != local_40);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_00b9d860 @ 00b9d860 (975 bytes) ---

void FUN_00b9d860(int param_1)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c369d9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar4 = param_1;
  piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar3 != (int *)0x0) {
    puVar7 = (uint *)(iVar4 + 0x14);
    local_14 = (byte)((uint)*(undefined4 *)(piVar3[7] + 0x40) >> 0x1f) ==
               (byte)((uint)*(undefined4 *)(iVar4 + 0x14) >> 0x1f);
    local_11 = '\0';
    local_12 = '\0';
    local_13 = '\0';
    iVar4 = (**(code **)(*piVar3 + 4))();
    if ((iVar4 != 0x13) || ((*(byte *)(piVar3[7] + 0x40) & 1) == 0)) {
      uVar1 = *puVar7;
      if (((byte)(*(uint *)(piVar3[7] + 0x40) >> 0x11) & 1) != ((byte)(uVar1 >> 0x11) & 1)) {
        local_11 = '\x01';
        local_12 = '\x01';
      }
      if (((byte)(*(uint *)(piVar3[7] + 0x40) >> 5) & 1) != ((byte)(uVar1 >> 5) & 1)) {
        local_11 = '\x01';
        local_13 = '\x01';
      }
      if ((local_12 != '\0') && (bVar2 = (**(code **)(*piVar3 + 4))(), (bVar2 & 7) == 7)) {
        if ((*(uint *)(piVar3[7] + 0x40) >> 0x11 & 1) == 0) {
          FUN_0066b0b0(2,0);
          FUN_00667f70(1);
          iVar4 = piVar3[1];
          FUN_005ef690();
          iVar6 = FUN_00603a70();
          if (iVar4 == *(int *)(iVar6 + 4)) {
            local_20 = 0x3ea;
            local_1c = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x44,&local_20);
            local_20 = 0x3ea;
            local_1c = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x43,&local_20);
            local_20 = 0x3ea;
            local_1c = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x103,&local_20);
            local_20 = 0x3ea;
            local_1c = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x105,&local_20);
          }
        }
        else {
          FUN_00667f70(0);
        }
      }
      (**(code **)(*piVar3 + 0x24))(puVar7);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar4 = FUN_00603a70();
      if (*(int *)(param_1 + 0x10) == *(int *)(iVar4 + 4)) {
        if (local_14 == '\0') {
          if (*(int *)(piVar3[7] + 0x40) < 0) {
            FUN_005ef690();
            piVar5 = (int *)FUN_00603a70();
            (**(code **)(*piVar5 + 0x88))(0xffffffff);
            (**(code **)(*DAT_00d76b9c + 8))(0xb1);
          }
          else {
            local_20 = 0x3ea;
            local_1c = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0xb2,&local_20);
            local_20 = 0x3ea;
            local_1c = 1;
            (**(code **)(*DAT_00d76b9c + 0x10))(0xb1,&local_20);
          }
        }
        if ((local_13 != '\0') && ((*(uint *)(piVar3[7] + 0x40) >> 5 & 1) != 0)) {
          FUN_006cee40();
          local_8 = 0;
          param_1 = 4;
          FUN_006e4680(local_3c,&param_1);
          param_1 = 0xc5;
          FUN_006e4680(local_3c,&param_1);
          (**(code **)(*DAT_00d76b9c + 0x7c))(&local_24);
          local_8 = 0xffffffff;
          FUN_0092c430();
        }
        if (local_11 != '\0') {
          FUN_00604210();
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          iVar4 = FUN_00603a70();
          if (*(int *)(iVar4 + 8) == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (int)*(short *)(*(int *)(iVar4 + 8) + 0x200);
          }
          FUN_00699b70(iVar4,0);
          if (local_12 != '\0') {
            if ((*(uint *)(piVar3[7] + 0x40) >> 0x11 & 1) != 0) {
              local_20 = FUN_005f96d0(0x33d);
              local_24 = 1;
              local_1c = 0x134af3;
              (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_24);
              ExceptionList = local_10;
              return;
            }
            local_2c = FUN_005f96d0(0x33e);
            local_30 = 1;
            local_28 = 0xffffff;
            (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_30);
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9dc30 @ 00b9dc30 (1461 bytes) ---

void FUN_00b9dc30(uint param_1)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_110 [2];
  uint local_108;
  undefined4 uStack_104;
  undefined1 **ppuStack_100;
  undefined4 uStack_fc;
  undefined4 *local_f8;
  undefined4 local_f4;
  undefined4 *local_f0;
  int *local_ec;
  undefined4 *local_e8;
  undefined1 local_d8 [12];
  undefined4 local_cc;
  uint local_b8;
  undefined1 local_a8 [12];
  undefined1 local_9c [12];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined2 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36a01;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    local_e8 = (undefined4 *)0xb9dc60;
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  local_e8 = (undefined4 *)0xb9dc6b;
  local_1c = FUN_00603a70();
  local_1c = local_1c + 0x32c;
  if (*(char *)(param_1 + 0x44) == '\0') {
    param_1 = 0;
    while ((iVar5 = *(int *)(iVar3 + 0x18), iVar5 != 0 &&
           (param_1 < (uint)(*(int *)(iVar3 + 0x1c) - iVar5 >> 2)))) {
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar3 + 0x1c) - iVar5 >> 2) <= param_1)) {
        local_e8 = (undefined4 *)0xb9e092;
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar3 + 0x18);
      iVar4 = param_1 * 4;
      if (DAT_00d7574c == 0) {
        local_e8 = (undefined4 *)0xb9e0a9;
        FUN_005ef300();
      }
      local_e8 = (undefined4 *)0xb9e0b4;
      iVar6 = FUN_00603a70();
      if (*(int *)(iVar5 + iVar4) == *(int *)(iVar6 + 4)) {
        if (DAT_00d7574c == 0) {
          local_e8 = (undefined4 *)0xb9e0ce;
          FUN_005ef300();
        }
        local_e8 = (undefined4 *)0xb9e0d9;
        FUN_00603a70();
        local_e8 = (undefined4 *)0xb9e0e0;
        FUN_006271d0();
        local_e8 = &local_2c;
        local_2c = 0x3ea;
        local_28 = 1;
        local_ec = (int *)0x58;
        local_f0 = (undefined4 *)0xb9e101;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        local_f0 = &local_24;
        local_24 = 0xee;
        local_20 = 0;
        local_f4 = 0xd;
        local_f8 = (undefined4 *)0xb9e11f;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        local_f8 = &local_34;
        local_34 = 0xee;
        local_30 = 0;
        uStack_fc = 1;
        ppuStack_100 = (undefined1 **)0xb9e138;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        ppuStack_100 = &local_38;
        local_38 = &DAT_000003ec;
        uStack_104 = 0x57;
        local_108 = 0xb9e152;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        param_1 = param_1 + 1;
      }
      else {
        if ((*(int *)(iVar3 + 0x18) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18) >> 2) <= param_1)) {
          local_e8 = (undefined4 *)0xb9e177;
          FUN_004dd294();
        }
        iVar5 = local_1c;
        local_e8 = (undefined4 *)(*(int *)(iVar3 + 0x18) + iVar4);
        local_ec = &local_18;
        local_f0 = (undefined4 *)0xb9e18b;
        FUN_0062a1f0();
        local_3c = *(undefined1 **)(iVar5 + 4);
        if ((local_18 == 0) || (local_18 != iVar5)) {
          local_e8 = (undefined4 *)0xb9e1a1;
          FUN_004dd294();
        }
        if (local_14 == local_3c) {
          ExceptionList = local_10;
          return;
        }
        if ((*(int *)(iVar3 + 0x18) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18) >> 2) <= param_1)) {
          local_e8 = (undefined4 *)0xb9e1c2;
          FUN_004dd294();
        }
        local_e8 = (undefined4 *)(*(int *)(iVar3 + 0x18) + iVar4);
        local_ec = (int *)0xb9e1cf;
        FUN_00ba0d50();
        param_1 = param_1 + 1;
      }
    }
  }
  else {
    uVar7 = 0;
    param_1 = 0;
    while ((iVar5 = *(int *)(iVar3 + 0x18), iVar5 != 0 &&
           (uVar7 < (uint)(*(int *)(iVar3 + 0x1c) - iVar5 >> 2)))) {
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar3 + 0x1c) - iVar5 >> 2) <= uVar7)) {
        local_e8 = (undefined4 *)0xb9dcb5;
        FUN_004dd294();
      }
      local_e8 = (undefined4 *)(*(int *)(iVar3 + 0x18) + uVar7 * 4);
      local_ec = &local_18;
      local_f0 = (undefined4 *)0xb9dcce;
      FUN_0062a1f0();
      if ((*(int *)(iVar3 + 0x18) == 0) ||
         ((uint)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18) >> 2) <= uVar7)) {
        local_e8 = (undefined4 *)0xb9dce6;
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar3 + 0x18);
      if (DAT_00d7574c == 0) {
        local_e8 = (undefined4 *)0xb9dd00;
        FUN_005ef300();
      }
      local_e8 = (undefined4 *)0xb9dd0b;
      iVar4 = FUN_00603a70();
      if (*(int *)(iVar5 + uVar7 * 4) == *(int *)(iVar4 + 4)) {
        if ((*(int *)(iVar3 + 0x38) == 0) ||
           ((uint)(*(int *)(iVar3 + 0x3c) - *(int *)(iVar3 + 0x38) >> 1) <= uVar7)) {
          local_e8 = (undefined4 *)0xb9dd2d;
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar3 + 0x38);
        if (DAT_00d7574c == 0) {
          local_e8 = (undefined4 *)0xb9dd41;
          FUN_005ef300();
        }
        uVar1 = *(undefined2 *)(iVar5 + uVar7 * 2);
        local_e8 = (undefined4 *)0xb9dd4f;
        iVar5 = FUN_00603a70();
        *(undefined2 *)(iVar5 + 0x2d2) = uVar1;
        if (DAT_00d7574c == 0) {
          local_e8 = (undefined4 *)0xb9dd64;
          FUN_005ef300();
        }
        uVar1 = *(undefined2 *)(iVar3 + 0x10);
        local_e8 = (undefined4 *)0xb9dd73;
        iVar5 = FUN_00603a70();
        *(undefined2 *)(iVar5 + 0x2d0) = uVar1;
        local_e8 = &local_34;
        local_34 = 0xee;
        local_30 = 1;
        local_ec = (int *)&DAT_00000001;
        local_f0 = (undefined4 *)0xb9dd9c;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        local_f0 = &local_24;
        local_24 = 0xee;
        local_20 = 1;
        local_f4 = 0xd;
        local_f8 = (undefined4 *)0xb9ddb9;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        local_28 = (int)*(short *)(iVar3 + 0x10);
        local_f8 = &local_2c;
        local_2c = 0xef;
        uStack_fc = 0xd;
        ppuStack_100 = (undefined1 **)0xb9ddda;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        ppuStack_100 = &local_3c;
        local_3c = (undefined1 *)0x3ec;
        uStack_104 = 0x58;
        local_108 = 0xb9ddf4;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        uVar7 = uVar7 + 1;
        param_1 = param_1 + 0x1c;
      }
      else {
        puVar2 = *(undefined1 **)(local_1c + 4);
        if ((local_18 == 0) || (local_18 != local_1c)) {
          local_e8 = (undefined4 *)0xb9de16;
          FUN_004dd294();
        }
        if (local_14 == puVar2) {
          local_50 = 0xf;
          local_54 = 0;
          local_64 = local_64 & 0xffffff00;
          local_8 = 0;
          if ((*(int *)(iVar3 + 0x18) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18) >> 2) <= uVar7)) {
            local_e8 = (undefined4 *)0xb9dee5;
            FUN_004dd294();
          }
          local_6c = *(undefined4 *)(*(int *)(iVar3 + 0x18) + uVar7 * 4);
          if ((*(int *)(iVar3 + 0x28) == 0) ||
             ((uint)((*(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x28)) / 0x1c) <= uVar7)) {
            local_e8 = (undefined4 *)0xb9df16;
            FUN_004dd294();
          }
          local_f0 = (undefined4 *)(*(int *)(iVar3 + 0x28) + param_1);
          local_e8 = (undefined4 *)0xffffffff;
          local_ec = (int *)0x0;
          local_f4 = 0xb9df29;
          FUN_004095b0();
          if ((*(int *)(iVar3 + 0x38) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x3c) - *(int *)(iVar3 + 0x38) >> 1) <= uVar7)) {
            local_e8 = (undefined4 *)0xb9df40;
            FUN_004dd294();
          }
          local_4c = *(undefined2 *)(*(int *)(iVar3 + 0x38) + uVar7 * 2);
          local_48 = 0;
          local_44 = 0;
          local_38 = (undefined1 *)local_110;
          local_110[0] = local_6c;
          local_f4 = 0xf;
          local_f8 = (undefined4 *)0x0;
          local_108 = local_108 & 0xffffff00;
          FUN_004095b0(local_68,0,0xffffffff);
          local_f0 = (undefined4 *)CONCAT22(local_f0._2_2_,local_4c);
          local_ec = (int *)local_48;
          local_e8 = (undefined4 *)local_44;
          if ((*(int *)(iVar3 + 0x18) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18) >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          local_e8 = (undefined4 *)
                     FUN_00b9fb90(local_d8,*(undefined4 *)(*(int *)(iVar3 + 0x18) + uVar7 * 4));
          local_8._0_1_ = 1;
          local_ec = (int *)0xb9dfdc;
          FUN_00b9fa10();
          local_e8 = (undefined4 *)local_9c;
          local_ec = (int *)local_a8;
          local_8 = CONCAT31(local_8._1_3_,2);
          local_f0 = (undefined4 *)0xb9dff6;
          FUN_00ba07a0();
          if (0xf < local_7c) {
            local_e8 = (undefined4 *)local_90;
                    /* WARNING: Subroutine does not return */
            local_ec = (int *)&UNK_00b9e00c;
            FUN_004013b0();
          }
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
          if (0xf < local_b8) {
            local_e8 = (undefined4 *)local_cc;
                    /* WARNING: Subroutine does not return */
            local_ec = (int *)&UNK_00b9e038;
            FUN_004013b0();
          }
          local_8 = 0xffffffff;
          if (0xf < local_50) {
            local_e8 = (undefined4 *)local_64;
                    /* WARNING: Subroutine does not return */
            local_ec = (int *)&UNK_00b9e050;
            FUN_004013b0();
          }
          uVar7 = uVar7 + 1;
          param_1 = param_1 + 0x1c;
        }
        else {
          if ((*(int *)(iVar3 + 0x28) == 0) ||
             ((uint)((*(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x28)) / 0x1c) <= uVar7)) {
            local_e8 = (undefined4 *)0xb9de47;
            FUN_004dd294();
          }
          iVar5 = *(int *)(iVar3 + 0x28);
          if (local_18 == 0) {
            local_e8 = (undefined4 *)0xb9de58;
            FUN_004dd294();
          }
          if (local_14 == *(undefined1 **)(local_18 + 4)) {
            local_e8 = (undefined4 *)0xb9de68;
            FUN_004dd294();
          }
          local_e8 = (undefined4 *)0xffffffff;
          local_ec = (int *)0x0;
          local_f4 = 0xb9de78;
          local_f0 = (undefined4 *)(iVar5 + param_1);
          FUN_004095b0();
          if ((*(int *)(iVar3 + 0x38) == 0) ||
             ((uint)(*(int *)(iVar3 + 0x3c) - *(int *)(iVar3 + 0x38) >> 1) <= uVar7)) {
            local_e8 = (undefined4 *)0xb9de8f;
            FUN_004dd294();
          }
          iVar4 = *(int *)(iVar3 + 0x38);
          iVar5 = uVar7 * 2;
          if (local_14 == *(undefined1 **)(local_18 + 4)) {
            local_e8 = (undefined4 *)0xb9dea5;
            FUN_004dd294();
          }
          uVar7 = uVar7 + 1;
          param_1 = param_1 + 0x1c;
          *(undefined2 *)(local_14 + 0x30) = *(undefined2 *)(iVar4 + iVar5);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9e1f0 @ 00b9e1f0 (234 bytes) ---

void FUN_00b9e1f0(uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_006a4260(0x10,&local_8);
  uVar2 = param_1;
  for (uVar4 = 0;
      (iVar1 = *(int *)(uVar2 + 0x14), iVar1 != 0 &&
      (uVar4 < (uint)(*(int *)(uVar2 + 0x18) - iVar1 >> 3))); uVar4 = uVar4 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(uVar2 + 0x18) - iVar1 >> 3) <= uVar4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(uVar2 + 0x14);
    if ((*(int *)(uVar2 + 0x14) == 0) ||
       ((uint)(*(int *)(uVar2 + 0x18) - *(int *)(uVar2 + 0x14) >> 3) <= uVar4)) {
      FUN_004dd294();
    }
    param_1 = (uint)*(short *)(*(int *)(uVar2 + 0x14) + uVar4 * 8);
    if ((DAT_00d7bc08 == 0) || ((uint)(DAT_00d7bc0c - DAT_00d7bc08 >> 2) <= param_1)) {
      FUN_004dd294();
    }
    *(undefined4 *)(DAT_00d7bc08 + param_1 * 4) = *(undefined4 *)(iVar1 + uVar4 * 8 + 4);
  }
  cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa6);
  if (cVar3 != '\0') {
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xa6,&param_1);
  }
  return;
}



// --- FUN_00b9e2e0 @ 00b9e2e0 (452 bytes) ---

void FUN_00b9e2e0(int param_1)

{
  undefined1 local_300 [744];
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36a16;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d76b9c + 8))(0x27);
  (**(code **)(*DAT_00d76b9c + 8))(0x28);
  FUN_00aea970(param_1 + 0x14,param_1 + 0x24,param_1 + 0x34,param_1 + 0x44,param_1 + 0x54,
               param_1 + 100,param_1 + 0x74,param_1 + 0x84,param_1 + 0x94,param_1 + 0xa4,
               param_1 + 0xb4,param_1 + 0xc4,param_1 + 0xd4,param_1 + 0xe4,param_1 + 0xf4,
               param_1 + 0x104,param_1 + 0x114,param_1 + 0x124,param_1 + 0x134,param_1 + 0x144,
               param_1 + 0x154,param_1 + 0x164,param_1 + 0x174,param_1 + 0x184,param_1 + 0x194,
               param_1 + 0x1a4,param_1 + 0x1b4,param_1 + 0x1c4,param_1 + 0x1d4,param_1 + 0x1e4,
               param_1 + 500,param_1 + 0x204,param_1 + 0x214,param_1 + 0x224,param_1 + 0x234,
               param_1 + 0x244,param_1 + 0x254,param_1 + 0x264,param_1 + 0x274,param_1 + 0x284,
               param_1 + 0x294,param_1 + 0x2a4,param_1 + 0x2b4,param_1 + 0x2c4,
               CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x10) >> 8),
                        *(char *)(param_1 + 0x2d4) == '\0'),param_1 + 0x2d8,
               *(undefined4 *)(param_1 + 0x10));
  local_14 = local_300;
  local_18 = 0x95;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_18);
  FUN_00aeaf90();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9e4b0 @ 00b9e4b0 (1345 bytes) ---

void FUN_00b9e4b0(undefined1 **param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined1 *puStack_d0;
  undefined1 *puStack_cc;
  int *piStack_c8;
  uint *puStack_c4;
  undefined1 local_b4 [4];
  undefined1 local_b0 [4];
  undefined1 *local_ac;
  undefined4 local_a8;
  undefined1 local_a0 [4];
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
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
  int *local_54;
  uint local_50;
  undefined2 local_4c [2];
  undefined1 local_48 [4];
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_34;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined1 local_1c [4];
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  iVar3 = (int)param_1;
  puStack_c = &LAB_00c36a46;
  local_10 = ExceptionList;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uStack_7 = 0;
  local_20 = (undefined1 *)0x0;
  ExceptionList = &local_10;
  while( true ) {
    local_8 = 0;
    if (*(int *)(iVar3 + 0x14) == 0) {
      sVar5 = 0;
    }
    else {
      sVar5 = (short)((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14)) / 0x1c);
    }
    if (sVar5 <= (short)local_20) break;
    local_88 = 0xf;
    local_8c = 0;
    local_9c = local_9c & 0xffffff00;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    _local_8 = CONCAT31(uStack_7,1);
    uVar8 = (uint)(short)local_20;
    if ((*(int *)(iVar3 + 0x14) == 0) ||
       ((uint)((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14)) / 0x1c) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e57c;
      FUN_004dd294();
    }
    puStack_c4 = (uint *)0xffffffff;
    puStack_cc = (undefined1 *)(*(int *)(iVar3 + 0x14) + uVar8 * 0x1c);
    piStack_c8 = (int *)0x0;
    puStack_d0 = (undefined1 *)0xb9e59a;
    FUN_004095b0();
    if ((*(int *)(iVar3 + 0x24) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x24) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e5b2;
      FUN_004dd294();
    }
    local_84 = *(undefined4 *)(*(int *)(iVar3 + 0x24) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0x34) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e5d3;
      FUN_004dd294();
    }
    local_80 = *(undefined4 *)(*(int *)(iVar3 + 0x34) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0x44) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x48) - *(int *)(iVar3 + 0x44) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e5f4;
      FUN_004dd294();
    }
    local_7c = *(undefined4 *)(*(int *)(iVar3 + 0x44) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0x54) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x58) - *(int *)(iVar3 + 0x54) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e615;
      FUN_004dd294();
    }
    local_78 = *(undefined4 *)(*(int *)(iVar3 + 0x54) + uVar8 * 4);
    if ((*(int *)(iVar3 + 100) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x68) - *(int *)(iVar3 + 100) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e636;
      FUN_004dd294();
    }
    local_74 = *(undefined4 *)(*(int *)(iVar3 + 100) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0x74) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x78) - *(int *)(iVar3 + 0x74) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e657;
      FUN_004dd294();
    }
    local_70 = *(undefined4 *)(*(int *)(iVar3 + 0x74) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0x84) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x88) - *(int *)(iVar3 + 0x84) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e67e;
      FUN_004dd294();
    }
    local_6c = *(undefined4 *)(*(int *)(iVar3 + 0x84) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0x94) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x98) - *(int *)(iVar3 + 0x94) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e6a8;
      FUN_004dd294();
    }
    local_68 = *(undefined4 *)(*(int *)(iVar3 + 0x94) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0xa4) == 0) ||
       ((uint)(*(int *)(iVar3 + 0xa8) - *(int *)(iVar3 + 0xa4) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e6d2;
      FUN_004dd294();
    }
    local_64 = *(undefined4 *)(*(int *)(iVar3 + 0xa4) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0xb4) == 0) ||
       ((uint)(*(int *)(iVar3 + 0xb8) - *(int *)(iVar3 + 0xb4) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e6fc;
      FUN_004dd294();
    }
    local_60 = *(undefined4 *)(*(int *)(iVar3 + 0xb4) + uVar8 * 4);
    if ((*(int *)(iVar3 + 0xc4) == 0) ||
       ((uint)(*(int *)(iVar3 + 200) - *(int *)(iVar3 + 0xc4) >> 2) <= uVar8)) {
      puStack_c4 = (uint *)0xb9e726;
      FUN_004dd294();
    }
    local_5c = *(undefined4 *)(*(int *)(iVar3 + 0xc4) + uVar8 * 4);
    puStack_c4 = (uint *)local_a0;
    piStack_c8 = (int *)0xb9e741;
    FUN_00ba14d0();
    local_8 = 0;
    if (0xf < local_88) {
      puStack_c4 = (uint *)local_9c;
                    /* WARNING: Subroutine does not return */
      piStack_c8 = (int *)&UNK_00b9e75a;
      FUN_004013b0();
    }
    local_20 = local_20 + 1;
  }
  puStack_c4 = (uint *)0xb9e76e;
  iVar6 = FUN_00604210();
  piStack_c8 = &local_18;
  puStack_cc = (undefined1 *)0xb9e789;
  puStack_c4 = (uint *)(iVar3 + 0xd0);
  local_54 = (int *)iVar6;
  FUN_007e6f60();
  local_34 = *(int **)(iVar6 + 0x464);
  if ((local_18 == 0) || (local_18 != iVar6 + 0x460)) {
    puStack_c4 = (uint *)0xb9e79f;
    FUN_004dd294();
  }
  if (local_14 == local_34) {
    param_1 = &puStack_d0;
    FUN_007e72f0(local_30);
    puVar7 = (undefined2 *)FUN_007e75c0(local_b4,*(undefined2 *)(iVar3 + 0xd0));
    local_4c[0] = *puVar7;
    puStack_c4 = (uint *)(puVar7 + 2);
    local_8 = 2;
    piStack_c8 = (int *)0xb9e7e6;
    FUN_007e72f0();
    puStack_c4 = (uint *)local_4c;
    piStack_c8 = (int *)local_1c;
    local_8 = 3;
    puStack_cc = (undefined1 *)0xb9e7f9;
    FUN_007e7b30();
    if (local_44 != (undefined1 *)0x0) {
      puStack_c4 = (uint *)param_1;
      piStack_c8 = (int *)local_48;
      puStack_cc = (undefined1 *)local_40;
      puStack_d0 = local_44;
      FUN_0062b310();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    local_44 = (undefined1 *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_8 = 0;
    if (local_ac != (undefined1 *)0x0) {
      puStack_c4 = (uint *)param_1;
      piStack_c8 = (int *)local_b0;
      puStack_cc = (undefined1 *)local_a8;
      puStack_d0 = local_ac;
      FUN_0062b310();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_ac);
    }
  }
  else {
    if (local_18 == 0) {
      puStack_c4 = (uint *)0xb9e872;
      FUN_004dd294();
    }
    if (local_14 == *(int **)(local_18 + 4)) {
      puStack_c4 = (uint *)0xb9e882;
      FUN_004dd294();
    }
    piVar4 = local_14;
    puVar2 = (undefined1 *)local_14[6];
    piVar9 = local_14 + 4;
    local_20 = puVar2;
    if (puVar2 < (undefined1 *)local_14[5]) {
      puStack_c4 = (uint *)0xb9e898;
      FUN_004dd294();
    }
    param_1 = (undefined1 **)piVar4[5];
    if ((undefined1 *)piVar4[6] < param_1) {
      puStack_c4 = (uint *)0xb9e8a8;
      FUN_004dd294();
    }
    if (param_1 != (undefined1 **)puVar2) {
      iVar6 = piVar4[6];
      local_50 = local_50 & 0xffffff00;
      puStack_c4 = (uint *)local_50;
      local_34 = (int *)((uint)local_34 & 0xffffff00);
      piStack_c8 = local_34;
      puStack_cc = (undefined1 *)param_1;
      puStack_d0 = (undefined1 *)param_1;
      FUN_007e7060(local_20,iVar6);
      puVar2 = (undefined1 *)((int)param_1 + ((iVar6 - (int)local_20) / 0x48) * 0x48);
      FUN_0062b310(puVar2,piVar4[6],piVar9,param_1);
      piVar4[6] = (int)puVar2;
    }
    if (local_14 == *(int **)(local_18 + 4)) {
      puStack_c4 = (uint *)0xb9e916;
      FUN_004dd294();
    }
    puStack_c4 = (uint *)local_30;
    piStack_c8 = (int *)0xb9e921;
    FUN_007e7440();
  }
  piVar4 = local_54;
  puVar1 = (uint *)(iVar3 + 0xd0);
  piStack_c8 = &local_18;
  iVar6 = (int)local_54 + 0x46c;
  puStack_cc = (undefined1 *)0xb9e93c;
  puStack_c4 = puVar1;
  FUN_00682540();
  local_54 = *(int **)((int)piVar4 + 0x470);
  if ((local_18 == 0) || (local_18 != iVar6)) {
    puStack_c4 = (uint *)0xb9e952;
    FUN_004dd294();
  }
  if (local_14 == local_54) {
    param_1 = (undefined1 **)*puVar1;
    puStack_c4 = (uint *)&param_1;
    piStack_c8 = (int *)local_1c;
    puStack_cc = (undefined1 *)0xb9e97e;
    FUN_008b98f0();
  }
  else {
    if (local_18 == 0) {
      puStack_c4 = (uint *)0xb9e989;
      FUN_004dd294();
    }
    if (local_14 == *(int **)(local_18 + 4)) {
      puStack_c4 = (uint *)0xb9e999;
      FUN_004dd294();
    }
    *(undefined2 *)((int)local_14 + 0xe) = *(undefined2 *)(iVar3 + 0xd2);
  }
  local_14 = (int *)(int)*(short *)puVar1;
  puStack_c4 = (uint *)&local_18;
  local_18 = 0x126;
  piStack_c8 = (int *)0x81;
  puStack_cc = (undefined1 *)0xb9e9ca;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  if (local_2c != 0) {
    puStack_cc = (undefined1 *)param_1;
    puStack_d0 = local_30;
    FUN_0062b310(local_2c,local_28);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9ea10 @ 00b9ea10 (655 bytes) ---

void FUN_00b9ea10(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  HANDLE hProcess;
  code *pcVar5;
  uint uVar6;
  SIZE_T dwMinimumWorkingSetSize;
  SIZE_T dwMaximumWorkingSetSize;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_005ec950();
  FUN_005f2850();
  FUN_0060c070();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_00674cb0();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0068acb0();
  local_8 = 0x6e;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_8);
  local_8 = 0x6e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_00624650();
  piVar3 = DAT_00d7c4e4;
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  iVar2 = (**(code **)(*piVar3 + 0x60))(*(undefined2 *)(DAT_00d75748 + 4));
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)FUN_0060aa80();
  if ((char)piVar3[0x21] != '\0') {
    iVar2 = *(int *)(iVar2 + 0x20);
    if ((((iVar2 == 0x13) || (iVar2 == 5)) || (iVar2 == 10)) ||
       (((iVar2 == 0x10 || (iVar2 == 0xb)) || ((iVar2 == 0xc || (iVar2 == 0x16)))))) {
      if (*(char *)((int)piVar3 + 0x85) != '\0') goto LAB_00b9eb5f;
      pcVar5 = *(code **)(*piVar3 + 0x1c);
    }
    else {
      if (*(char *)((int)piVar3 + 0x85) == '\0') goto LAB_00b9eb5f;
      pcVar5 = *(code **)(*piVar3 + 0x20);
    }
    (*pcVar5)();
    (**(code **)(*piVar3 + 4))();
  }
LAB_00b9eb5f:
  if (DAT_00d76184 == 0) {
    FUN_0062d560();
  }
  cVar1 = FUN_006ad040();
  if (cVar1 == '\0') {
    iVar2 = *DAT_00d7c4e4;
    iVar4 = FUN_00604210();
    iVar2 = (**(code **)(iVar2 + 0x60))((int)*(short *)(iVar4 + 0x200));
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0x1c) < 0x10) {
        local_10 = iVar2 + 8;
      }
      else {
        local_10 = *(int *)(iVar2 + 8);
      }
      local_14 = 1;
      local_c = 0xffff;
      (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_14);
    }
  }
  DAT_00d76a81 = 0;
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) != 0) && (iVar2 = FUN_006929d0(0), iVar2 != 0)) {
    for (uVar6 = 1;
        (*(int *)(iVar2 + 8) != 0 &&
        (uVar6 < (uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2))); uVar6 = uVar6 + 1) {
      if (((uVar6 != 9) &&
          ((((uVar6 < 0xe && (uVar6 != 0xb)) && (uVar6 != 0xc)) &&
           ((uVar6 != 6 && (iVar4 = FUN_006a3f80(uVar6), iVar4 != 0)))))) &&
         ((*(int *)(iVar4 + 0x5c) != 0 && (*(short *)(iVar4 + 0x6c) == 0)))) {
        local_c = FUN_006c3f30();
        if (*(uint *)(local_c + 0x18) < 0x10) {
          local_c = local_c + 4;
        }
        else {
          local_c = *(int *)(local_c + 4);
        }
        local_14 = 2;
        local_10 = 0x250b;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
      }
    }
    dwMaximumWorkingSetSize = 0xffffffff;
    dwMinimumWorkingSetSize = 0xffffffff;
    hProcess = GetCurrentProcess();
    SetProcessWorkingSetSize(hProcess,dwMinimumWorkingSetSize,dwMaximumWorkingSetSize);
  }
  return;
}



// --- FUN_00b9eca0 @ 00b9eca0 (2045 bytes) ---

void FUN_00b9eca0(undefined2 **param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  char cVar5;
  short sVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined2 *puVar12;
  undefined2 auStack_1b8 [14];
  undefined4 uStack_19c;
  undefined2 *puStack_198;
  undefined4 uStack_194;
  undefined2 *puStack_190;
  undefined2 *puStack_18c;
  undefined2 *puStack_188;
  undefined2 *puStack_184;
  undefined2 *puStack_180;
  undefined2 **ppuStack_17c;
  undefined2 **ppuStack_178;
  undefined2 **ppuStack_174;
  undefined1 local_164 [76];
  undefined2 local_118 [38];
  undefined2 local_cc [4];
  int local_c4;
  undefined1 local_b8 [4];
  undefined4 local_b4;
  uint local_a0;
  undefined1 local_9c [4];
  uint local_98;
  undefined4 local_88;
  uint local_84;
  undefined1 local_80 [4];
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined2 **local_70;
  undefined2 local_6c [2];
  undefined1 local_68 [4];
  undefined2 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 *local_54;
  undefined1 local_50 [4];
  int local_4c;
  undefined2 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38 [2];
  undefined1 local_34 [4];
  undefined2 *local_30;
  int local_2c;
  undefined2 *local_28;
  undefined2 *local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  undefined2 *local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36aaf;
  local_10 = ExceptionList;
  ppuStack_174 = (undefined2 **)0xb9ecc6;
  ExceptionList = &local_10;
  local_54 = (undefined2 *)FUN_00604210();
  iVar3 = (int)param_1;
  local_14 = local_54 + 0xa6c;
  local_24 = local_54 + 0xa66;
  local_40 = 2;
  local_3c = 3;
  if ((*(short *)((int)param_1 + 0x10) == 0) || (*(short *)((int)param_1 + 0x10) == 1)) {
    local_14 = local_54 + 0xa78;
    local_24 = local_54 + 0xa72;
    local_40 = 0;
    local_3c = 1;
  }
  local_4c = 0;
  local_48 = (undefined2 *)0x0;
  local_44 = 0;
  local_8._1_3_ = 0;
  param_1 = (undefined2 **)0x0;
  while( true ) {
    puVar7 = local_14;
    local_8._0_1_ = 0;
    if (*(int *)(iVar3 + 0x1c) == 0) {
      sVar6 = 0;
    }
    else {
      iVar8 = *(int *)(iVar3 + 0x20) - *(int *)(iVar3 + 0x1c);
      sVar6 = ((short)(iVar8 / 0x1c) + (short)(iVar8 >> 0x1f)) -
              (short)((longlong)iVar8 * 0x92492493 >> 0x3f);
    }
    if (sVar6 <= (short)param_1) break;
    ppuStack_174 = (undefined2 **)0xb9ed68;
    FUN_00ba1230();
    uVar11 = (uint)(short)param_1;
    local_8 = CONCAT31(local_8._1_3_,1);
    if ((*(int *)(iVar3 + 0x1c) == 0) ||
       ((uint)((*(int *)(iVar3 + 0x20) - *(int *)(iVar3 + 0x1c)) / 0x1c) <= uVar11)) {
      ppuStack_174 = (undefined2 **)0xb9ed98;
      FUN_004dd294();
    }
    ppuStack_174 = (undefined2 **)0xffffffff;
    ppuStack_17c = (undefined2 **)(*(int *)(iVar3 + 0x1c) + uVar11 * 0x1c);
    ppuStack_178 = (undefined2 **)0x0;
    puStack_180 = (undefined2 *)0xb9edb6;
    FUN_004095b0();
    if ((*(int *)(iVar3 + 0x2c) == 0) ||
       ((uint)((*(int *)(iVar3 + 0x30) - *(int *)(iVar3 + 0x2c)) / 0x1c) <= uVar11)) {
      ppuStack_174 = (undefined2 **)0xb9edde;
      FUN_004dd294();
    }
    ppuStack_174 = (undefined2 **)0xffffffff;
    ppuStack_17c = (undefined2 **)(*(int *)(iVar3 + 0x2c) + uVar11 * 0x1c);
    ppuStack_178 = (undefined2 **)0x0;
    puStack_180 = (undefined2 *)0xb9edfc;
    FUN_004095b0();
    if ((*(int *)(iVar3 + 0x3c) == 0) ||
       ((uint)(*(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 4) <= uVar11)) {
      ppuStack_174 = (undefined2 **)0xb9ee14;
      FUN_004dd294();
    }
    ppuStack_174 = (undefined2 **)(uVar11 * 0x10 + *(int *)(iVar3 + 0x3c));
    ppuStack_178 = (undefined2 **)0xb9ee23;
    FUN_006706d0();
    ppuStack_174 = (undefined2 **)local_b8;
    ppuStack_178 = (undefined2 **)0xb9ee32;
    FUN_00ba1e00();
    local_8._0_1_ = 0;
    if (local_7c != 0) {
      ppuStack_174 = (undefined2 **)local_7c;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9ee43;
      FUN_004013b0();
    }
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    if (0xf < local_84) {
      ppuStack_174 = (undefined2 **)local_98;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9ee65;
      FUN_004013b0();
    }
    local_84 = 0xf;
    local_88 = 0;
    local_98 = local_98 & 0xffffff00;
    if (0xf < local_a0) {
      ppuStack_174 = (undefined2 **)local_b4;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9ee90;
      FUN_004013b0();
    }
    param_1 = (undefined2 **)((int)param_1 + 1);
  }
  ppuStack_178 = &local_1c;
  ppuStack_17c = (undefined2 **)0xb9eeae;
  ppuStack_174 = (undefined2 **)(iVar3 + 0x12);
  FUN_007e6f60();
  puVar10 = local_1c;
  local_28 = *(undefined2 **)(puVar7 + 2);
  if ((local_1c == (undefined2 *)0x0) || (local_1c != local_14)) {
    ppuStack_174 = (undefined2 **)0xb9eec5;
    FUN_004dd294();
  }
  if (local_18 == local_28) {
    param_1 = &puStack_180;
    puStack_184 = (undefined2 *)local_50;
    puStack_188 = (undefined2 *)0xb9eee2;
    FUN_00ba1810();
    puStack_184 = (undefined2 *)(uint)*(ushort *)(iVar3 + 0x12);
    puStack_188 = local_6c;
    puStack_18c = (undefined2 *)0xb9eeef;
    puVar7 = (undefined2 *)FUN_00ba1c30();
    local_38[0] = *puVar7;
    ppuStack_174 = (undefined2 **)(puVar7 + 2);
    local_8._0_1_ = 2;
    ppuStack_178 = (undefined2 **)0xb9ef09;
    FUN_00ba1810();
    ppuStack_174 = (undefined2 **)local_38;
    ppuStack_178 = &local_20;
    local_8._0_1_ = 3;
    ppuStack_17c = (undefined2 **)0xb9ef1d;
    FUN_00ba2050();
    if (local_30 != (undefined2 *)0x0) {
      ppuStack_174 = param_1;
      ppuStack_178 = (undefined2 **)local_34;
      ppuStack_17c = (undefined2 **)local_2c;
      puStack_180 = local_30;
      puStack_184 = (undefined2 *)0xb9ef38;
      FUN_0062a970();
      puStack_184 = local_30;
                    /* WARNING: Subroutine does not return */
      puStack_188 = (undefined2 *)&UNK_00b9ef41;
      FUN_004013b0();
    }
    local_30 = (undefined2 *)0x0;
    local_2c = 0;
    local_28 = (undefined2 *)0x0;
    local_8._0_1_ = 0;
    if (local_64 != (undefined2 *)0x0) {
      ppuStack_174 = param_1;
      ppuStack_178 = (undefined2 **)local_68;
      ppuStack_17c = (undefined2 **)local_60;
      puStack_180 = local_64;
      puStack_184 = (undefined2 *)0xb9ef6e;
      FUN_0062a970();
      puStack_184 = local_64;
                    /* WARNING: Subroutine does not return */
      puStack_188 = (undefined2 *)&UNK_00b9ef77;
      FUN_004013b0();
    }
  }
  else {
    if (puVar10 == (undefined2 *)0x0) {
      ppuStack_174 = (undefined2 **)0xb9ef88;
      FUN_004dd294();
    }
    if (local_18 == *(undefined2 **)(puVar10 + 2)) {
      ppuStack_174 = (undefined2 **)0xb9ef95;
      FUN_004dd294();
    }
    puVar7 = local_18;
    param_1 = *(undefined2 ***)(local_18 + 0xc);
    puVar12 = local_18 + 8;
    if (param_1 < *(undefined2 **)(local_18 + 10)) {
      ppuStack_174 = (undefined2 **)0xb9efab;
      FUN_004dd294();
    }
    local_14 = *(undefined2 **)(puVar7 + 10);
    if (*(undefined2 **)(puVar7 + 0xc) < local_14) {
      ppuStack_174 = (undefined2 **)0xb9efbb;
      FUN_004dd294();
    }
    puVar4 = local_14;
    if ((undefined2 **)local_14 != param_1) {
      puStack_184 = *(undefined2 **)(puVar7 + 0xc);
      local_28 = local_14 + (((int)puStack_184 - (int)param_1) / 0x48) * 0x24;
      local_14 = (undefined2 *)((uint)local_14 & 0xffffff00);
      ppuStack_174 = (undefined2 **)local_14;
      local_70 = (undefined2 **)((uint)local_70 & 0xffffff00);
      ppuStack_178 = local_70;
      ppuStack_17c = param_1;
      puStack_180 = puVar4;
      puStack_188 = (undefined2 *)param_1;
      puStack_18c = (undefined2 *)0xb9f007;
      FUN_00ba0990();
      puVar10 = local_28;
      uStack_194 = *(undefined4 *)(puVar7 + 0xc);
      puStack_18c = (undefined2 *)param_1;
      puStack_198 = local_28;
      uStack_19c = 0xb9f019;
      puStack_190 = puVar12;
      FUN_0062a970();
      *(undefined2 **)(puVar7 + 0xc) = puVar10;
      puVar10 = local_1c;
    }
    if (local_18 == *(undefined2 **)(puVar10 + 2)) {
      ppuStack_174 = (undefined2 **)0xb9f02f;
      FUN_004dd294();
    }
    iVar8 = *(int *)(puVar7 + 10);
    *(int *)(puVar7 + 10) = local_4c;
    puVar10 = *(undefined2 **)(puVar7 + 0xc);
    *(undefined2 **)(puVar7 + 0xc) = local_48;
    uVar2 = *(undefined4 *)(puVar7 + 0xe);
    *(undefined4 *)(puVar7 + 0xe) = local_44;
    local_4c = iVar8;
    local_48 = puVar10;
    local_44 = uVar2;
  }
  puVar7 = local_24;
  if ((*(int *)(iVar3 + 0x4c) == 0) ||
     (iVar9 = *(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c), iVar8 = iVar9 >> 0x1f,
     iVar9 / 0x1c + iVar8 == iVar8)) {
    param_1 = (undefined2 **)(iVar3 + 0x12);
    ppuStack_178 = &local_1c;
    ppuStack_17c = (undefined2 **)0xb9f28d;
    ppuStack_174 = param_1;
    FUN_007aff50();
    puVar10 = local_1c;
    local_28 = *(undefined2 **)(puVar7 + 2);
    if ((local_1c == (undefined2 *)0x0) || (local_1c != puVar7)) {
      ppuStack_174 = (undefined2 **)0xb9f2a3;
      FUN_004dd294();
    }
    if (local_18 != local_28) {
      ppuStack_174 = (undefined2 **)local_18;
      ppuStack_178 = (undefined2 **)puVar10;
      ppuStack_17c = &local_1c;
      puStack_180 = (undefined2 *)0xb9f2b8;
      FUN_0062c000();
    }
  }
  else {
    ppuStack_174 = (undefined2 **)0xb9f089;
    FUN_00ba1230();
    local_8 = CONCAT31(local_8._1_3_,5);
    if ((*(int *)(iVar3 + 0x4c) == 0) ||
       (iVar9 = *(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c), iVar8 = iVar9 >> 0x1f,
       iVar9 / 0x1c + iVar8 == iVar8)) {
      ppuStack_174 = (undefined2 **)0xb9f0b3;
      FUN_004dd294();
    }
    ppuStack_17c = *(undefined2 ***)(iVar3 + 0x4c);
    ppuStack_174 = (undefined2 **)0xffffffff;
    ppuStack_178 = (undefined2 **)0x0;
    puStack_180 = (undefined2 *)0xb9f0c5;
    FUN_004095b0();
    if ((*(int *)(iVar3 + 0x5c) == 0) ||
       (iVar9 = *(int *)(iVar3 + 0x60) - *(int *)(iVar3 + 0x5c), iVar8 = iVar9 >> 0x1f,
       iVar9 / 0x1c + iVar8 == iVar8)) {
      ppuStack_174 = (undefined2 **)0xb9f0eb;
      FUN_004dd294();
    }
    ppuStack_17c = *(undefined2 ***)(iVar3 + 0x5c);
    ppuStack_174 = (undefined2 **)0xffffffff;
    ppuStack_178 = (undefined2 **)0x0;
    puStack_180 = (undefined2 *)0xb9f0fd;
    FUN_004095b0();
    if ((*(int *)(iVar3 + 0x6c) == 0) || (*(int *)(iVar3 + 0x70) - *(int *)(iVar3 + 0x6c) >> 4 == 0)
       ) {
      ppuStack_174 = (undefined2 **)0xb9f113;
      FUN_004dd294();
    }
    ppuStack_174 = *(undefined2 ***)(iVar3 + 0x6c);
    ppuStack_178 = (undefined2 **)0xb9f11f;
    FUN_006706d0();
    puVar7 = local_24;
    puVar1 = (ushort *)(iVar3 + 0x12);
    ppuStack_178 = &local_1c;
    ppuStack_17c = (undefined2 **)0xb9f134;
    param_1 = (undefined2 **)puVar1;
    ppuStack_174 = (undefined2 **)puVar1;
    FUN_007aff50();
    puVar10 = local_1c;
    local_28 = *(undefined2 **)(puVar7 + 2);
    if ((local_1c == (undefined2 *)0x0) || (local_1c != local_24)) {
      ppuStack_174 = (undefined2 **)0xb9f14b;
      FUN_004dd294();
    }
    if (local_18 == local_28) {
      local_28 = auStack_1b8;
      FUN_00ba0720(local_b8);
      puVar7 = (undefined2 *)FUN_00ba10e0(local_164,*puVar1);
      local_118[0] = *puVar7;
      ppuStack_174 = (undefined2 **)(puVar7 + 2);
      local_8._0_1_ = 6;
      ppuStack_178 = (undefined2 **)0xb9f197;
      FUN_00ba0720();
      ppuStack_174 = (undefined2 **)local_118;
      ppuStack_178 = &local_20;
      local_8 = CONCAT31(local_8._1_3_,7);
      ppuStack_17c = (undefined2 **)0xb9f1ae;
      FUN_00ba1750();
      ppuStack_174 = (undefined2 **)0xb9f1b9;
      FUN_0062a0d0();
      ppuStack_174 = (undefined2 **)0xb9f1c4;
      FUN_0062a0d0();
    }
    else {
      if (puVar10 == (undefined2 *)0x0) {
        ppuStack_174 = (undefined2 **)0xb9f1cf;
        FUN_004dd294();
      }
      if (local_18 == *(undefined2 **)(puVar10 + 2)) {
        ppuStack_174 = (undefined2 **)0xb9f1dc;
        FUN_004dd294();
      }
      ppuStack_174 = (undefined2 **)0xffffffff;
      ppuStack_178 = (undefined2 **)0x0;
      ppuStack_17c = (undefined2 **)local_b8;
      puStack_180 = (undefined2 *)0xb9f1f4;
      FUN_004095b0();
      ppuStack_174 = (undefined2 **)0xffffffff;
      ppuStack_178 = (undefined2 **)0x0;
      ppuStack_17c = (undefined2 **)local_9c;
      puStack_180 = (undefined2 *)0xb9f207;
      FUN_004095b0();
      ppuStack_174 = (undefined2 **)local_80;
      ppuStack_178 = (undefined2 **)0xb9f213;
      FUN_006706d0();
    }
    local_8._0_1_ = 0;
    if (local_7c != 0) {
      ppuStack_174 = (undefined2 **)local_7c;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9f226;
      FUN_004013b0();
    }
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    if (0xf < local_84) {
      ppuStack_174 = (undefined2 **)local_98;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9f248;
      FUN_004013b0();
    }
    local_84 = 0xf;
    local_88 = 0;
    local_98 = local_98 & 0xffffff00;
    if (0xf < local_a0) {
      ppuStack_174 = (undefined2 **)local_b4;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9f273;
      FUN_004013b0();
    }
  }
  puVar7 = local_54;
  ppuStack_174 = param_1;
  ppuStack_178 = &local_1c;
  puVar10 = local_54 + 0xa7e;
  ppuStack_17c = (undefined2 **)0xb9f2d0;
  FUN_00682340();
  local_54 = *(undefined2 **)(puVar7 + 0xa80);
  if ((local_1c == (undefined2 *)0x0) || (local_1c != puVar10)) {
    ppuStack_174 = (undefined2 **)0xb9f2e6;
    FUN_004dd294();
  }
  if (local_18 == local_54) {
    ppuStack_174 = &local_54;
    ppuStack_178 = (undefined2 **)0x4;
    local_54 = (undefined2 *)0xffffffff;
    ppuStack_17c = (undefined2 **)0xb9f307;
    FUN_00ba0260();
    uVar11 = (uint)(short)local_40;
    local_8 = CONCAT31(local_8._1_3_,8);
    if ((local_30 == (undefined2 *)0x0) || ((uint)(local_2c - (int)local_30 >> 1) <= uVar11)) {
      ppuStack_174 = (undefined2 **)0xb9f326;
      FUN_004dd294();
    }
    local_30[uVar11] = *(undefined2 *)(iVar3 + 0x14);
    uVar11 = (uint)(short)local_3c;
    if ((local_30 == (undefined2 *)0x0) || ((uint)(local_2c - (int)local_30 >> 1) <= uVar11)) {
      ppuStack_174 = (undefined2 **)0xb9f34c;
      FUN_004dd294();
    }
    local_54 = (undefined2 *)&puStack_180;
    local_30[uVar11] = *(undefined2 *)(iVar3 + 0x14);
    puStack_184 = (undefined2 *)local_34;
    puStack_188 = (undefined2 *)0xb9f368;
    FUN_0062b5e0();
    puStack_184 = (undefined2 *)(uint)*(ushort *)param_1;
    puStack_188 = local_cc;
    puStack_18c = (undefined2 *)0xb9f37b;
    puVar7 = (undefined2 *)FUN_00ab91e0();
    local_6c[0] = *puVar7;
    ppuStack_174 = (undefined2 **)(puVar7 + 2);
    local_8._0_1_ = 9;
    ppuStack_178 = (undefined2 **)0xb9f395;
    FUN_0062b5e0();
    ppuStack_174 = (undefined2 **)local_6c;
    ppuStack_178 = &local_20;
    local_8._0_1_ = 10;
    ppuStack_17c = (undefined2 **)0xb9f3a8;
    FUN_0062ce00();
    if (local_64 != (undefined2 *)0x0) {
      ppuStack_174 = (undefined2 **)local_64;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9f3b5;
      FUN_004013b0();
    }
    local_64 = (undefined2 *)0x0;
    local_60 = 0;
    local_5c = 0;
    if (local_c4 != 0) {
      ppuStack_174 = (undefined2 **)local_c4;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9f3d3;
      FUN_004013b0();
    }
    local_8._0_1_ = 0;
    if (local_30 != (undefined2 *)0x0) {
      ppuStack_174 = (undefined2 **)local_30;
                    /* WARNING: Subroutine does not return */
      ppuStack_178 = (undefined2 **)&UNK_00b9f3e7;
      FUN_004013b0();
    }
  }
  else {
    if (local_1c == (undefined2 *)0x0) {
      ppuStack_174 = (undefined2 **)0xb9f3f7;
      FUN_004dd294();
    }
    if (local_18 == *(undefined2 **)(local_1c + 2)) {
      ppuStack_174 = (undefined2 **)0xb9f404;
      FUN_004dd294();
    }
    uVar11 = (uint)(short)local_40;
    if ((*(int *)(local_18 + 10) == 0) ||
       ((uint)(*(int *)(local_18 + 0xc) - *(int *)(local_18 + 10) >> 1) <= uVar11)) {
      ppuStack_174 = (undefined2 **)0xb9f41f;
      FUN_004dd294();
    }
    *(undefined2 *)(*(int *)(local_18 + 10) + uVar11 * 2) = *(undefined2 *)(iVar3 + 0x14);
    if (local_18 == *(undefined2 **)(local_1c + 2)) {
      ppuStack_174 = (undefined2 **)0xb9f437;
      FUN_004dd294();
    }
    uVar11 = (uint)(short)local_3c;
    if ((*(int *)(local_18 + 10) == 0) ||
       ((uint)(*(int *)(local_18 + 0xc) - *(int *)(local_18 + 10) >> 1) <= uVar11)) {
      ppuStack_174 = (undefined2 **)0xb9f452;
      FUN_004dd294();
    }
    *(undefined2 *)(*(int *)(local_18 + 10) + uVar11 * 2) = *(undefined2 *)(iVar3 + 0x14);
  }
  ppuStack_174 = (undefined2 **)0xdb;
  ppuStack_178 = (undefined2 **)0xb9f471;
  cVar5 = (**(code **)(*DAT_00d76b9c + 8))();
  if (cVar5 != '\0') {
    ppuStack_178 = (undefined2 **)&param_1;
    param_1 = (undefined2 **)&DAT_000003ec;
    ppuStack_17c = (undefined2 **)0xdb;
    puStack_180 = (undefined2 *)0xb9f492;
    (**(code **)(*DAT_00d76b9c + 0x10))();
  }
  if (local_4c != 0) {
    ppuStack_178 = param_1;
    ppuStack_17c = (undefined2 **)local_50;
    puStack_180 = local_48;
    puStack_184 = (undefined2 *)local_4c;
    puStack_188 = (undefined2 *)0xb9f4ab;
    FUN_0062a970();
    puStack_188 = (undefined2 *)local_4c;
                    /* WARNING: Subroutine does not return */
    puStack_18c = (undefined2 *)&UNK_00b9f4b4;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b9f4d0 @ 00b9f4d0 (56 bytes) ---

void FUN_00b9f4d0(int param_1)

{
  FUN_00b19850(param_1 + 0x10);
  FUN_00b396b0();
  return;
}



// --- FUN_00b9f510 @ 00b9f510 (137 bytes) ---

void __fastcall FUN_00b9f510(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x3d) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x3d) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x3d);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x3d);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x3d);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x3d);
    }
    if (*(char *)(param_1[1] + 0x3d) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x3d) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



