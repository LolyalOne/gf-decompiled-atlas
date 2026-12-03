// Address:   0x005ee5c0
// Name:      FUN_005ee5c0
// Size:      894 bytes
// Signature: undefined FUN_005ee5c0()
// Callers:   (none / indirect)


undefined4 FUN_005ee5c0(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  char *pcVar6;
  undefined *puVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7d1e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004fa0b0(&DAT_00c56a3c);
  CreateDirectoryA("ScreenCapture",(LPSECURITY_ATTRIBUTES)0x0);
  CreateDirectoryA("UserSetting",(LPSECURITY_ATTRIBUTES)0x0);
  puVar7 = &DAT_00c56a3c;
  pcVar6 = "pkg.idx";
  FUN_005e6920("pkg.idx",&DAT_00c56a3c);
  FUN_005e6e60(pcVar6,puVar7);
  iVar2 = FUN_005e6920();
  if (0 < *(int *)(iVar2 + 0x78)) {
    FUN_004fe270();
  }
  FUN_005e2620(0,0);
  iVar2 = FUN_00470dc0();
  if (iVar2 != 0) {
    FUN_00470fc0("\\map\\texture\\");
  }
  FUN_009ed170(1,".\\map\\model\\",".\\map\\texture\\");
  FUN_009ed170(3,".\\map\\model\\object\\",".\\map\\texture\\");
  FUN_009ed170(2,".\\map\\sknodemap\\",&DAT_00c4f132);
  FUN_009ed170(4,".\\char\\model\\",".\\char\\texture\\");
  FUN_009ed170(5,".\\monster\\",".\\monster\\texture\\");
  FUN_009ed170(6,".\\npc\\",".\\npc\\texture\\");
  FUN_009ed170(7,".\\npc\\model\\",".\\char\\texture\\");
  FUN_009ed170(9,".\\ride\\",".\\ride\\texture\\");
  FUN_009ed170(8,".\\elf\\model\\",".\\elf\\texture\\");
  FUN_009ed170(0xb,".\\item\\model\\",".\\item\\texture\\");
  FUN_009ed170(10,".\\effect\\model\\",".\\effect\\texture\\");
  FUN_009ed170(0xc,&DAT_00c4f132,".\\Opening\\");
  FUN_009ed170(0x15,".\\chair\\",".\\chair\\texture\\");
  iVar2 = FUN_005ec830();
  if (iVar2 == 0) {
    *(undefined1 *)(in_ECX + 0x11e) = 0;
    PostQuitMessage(0x12);
    if (*(int **)(in_ECX + 0x110) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x28))();
      *(undefined4 *)(in_ECX + 0x110) = 0;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_00401370(4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &PTR_FUN_00c8a1c4;
    }
    iVar2 = FUN_005ec360();
    iVar2 = FUN_005ec360(puVar3,*(undefined4 *)(iVar2 + 4));
    cVar1 = FUN_00b274c0(*(undefined4 *)(iVar2 + 8));
    if (cVar1 != '\0') {
      DAT_00d77ac8 = (undefined4 *)FUN_00401370(4);
      if (DAT_00d77ac8 == (undefined4 *)0x0) {
        DAT_00d77ac8 = (undefined4 *)0x0;
      }
      else {
        *DAT_00d77ac8 = &PTR_FUN_00c8a1f0;
      }
      cVar1 = FUN_005ee100();
      if ((cVar1 != '\0') && (iVar2 = FUN_005ec8c0(), iVar2 != 0)) {
        FUN_005ec360();
        cVar1 = FUN_005ec040(4);
        if (((cVar1 != '\0') ||
            ((cVar1 = FUN_005ed790(), cVar1 != '\0' && (cVar1 = FUN_005ed400(), cVar1 != '\0')))) &&
           (cVar1 = FUN_009ea340(), cVar1 != '\0')) {
          uVar5 = DAT_00d71348;
          FUN_005ef670(DAT_00d71348);
          FUN_006c7a40(uVar5);
          iVar2 = FUN_0060aa80();
          uVar5 = *(undefined4 *)(iVar2 + 0xc4);
          FUN_005ef670(uVar5);
          FUN_006c7700(uVar5);
          iVar2 = FUN_0060aa80();
          uVar5 = *(undefined4 *)(iVar2 + 0xc0);
          FUN_005ef670(uVar5);
          FUN_006c7620(uVar5);
          cVar1 = FUN_00b1e180();
          if ((cVar1 != '\0') && (cVar1 = FUN_005ed1e0(), cVar1 != '\0')) {
            DAT_00d76b9c = (int *)FUN_006c9560();
            iVar2 = *DAT_00d76b9c;
            iVar4 = FUN_005ec360();
            (**(code **)(iVar2 + 0x4c))(*(undefined4 *)(iVar4 + 8));
            iVar2 = *DAT_00d76b9c;
            iVar4 = FUN_005ec360();
            (**(code **)(iVar2 + 0x50))(*(undefined4 *)(iVar4 + 0xc));
            FUN_00610630();
            iVar2 = FUN_00401370(0x18);
            local_8 = 0;
            if (iVar2 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_005f3290();
            }
            *(undefined4 *)(in_ECX + 0x10c) = uVar5;
            ExceptionList = local_10;
            return 1;
          }
        }
      }
      FUN_005ec9b0();
      ExceptionList = local_10;
      return 0;
    }
    *(undefined1 *)(in_ECX + 0x11e) = 0;
    PostQuitMessage(0x12);
    if (*(int **)(in_ECX + 0x110) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x110) + 0x28))();
      *(undefined4 *)(in_ECX + 0x110) = 0;
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}

