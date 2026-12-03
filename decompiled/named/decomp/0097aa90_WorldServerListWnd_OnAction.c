// Address:   0x0097aa90
// Name:      FUN_0097aa90
// Size:      828 bytes
// Signature: undefined FUN_0097aa90()
// Callers:   (none / indirect)


undefined4 FUN_0097aa90(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int *in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar4 < 0x835) {
    if (iVar4 == 0x834) {
      FUN_00993400();
      FUN_00979620(in_ECX[0x2b]);
    }
    else if (iVar4 == 1000) {
      FUN_00993380();
      FUN_00979620(in_ECX[0x2a]);
    }
    else if (iVar4 == 0x44c) {
      FUN_00993400();
      FUN_00979620(in_ECX[0x2a]);
    }
    else if (iVar4 == 2000) {
      FUN_00993380();
      FUN_00979620(in_ECX[0x2b]);
    }
    goto LAB_0097acd1;
  }
  if (iVar4 == 0xc1c) {
    if ((char)in_ECX[0x39] == '\0') {
      cVar1 = FUN_0097a920();
      if (cVar1 == '\0') {
        FUN_0097a5a0();
      }
    }
    puVar6 = &local_c;
    local_c = 0xa4;
    uVar5 = 0x3a;
  }
  else {
    if (iVar4 == 0xc80) {
      if (DAT_00d77938 != (int *)0x0) {
        (**(code **)(*DAT_00d77938 + 0xa4))();
      }
      if ((char)in_ECX[0x3d] != '\0') {
        (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,0);
        return 1;
      }
      if (DAT_00d7592c == 5) {
        FUN_005ec360();
        cVar1 = FUN_005ec040(4);
        if (cVar1 == '\0') {
          cVar1 = FUN_0060e4b0();
          if (cVar1 == '\0') {
            param_1 = 0x3e9;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&param_1);
            (**(code **)(*in_ECX + 0x5c))(0);
            goto LAB_0097acd1;
          }
        }
        (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
      }
      else if (DAT_00d7592c == 6) {
        local_8 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_8);
        FUN_005ec360();
        cVar1 = FUN_005ec040(0x4090);
        if (cVar1 != '\0') {
          FUN_0097a1c0(0);
        }
        (**(code **)(*in_ECX + 0x5c))(0);
      }
      goto LAB_0097acd1;
    }
    if (iVar4 != 9000) goto LAB_0097acd1;
    if ((char)in_ECX[0x3d] == '\0') {
      local_28 = 0xd8;
      local_24 = 0x3b;
      local_20 = 0x20d2;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_28);
      goto LAB_0097acd1;
    }
    puVar6 = &local_1c;
    local_1c = 0xd8;
    local_18 = 0x3b;
    local_14 = 0x2a9f;
    uVar5 = 0x48;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar6);
LAB_0097acd1:
  if (iVar4 - 0x65U < 0xc) {
    *(undefined2 *)((int)in_ECX + 0xba) = 0xffff;
    *(undefined1 *)((int)in_ECX + 0xe6) = 1;
    FUN_00979560(iVar4);
  }
  if (iVar4 - 0xc9U < 0x70) {
    *(undefined1 *)((int)in_ECX + 0xe6) = 0;
    param_1 = 0;
    local_8 = 0;
    if (iVar4 < 0xd5) {
      bVar2 = FUN_006d6e20(&param_1,iVar4,"..\\WorldServerList.cpp");
      iVar4 = iVar4 + 100;
    }
    else {
      bVar2 = FUN_006d6e20(&param_1,iVar4 + -100,"..\\WorldServerList.cpp");
    }
    bVar3 = FUN_006d6e80(&local_8,iVar4,"..\\WorldServerList.cpp");
    if ((bVar2 & 1 & bVar3) != 0) {
      *(undefined2 *)(in_ECX + 0x2f) = *(undefined2 *)((int)in_ECX + 0xba);
      *(undefined2 *)((int)in_ECX + 0xba) = *(undefined2 *)(param_1 + 0x1c);
      local_10 = *(int *)(*(int *)(local_8 + 8) + 0xc) + -5;
      local_c = *(undefined4 *)(*(int *)(local_8 + 8) + 0x10);
      (**(code **)(*(int *)in_ECX[0x2b] + 0x10))(&local_10);
      (**(code **)(*(int *)in_ECX[0x2b] + 0x38))(1);
    }
  }
  return 1;
}

