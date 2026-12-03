// Address:   0x00977aa0
// Name:      FUN_00977aa0
// Size:      1629 bytes
// Signature: undefined FUN_00977aa0()
// Callers:   (none / indirect)


undefined4 FUN_00977aa0(int param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *in_ECX;
  bool bVar7;
  undefined1 local_80 [28];
  undefined1 local_64 [28];
  undefined1 local_48 [28];
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c182f5;
  local_10 = ExceptionList;
  local_1c = (undefined4 *)0x0;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 4);
  local_2c = 0x3ea;
  local_28 = 1;
  ExceptionList = &local_10;
  param_1 = iVar3;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_2c);
  if (iVar3 < 0x3e9) {
    if (iVar3 == 1000) {
      FUN_00977850(1000);
      goto LAB_009780a1;
    }
    if (iVar3 < 0x2bd) {
      if (iVar3 == 700) {
        FUN_005ec360();
        cVar2 = FUN_005ec040(4);
        if (cVar2 == '\0') {
          FUN_00975df0(3);
          FUN_00a33540();
          DAT_00d75930 = 2;
          (**(code **)(*in_ECX + 0x5c))(0);
          (**(code **)(*DAT_00d76b9c + 0xc))(0x3c,1);
        }
        else {
          (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
        }
      }
      else if (iVar3 == 400) {
        FUN_00975df0(3);
        (**(code **)(*in_ECX + 0x5c))(0);
        (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x60))("Camera04");
        local_18 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_18);
      }
      else if (iVar3 == 500) {
        if (0 < in_ECX[0x36]) {
          FUN_00975df0(3);
          FUN_009770e0();
        }
      }
      else if (iVar3 == 600) {
        FUN_00975df0(3);
        FUN_005ef630();
        FUN_005f60c0();
        FUN_005ef630();
        FUN_005f4240();
        local_14 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,&local_14);
        (**(code **)(*in_ECX + 0x5c))(0);
      }
      goto LAB_009780a1;
    }
    if (iVar3 != 800) {
      if (((iVar3 == 900) && ((char)in_ECX[0x35] == '\0')) && (0 < in_ECX[0x36])) {
        cVar2 = FUN_00976fc0(in_ECX[0x36]);
        if (cVar2 != '\0') {
          FUN_00975df0(3);
          param_1 = FUN_00401370(0xd8);
          local_8 = 0;
          if (param_1 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_00975910(in_ECX);
          }
          local_8 = 0xffffffff;
          if (iVar3 == 0) {
            ExceptionList = local_10;
            return 1;
          }
          local_2c = 0;
          local_28 = 0;
          uVar4 = FUN_005f96d0(0x2942);
          FUN_00409840(uVar4);
          local_8 = 1;
          cVar2 = FUN_009d02a0(local_48,&local_2c,3,0,2,0,0,0);
          local_8 = 0xffffffff;
          FUN_006703d0();
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return 1;
          }
          uVar4 = FUN_005f96d0(0x127);
          uVar5 = FUN_005f96d0(0x128);
          FUN_009ce5a0(uVar4,uVar5,0);
          FUN_009ce3e0(0xc);
          FUN_009ce170();
          ExceptionList = local_10;
          return 1;
        }
        *(undefined1 *)(in_ECX + 0x35) = 1;
        FUN_00975df0(3);
        FUN_0060e780(&DAT_00d43bc4);
        uVar4 = FUN_00976f20(in_ECX[0x36]);
        FUN_00409840(uVar4);
        local_8 = 2;
        FUN_0060e7a0(local_64);
        local_8 = 0xffffffff;
        FUN_006703d0();
        uVar4 = FUN_00976f60(in_ECX[0x36]);
        FUN_0060e420(uVar4);
        uVar4 = FUN_00976f90(in_ECX[0x36]);
        FUN_0060e430(uVar4);
        (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x28))(in_ECX[0x36]);
      }
      goto LAB_009780a1;
    }
    FUN_00975df0(3);
    local_28 = FUN_00401370(0x38);
    bVar7 = local_28 == 0;
    local_8 = 3;
    if (bVar7) {
      piVar6 = (int *)0x0;
    }
    else {
      FUN_00409840(&DAT_00c4f132);
      local_8 = CONCAT31(local_8._1_3_,4);
      local_1c = (undefined4 *)&DAT_00000001;
      piVar6 = (int *)FUN_00660230(1,local_80,1,1);
    }
    local_8 = 5;
    if (piVar6 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*piVar6 + 4) + (int)piVar6;
    }
    FUN_00a33460(iVar3);
    local_8 = 0xffffffff;
    if (!bVar7) {
      FUN_006703d0();
    }
  }
  else {
    if (iVar3 < 0x1005) {
      if (iVar3 == 0x1004) {
        (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(0xffffffff,in_ECX[0x36],0x40000000);
      }
      else if (iVar3 == 2000) {
        FUN_00977850(2000);
      }
      else if (iVar3 == 3000) {
        FUN_00977850(3000);
      }
      else if (iVar3 == 4000) {
        (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(1,in_ECX[0x36],0x40000000);
      }
      goto LAB_009780a1;
    }
    if (iVar3 == 0x1068) {
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      cVar2 = FUN_005f3440(0xffffffff);
      if (cVar2 == '\0') goto LAB_009780a1;
      FUN_005ef630();
      FUN_005f79e0();
      local_24 = 0xb2;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_24);
      FUN_005ef630();
      FUN_005f6100();
      FUN_006d6e20(&local_1c,0x131,"..\\SelectCharacterWnd.cpp");
      iVar3 = FUN_005ef630();
      sVar1 = *(short *)(iVar3 + 0x24);
      iVar3 = FUN_005ef630();
      local_1c = (undefined4 *)*local_1c;
      uVar4 = FUN_004fea80("%hd/%hd",*(int *)(iVar3 + 0x20) + 1,sVar1 + 1,DAT_00d44290,1);
    }
    else {
      if (iVar3 != 0x10cc) goto LAB_009780a1;
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      cVar2 = FUN_005f3440(1);
      if (cVar2 == '\0') goto LAB_009780a1;
      FUN_005ef630();
      FUN_005f79e0();
      local_20 = 0xb2;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_20);
      FUN_005ef630();
      FUN_005f6100();
      FUN_006d6e20(&local_1c,0x131,"..\\SelectCharacterWnd.cpp");
      iVar3 = FUN_005ef630();
      sVar1 = *(short *)(iVar3 + 0x24);
      iVar3 = FUN_005ef630();
      local_1c = (undefined4 *)*local_1c;
      uVar4 = FUN_004fea80("%hd/%hd",*(int *)(iVar3 + 0x20) + 1,sVar1 + 1,DAT_00d44290,1);
    }
    (*(code *)local_1c[0x12])(uVar4);
  }
  iVar3 = param_1;
LAB_009780a1:
  if (iVar3 - 20000U < 3) {
    param_1 = 0;
    cVar2 = FUN_006e3de0(&param_1,iVar3,"..\\SelectCharacterWnd.cpp");
    if (cVar2 != '\0') {
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_00636770(*(int *)(param_1 + 0x1c),0,1);
      }
      FUN_009c0f00(0);
    }
  }
  ExceptionList = local_10;
  return 1;
}

