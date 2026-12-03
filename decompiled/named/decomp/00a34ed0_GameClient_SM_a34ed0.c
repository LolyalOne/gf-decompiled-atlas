// Address:   0x00a34ed0
// Name:      FUN_00a34ed0
// Size:      127 bytes
// Signature: undefined FUN_00a34ed0()
// Callers:   0x00a34f50 (FUN_00a34f50)


void FUN_00a34ed0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(in_ECX + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(in_ECX + 8) - uVar1) >> 5) <
      (uint)((int)(*(int *)(in_ECX + 0xc) - uVar1) >> 5))) {
    iVar2 = *(int *)(in_ECX + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00a34860(iVar2,1,param_1);
    *(int *)(in_ECX + 8) = iVar2 + 0x20;
    return;
  }
  uVar3 = *(uint *)(in_ECX + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00a34e40(local_c,in_ECX,uVar3,param_1);
  return;
}

