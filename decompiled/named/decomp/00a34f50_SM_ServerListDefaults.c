// Address:   0x00a34f50
// Name:      FUN_00a34f50
// Size:      421 bytes
// Signature: undefined FUN_00a34f50()
// Callers:   0x00a35110 (FUN_00a35110)


void FUN_00a34f50(void)

{
  int in_ECX;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined2 local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1f604;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x18) = 0xf;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0xf;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0xf;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0xf;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  local_8 = 4;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("192.168.1.68",0xc);
  local_8._0_1_ = 5;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  FUN_004095b0(local_30,0,0xffffffff);
  local_34 = 0x198f;
  local_8._0_1_ = 6;
  FUN_00a34ed0(local_50);
  if (0xf < local_38) {
    OpDelete_Wrapper(local_4c);
    return;
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  local_8._0_1_ = 4;
  if (0xf < local_18) {
    OpDelete_Wrapper(local_2c);
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("192.168.1.128",0xd);
  local_8._0_1_ = 7;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  FUN_004095b0(local_30,0,0xffffffff);
  local_34 = 0x198f;
  local_8 = CONCAT31(local_8._1_3_,8);
  FUN_00a34ed0(local_50);
  if (0xf < local_38) {
    OpDelete_Wrapper(local_4c);
    return;
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(local_2c);
  return;
}

