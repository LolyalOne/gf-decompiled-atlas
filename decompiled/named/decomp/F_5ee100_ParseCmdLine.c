// 005ee100 ParseCmdLine size=439

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005ee100(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_350 [256];
  char acStack_250 [260];
  char acStack_14c [260];
  undefined1 auStack_48 [28];
  undefined1 auStack_2c [28];
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &UNK_00bf7cd2;
  *unaff_FS_OFFSET = &uStack_10;
  if (_DAT_00d7134c != 0) {
    func_0x00578ac0(auStack_350,0x100);
    iVar3 = func_0x004de710(auStack_350,&UNK_00c8a5f0);
    if (iVar3 != 0) {
      acStack_14c[0] = '\0';
      func_0x005789d0(&UNK_00c49408,acStack_14c,0x104);
      acStack_250[0] = '\0';
      func_0x005789d0(&UNK_00c76c24,acStack_250,0x104);
      if ((acStack_14c[0] != '\0') && (acStack_250[0] != '\0')) {
        func_0x005ec360();
        cVar2 = func_0x005ec040(0x43f4);
        if (cVar2 == '\0') {
          iVar3 = func_0x004de710(acStack_14c,&UNK_00c8a5ec);
          if (iVar3 == 0) goto LAB_005ee268;
        }
        func_0x00409840(acStack_14c);
        uStack_8 = 0;
        func_0x0060e740(auStack_48);
        uStack_8 = 0xffffffff;
        func_0x006703d0();
        func_0x00409840(acStack_250);
        uStack_8 = 1;
        func_0x0060e760(auStack_2c);
        uStack_8 = 0xffffffff;
        func_0x006703d0();
        func_0x0060e400(1);
      }
LAB_005ee268:
      *unaff_FS_OFFSET = uStack_10;
      return 1;
    }
  }
  piVar1 = _DAT_00d7c4e4;
  iVar3 = (**(code **)(*_DAT_00d7c4e4 + 0x38))(0x25fc);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  iVar4 = (**(code **)(*piVar1 + 0x38))(0x25fb);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  MessageBoxA(0,iVar4,iVar3,0);
  *unaff_FS_OFFSET = uStack_10;
  return 0;
}


