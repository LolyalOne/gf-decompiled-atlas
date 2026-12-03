// Address:   0x005f14e0
// Name:      FUN_005f14e0
// Size:      535 bytes
// Signature: undefined FUN_005f14e0()
// Callers:   0x005f1700 (FUN_005f1700)


void FUN_005f14e0(void)

{
  char cVar1;
  short *psVar2;
  char *pcVar3;
  short *psVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7e28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  psVar2 = (short *)FUN_0060e3b0();
  if (DAT_00d758c8 != 0) {
    if (*(uint *)(psVar2 + 0xe) < 0x10) {
      psVar4 = psVar2 + 4;
    }
    else {
      psVar4 = *(short **)(psVar2 + 4);
    }
    Ordinal_204(DAT_00d758c8,psVar4);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c455b4,1);
  local_8 = 0;
  if (*(uint *)(psVar2 + 0xe) < 0x10) {
    psVar4 = psVar2 + 4;
  }
  else {
    psVar4 = *(short **)(psVar2 + 4);
  }
  pcVar3 = (char *)FUN_004fea80("Account:\t%s\n",psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  if (*(uint *)(psVar2 + 0x38) < 0x10) {
    psVar4 = psVar2 + 0x2e;
  }
  else {
    psVar4 = *(short **)(psVar2 + 0x2e);
  }
  pcVar3 = (char *)FUN_004fea80("PlayerName: %s\n",psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  pcVar3 = (char *)FUN_004fea80("ServerID:   %d %d\n",(int)psVar2[0x94],(int)*psVar2);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  FUN_00404210("&time=",6);
  pppuVar5 = local_2c[0];
  if (local_18 < 0x10) {
    pppuVar5 = local_2c;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,&DAT_00c8b0ec,pppuVar5);
  FUN_004096a0(&DAT_00c455b4,1);
  if (*(uint *)(psVar2 + 0x46) < 0x10) {
    psVar4 = psVar2 + 0x3c;
  }
  else {
    psVar4 = *(short **)(psVar2 + 0x3c);
  }
  pcVar3 = (char *)FUN_004fea80("Client Version: %s\n",psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  if (*(uint *)(psVar2 + 0x54) < 0x10) {
    psVar2 = psVar2 + 0x4a;
  }
  else {
    psVar2 = *(short **)(psVar2 + 0x4a);
  }
  pcVar3 = (char *)FUN_004fea80("Server Version: %s\n",psVar2);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  pppuVar5 = local_2c[0];
  if (local_18 < 0x10) {
    pppuVar5 = local_2c;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_11,&DAT_00c601c0,pppuVar5);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  ExceptionList = local_10;
  return;
}

