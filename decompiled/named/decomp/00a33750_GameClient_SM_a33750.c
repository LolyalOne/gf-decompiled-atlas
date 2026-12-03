// Address:   0x00a33750
// Name:      FUN_00a33750
// Size:      337 bytes
// Signature: undefined FUN_00a33750()
// Callers:   0x005f38f0 (FUN_005f38f0)


void FUN_00a33750(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  in_addr in;
  hostent *phVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar10;
  char *pcVar11;
  in_addr local_20 [3];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  in_addr local_8;
  
  local_8.S_un = (_union_1226)0xffffffff;
  puStack_c = &LAB_00c1f3fb;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)(local_20 + 7);
  ExceptionList = &local_10;
  pcVar11 = param_1;
  local_14 = uVar2;
  in.S_un = (_union_1226)inet_addr(param_1);
  if (in.S_un == 0xffffffff) {
    phVar3 = gethostbyname(param_1);
    if (phVar3 != (hostent *)0x0) {
      _memcpy_s(local_20,4,*phVar3->h_addr_list,(int)phVar3->h_length);
      pcVar4 = inet_ntoa(local_20[0]);
      in.S_un = (_union_1226)inet_addr(pcVar4);
    }
  }
  piVar8 = *(int **)(in_ECX + 0x6c);
  iVar7 = *piVar8;
  uVar5 = param_2 & 0xffff;
  pcVar4 = pcVar11;
  pcVar6 = inet_ntoa(in);
  (**(code **)(iVar7 + 0x94))(piVar8,"LoginServer IP: %s(%s), Port %d\n",pcVar6,pcVar11,uVar5,uVar2)
  ;
  FUN_00a33320();
  iVar7 = FUN_00401370(0x28d8);
  local_8.S_un = (_union_1226)0x0;
  if (iVar7 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_00a44c80(*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x18),
                                 in.S_un,param_2,1);
  }
  *(int **)(in_ECX + 8) = piVar8;
  local_8.S_un = (_union_1226)0xffffffff;
  cVar1 = (**(code **)(*(int *)(*(int *)(*piVar8 + 4) + (int)piVar8) + 0x10))();
  uVar10 = extraout_EDX;
  if (cVar1 == '\0') {
    piVar8 = *(int **)(in_ECX + 8);
    iVar9 = *(int *)(*piVar8 + 4);
    if (*(uint *)(iVar9 + 0x28cc + (int)piVar8) < 0x10) {
      iVar9 = (int)piVar8 + iVar9 + 0x28b8;
    }
    else {
      iVar9 = *(int *)((int)piVar8 + iVar9 + 0x28b8);
    }
    (**(code **)(**(int **)(in_ECX + 0x6c) + 0x94))(*(int **)(in_ECX + 0x6c),iVar9);
    uVar10 = extraout_EDX_00;
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_20 + 7),uVar10,pcVar4,iVar7);
  return;
}

