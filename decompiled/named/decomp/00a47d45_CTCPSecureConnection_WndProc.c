// Address:   0x00a47d45
// Name:      FUN_00a47d45
// Size:      348 bytes
// Signature: undefined FUN_00a47d45()
// Callers:   (none / indirect)


LRESULT FUN_00a47d45(HWND param_1,UINT param_2,WPARAM param_3,LONG *param_4)

{
  char cVar1;
  int *piVar2;
  LRESULT LVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  WPARAM wParam;
  
  piVar2 = (int *)GetWindowLongA(param_1,-0x15);
  if (param_2 == 1) {
    SetWindowLongA(param_1,-0x15,*param_4);
    return 0;
  }
  if (param_2 != 40000) {
    if (param_2 != 0x9c41) {
                    /* WARNING: Could not recover jumptable at 0x00a47d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LVar3 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
      return LVar3;
    }
    uVar4 = param_3 & 0xffff;
    if (uVar4 == 100) {
      FUN_00a4793c();
      return 0;
    }
    if (uVar4 == 0x65) {
      iVar6 = FUN_00401370(0x18);
      if (iVar6 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_00a47a54(piVar2,1);
      }
      if (piVar2 == (int *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)(*(int *)(*piVar2 + 4) + (int)piVar2);
      }
    }
    else {
      if (uVar4 != 0x66) {
        return 0;
      }
      puVar5 = (undefined4 *)FUN_00401370(0x10);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        *puVar5 = lapis::CNetworkCloseEvent::vftable;
        puVar5[3] = piVar2;
      }
    }
    FUN_00a24e71(puVar5);
    return 0;
  }
  uVar7 = (uint)param_4 & 0xffff;
  uVar4 = (uint)param_4 >> 0x10;
  cVar1 = FUN_00a47d2f(piVar2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (uVar7 == 1) {
    cVar1 = (**(code **)(*piVar2 + 0x20))(uVar4);
  }
  else {
    if (uVar7 != 2) {
      if (uVar7 == 0x10) {
        cVar1 = (**(code **)(*piVar2 + 0x18))(uVar4);
        if (cVar1 != '\0') {
          return 0;
        }
      }
      else {
        if (uVar7 != 0x20) {
          FUN_00bb771f("Message %d: wmEvent %d, Window 0x%X, Connection 0x%X\n",40000,uVar7,param_1,
                       piVar2);
          return 0;
        }
        (**(code **)(*piVar2 + 0x1c))(uVar4);
      }
      wParam = 0x66;
      goto LAB_00a47e78;
    }
    if ((char)piVar2[2] == '\0') {
      return 0;
    }
    cVar1 = (**(code **)(*piVar2 + 0x24))(uVar4);
  }
  if (cVar1 != '\0') {
    return 0;
  }
  wParam = 0x65;
LAB_00a47e78:
  PostMessageA(param_1,0x9c41,wParam,0);
  return 0;
}

