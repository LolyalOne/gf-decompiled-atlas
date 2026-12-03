// Address:   0x005eee70
// Name:      FUN_005eee70
// Size:      648 bytes
// Signature: undefined FUN_005eee70()
// Callers:   (none / indirect)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005eee70(void)

{
  char cVar1;
  int in_ECX;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7d50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  fVar3 = (float10)FUN_004d9b40();
  _DAT_00d75328 = (float)fVar3;
  if ((DAT_00d758a4 & 1) == 0) {
    DAT_00d758a4 = DAT_00d758a4 | 1;
    local_8 = 0;
    FUN_006146d0();
    _atexit((_func_4879 *)&LAB_00c3ea90);
    local_8 = 0xffffffff;
  }
  FUN_00614f40();
  if (*(char *)(in_ECX + 0x11e) == '\0') {
    if (*(int *)(in_ECX + 0x114) != 0) {
      FUN_005f2400();
    }
  }
  else {
    if (*(int *)(in_ECX + 0xf4) != 0) {
      FUN_005f1ad0();
    }
    FUN_009ea500();
    if (DAT_00d75930 != DAT_00d7592c) {
      if (*(int **)(in_ECX + 0x118) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x118) + 4))();
        *(undefined4 *)(in_ECX + 0x118) = 0;
      }
      DAT_00d7592c = DAT_00d75930;
      FUN_005eec30();
    }
    cVar1 = FUN_004f9a80();
    if (cVar1 != '\0') {
      FUN_004f96f0();
      if (*(char *)(in_ECX + 0x11c) != '\0') {
        FUN_004f9b40();
        if (DAT_00d71364 == 0) {
          if ((*(int **)(in_ECX + 0xc4))[0x11] == 0) {
            (**(code **)(**(int **)(in_ECX + 0xc4) + 0x1c))();
          }
          DAT_00d71364 = *(int *)(*(int *)(in_ECX + 0xc4) + 0x44);
        }
        if (DAT_00d71368 == 0) {
          if ((*(int **)(in_ECX + 0xc4))[0x10] == 0) {
            (**(code **)(**(int **)(in_ECX + 0xc4) + 0x20))();
          }
          DAT_00d71368 = *(int *)(*(int *)(in_ECX + 0xc4) + 0x40);
        }
        if (DAT_00d71364 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        if (DAT_00d71368 == 0) {
          ExceptionList = local_10;
          return 1;
        }
      }
      FUN_005eddf0();
      FUN_0060d500();
      uVar2 = 0;
      if (*(short *)(in_ECX + 0xd2) != 0) {
        do {
          if (*(int *)(*(int *)(in_ECX + 0xcc) + uVar2 * 4) != 0) {
            FUN_0045b550(_DAT_00d7136c,1);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)(in_ECX + 0xd2));
      }
      if (*(int **)(in_ECX + 0x118) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x118) + 8))();
      }
      FUN_00a24f03();
      FUN_00610a30();
      fVar4 = (float10)FUN_004d9b40();
      _DAT_00d75324 = (float)fVar4;
      fVar4 = fVar4 - (float10)_DAT_00d75328;
      _DAT_00d75318 = (float)fVar4;
      fVar3 = (float10)_DAT_00d75320;
      if (fVar3 < fVar4) {
        if (fVar3 < (float10)0.05) {
          _DAT_00d75320 = (float)fVar4;
          fVar3 = fVar4;
        }
        _sprintf_s(&DAT_00d75330,0x400,"%3.5f",(double)fVar3);
        FUN_009f2a30(1,"Max Logic:",&DAT_00d75330);
        fVar4 = (float10)_DAT_00d75318;
      }
      _sprintf_s(&DAT_00d75330,0x400,"%3.5f",(double)fVar4);
      FUN_009f2a30(1,"Logic Eval:",&DAT_00d75330);
      ExceptionList = local_10;
      return 0;
    }
  }
  ExceptionList = local_10;
  return 1;
}

