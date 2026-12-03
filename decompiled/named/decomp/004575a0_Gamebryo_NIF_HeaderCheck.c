// Address:   0x004575a0
// Name:      FUN_004575a0
// Size:      223 bytes
// Signature: undefined FUN_004575a0()
// Callers:   (none / indirect)


void FUN_004575a0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x10))(0);
  FUN_004da650("Gamebryo File Format, Version 20.3.1.0\n");
  iVar1 = *(int *)(in_ECX + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&DAT_00d383b8,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(in_ECX + 0x18c);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(byte *)(in_ECX + 0x120),1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(in_ECX + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&DAT_00d6f950,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  local_c = *(undefined4 *)(in_ECX + 0x134);
  iVar1 = *(int *)(in_ECX + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x10))(*(byte *)(in_ECX + 0x120) ^ 1);
  return;
}

