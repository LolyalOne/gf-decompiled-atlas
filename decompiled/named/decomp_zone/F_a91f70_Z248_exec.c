// 00a91f70 Z248_exec size=422

void FUN_00a91f70(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  byte bStack00000007;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  undefined1 local_c [7];
  byte local_5;
  
  local_14 = in_ECX;
  FUN_00a25384(in_ECX + -0x50);
  FUN_00a25282(&local_5);
  bStack00000007 = 0;
  if (local_5 != 0) {
    do {
      FUN_00a2542e(local_18);
      iVar1 = *(int *)(in_ECX + -0x48);
      iVar2 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),local_18);
      FUN_00a346e0(1);
      *(int *)(iVar1 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      FUN_00a25384(local_1c);
      iVar2 = local_14;
      iVar1 = *(int *)(local_14 + -0x3c);
      local_20 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),local_1c);
      FUN_00a346e0(1);
      *(int *)(iVar1 + 4) = local_20;
      **(int **)(local_20 + 4) = local_20;
      FUN_00a25384(local_24);
      iVar1 = *(int *)(iVar2 + -0x30);
      local_20 = FUN_00a34630(iVar1,*(undefined4 *)(iVar1 + 4),local_24);
      FUN_00a346e0(1);
      *(int *)(iVar1 + 4) = local_20;
      **(int **)(local_20 + 4) = local_20;
      FUN_00a252d6(local_c);
      iVar1 = *(int *)(iVar2 + -0x24);
      local_20 = FUN_00a85850(iVar1,*(undefined4 *)(iVar1 + 4),local_c);
      FUN_00a85fa0(1);
      *(int *)(iVar1 + 4) = local_20;
      **(int **)(local_20 + 4) = local_20;
      FUN_00a252d6(local_10);
      iVar1 = *(int *)(iVar2 + -0x18);
      local_20 = FUN_00a85850(iVar1,*(undefined4 *)(iVar1 + 4),local_10);
      FUN_00a85fa0(1);
      *(int *)(iVar1 + 4) = local_20;
      **(int **)(local_20 + 4) = local_20;
      bStack00000007 = bStack00000007 + 1;
      in_ECX = local_14;
    } while (bStack00000007 < local_5);
  }
  FUN_00a255cd(&local_28,4);
  *(undefined4 *)(in_ECX + -0x10) = local_28;
  FUN_00a2522e(in_ECX + -0xc);
  FUN_00a2542e(in_ECX + -8);
  return;
}


