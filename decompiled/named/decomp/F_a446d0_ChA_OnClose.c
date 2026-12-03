// 00a446d0 ChA_OnClose size=251

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a446d0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + -4);
  cVar3 = FUN_00a486a2(param_1);
  if (cVar3 == '\0') {
    return 0;
  }
  KillTimer(*(undefined4 *)(_DAT_00d7b87c + 0x18),0x66);
  iVar4 = func_0x00a333d0();
  if (iVar4 == 10) {
    puVar5 = (undefined4 *)func_0x00401370(0x14);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      *puVar5 = &UNK_00cb631c;
      *(undefined2 *)(puVar5 + 4) = 1;
    }
    func_0x00b924b0(puVar5);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
  }
  else {
    iVar4 = func_0x00a333d0();
    if (iVar4 != 6) {
      SetTimer(*(undefined4 *)(_DAT_00d7b87c + 0x18),0x66,60000,0);
    }
  }
  piVar1 = *(int **)(_DAT_00d7b87c + 4);
  if ((piVar1 == (int *)((in_ECX - iVar2) + -0xc)) && (piVar1 != (int *)0x0)) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    *(undefined4 *)(_DAT_00d7b87c + 4) = 0;
  }
  return 1;
}


