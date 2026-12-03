// === GrandFantasia.exe FULL DECOMPILE batch_0655.c (funcs 26161..26200 / 52225) ===

// --- FUN_00a87af0 @ 00a87af0 (50 bytes) ---

undefined4 * __thiscall FUN_00a87af0(undefined4 *param_1,byte param_2)

{
  FUN_00a874f0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xa0);
  }
  return param_1 + -0xa0;
}



// --- FUN_00a87b30 @ 00a87b30 (53 bytes) ---

undefined4 * FUN_00a87b30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  iVar2 = param_2;
  if (param_2 != 0) {
    do {
      *puVar1 = *param_3;
      puVar1[1] = param_3[1];
      iVar2 = iVar2 + -1;
      puVar1 = puVar1 + 2;
    } while (iVar2 != 0);
  }
  return param_1 + param_2 * 2;
}



// --- FUN_00a87b70 @ 00a87b70 (448 bytes) ---

void __thiscall
FUN_00a87b70(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = param_5[1];
  local_c = *param_5;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 3;
  }
  if (param_4 != 0) {
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar1 >> 3;
    }
    if (0x1fffffffU - iVar3 < param_4) {
      iVar1 = FUN_00a85ac0();
    }
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar1 >> 3;
    }
    if (uVar5 < iVar3 + param_4) {
      if (0x1fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar1 >> 3;
      }
      if (uVar5 < iVar3 + param_4) {
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(param_1 + 8) - iVar1 >> 3;
        }
        uVar5 = iVar1 + param_4;
      }
      iVar3 = FUN_00b1fdc0(uVar5,0);
      uVar2 = FUN_00a87ab0(*(undefined4 *)(param_1 + 4),param_3,iVar3);
      uVar2 = FUN_00a87b30(uVar2,param_4,&local_c);
      FUN_00a87ab0(param_3,*(undefined4 *)(param_1 + 8),uVar2);
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar1 >> 3;
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(uint *)(param_1 + 0xc) = iVar3 + uVar5 * 8;
      *(uint *)(param_1 + 8) = iVar3 + (param_4 + iVar4) * 8;
      *(int *)(param_1 + 4) = iVar3;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = param_4 * 8;
    if ((uint)(iVar3 - param_3 >> 3) < param_4) {
      FUN_00a87ab0(param_3,iVar3,iVar1 + param_3);
      FUN_00a87b30(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 3),&local_c);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar1;
      FUN_00a87490(param_3,*(int *)(param_1 + 8) + param_4 * -8,&local_c);
      return;
    }
    iVar4 = iVar3 + param_4 * -8;
    uVar2 = FUN_00a87ab0(iVar4,iVar3,iVar3);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_00a874c0(param_3,iVar4,iVar3);
    FUN_00a87490(param_3,iVar1 + param_3,&local_c);
  }
  return;
}



// --- FUN_00a87d40 @ 00a87d40 (137 bytes) ---

void __thiscall FUN_00a87d40(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 3 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 3;
  }
  FUN_00a87b70(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 8;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00a87dd0 @ 00a87dd0 (785 bytes) ---

void __thiscall FUN_00a87dd0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc12c;
    param_1[0x9f] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb9d48;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc114;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x278;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  return;
}



// --- FUN_00a88140 @ 00a88140 (1340 bytes) ---

void __fastcall FUN_00a88140(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x27c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x278) + 4) + -0x278 + param_1) = &PTR_LAB_00cbc114;
  iVar1 = *(int *)(*(int *)(param_1 + -0x278) + 4);
  *(int *)(iVar1 + -0x27c + param_1) = iVar1 + -0x278;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  if (*(int *)(param_1 + -0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd0));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  *(undefined4 *)(param_1 + -200) = 0;
  if (*(int *)(param_1 + -0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe0));
  }
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  if (*(int *)(param_1 + -0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf0));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  *(undefined4 *)(param_1 + -0xe8) = 0;
  if (*(int *)(param_1 + -0x100) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x100));
  }
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  *(undefined4 *)(param_1 + -0xf8) = 0;
  if (*(int *)(param_1 + -0x110) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x110));
  }
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  *(undefined4 *)(param_1 + -0x108) = 0;
  if (*(int *)(param_1 + -0x120) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x120));
  }
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  *(undefined4 *)(param_1 + -0x118) = 0;
  if (*(int *)(param_1 + -0x130) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x130));
  }
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  *(undefined4 *)(param_1 + -0x128) = 0;
  if (*(int *)(param_1 + -0x140) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x140));
  }
  *(undefined4 *)(param_1 + -0x140) = 0;
  *(undefined4 *)(param_1 + -0x13c) = 0;
  *(undefined4 *)(param_1 + -0x138) = 0;
  if (*(int *)(param_1 + -0x150) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x150));
  }
  *(undefined4 *)(param_1 + -0x150) = 0;
  *(undefined4 *)(param_1 + -0x14c) = 0;
  *(undefined4 *)(param_1 + -0x148) = 0;
  if (*(int *)(param_1 + -0x160) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x160));
  }
  *(undefined4 *)(param_1 + -0x160) = 0;
  *(undefined4 *)(param_1 + -0x15c) = 0;
  *(undefined4 *)(param_1 + -0x158) = 0;
  if (*(int *)(param_1 + -0x170) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x170));
  }
  *(undefined4 *)(param_1 + -0x170) = 0;
  *(undefined4 *)(param_1 + -0x16c) = 0;
  *(undefined4 *)(param_1 + -0x168) = 0;
  if (*(int *)(param_1 + -0x180) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x180));
  }
  *(undefined4 *)(param_1 + -0x180) = 0;
  *(undefined4 *)(param_1 + -0x17c) = 0;
  *(undefined4 *)(param_1 + -0x178) = 0;
  if (*(int *)(param_1 + -400) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -400));
  }
  *(undefined4 *)(param_1 + -400) = 0;
  *(undefined4 *)(param_1 + -0x18c) = 0;
  *(undefined4 *)(param_1 + -0x188) = 0;
  if (*(int *)(param_1 + -0x1a0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1a0));
  }
  *(undefined4 *)(param_1 + -0x1a0) = 0;
  *(undefined4 *)(param_1 + -0x19c) = 0;
  *(undefined4 *)(param_1 + -0x198) = 0;
  if (*(int *)(param_1 + -0x1b0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1b0));
  }
  *(undefined4 *)(param_1 + -0x1b0) = 0;
  *(undefined4 *)(param_1 + -0x1ac) = 0;
  *(undefined4 *)(param_1 + -0x1a8) = 0;
  if (*(int *)(param_1 + -0x1c0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1c0));
  }
  *(undefined4 *)(param_1 + -0x1c0) = 0;
  *(undefined4 *)(param_1 + -0x1bc) = 0;
  *(undefined4 *)(param_1 + -0x1b8) = 0;
  if (*(int *)(param_1 + -0x1d0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1d0));
  }
  *(undefined4 *)(param_1 + -0x1d0) = 0;
  *(undefined4 *)(param_1 + -0x1cc) = 0;
  *(undefined4 *)(param_1 + -0x1c8) = 0;
  if (*(int *)(param_1 + -0x1e0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1e0));
  }
  *(undefined4 *)(param_1 + -0x1e0) = 0;
  *(undefined4 *)(param_1 + -0x1dc) = 0;
  *(undefined4 *)(param_1 + -0x1d8) = 0;
  if (*(int *)(param_1 + -0x1f0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1f0));
  }
  *(undefined4 *)(param_1 + -0x1f0) = 0;
  *(undefined4 *)(param_1 + -0x1ec) = 0;
  *(undefined4 *)(param_1 + -0x1e8) = 0;
  if (*(int *)(param_1 + -0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x200));
  }
  *(undefined4 *)(param_1 + -0x200) = 0;
  *(undefined4 *)(param_1 + -0x1fc) = 0;
  *(undefined4 *)(param_1 + -0x1f8) = 0;
  if (*(int *)(param_1 + -0x210) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x210));
  }
  *(undefined4 *)(param_1 + -0x210) = 0;
  *(undefined4 *)(param_1 + -0x20c) = 0;
  *(undefined4 *)(param_1 + -0x208) = 0;
  if (*(int *)(param_1 + -0x220) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x220));
  }
  *(undefined4 *)(param_1 + -0x220) = 0;
  *(undefined4 *)(param_1 + -0x21c) = 0;
  *(undefined4 *)(param_1 + -0x218) = 0;
  if (*(int *)(param_1 + -0x230) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x230));
  }
  *(undefined4 *)(param_1 + -0x230) = 0;
  *(undefined4 *)(param_1 + -0x22c) = 0;
  *(undefined4 *)(param_1 + -0x228) = 0;
  if (*(int *)(param_1 + -0x240) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x240));
  }
  *(undefined4 *)(param_1 + -0x240) = 0;
  *(undefined4 *)(param_1 + -0x23c) = 0;
  *(undefined4 *)(param_1 + -0x238) = 0;
  if (*(int *)(param_1 + -0x250) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x250));
  }
  *(undefined4 *)(param_1 + -0x250) = 0;
  *(undefined4 *)(param_1 + -0x24c) = 0;
  *(undefined4 *)(param_1 + -0x248) = 0;
  if (*(int *)(param_1 + -0x260) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x260));
  }
  *(undefined4 *)(param_1 + -0x260) = 0;
  *(undefined4 *)(param_1 + -0x25c) = 0;
  *(undefined4 *)(param_1 + -600) = 0;
  if (*(int *)(param_1 + -0x270) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x270));
  }
  *(undefined4 *)(param_1 + -0x270) = 0;
  *(undefined4 *)(param_1 + -0x26c) = 0;
  *(undefined4 *)(param_1 + -0x268) = 0;
  *(undefined ***)(param_1 + -0x27c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x278) + 4) + -0x278 + param_1) = &PTR_LAB_00cb9d48;
  iVar1 = *(int *)(*(int *)(param_1 + -0x278) + 4);
  *(int *)(iVar1 + -0x27c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a88700 @ 00a88700 (50 bytes) ---

undefined4 * __thiscall FUN_00a88700(undefined4 *param_1,byte param_2)

{
  FUN_00a88140();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x9f);
  }
  return param_1 + -0x9f;
}



// --- FUN_00a88740 @ 00a88740 (815 bytes) ---

void __thiscall FUN_00a88740(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc14c;
    param_1[0xad] = (int)&DAT_00cb66f4;
    param_1[0xaa] = (int)lapis::INetCommand::vftable;
    param_1[0xac] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xad] + 4) + 0x2b4 + (int)param_1) = &PTR_LAB_00cba2d4;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xad] + 4) + 0x2b0) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc134;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2a8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x2b0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  return;
}



// --- FUN_00a88af0 @ 00a88af0 (1193 bytes) ---

void __fastcall FUN_00a88af0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2a8) + 4) + -0x2a8 + param_1) = &PTR_LAB_00cbc134;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2a8) + 8) + -0x2a8 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2a8) + 4);
  *(int *)(iVar1 + -0x2ac + param_1) = iVar1 + -0x2a8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2a8) + 8);
  *(int *)(iVar1 + -0x2ac + param_1) = iVar1 + -0x2b0;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x84) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x84));
  }
  *(undefined4 *)(param_1 + -0x84) = 0;
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  if (*(int *)(param_1 + -0x94) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x94));
  }
  *(undefined4 *)(param_1 + -0x94) = 0;
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  if (*(int *)(param_1 + -0xa4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa4));
  }
  *(undefined4 *)(param_1 + -0xa4) = 0;
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  if (*(int *)(param_1 + -0xb4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb4));
  }
  *(undefined4 *)(param_1 + -0xb4) = 0;
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  if (*(int *)(param_1 + -0xc4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc4));
  }
  *(undefined4 *)(param_1 + -0xc4) = 0;
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  if (*(int *)(param_1 + -0xd4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd4));
  }
  *(undefined4 *)(param_1 + -0xd4) = 0;
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  if (*(int *)(param_1 + -0xe4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe4));
  }
  *(undefined4 *)(param_1 + -0xe4) = 0;
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  if (*(int *)(param_1 + -0xf4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf4));
  }
  *(undefined4 *)(param_1 + -0xf4) = 0;
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  if (*(int *)(param_1 + -0x104) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x104));
  }
  *(undefined4 *)(param_1 + -0x104) = 0;
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  if (*(int *)(param_1 + -0x114) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x114));
  }
  *(undefined4 *)(param_1 + -0x114) = 0;
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  if (*(int *)(param_1 + -0x124) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x124));
  }
  *(undefined4 *)(param_1 + -0x124) = 0;
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  if (*(int *)(param_1 + -0x134) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x134));
  }
  *(undefined4 *)(param_1 + -0x134) = 0;
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  if (*(int *)(param_1 + -0x144) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x144));
  }
  *(undefined4 *)(param_1 + -0x144) = 0;
  *(undefined4 *)(param_1 + -0x140) = 0;
  *(undefined4 *)(param_1 + -0x13c) = 0;
  if (*(int *)(param_1 + -0x154) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x154));
  }
  *(undefined4 *)(param_1 + -0x154) = 0;
  *(undefined4 *)(param_1 + -0x150) = 0;
  *(undefined4 *)(param_1 + -0x14c) = 0;
  if (*(int *)(param_1 + -0x164) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x164));
  }
  *(undefined4 *)(param_1 + -0x164) = 0;
  *(undefined4 *)(param_1 + -0x160) = 0;
  *(undefined4 *)(param_1 + -0x15c) = 0;
  if (*(int *)(param_1 + -0x174) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x174));
  }
  *(undefined4 *)(param_1 + -0x174) = 0;
  *(undefined4 *)(param_1 + -0x170) = 0;
  *(undefined4 *)(param_1 + -0x16c) = 0;
  if (*(int *)(param_1 + -0x184) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x184));
  }
  *(undefined4 *)(param_1 + -0x184) = 0;
  *(undefined4 *)(param_1 + -0x180) = 0;
  *(undefined4 *)(param_1 + -0x17c) = 0;
  if (*(int *)(param_1 + -0x194) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x194));
  }
  *(undefined4 *)(param_1 + -0x194) = 0;
  *(undefined4 *)(param_1 + -400) = 0;
  *(undefined4 *)(param_1 + -0x18c) = 0;
  if (*(int *)(param_1 + -0x1a4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1a4));
  }
  *(undefined4 *)(param_1 + -0x1a4) = 0;
  *(undefined4 *)(param_1 + -0x1a0) = 0;
  *(undefined4 *)(param_1 + -0x19c) = 0;
  if (*(int *)(param_1 + -0x1b4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1b4));
  }
  *(undefined4 *)(param_1 + -0x1b4) = 0;
  *(undefined4 *)(param_1 + -0x1b0) = 0;
  *(undefined4 *)(param_1 + -0x1ac) = 0;
  if (*(int *)(param_1 + -0x1c4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1c4));
  }
  *(undefined4 *)(param_1 + -0x1c4) = 0;
  *(undefined4 *)(param_1 + -0x1c0) = 0;
  *(undefined4 *)(param_1 + -0x1bc) = 0;
  if (*(int *)(param_1 + -0x1d4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1d4));
  }
  *(undefined4 *)(param_1 + -0x1d4) = 0;
  *(undefined4 *)(param_1 + -0x1d0) = 0;
  *(undefined4 *)(param_1 + -0x1cc) = 0;
  if (*(int *)(param_1 + -0x1e4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1e4));
  }
  *(undefined4 *)(param_1 + -0x1e4) = 0;
  *(undefined4 *)(param_1 + -0x1e0) = 0;
  *(undefined4 *)(param_1 + -0x1dc) = 0;
  if (*(int *)(param_1 + -500) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -500));
  }
  *(undefined4 *)(param_1 + -500) = 0;
  *(undefined4 *)(param_1 + -0x1f0) = 0;
  *(undefined4 *)(param_1 + -0x1ec) = 0;
  if (*(int *)(param_1 + -0x204) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x204));
  }
  *(undefined4 *)(param_1 + -0x204) = 0;
  *(undefined4 *)(param_1 + -0x200) = 0;
  *(undefined4 *)(param_1 + -0x1fc) = 0;
  if (*(int *)(param_1 + -0x214) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x214));
  }
  *(undefined4 *)(param_1 + -0x214) = 0;
  *(undefined4 *)(param_1 + -0x210) = 0;
  *(undefined4 *)(param_1 + -0x20c) = 0;
  if (*(int *)(param_1 + -0x224) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x224));
  }
  *(undefined4 *)(param_1 + -0x224) = 0;
  *(undefined4 *)(param_1 + -0x220) = 0;
  *(undefined4 *)(param_1 + -0x21c) = 0;
  if (*(int *)(param_1 + -0x234) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x234));
  }
  *(undefined4 *)(param_1 + -0x234) = 0;
  *(undefined4 *)(param_1 + -0x230) = 0;
  *(undefined4 *)(param_1 + -0x22c) = 0;
  return;
}



// --- FUN_00a89010 @ 00a89010 (99 bytes) ---

undefined4 * __thiscall FUN_00a89010(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xaa;
  FUN_00a88af0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x2b4 + (int)puVar1) = &PTR_LAB_00cba2d4;
  *(int *)(*(int *)(param_1[3] + 4) + 0x2b0 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a89080 @ 00a89080 (176 bytes) ---

void __thiscall FUN_00a89080(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc3c0;
    param_1[10] = (int)&DAT_00cb66f4;
    param_1[7] = (int)lapis::INetCommand::vftable;
    param_1[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[10] + 4) + 0x28 + (int)param_1) = &PTR_LAB_00cb7bf8;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc158;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x1c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x24;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_00a89190 @ 00a89190 (93 bytes) ---

void __fastcall FUN_00a89190(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + -0x1c + param_1) = &PTR_LAB_00cbc158;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x1c) + 8) + -0x1c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x1c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x1c) + 8);
  *(int *)(iVar1 + -0x20 + param_1) = iVar1 + -0x24;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  return;
}



// --- FUN_00a891f0 @ 00a891f0 (78 bytes) ---

undefined4 * __thiscall FUN_00a891f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -7;
  FUN_00a89190();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x28 + (int)puVar1) = &PTR_LAB_00cb7bf8;
  *(int *)(*(int *)(param_1[3] + 4) + 0x24 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a89250 @ 00a89250 (185 bytes) ---

void __thiscall FUN_00a89250(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cba534;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc170;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



// --- FUN_00a89370 @ 00a89370 (107 bytes) ---

void __fastcall FUN_00a89370(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00cbc170;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  return;
}



// --- FUN_00a893f0 @ 00a893f0 (78 bytes) ---

undefined4 * __thiscall FUN_00a893f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00a89370();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00cba534;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a89450 @ 00a89450 (189 bytes) ---

void __thiscall FUN_00a89450(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc260;
    param_1[0x11] = (int)&DAT_00cb66f4;
    param_1[0xe] = (int)lapis::INetCommand::vftable;
    param_1[0x10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x11] + 4) + 0x44 + (int)param_1) = &PTR_LAB_00cba708;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x11] + 4) + 0x40) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc188;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x38;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x40;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return;
}



// --- FUN_00a89570 @ 00a89570 (113 bytes) ---

void __fastcall FUN_00a89570(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 4) + -0x38 + param_1) = &PTR_LAB_00cbc188;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x38) + 8) + -0x38 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 4);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x38;
  iVar1 = *(int *)(*(int *)(param_1 + -0x38) + 8);
  *(int *)(iVar1 + -0x3c + param_1) = iVar1 + -0x40;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (0xf < *(uint *)(param_1 + -0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x2c));
  }
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0xf;
  *(undefined1 *)(param_1 + -0x2c) = 0;
  return;
}



// --- FUN_00a895f0 @ 00a895f0 (78 bytes) ---

undefined4 * __thiscall FUN_00a895f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xe;
  FUN_00a89570();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x44 + (int)puVar1) = &PTR_LAB_00cba708;
  *(int *)(*(int *)(param_1[3] + 4) + 0x40 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a89650 @ 00a89650 (142 bytes) ---

int FUN_00a89650(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar4 = param_1;
  FUN_00a2542e(&param_1);
  iVar5 = param_2;
  while (0 < param_1) {
    param_1 = param_1 + -1;
    FUN_00a25384(&local_8);
    uVar1 = *(uint *)(iVar5 + 4);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(iVar5 + 0xc) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(iVar5 + 8) - uVar1) >> 2))) {
      uVar3 = *(uint *)(iVar5 + 8);
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_006c7090(local_10,iVar5,uVar3,&local_8);
    }
    else {
      puVar2 = *(undefined4 **)(iVar5 + 8);
      *puVar2 = local_8;
      *(undefined4 **)(iVar5 + 8) = puVar2 + 1;
    }
  }
  return iVar4;
}



// --- FUN_00a896e0 @ 00a896e0 (62 bytes) ---

void __thiscall FUN_00a896e0(int param_1,undefined4 param_2)

{
  FUN_00a2522e(param_1 + -0x34);
  FUN_00a2522e(param_1 + -0x33);
  FUN_00a25c5a(param_1 + -0x30);
  FUN_00a89650(param_2,param_1 + -0x14);
  return;
}



// --- FUN_00a89720 @ 00a89720 (185 bytes) ---

void __thiscall FUN_00a89720(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc6c8;
    param_1[0xe] = (int)&DAT_00cb66f4;
    param_1[0xb] = (int)lapis::INetCommand::vftable;
    param_1[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xe] + 4) + 0x38 + (int)param_1) = &PTR_LAB_00cbab84;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc1a0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x2c;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x34;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}



// --- FUN_00a89840 @ 00a89840 (107 bytes) ---

void __fastcall FUN_00a89840(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_00cbc1a0;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 8) + -0x2c + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 4);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x2c) + 8);
  *(int *)(iVar1 + -0x30 + param_1) = iVar1 + -0x34;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  return;
}



// --- FUN_00a898c0 @ 00a898c0 (78 bytes) ---

undefined4 * __thiscall FUN_00a898c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xb;
  FUN_00a89840();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00cbab84;
  *(int *)(*(int *)(param_1[3] + 4) + 0x34 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a89920 @ 00a89920 (325 bytes) ---

void __fastcall FUN_00a89920(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_18 [8];
  uint local_10;
  undefined4 local_c;
  ushort local_8 [2];
  
  FUN_00a2532d(param_1 + -0x28);
  FUN_00a2532d(param_1 + -0x26);
  FUN_00a2532d(local_8);
  local_10 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a25384(&local_c);
      uVar1 = *(uint *)(param_1 + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x18) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x1c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,param_1 + -0x24,uVar3,&local_c);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x1c);
        *puVar2 = local_c;
        *(undefined4 **)(param_1 + -0x1c) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < local_8[0]);
  }
  FUN_00a2532d(local_8);
  local_10 = 0;
  if (local_8[0] != 0) {
    do {
      FUN_00a25384(&local_c);
      uVar1 = *(uint *)(param_1 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,param_1 + -0x14,uVar3,&local_c);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0xc);
        *puVar2 = local_c;
        *(undefined4 **)(param_1 + -0xc) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < local_8[0]);
  }
  return;
}



// --- FUN_00a89a70 @ 00a89a70 (179 bytes) ---

void __thiscall FUN_00a89a70(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc1d0;
    param_1[0x18] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb7a2c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc1b8;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x5c;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  return;
}



// --- FUN_00a89b80 @ 00a89b80 (165 bytes) ---

void __fastcall FUN_00a89b80(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x60) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x5c) + 4) + -0x5c + param_1) = &PTR_LAB_00cbc1b8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x5c) + 4);
  *(int *)(iVar1 + -0x60 + param_1) = iVar1 + -0x5c;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  *(undefined ***)(param_1 + -0x60) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x5c) + 4) + -0x5c + param_1) = &PTR_LAB_00cb7a2c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x5c) + 4);
  *(int *)(iVar1 + -0x60 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a89c40 @ 00a89c40 (44 bytes) ---

undefined4 * __thiscall FUN_00a89c40(undefined4 *param_1,byte param_2)

{
  FUN_00a89b80();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x18);
  }
  return param_1 + -0x18;
}



// --- FUN_00a89c70 @ 00a89c70 (626 bytes) ---

void __thiscall FUN_00a89c70(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_18 [8];
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = param_1;
  FUN_00a253d9(param_1 + -0x58);
  FUN_00a2532d(param_1 + -0x54);
  FUN_00a253d9(param_1 + -0x50);
  FUN_00a253d9(param_1 + -0x4c);
  FUN_00a252d6(param_1 + -0x48);
  FUN_00a252d6(param_1 + -0x46);
  param_2 = 0;
  FUN_00a25483(&param_2);
  local_10 = 0;
  iVar5 = param_1;
  if (param_2 != 0) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(param_1 + -0x40);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x38) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + -0x3c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(param_1 + -0x3c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,param_1 + -0x44,uVar3,&local_8);
        iVar5 = local_c;
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + -0x3c);
        *puVar2 = local_8;
        *(undefined4 **)(param_1 + -0x3c) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  FUN_00a25483(&param_2);
  local_10 = 0;
  iVar4 = iVar5;
  if (param_2 != 0) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(iVar5 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -0x28) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + -0x2c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar5 + -0x2c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,iVar5 + -0x34,uVar3,&local_8);
        iVar4 = local_c;
      }
      else {
        puVar2 = *(undefined4 **)(iVar5 + -0x2c);
        *puVar2 = local_8;
        *(undefined4 **)(iVar5 + -0x2c) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  FUN_00a25483(&param_2);
  local_10 = 0;
  iVar5 = iVar4;
  if (param_2 != 0) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(iVar4 + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + -0x18) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar4 + -0x1c) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar4 + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,iVar4 + -0x24,uVar3,&local_8);
        iVar5 = local_c;
      }
      else {
        puVar2 = *(undefined4 **)(iVar4 + -0x1c);
        *puVar2 = local_8;
        *(undefined4 **)(iVar4 + -0x1c) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  FUN_00a25483(&param_2);
  local_10 = 0;
  if (param_2 != 0) {
    do {
      FUN_00a25384(&local_8);
      uVar1 = *(uint *)(iVar5 + -0x10);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar5 + -8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar5 + -0xc) - uVar1) >> 2))) {
        uVar3 = *(uint *)(iVar5 + -0xc);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_18,iVar5 + -0x14,uVar3,&local_8);
      }
      else {
        puVar2 = *(undefined4 **)(iVar5 + -0xc);
        *puVar2 = local_8;
        *(undefined4 **)(iVar5 + -0xc) = puVar2 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  return;
}



// --- FUN_00a89ef0 @ 00a89ef0 (152 bytes) ---

void __thiscall FUN_00a89ef0(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc328;
    param_1[7] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb7abc;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc1d8;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x18;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_00a89fd0 @ 00a89fd0 (107 bytes) ---

void __fastcall FUN_00a89fd0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x1c) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cbc1d8;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -0x18;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined ***)(param_1 + -0x1c) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_00cb7abc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8a040 @ 00a8a040 (44 bytes) ---

undefined4 * __thiscall FUN_00a8a040(undefined4 *param_1,byte param_2)

{
  FUN_00a89fd0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -7);
  }
  return param_1 + -7;
}



// --- FUN_00a8a070 @ 00a8a070 (734 bytes) ---

void __thiscall FUN_00a8a070(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc208;
    param_1[0x95] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbabdc;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc1f0;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x250;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  return;
}



// --- FUN_00a8a3a0 @ 00a8a3a0 (1238 bytes) ---

void __fastcall FUN_00a8a3a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x254) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x250) + 4) + -0x250 + param_1) = &PTR_LAB_00cbc1f0;
  iVar1 = *(int *)(*(int *)(param_1 + -0x250) + 4);
  *(int *)(iVar1 + -0x254 + param_1) = iVar1 + -0x250;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  if (*(int *)(param_1 + -0x40) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x40) = 0;
  *(undefined4 *)(param_1 + -0x3c) = 0;
  *(undefined4 *)(param_1 + -0x38) = 0;
  if (*(int *)(param_1 + -0x50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x50));
  }
  *(undefined4 *)(param_1 + -0x50) = 0;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined4 *)(param_1 + -0x48) = 0;
  if (*(int *)(param_1 + -0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x60));
  }
  *(undefined4 *)(param_1 + -0x60) = 0;
  *(undefined4 *)(param_1 + -0x5c) = 0;
  *(undefined4 *)(param_1 + -0x58) = 0;
  if (*(int *)(param_1 + -0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x70));
  }
  *(undefined4 *)(param_1 + -0x70) = 0;
  *(undefined4 *)(param_1 + -0x6c) = 0;
  *(undefined4 *)(param_1 + -0x68) = 0;
  if (*(int *)(param_1 + -0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x80));
  }
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined4 *)(param_1 + -0x7c) = 0;
  *(undefined4 *)(param_1 + -0x78) = 0;
  if (*(int *)(param_1 + -0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x90) = 0;
  *(undefined4 *)(param_1 + -0x8c) = 0;
  *(undefined4 *)(param_1 + -0x88) = 0;
  if (*(int *)(param_1 + -0xa0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xa0));
  }
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined4 *)(param_1 + -0x98) = 0;
  if (*(int *)(param_1 + -0xb0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0xb0) = 0;
  *(undefined4 *)(param_1 + -0xac) = 0;
  *(undefined4 *)(param_1 + -0xa8) = 0;
  if (*(int *)(param_1 + -0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xc0));
  }
  *(undefined4 *)(param_1 + -0xc0) = 0;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  if (*(int *)(param_1 + -0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xd0));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0;
  *(undefined4 *)(param_1 + -0xcc) = 0;
  *(undefined4 *)(param_1 + -200) = 0;
  if (*(int *)(param_1 + -0xe0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xe0));
  }
  *(undefined4 *)(param_1 + -0xe0) = 0;
  *(undefined4 *)(param_1 + -0xdc) = 0;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  if (*(int *)(param_1 + -0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0xf0));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0;
  *(undefined4 *)(param_1 + -0xe8) = 0;
  if (*(int *)(param_1 + -0x104) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x104));
  }
  *(undefined4 *)(param_1 + -0x104) = 0;
  *(undefined4 *)(param_1 + -0x100) = 0;
  *(undefined4 *)(param_1 + -0xfc) = 0;
  if (*(int *)(param_1 + -0x114) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x114));
  }
  *(undefined4 *)(param_1 + -0x114) = 0;
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0;
  if (*(int *)(param_1 + -0x124) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x124));
  }
  *(undefined4 *)(param_1 + -0x124) = 0;
  *(undefined4 *)(param_1 + -0x120) = 0;
  *(undefined4 *)(param_1 + -0x11c) = 0;
  if (*(int *)(param_1 + -0x134) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x134));
  }
  *(undefined4 *)(param_1 + -0x134) = 0;
  *(undefined4 *)(param_1 + -0x130) = 0;
  *(undefined4 *)(param_1 + -300) = 0;
  if (*(int *)(param_1 + -0x144) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x144));
  }
  *(undefined4 *)(param_1 + -0x144) = 0;
  *(undefined4 *)(param_1 + -0x140) = 0;
  *(undefined4 *)(param_1 + -0x13c) = 0;
  if (*(int *)(param_1 + -0x154) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x154));
  }
  *(undefined4 *)(param_1 + -0x154) = 0;
  *(undefined4 *)(param_1 + -0x150) = 0;
  *(undefined4 *)(param_1 + -0x14c) = 0;
  if (*(int *)(param_1 + -0x164) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x164));
  }
  *(undefined4 *)(param_1 + -0x164) = 0;
  *(undefined4 *)(param_1 + -0x160) = 0;
  *(undefined4 *)(param_1 + -0x15c) = 0;
  if (*(int *)(param_1 + -0x174) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x174));
  }
  *(undefined4 *)(param_1 + -0x174) = 0;
  *(undefined4 *)(param_1 + -0x170) = 0;
  *(undefined4 *)(param_1 + -0x16c) = 0;
  if (*(int *)(param_1 + -0x184) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x184));
  }
  *(undefined4 *)(param_1 + -0x184) = 0;
  *(undefined4 *)(param_1 + -0x180) = 0;
  *(undefined4 *)(param_1 + -0x17c) = 0;
  if (*(int *)(param_1 + -0x194) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x194));
  }
  *(undefined4 *)(param_1 + -0x194) = 0;
  *(undefined4 *)(param_1 + -400) = 0;
  *(undefined4 *)(param_1 + -0x18c) = 0;
  if (*(int *)(param_1 + -0x1a4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1a4));
  }
  *(undefined4 *)(param_1 + -0x1a4) = 0;
  *(undefined4 *)(param_1 + -0x1a0) = 0;
  *(undefined4 *)(param_1 + -0x19c) = 0;
  if (*(int *)(param_1 + -0x1b4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1b4));
  }
  *(undefined4 *)(param_1 + -0x1b4) = 0;
  *(undefined4 *)(param_1 + -0x1b0) = 0;
  *(undefined4 *)(param_1 + -0x1ac) = 0;
  if (*(int *)(param_1 + -0x1c4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1c4));
  }
  *(undefined4 *)(param_1 + -0x1c4) = 0;
  *(undefined4 *)(param_1 + -0x1c0) = 0;
  *(undefined4 *)(param_1 + -0x1bc) = 0;
  if (*(int *)(param_1 + -0x1d4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1d4));
  }
  *(undefined4 *)(param_1 + -0x1d4) = 0;
  *(undefined4 *)(param_1 + -0x1d0) = 0;
  *(undefined4 *)(param_1 + -0x1cc) = 0;
  if (*(int *)(param_1 + -0x1e4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x1e4));
  }
  *(undefined4 *)(param_1 + -0x1e4) = 0;
  *(undefined4 *)(param_1 + -0x1e0) = 0;
  *(undefined4 *)(param_1 + -0x1dc) = 0;
  if (*(int *)(param_1 + -500) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -500));
  }
  *(undefined4 *)(param_1 + -500) = 0;
  *(undefined4 *)(param_1 + -0x1f0) = 0;
  *(undefined4 *)(param_1 + -0x1ec) = 0;
  if (*(int *)(param_1 + -0x204) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x204));
  }
  *(undefined4 *)(param_1 + -0x204) = 0;
  *(undefined4 *)(param_1 + -0x200) = 0;
  *(undefined4 *)(param_1 + -0x1fc) = 0;
  if (*(int *)(param_1 + -0x214) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x214));
  }
  *(undefined4 *)(param_1 + -0x214) = 0;
  *(undefined4 *)(param_1 + -0x210) = 0;
  *(undefined4 *)(param_1 + -0x20c) = 0;
  if (*(int *)(param_1 + -0x224) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x224));
  }
  *(undefined4 *)(param_1 + -0x224) = 0;
  *(undefined4 *)(param_1 + -0x220) = 0;
  *(undefined4 *)(param_1 + -0x21c) = 0;
  if (*(int *)(param_1 + -0x234) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x234));
  }
  *(undefined4 *)(param_1 + -0x234) = 0;
  *(undefined4 *)(param_1 + -0x230) = 0;
  *(undefined4 *)(param_1 + -0x22c) = 0;
  if (*(int *)(param_1 + -0x244) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x244));
  }
  *(undefined4 *)(param_1 + -0x244) = 0;
  *(undefined4 *)(param_1 + -0x240) = 0;
  *(undefined4 *)(param_1 + -0x23c) = 0;
  *(undefined ***)(param_1 + -0x254) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x250) + 4) + -0x250 + param_1) = &PTR_LAB_00cbabdc;
  iVar1 = *(int *)(*(int *)(param_1 + -0x250) + 4);
  *(int *)(iVar1 + -0x254 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8a8f0 @ 00a8a8f0 (50 bytes) ---

undefined4 * __thiscall FUN_00a8a8f0(undefined4 *param_1,byte param_2)

{
  FUN_00a8a3a0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x95);
  }
  return param_1 + -0x95;
}



// --- FUN_00a8a930 @ 00a8a930 (170 bytes) ---

void __thiscall FUN_00a8a930(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc57c;
    param_1[0x10] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbac34;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc210;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x3c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}



// --- FUN_00a8aa20 @ 00a8aa20 (143 bytes) ---

void __fastcall FUN_00a8aa20(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x40) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_LAB_00cbc210;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x3c;
  if (*(int *)(param_1 + -0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x10));
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  if (*(int *)(param_1 + -0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  *(undefined4 *)(param_1 + -0x18) = 0;
  if (*(int *)(param_1 + -0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined4 *)(param_1 + -0x28) = 0;
  *(undefined ***)(param_1 + -0x40) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = &PTR_LAB_00cbac34;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a8aac0 @ 00a8aac0 (44 bytes) ---

undefined4 * __thiscall FUN_00a8aac0(undefined4 *param_1,byte param_2)

{
  FUN_00a8aa20();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_00a8aaf0 @ 00a8aaf0 (402 bytes) ---

void __fastcall FUN_00a8aaf0(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  short local_c [2];
  undefined2 local_8 [2];
  
  FUN_00a252d6(local_c);
  *(bool *)(param_1 + -0x38) = local_c[0] == 1;
  FUN_00a2532d(param_1 + -0x36);
  FUN_00a252d6(local_c);
  local_14 = 0;
  if (0 < local_c[0]) {
    iVar4 = param_1 + -0x14;
    local_10 = iVar4;
    do {
      FUN_00a2532d(local_8);
      uVar1 = *(uint *)(param_1 + -0x30);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x28) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x2c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x2c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_1c,param_1 + -0x34,uVar3,local_8);
        iVar4 = local_10;
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x2c);
        *puVar2 = local_8[0];
        *(undefined2 **)(param_1 + -0x2c) = puVar2 + 1;
      }
      FUN_00a2532d(local_8);
      uVar1 = *(uint *)(param_1 + -0x20);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + -0x18) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(param_1 + -0x1c) - uVar1) >> 1))) {
        uVar3 = *(uint *)(param_1 + -0x1c);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_24,param_1 + -0x24,uVar3,local_8);
        iVar4 = local_10;
      }
      else {
        puVar2 = *(undefined2 **)(param_1 + -0x1c);
        *puVar2 = local_8[0];
        *(undefined2 **)(param_1 + -0x1c) = puVar2 + 1;
      }
      FUN_00a2532d(local_8);
      uVar1 = *(uint *)(iVar4 + 4);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar4 + 0xc) - uVar1) >> 1) <=
          (uint)((int)(*(int *)(iVar4 + 8) - uVar1) >> 1))) {
        uVar3 = *(uint *)(iVar4 + 8);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_2c,local_10,uVar3,local_8);
        iVar4 = local_10;
      }
      else {
        puVar2 = *(undefined2 **)(iVar4 + 8);
        *puVar2 = local_8[0];
        *(undefined2 **)(iVar4 + 8) = puVar2 + 1;
      }
      local_14 = local_14 + 1;
    } while ((short)local_14 < local_c[0]);
  }
  return;
}



// --- FUN_00a8ac90 @ 00a8ac90 (179 bytes) ---

void __thiscall FUN_00a8ac90(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbc240;
    param_1[0x17] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbac54;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc228;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x58;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return;
}



