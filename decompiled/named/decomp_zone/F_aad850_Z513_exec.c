// 00aad850 Z513_exec size=3169

void FUN_00aad850(undefined4 param_1)

{
  rsize_t _DstSize;
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  byte *pbVar3;
  uint uVar4;
  undefined1 local_6c [4];
  byte *local_68;
  byte *local_64;
  int local_60;
  undefined1 local_5c [4];
  byte *local_58;
  byte *local_54;
  int local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  byte *local_38;
  byte *local_34;
  int local_30;
  byte *local_2c;
  uint local_28;
  short local_24 [2];
  short local_20 [2];
  undefined2 local_1c [2];
  undefined2 local_18 [3];
  byte local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c24540;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a253d9(in_ECX + -0x22c);
  FUN_00a25c5a(in_ECX + -0x228);
  FUN_00a254d8(in_ECX + -0x20c);
  FUN_00a254d8(in_ECX + -0x208);
  FUN_00a254d8(in_ECX + -0x204);
  FUN_00a254d8(in_ECX + -0x200);
  FUN_00a2522e((int)&param_1 + 3);
  local_38 = (byte *)(int)param_1._3_1_;
  *(float *)(in_ECX + -0x1fc) = (float)(int)local_38;
  FUN_00a2522e((int)&param_1 + 3);
  local_38 = (byte *)(int)param_1._3_1_;
  *(float *)(in_ECX + -0x1f8) = (float)(int)local_38;
  FUN_00a255cd(&local_3c,4);
  *(undefined4 *)(in_ECX + -500) = local_3c;
  FUN_00a25384(in_ECX + -0x1f0);
  FUN_00a25384(in_ECX + -0x1ec);
  FUN_00a25384(in_ECX + -0x1e8);
  FUN_00a25384(in_ECX + -0x1e4);
  FUN_00a2522e(in_ECX + -0x1de);
  FUN_00a252d6(in_ECX + -0x1e0);
  local_4c = 0;
  local_48 = 0;
  FUN_00a255cd(&local_4c,5);
  *(byte *)(in_ECX + -0x1dd) = (byte)local_4c >> 2 & 1;
  *(undefined2 *)(in_ECX + -0x1dc) = local_4c._2_2_;
  *(byte *)(in_ECX + -0x53) = (byte)local_4c & 1;
  *(byte *)(in_ECX + -0x52) = (byte)local_4c >> 1 & 1;
  *(byte *)(in_ECX + -0x1da) = (byte)(local_4c >> 3) & 0x7f;
  *(byte *)(in_ECX + -0x1d9) = (byte)(local_4c >> 10) & 0x3f;
  *(undefined1 *)(in_ECX + -0x1d8) = local_48;
  local_68 = (byte *)0x0;
  local_64 = (byte *)0x0;
  local_60 = 0;
  local_8 = 0;
  FUN_00a252d6(local_20);
  local_30 = (int)(short)((short)((int)(local_20[0] + -1 + (local_20[0] + -1 >> 0x1f & 7U)) >> 3) +
                         1);
  local_28 = 0;
  if (0 < local_30) {
    do {
      FUN_00a25282(&local_12);
      pbVar3 = local_64;
      if ((local_68 == (byte *)0x0) ||
         ((uint)(local_60 - (int)local_68) <= (uint)((int)local_64 - (int)local_68))) {
        if (local_64 < local_68) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_44,local_6c,pbVar3,&local_12);
      }
      else {
        *local_64 = local_12;
        local_64 = local_64 + 1;
      }
      local_28 = local_28 + 1;
    } while ((int)(local_28 & 0xffff) < local_30);
  }
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_12 = 0xff;
  FUN_006a4180(0x12,&local_12);
  local_12 = 0;
  FUN_006a4180(0x12,&local_12);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0xffffffff;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_34 = *(byte **)(in_ECX + -300);
  local_28 = 0;
  if (local_34 < *(byte **)(in_ECX + -0x130)) {
    FUN_004dd294();
  }
  local_2c = *(byte **)(in_ECX + -0x130);
  if (*(byte **)(in_ECX + -300) < local_2c) {
    FUN_004dd294();
  }
  if (local_2c != local_34) {
    iVar2 = *(int *)(in_ECX + -300) - (int)local_34 >> 2;
    _DstSize = iVar2 * 4;
    local_38 = local_2c + _DstSize;
    if (0 < iVar2) {
      _memmove_s(local_2c,_DstSize,local_34,_DstSize);
    }
    *(byte **)(in_ECX + -300) = local_38;
  }
  local_38 = *(byte **)(in_ECX + -0x130);
  if (*(byte **)(in_ECX + -300) < local_38) {
    FUN_004dd294();
  }
  FUN_006c6ed0(in_ECX + -0x134,local_38,0x12,&local_28);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_38 = (byte *)0x0;
  FUN_006a42d0(0x12,&local_38);
  local_28 = 0;
  if (0 < local_30) {
    local_2c = (byte *)0x0;
    pbVar3 = local_68;
    do {
      local_34 = (byte *)(local_28 * 8 & 0xffff);
      local_12 = 0x80;
      local_38 = (byte *)0x0;
      do {
        uVar4 = (uint)local_34 & 0xffff;
        if ((int)local_20[0] <= (int)uVar4) break;
        if ((pbVar3 == (byte *)0x0) || (local_64 + -(int)pbVar3 <= local_2c)) {
          FUN_004dd294();
          pbVar3 = local_68;
        }
        if ((pbVar3[(int)local_2c] & local_12) != 0) {
          FUN_00a252d6(local_18);
          if ((*(int *)(in_ECX + -0x1d0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0x1cc) - *(int *)(in_ECX + -0x1d0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0x1d0) + uVar4 * 2) = local_18[0];
          FUN_00a25282(&local_11);
          if ((*(int *)(in_ECX + -0x1c0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0x1bc) - *(int *)(in_ECX + -0x1c0)) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined1 *)(uVar4 + *(int *)(in_ECX + -0x1c0)) = local_11;
          FUN_00a25282(&local_11);
          if ((*(int *)(in_ECX + -0x1b0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0x1ac) - *(int *)(in_ECX + -0x1b0)) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined1 *)(uVar4 + *(int *)(in_ECX + -0x1b0)) = local_11;
          if ((*(int *)(in_ECX + -0x1b0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0x1ac) - *(int *)(in_ECX + -0x1b0)) <= uVar4)) {
            FUN_004dd294();
          }
          if (*(char *)(uVar4 + *(int *)(in_ECX + -0x1b0)) != '\0') {
            FUN_00a252d6(local_18);
            if ((*(int *)(in_ECX + -0x1a0) == 0) ||
               ((uint)(*(int *)(in_ECX + -0x19c) - *(int *)(in_ECX + -0x1a0) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(in_ECX + -0x1a0) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(in_ECX + -400) == 0) ||
               ((uint)(*(int *)(in_ECX + -0x18c) - *(int *)(in_ECX + -400) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(in_ECX + -400) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(in_ECX + -0x180) == 0) ||
               ((uint)(*(int *)(in_ECX + -0x17c) - *(int *)(in_ECX + -0x180) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(in_ECX + -0x180) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(in_ECX + -0x170) == 0) ||
               ((uint)(*(int *)(in_ECX + -0x16c) - *(int *)(in_ECX + -0x170) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(in_ECX + -0x170) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(in_ECX + -0x160) == 0) ||
               ((uint)(*(int *)(in_ECX + -0x15c) - *(int *)(in_ECX + -0x160) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(in_ECX + -0x160) + uVar4 * 2) = local_18[0];
            FUN_00a252d6(local_18);
            if ((*(int *)(in_ECX + -0x150) == 0) ||
               ((uint)(*(int *)(in_ECX + -0x14c) - *(int *)(in_ECX + -0x150) >> 1) <= uVar4)) {
              FUN_004dd294();
            }
            *(undefined2 *)(*(int *)(in_ECX + -0x150) + uVar4 * 2) = local_18[0];
          }
          FUN_00a252d6(local_18);
          if ((*(int *)(in_ECX + -0x140) == 0) ||
             ((uint)(*(int *)(in_ECX + -0x13c) - *(int *)(in_ECX + -0x140) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0x140) + uVar4 * 2) = local_18[0];
          FUN_00a253d9(&local_40);
          if ((*(int *)(in_ECX + -0x130) == 0) ||
             ((uint)(*(int *)(in_ECX + -300) - *(int *)(in_ECX + -0x130) >> 2) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*(int *)(in_ECX + -0x130) + uVar4 * 4) = local_40;
          FUN_00a2532d(local_1c);
          if ((*(int *)(in_ECX + -0x120) == 0) ||
             ((uint)(*(int *)(in_ECX + -0x11c) - *(int *)(in_ECX + -0x120) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0x120) + uVar4 * 2) = local_1c[0];
          FUN_00a252d6(local_18);
          if ((*(int *)(in_ECX + -0xb0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0xac) - *(int *)(in_ECX + -0xb0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0xb0) + uVar4 * 2) = local_18[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(in_ECX + -0x110) == 0) ||
             ((uint)(*(int *)(in_ECX + -0x10c) - *(int *)(in_ECX + -0x110) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0x110) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(in_ECX + -0x100) == 0) ||
             ((uint)(*(int *)(in_ECX + -0xfc) - *(int *)(in_ECX + -0x100) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0x100) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(in_ECX + -0xf0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0xec) - *(int *)(in_ECX + -0xf0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0xf0) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(in_ECX + -0xe0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0xdc) - *(int *)(in_ECX + -0xe0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0xe0) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(in_ECX + -0xd0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0xcc) - *(int *)(in_ECX + -0xd0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0xd0) + uVar4 * 2) = local_1c[0];
          FUN_00a2532d(local_1c);
          if ((*(int *)(in_ECX + -0xc0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0xbc) - *(int *)(in_ECX + -0xc0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0xc0) + uVar4 * 2) = local_1c[0];
          pbVar3 = local_68;
        }
        local_12 = local_12 >> 1;
        local_34 = local_34 + 1;
        local_38 = local_38 + 1;
      } while ((ushort)local_38 < 8);
      local_28 = local_28 + 1;
      local_2c = (byte *)(local_28 & 0xffff);
    } while ((int)local_2c < local_30);
  }
  local_58 = (byte *)0x0;
  local_54 = (byte *)0x0;
  local_50 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00a252d6(local_20);
  local_28 = 0;
  local_30 = (int)(short)((short)((int)(local_20[0] + -1 + (local_20[0] + -1 >> 0x1f & 7U)) >> 3) +
                         1);
  if (0 < local_30) {
    do {
      FUN_00a25282(&local_12);
      pbVar3 = local_54;
      if ((local_58 == (byte *)0x0) ||
         ((uint)(local_50 - (int)local_58) <= (uint)((int)local_54 - (int)local_58))) {
        if (local_54 < local_58) {
          FUN_004dd294();
        }
        FUN_005fcfe0(local_44,local_5c,pbVar3,&local_12);
      }
      else {
        *local_54 = local_12;
        local_54 = local_54 + 1;
      }
      local_28 = local_28 + 1;
    } while ((int)(local_28 & 0xffff) < local_30);
  }
  iVar2 = local_30;
  local_40 = 0;
  FUN_006a42d0(0x12,&local_40);
  local_28 = 0;
  if (0 < iVar2) {
    local_2c = (byte *)0x0;
    pbVar3 = local_58;
    do {
      local_34 = (byte *)(local_28 * 8 & 0xffff);
      local_12 = 0x80;
      local_38 = (byte *)0x0;
      do {
        uVar4 = (uint)local_34 & 0xffff;
        if ((int)local_20[0] <= (int)uVar4) break;
        if ((pbVar3 == (byte *)0x0) || (local_54 + -(int)pbVar3 <= local_2c)) {
          FUN_004dd294();
          pbVar3 = local_58;
        }
        if ((pbVar3[(int)local_2c] & local_12) != 0) {
          FUN_00a252d6(local_1c);
          if ((*(int *)(in_ECX + -0xa0) == 0) ||
             ((uint)(*(int *)(in_ECX + -0x9c) - *(int *)(in_ECX + -0xa0) >> 1) <= uVar4)) {
            FUN_004dd294();
          }
          *(undefined2 *)(*(int *)(in_ECX + -0xa0) + uVar4 * 2) = local_1c[0];
          pbVar3 = local_58;
        }
        local_12 = local_12 >> 1;
        local_34 = local_34 + 1;
        local_38 = local_38 + 1;
      } while ((ushort)local_38 < 8);
      local_28 = local_28 + 1;
      local_2c = (byte *)(local_28 & 0xffff);
    } while ((int)local_2c < local_30);
  }
  FUN_00a252d6(local_24);
  if (local_24[0] != -1) {
    if ((*(int *)(in_ECX + -0x1d0) == 0) ||
       ((uint)(*(int *)(in_ECX + -0x1cc) - *(int *)(in_ECX + -0x1d0) >> 1) < 0xe)) {
      FUN_004dd294();
    }
    *(short *)(*(int *)(in_ECX + -0x1d0) + 0x1a) = local_24[0];
    FUN_00a25282(&local_12);
    if ((*(int *)(in_ECX + -0x1c0) == 0) ||
       ((uint)(*(int *)(in_ECX + -0x1bc) - *(int *)(in_ECX + -0x1c0)) < 0xe)) {
      FUN_004dd294();
    }
    *(byte *)(*(int *)(in_ECX + -0x1c0) + 0xd) = local_12;
  }
  FUN_00a2522e(in_ECX + -0x94);
  FUN_00a2522e(in_ECX + -0x93);
  FUN_00a2522e(in_ECX + -0x91);
  FUN_00a2522e(in_ECX + -0x90);
  FUN_00a252d6(in_ECX + -0x8e);
  FUN_00a25384(in_ECX + -0x8c);
  FUN_00a2522e(in_ECX + -0x88);
  FUN_00a25c5a(in_ECX + -0x84);
  FUN_00a25384(in_ECX + -0x68);
  FUN_00a252d6(in_ECX + -100);
  FUN_00a252d6(in_ECX + -0x62);
  FUN_00a2522e(in_ECX + -0x92);
  FUN_00a25384(in_ECX + -0x60);
  FUN_00a25384(in_ECX + -0x5c);
  FUN_00a25384(in_ECX + -0x58);
  FUN_00a25282(in_ECX + -0x54);
  FUN_00a252d6(in_ECX + -0x50);
  FUN_00a25384(in_ECX + -0x4c);
  FUN_00a2522e(in_ECX + -0x48);
  FUN_00a8f6b0(uVar1,in_ECX + -0x44);
  FUN_00a25384(in_ECX + -0x34);
  FUN_00a25c5a(in_ECX + -0x30);
  FUN_00a2522e(in_ECX + -0x14);
  FUN_00a252d6(in_ECX + -0x12);
  FUN_00a252d6(in_ECX + -0x10);
  FUN_00a25384(in_ECX + -0xc);
  FUN_00a2522e(in_ECX + -8);
  if (local_58 != (byte *)0x0) {
    OpDelete_Wrapper(local_58);
    return;
  }
  local_58 = (byte *)0x0;
  local_54 = (byte *)0x0;
  local_50 = 0;
  if (local_68 == (byte *)0x0) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(local_68);
  return;
}


