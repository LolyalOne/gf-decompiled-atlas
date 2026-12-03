// 00a47d45 WndProc_socket size=348

undefined4 FUN_00a47d45(undefined4 param_1,int param_2,short param_3,undefined4 *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  piVar2 = (int *)GetWindowLongA(param_1,0xffffffeb);
  if (param_2 == 1) {
    SetWindowLongA(param_1,0xffffffeb,*param_4);
    return 0;
  }
  if (param_2 != 40000) {
    if (param_2 != 0x9c41) {
                    /* WARNING: Could not recover jumptable at 0x00a47d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = DefWindowProcA();
      return uVar3;
    }
    if (param_3 == 100) {
      func_0x00a4793c();
      return 0;
    }
    if (param_3 == 0x65) {
      iVar5 = func_0x00401370(0x18);
      if (iVar5 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)func_0x00a47a54(piVar2,1);
      }
      if (piVar2 == (int *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(*piVar2 + 4) + (int)piVar2);
      }
    }
    else {
      if (param_3 != 0x66) {
        return 0;
      }
      puVar4 = (undefined4 *)func_0x00401370(0x10);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *puVar4 = &UNK_00cb6cf8;
        puVar4[3] = piVar2;
      }
    }
    func_0x00a24e71(puVar4);
    return 0;
  }
  uVar7 = (uint)param_4 & 0xffff;
  uVar6 = (uint)param_4 >> 0x10;
  cVar1 = func_0x00a47d2f(piVar2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (uVar7 == 1) {
    cVar1 = (**(code **)(*piVar2 + 0x20))(uVar6);
  }
  else {
    if (uVar7 != 2) {
      if (uVar7 == 0x10) {
        cVar1 = (**(code **)(*piVar2 + 0x18))(uVar6);
        if (cVar1 != '\0') {
          return 0;
        }
      }
      else {
        if (uVar7 != 0x20) {
          func_0x00bb771f(&UNK_00cb6d54,40000,uVar7,param_1,piVar2);
          return 0;
        }
        (**(code **)(*piVar2 + 0x1c))(uVar6);
      }
      uVar3 = 0x66;
      goto LAB_00a47e78;
    }
    if ((char)piVar2[2] == '\0') {
      return 0;
    }
    cVar1 = (**(code **)(*piVar2 + 0x24))(uVar6);
  }
  if (cVar1 != '\0') {
    return 0;
  }
  uVar3 = 0x65;
LAB_00a47e78:
  PostMessageA(param_1,0x9c41,uVar3,0);
  return 0;
}


