// 009e1270 LoadIniFile size=464

undefined4 FUN_009e1270(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int in_ECX;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &UNK_00c1c2aa;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_18 = 0x93d2c20;
  uStack_14 = 10;
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  iVar2 = func_0x004de55e(param_1,&UNK_00cb2118,6);
  func_0x009e1100(param_1);
  uStack_8 = 0;
  if (iStack_1c == 0) {
    func_0x009e0f70();
    *unaff_FS_OFFSET = uStack_10;
    return 0;
  }
  if (param_2 != 0) {
    *(int *)(in_ECX + 0x68) = param_2;
    *(undefined4 *)(in_ECX + 0x58) = param_3;
  }
  while( true ) {
    puVar3 = (undefined1 *)func_0x004de4a0(puStack_20,10);
    if (puVar3 == (undefined1 *)0x0) {
      puVar4 = (undefined1 *)0x0;
      puStack_20 = (undefined1 *)0x0;
    }
    else {
      if (puVar3[-1] == '\r') {
        puVar3[-1] = 0;
      }
      *puVar3 = 0;
      puVar4 = puStack_20;
      puStack_20 = puVar3 + 1;
    }
    *(undefined1 **)(in_ECX + 0x5c) = puVar4;
    if (puVar4 == (undefined1 *)0x0) break;
    if ((iVar2 == 0) || (iVar5 = func_0x004de710(puVar4,&UNK_00cb2114), iVar5 == 0)) {
      iVar5 = func_0x004de710(*(undefined4 *)(in_ECX + 0x5c),&UNK_00c538a8);
      if ((iVar5 == 0) ||
         (iVar5 = func_0x004de710(*(undefined4 *)(in_ECX + 0x5c),&UNK_00c538a4), iVar5 == 0)) {
        pcVar7 = (char *)func_0x009e0fd0(*(undefined4 *)(in_ECX + 0x5c),&uStack_18);
        *(char **)(in_ECX + 0x60) = pcVar7;
        if ((*pcVar7 != '\0') && (*(int *)(in_ECX + 0x68) != 0)) {
          pcVar6 = pcVar7;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          func_0x004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
          pcVar6 = (char *)func_0x009e0fd0(0,&uStack_18);
          pcVar7 = pcVar6;
          do {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          func_0x004096a0(pcVar6,(int)pcVar7 - (int)(pcVar6 + 1));
          (**(code **)(in_ECX + 0x68))();
        }
      }
      else {
        pcVar7 = *(char **)(in_ECX + 0x5c);
        pcVar6 = pcVar7;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        func_0x004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
      }
    }
  }
  func_0x009e0f70();
  *unaff_FS_OFFSET = uStack_10;
  return 1;
}


