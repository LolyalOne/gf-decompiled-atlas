// Address:   0x00a33e00
// Name:      FUN_00a33e00
// Size:      414 bytes
// Signature: undefined FUN_00a33e00()
// Callers:   0x00a33fa0 (FUN_00a33fa0)


void FUN_00a33e00(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  undefined4 local_44;
  in_addr local_3c;
  ushort local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f4e2;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((in_ECX[7] == 0) || (in_ECX[6] == 0)) {
    in_ECX[0x14] = 1;
  }
  else {
    uVar7 = uVar2;
    FUN_00bb7766(in_ECX + 8);
    uVar6 = (uint)local_38;
    iVar3 = FUN_00a35110(uVar7);
    *(undefined4 *)(iVar3 + 0x54) = local_44;
    pcVar4 = inet_ntoa(local_3c);
    piVar5 = (int *)in_ECX[0x1b];
    if (pcVar4 == (char *)0x0) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x94))(piVar5,"WorldServer IP: %lu, Port %d\n",local_3c.S_un,uVar6);
      }
    }
    else if (piVar5 != (int *)0x0) {
      iVar3 = *piVar5;
      uVar7 = uVar6;
      pcVar4 = inet_ntoa(local_3c);
      (**(code **)(iVar3 + 0x94))(piVar5,"WorldServer IP: %s, Port %d\n",pcVar4,uVar7);
    }
    piVar5 = (int *)*in_ECX;
    if (piVar5 != (int *)0x0) {
      (*(code *)**(undefined4 **)(*(int *)(*piVar5 + 4) + (int)piVar5))(1);
      *in_ECX = 0;
    }
    Sleep(1000);
    iVar3 = FUN_00401370(0x28dc);
    local_8 = 0;
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00a447f0(in_ECX[7],in_ECX[6],local_3c.S_un,uVar6,1);
    }
    *in_ECX = (int)piVar5;
    local_8 = 0xffffffff;
    cVar1 = (**(code **)(*(int *)(*(int *)(*piVar5 + 4) + (int)piVar5) + 0x10))();
    if (cVar1 == '\0') {
      piVar5 = (int *)*in_ECX;
      iVar3 = *(int *)(*piVar5 + 4);
      if (*(uint *)(iVar3 + 0x28cc + (int)piVar5) < 0x10) {
        iVar3 = (int)piVar5 + iVar3 + 0x28b8;
      }
      else {
        iVar3 = *(int *)((int)piVar5 + iVar3 + 0x28b8);
      }
      (**(code **)(*(int *)in_ECX[0x1b] + 0x94))((int *)in_ECX[0x1b],iVar3);
      in_ECX[0x14] = 6;
    }
    else {
      in_ECX[0x14] = 7;
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(uVar2 ^ (int)register0x00000010 - 4U);
  return;
}

