// 00a999a0 Z476_deser size=389

void FUN_00a999a0(uint param_1)

{
  char cVar1;
  int in_ECX;
  uint uVar2;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  FUN_00a2522e((char *)(in_ECX + -0x24));
  cVar1 = *(char *)(in_ECX + -0x24);
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    FUN_00a252d6(in_ECX + -0x22);
  }
  else {
    if ((cVar1 == '\0') || (cVar1 == '\x03')) {
      FUN_00a252d6(in_ECX + -0x18);
      uVar2 = 0;
      param_1 = 0;
      FUN_00a25483(&param_1);
      if (param_1 != 0) {
        do {
          local_8 = 0;
          FUN_00a25384(&local_8);
          FUN_0062b350(local_14,&local_8);
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_1);
      }
      FUN_00a252d6(in_ECX + -0x20);
      FUN_00a252d6(in_ECX + -0x1e);
      FUN_00a25384(in_ECX + -0x14);
    }
    if (*(char *)(in_ECX + -0x24) == '\x04') {
      FUN_00a252d6(in_ECX + -0x18);
      uVar2 = 0;
      param_1 = 0;
      FUN_00a25483(&param_1);
      if (param_1 != 0) {
        do {
          local_8 = 0;
          FUN_00a25384(&local_8);
          FUN_0062b350(local_14,&local_8);
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_1);
      }
      FUN_00a25384(in_ECX + -0x14);
    }
    if (*(char *)(in_ECX + -0x24) == '\x05') {
      FUN_00a25384(in_ECX + -0x14);
      FUN_00a252d6(in_ECX + -0x18);
      FUN_00a252d6(in_ECX + -0x1e);
      FUN_00a252d6(in_ECX + -0x1a);
      FUN_00a252d6(in_ECX + -0x20);
      FUN_00a252d6(in_ECX + -0x1c);
    }
    if (*(char *)(in_ECX + -0x24) == '\x06') {
      FUN_00a252d6(in_ECX + -0x18);
      FUN_00a252d6(in_ECX + -0x1e);
      FUN_00a252d6(in_ECX + -0x1a);
      return;
    }
  }
  return;
}


