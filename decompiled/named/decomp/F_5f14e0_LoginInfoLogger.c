// 005f14e0 LoginInfoLogger size=538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f14e0(void)

{
  char cVar1;
  short *psVar2;
  char *pcVar3;
  short *psVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 ***apppuStack_2c [4];
  undefined4 uStack_1c;
  uint uStack_18;
  undefined1 uStack_11;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &UNK_00bf7e28;
  *unaff_FS_OFFSET = &uStack_10;
  psVar2 = (short *)func_0x0060e3b0();
  if (_DAT_00d758c8 != 0) {
    if (*(uint *)(psVar2 + 0xe) < 0x10) {
      psVar4 = psVar2 + 4;
    }
    else {
      psVar4 = *(short **)(psVar2 + 4);
    }
    Ordinal_204(_DAT_00d758c8,psVar4);
  }
  uStack_18 = 0xf;
  uStack_1c = 0;
  apppuStack_2c[0] = (undefined4 ***)((uint)apppuStack_2c[0] & 0xffffff00);
  func_0x004096a0(&UNK_00c455b4,1);
  uStack_8 = 0;
  if (*(uint *)(psVar2 + 0xe) < 0x10) {
    psVar4 = psVar2 + 4;
  }
  else {
    psVar4 = *(short **)(psVar2 + 4);
  }
  pcVar3 = (char *)func_0x004fea80(&UNK_00c8b120,psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  func_0x00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  if (*(uint *)(psVar2 + 0x38) < 0x10) {
    psVar4 = psVar2 + 0x2e;
  }
  else {
    psVar4 = *(short **)(psVar2 + 0x2e);
  }
  pcVar3 = (char *)func_0x004fea80(&UNK_00c8b110,psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  func_0x00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  pcVar3 = (char *)func_0x004fea80(&UNK_00c8b0fc,(int)psVar2[0x94],(int)*psVar2);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  func_0x00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  func_0x00404210(&UNK_00c8b0f4,6);
  pppuVar5 = apppuStack_2c[0];
  if (uStack_18 < 0x10) {
    pppuVar5 = apppuStack_2c;
  }
  _DAT_00d715ac = &UNK_00c5fabc;
  func_0x004fe9a0(&uStack_11,&UNK_00c8b0ec,pppuVar5);
  func_0x004096a0(&UNK_00c455b4,1);
  if (*(uint *)(psVar2 + 0x46) < 0x10) {
    psVar4 = psVar2 + 0x3c;
  }
  else {
    psVar4 = *(short **)(psVar2 + 0x3c);
  }
  pcVar3 = (char *)func_0x004fea80(&UNK_00c8b0d8,psVar4);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  func_0x00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  if (*(uint *)(psVar2 + 0x54) < 0x10) {
    psVar2 = psVar2 + 0x4a;
  }
  else {
    psVar2 = *(short **)(psVar2 + 0x4a);
  }
  pcVar3 = (char *)func_0x004fea80(&UNK_00c8b0c4,psVar2);
  pcVar6 = pcVar3;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  func_0x00404210(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  pppuVar5 = apppuStack_2c[0];
  if (uStack_18 < 0x10) {
    pppuVar5 = apppuStack_2c;
  }
  _DAT_00d715ac = &UNK_00c5fabc;
  func_0x004fe9a0(&uStack_11,&UNK_00c601c0,pppuVar5);
  if (0xf < uStack_18) {
    func_0x004013b0(apppuStack_2c[0]);
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}


