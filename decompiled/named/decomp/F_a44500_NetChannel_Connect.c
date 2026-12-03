// 00a44500 NetChannel_Connect size=243

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a44500(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  cVar2 = FUN_00a486a2(param_1);
  if (cVar2 == '\0') {
    return 0;
  }
  KillTimer(*(undefined4 *)(_DAT_00d7b87c + 0x18),0x66);
  iVar3 = func_0x00a333d0();
  if (iVar3 == 10) {
    puVar4 = (undefined4 *)func_0x00401370(0x14);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *puVar4 = &UNK_00cb631c;
      *(undefined2 *)(puVar4 + 4) = 1;
    }
    func_0x00b924b0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  else {
    iVar3 = func_0x00a333d0();
    if (iVar3 != 6) {
      SetTimer(*(undefined4 *)(_DAT_00d7b87c + 0x18),0x66,60000,0);
    }
  }
  piVar1 = *(int **)(_DAT_00d7b87c + 4);
  if ((piVar1 == (int *)(in_ECX + -0xc)) && (piVar1 != (int *)0x0)) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    *(undefined4 *)(_DAT_00d7b87c + 4) = 0;
  }
  return 1;
}


