// Address:   0x00a33b40
// Name:      FUN_00a33b40
// Size:      252 bytes
// Signature: undefined FUN_00a33b40()
// Callers:   0x005f1ae0 (FUN_005f1ae0)


/* WARNING: Removing unreachable block (ram,0x00a33b6c) */

void FUN_00a33b40(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0x113) {
    if (param_2 == 0x65) {
      GetTickCount();
      (**(code **)(**(int **)(in_ECX + 0x6c) + 0x98))();
    }
    else if (param_2 == 0x66) {
      if (*(int *)(in_ECX + 4) != 0) {
        KillTimer(*(HWND *)(in_ECX + 0x18),0x66);
        return;
      }
      KillTimer(*(HWND *)(in_ECX + 0x18),0x66);
      puVar1 = (undefined4 *)FUN_00401370(0x14);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        *puVar1 = &PTR_FUN_00cb631c;
        *(undefined2 *)(puVar1 + 4) = 1;
      }
      FUN_00b924b0(puVar1);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        return;
      }
    }
  }
  else if (param_1 == 0x9c42) {
    for (puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
        puVar1 != *(undefined4 **)(in_ECX + 0x10); puVar1 = (undefined4 *)*puVar1) {
      if (puVar1 == *(undefined4 **)(in_ECX + 0x10)) {
        FUN_004dd294();
      }
      if (puVar1[2] != 0) {
        FUN_00a24e71(puVar1[2]);
      }
      if (puVar1 == *(undefined4 **)(in_ECX + 0x10)) {
        FUN_004dd294();
      }
    }
    FUN_00a34970();
    return;
  }
  return;
}

