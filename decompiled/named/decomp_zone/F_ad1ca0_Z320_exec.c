// 00ad1ca0 Z320_exec size=174

undefined4 * FUN_00ad1ca0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  
  if (*(short *)(in_ECX + -8) < 100) {
    iVar6 = FUN_00401370(0x2c);
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)
               FUN_00ad01a0(*(undefined4 *)(in_ECX + -0x20),*(undefined4 *)(in_ECX + -0x1c),
                            *(undefined4 *)(in_ECX + -0x18),*(undefined4 *)(in_ECX + -0x14),
                            *(undefined4 *)(in_ECX + -0x10),*(undefined4 *)(in_ECX + -0xc),
                            *(undefined2 *)(in_ECX + -8));
      return puVar5;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_00401370(0x20);
    if (puVar5 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(in_ECX + -0x1c);
      cVar3 = *(char *)(in_ECX + -8);
      uVar4 = *(undefined4 *)(in_ECX + -0x20);
      uVar2 = *(undefined4 *)(in_ECX + -0x18);
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      puVar5[5] = uVar1;
      *puVar5 = &PTR_FUN_00cbcbac;
      puVar5[4] = uVar4;
      puVar5[6] = uVar2;
      *(char *)(puVar5 + 7) = cVar3 + -100;
      return puVar5;
    }
  }
  return (undefined4 *)0x0;
}


