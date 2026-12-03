// 00a44f60 ChC_OnClose size=166

undefined4 FUN_00a44f60(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_00a486a2(param_1,0);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)func_0x00401370(0x1c);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = (int)&UNK_00cb6934;
    piVar2[4] = 0;
    *(undefined1 *)(piVar2 + 5) = 0;
    piVar2[3] = (int)&UNK_00c9c4a8;
    *(undefined **)((int)piVar2 + *(int *)(*piVar2 + 4)) = &UNK_00cb69d8;
    *(int *)(*(int *)(*piVar2 + 4) + -4 + (int)piVar2) = *(int *)(*piVar2 + 4) + -0xc;
    *(undefined2 *)(piVar2 + 1) = 1;
  }
  func_0x00b92360(piVar2);
  if (piVar2 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar2 + 4) + (int)piVar2))(1);
  }
  return 1;
}


