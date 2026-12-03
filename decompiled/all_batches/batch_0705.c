// === GrandFantasia.exe FULL DECOMPILE batch_0705.c (funcs 28161..28200 / 52225) ===

// --- Catch_All@00b189ed @ 00b189ed (22 bytes) ---

void Catch_All_00b189ed(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00b10770(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b18a10 @ 00b18a10 (371 bytes) ---

int __thiscall FUN_00b18a10(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0xc + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0xc;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_00b11320(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_00b0d190(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc) * 0xc;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0xc;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_00b10480(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_007b9f50();
        cVar2 = FUN_00b08940(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_00b186d0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_007b9f50();
      iVar5 = *(int *)(param_2 + 4) + iVar5 * 0xc;
      FUN_00b11320(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_00b186d0(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_00b18910();
  return param_1;
}



// --- FUN_00b18b90 @ 00b18b90 (129 bytes) ---

void __thiscall FUN_00b18b90(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00b18950(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x35) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x35);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x35);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x35);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x35);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00b18c20 @ 00b18c20 (2310 bytes) ---

undefined4 * __thiscall FUN_00b18c20(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  int in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000028;
  int in_stack_00000038;
  int in_stack_00000048;
  int in_stack_00000058;
  int in_stack_00000068;
  int in_stack_00000078;
  int in_stack_00000088;
  int in_stack_00000098;
  int in_stack_000000a8;
  undefined4 in_stack_000000b4;
  int in_stack_000000bc;
  int in_stack_000000cc;
  undefined4 in_stack_000000d0;
  int in_stack_000000dc;
  undefined4 in_stack_000000e0;
  int *in_stack_000000ec;
  int *in_stack_000000f0;
  int in_stack_000000fc;
  undefined2 uStack00000108;
  undefined2 uStack0000010c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c313e7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc0dec;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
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
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  local_8 = 0x21;
  local_14 = param_1;
  FUN_006706d0(&param_2);
  FUN_005fe5e0(&stack0x00000014);
  FUN_005fcbb0(&stack0x00000024);
  FUN_005fcbb0(&stack0x00000034);
  FUN_005fcbb0(&stack0x00000044);
  FUN_005fb9e0(&stack0x00000054);
  FUN_005fcbb0(&stack0x00000064);
  FUN_005fb9e0(&stack0x00000074);
  FUN_005fb9e0(&stack0x00000084);
  FUN_005fcce0(&stack0x00000094);
  FUN_005fcbb0(&stack0x000000a4);
  param_1[0x30] = in_stack_000000b4;
  FUN_006706d0(&stack0x000000b8);
  FUN_00b18a10(&stack0x000000c8);
  FUN_005fee90(&stack0x000000d8);
  FUN_005ffbc0(&stack0x000000e8);
  FUN_005fcbb0(&stack0x000000f8);
  *(undefined2 *)(param_1 + 0x49) = uStack00000108;
  *(undefined2 *)((int)param_1 + 0x126) = uStack0000010c;
  _uStack00000108 = 0;
  do {
    iVar5 = in_stack_000000dc;
    iVar4 = in_stack_000000cc;
    iVar3 = in_stack_00000018;
    if (param_1[5] == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (int)(param_1[6] - param_1[5]) >> 2;
    }
    uVar10 = _uStack00000108 & 0xffff;
    if (uVar7 <= uVar10) {
      if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_3);
      }
      if (in_stack_00000018 != 0) {
        FUN_004fd590(in_stack_00000018,in_stack_0000001c,&stack0x00000014,_uStack00000108);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
      if (in_stack_00000028 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_00000028);
      }
      if (in_stack_00000038 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_00000038);
      }
      if (in_stack_00000048 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_00000048);
      }
      if (in_stack_00000058 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_00000058);
      }
      if (in_stack_00000068 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_00000068);
      }
      if (in_stack_00000078 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_00000078);
      }
      if (in_stack_00000088 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_00000088);
      }
      if (in_stack_00000098 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_00000098);
      }
      if (in_stack_000000a8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_000000a8);
      }
      if (in_stack_000000bc != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(in_stack_000000bc);
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      if (in_stack_000000cc != 0) {
        FUN_00b0d190(in_stack_000000cc,in_stack_000000d0,&stack0x000000c8,_uStack00000108);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar4);
      }
      if (in_stack_000000dc != 0) {
        FUN_005fb420(in_stack_000000dc,in_stack_000000e0,&stack0x000000d8,_uStack00000108);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      if (in_stack_000000ec == (int *)0x0) {
        if (in_stack_000000fc != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(in_stack_000000fc);
        }
        ExceptionList = local_10;
        return param_1;
      }
      if (in_stack_000000ec != in_stack_000000f0) {
        piVar11 = in_stack_000000ec + 1;
        do {
          if (*piVar11 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*piVar11);
          }
          *piVar11 = 0;
          piVar11[1] = 0;
          piVar11[2] = 0;
          piVar1 = piVar11 + 3;
          piVar11 = piVar11 + 4;
        } while (piVar1 != in_stack_000000f0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(in_stack_000000ec);
    }
    _uStack0000010c = (uint *)FUN_00401370(0x78);
    local_8._0_1_ = 0x22;
    if (_uStack0000010c == (uint *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)FUN_00b16920();
    }
    local_8 = CONCAT31(local_8._1_3_,0x21);
    local_18 = puVar8;
    if ((local_14[5] == 0) || ((uint)((int)(local_14[6] - local_14[5]) >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    *puVar8 = *(undefined4 *)(local_14[5] + uVar10 * 4);
    if ((local_14[9] == 0) || ((uint)((int)(local_14[10] - local_14[9]) / 0x1c) <= uVar10)) {
      FUN_004dd294();
    }
    FUN_004095b0(local_14[9] + uVar10 * 0x1c,0,0xffffffff);
    if ((local_14[0xd] == 0) || ((uint)((int)(local_14[0xe] - local_14[0xd]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)(puVar8 + 8) = *(undefined2 *)(local_14[0xd] + uVar10 * 2);
    if ((local_14[0x11] == 0) || ((uint)((int)(local_14[0x12] - local_14[0x11]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)((int)puVar8 + 0x22) = *(undefined2 *)(local_14[0x11] + uVar10 * 2);
    if ((local_14[0x15] == 0) || ((uint)((int)(local_14[0x16] - local_14[0x15]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)(puVar8 + 9) = *(undefined2 *)(local_14[0x15] + uVar10 * 2);
    if ((local_14[0x2d] == 0) || ((uint)((int)(local_14[0x2e] - local_14[0x2d]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)((int)puVar8 + 0x26) = *(undefined2 *)(local_14[0x2d] + uVar10 * 2);
    if ((local_14[0x25] == 0) || ((uint)(local_14[0x26] - local_14[0x25]) <= uVar10)) {
      FUN_004dd294();
    }
    *(ushort *)(puVar8 + 10) =
         (char)(*(byte *)(uVar10 + local_14[0x25]) & 0x7f) * 8 | *(ushort *)(puVar8 + 10) & 0xfc07;
    if ((local_14[0x19] == 0) || ((uint)(local_14[0x1a] - local_14[0x19]) <= uVar10)) {
      FUN_004dd294();
    }
    *(ushort *)(puVar8 + 10) =
         (char)(*(byte *)(uVar10 + local_14[0x19]) & 1) * 4 | *(ushort *)(puVar8 + 10) & 0xfffb;
    if ((local_14[0x1d] == 0) || ((uint)((int)(local_14[0x1e] - local_14[0x1d]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)((int)puVar8 + 0x2a) = *(undefined2 *)(local_14[0x1d] + uVar10 * 2);
    if ((local_14[0x21] == 0) || ((uint)(local_14[0x22] - local_14[0x21]) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined1 *)(puVar8 + 0xb) = *(undefined1 *)(uVar10 + local_14[0x21]);
    if ((local_14[0x29] == 0) || ((uint)(local_14[0x2a] - local_14[0x29]) <= uVar10)) {
      FUN_004dd294();
    }
    *(ushort *)(puVar8 + 10) =
         (short)*(char *)(uVar10 + local_14[0x29]) << 10 | *(ushort *)(puVar8 + 10) & 0x3ff;
    _uStack0000010c = (uint *)local_14[0x32];
    if ((uint *)local_14[0x33] < _uStack0000010c) {
      FUN_004dd294();
    }
    if (local_14 == (undefined4 *)0xffffff40) {
      FUN_004dd294();
    }
    puVar6 = _uStack0000010c;
    if (local_14 == (undefined4 *)0xffffff40) {
      FUN_004dd294();
    }
    puVar2 = local_14;
    puVar9 = local_14 + 0x30;
    FUN_005fa240(uVar10);
    if (puVar9 == (uint *)0x0) {
      FUN_004dd294();
      FUN_004dd294();
LAB_00b19166:
      FUN_004dd294();
    }
    else if (puVar6 == (uint *)0x0) goto LAB_00b19166;
    _uStack0000010c = (uint *)puVar2[0x32];
    if ((uint)puVar2[0x33] < _uStack0000010c) {
      FUN_004dd294();
    }
    if (*puVar9 <= (uint)(((int)puVar6 - (int)_uStack0000010c >> 2) * 0x20)) {
      FUN_004dd294();
    }
    *(bool *)((int)puVar8 + 0x2d) = (*puVar6 & 1) != 0;
    if ((local_14[0x36] == 0) || ((uint)((int)(local_14[0x37] - local_14[0x36]) / 0xc) <= uVar10)) {
      FUN_004dd294();
    }
    _uStack0000010c = (uint *)(local_14[0x36] + uVar10 * 0xc);
    if (puVar8 + 0xc != _uStack0000010c) {
      FUN_006a33a0(local_20,puVar8 + 0xc,*(undefined4 *)puVar8[0xd],puVar8 + 0xc,
                   (undefined4 *)puVar8[0xd]);
      FUN_005fa180(_uStack0000010c);
    }
    if ((local_14[0x3a] == 0) || ((uint)((int)(local_14[0x3b] - local_14[0x3a]) / 0x28) <= uVar10))
    {
      FUN_004dd294();
    }
    _uStack0000010c = (uint *)(local_14[0x3a] + uVar10 * 0x28);
    *(undefined2 *)(puVar8 + 0xf) = *(undefined2 *)(local_14[0x3a] + uVar10 * 0x28);
    FUN_004095b0((int)_uStack0000010c + 4,0,0xffffffff);
    *(undefined2 *)(puVar8 + 0x17) = *(undefined2 *)((int)_uStack0000010c + 0x20);
    *(undefined2 *)((int)puVar8 + 0x5e) = *(undefined2 *)((int)_uStack0000010c + 0x22);
    *(undefined2 *)(puVar8 + 0x18) = *(undefined2 *)((int)_uStack0000010c + 0x24);
    *(undefined2 *)((int)puVar8 + 0x62) = *(undefined2 *)((int)_uStack0000010c + 0x26);
    if ((local_14[0x3e] == 0) || ((uint)((int)(local_14[0x3f] - local_14[0x3e]) >> 4) <= uVar10)) {
      FUN_004dd294();
    }
    FUN_005fc1d0(uVar10 * 0x10 + local_14[0x3e]);
    if ((local_14[0x42] == 0) || ((uint)((int)(local_14[0x43] - local_14[0x42]) >> 1) <= uVar10)) {
      FUN_004dd294();
    }
    *(undefined2 *)(puVar8 + 0x1d) = *(undefined2 *)(local_14[0x42] + uVar10 * 2);
    uVar7 = local_14[0x46];
    if ((uVar7 == 0) ||
       ((uint)((int)(local_14[0x48] - uVar7) >> 2) <= (uint)((int)(local_14[0x47] - uVar7) >> 2))) {
      uVar10 = local_14[0x47];
      if (uVar10 < uVar7) {
        FUN_004dd294();
      }
      FUN_00b16520(local_28,local_14 + 0x45,uVar10,&local_18);
      _uStack00000108 = _uStack00000108 + 1;
      param_1 = local_14;
    }
    else {
      puVar2 = (undefined4 *)local_14[0x47];
      *puVar2 = puVar8;
      _uStack00000108 = _uStack00000108 + 1;
      local_14[0x47] = puVar2 + 1;
      param_1 = local_14;
    }
  } while( true );
}



// --- FUN_00b19560 @ 00b19560 (645 bytes) ---

void __fastcall FUN_00b19560(undefined4 *param_1)

{
  void *pvVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00c314ab;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc0dec;
  local_8 = 0xc;
  if (param_1[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46],uVar2);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42],uVar2);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
    FUN_005fd550(param_1[0x3e],param_1[0x3f],param_1 + 0x3d,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
    FUN_005fb420(param_1[0x3a],param_1[0x3b],param_1 + 0x39,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
    FUN_00b0d190(param_1[0x36],param_1[0x37],param_1 + 0x35,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x30] = 0;
  if (param_1[0x32] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32],uVar2);
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  if (param_1[0x2d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d],uVar2);
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  if (param_1[0x29] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x29],uVar2);
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (param_1[0x25] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x25],uVar2);
  }
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (param_1[0x21] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x21],uVar2);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d],uVar2);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19],uVar2);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x15],uVar2);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11],uVar2);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd],uVar2);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
    FUN_004fd590(param_1[9],param_1[10],param_1 + 8,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5],uVar2);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  ExceptionList = pvVar1;
  return;
}



// --- FUN_00b19820 @ 00b19820 (30 bytes) ---

undefined4 __thiscall FUN_00b19820(undefined4 param_1,byte param_2)

{
  FUN_00b19560();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b19850 @ 00b19850 (124 bytes) ---

int __thiscall FUN_00b19850(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c314d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b084a0();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x35) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_00b18b90(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b198cc @ 00b198cc (18 bytes) ---

void Catch_All_00b198cc(void)

{
  code *pcVar1;
  
  FUN_00b11fd0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b198e0 @ 00b198e0 (192 bytes) ---

void __thiscall
FUN_00b198e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3150b;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 4;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  *param_1 = &PTR_FUN_00cc0e10;
  local_14 = param_1;
  iVar3 = FUN_00b084a0(uVar2);
  param_1[5] = iVar3;
  *(undefined1 *)(iVar3 + 0x35) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  param_1[7] = param_2;
  if (puVar1 != &param_3) {
    FUN_00b10880(local_1c,puVar1,*(undefined4 *)param_1[5],puVar1,(undefined4 *)param_1[5]);
    FUN_00b18b90(&param_3);
  }
  local_8 = 0xffffffff;
  FUN_00b10880(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_00b199c0 @ 00b199c0 (89 bytes) ---

void __fastcall FUN_00b199c0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a998;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc0e10;
  local_8 = 0;
  local_14 = param_1;
  FUN_00b10880(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5],uVar1);
}



// --- FUN_00b19a50 @ 00b19a50 (30 bytes) ---

undefined4 __thiscall FUN_00b19a50(undefined4 param_1,byte param_2)

{
  FUN_00b199c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b19a80 @ 00b19a80 (34 bytes) ---

void __fastcall FUN_00b19a80(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -2;
    }
  }
  return;
}



// --- FUN_00b19ab0 @ 00b19ab0 (35 bytes) ---

void __fastcall FUN_00b19ab0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
    }
  }
  return;
}



// --- FUN_00b19ae0 @ 00b19ae0 (32 bytes) ---

void __fastcall FUN_00b19ae0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) != *(int *)(param_1 + 4)) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    }
  }
  return;
}



// --- FUN_00b19b00 @ 00b19b00 (69 bytes) ---

uint __fastcall FUN_00b19b00(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  if ((*(uint *)(param_1 + 8) < uVar1 - 1) || (uVar1 - 1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1 - 1) {
    FUN_004dd294();
  }
  return uVar1 - 1;
}



// --- FUN_00b19b50 @ 00b19b50 (69 bytes) ---

uint __fastcall FUN_00b19b50(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  if ((*(uint *)(param_1 + 8) < uVar1 - 2) || (uVar1 - 2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1 - 2) {
    FUN_004dd294();
  }
  return uVar1 - 2;
}



// --- FUN_00b19ba0 @ 00b19ba0 (69 bytes) ---

uint __fastcall FUN_00b19ba0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  if ((*(uint *)(param_1 + 8) < uVar1 - 4) || (uVar1 - 4 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1 - 4) {
    FUN_004dd294();
  }
  return uVar1 - 4;
}



// --- FUN_00b19bf0 @ 00b19bf0 (69 bytes) ---

uint __fastcall FUN_00b19bf0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  if ((*(uint *)(param_1 + 8) < uVar1 - 0x1c) || (uVar1 - 0x1c < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1 - 0x1c) {
    FUN_004dd294();
  }
  return uVar1 - 0x1c;
}



// --- FUN_00b19c40 @ 00b19c40 (71 bytes) ---

void __fastcall FUN_00b19c40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 4) != 0) &&
     (iVar1 = *(int *)(param_1 + 8), iVar3 = iVar1 - *(int *)(param_1 + 4), iVar2 = iVar3 >> 0x1f,
     iVar3 / 0x1c + iVar2 != iVar2)) {
    FUN_004fd590(iVar1 + -0x1c,iVar1,param_1,param_1);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x1c;
  }
  return;
}



// --- FUN_00b19c90 @ 00b19c90 (2304 bytes) ---

void __fastcall FUN_00b19c90(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c31543;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580();
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370();
    local_8 = 0;
    if (iVar2 != 0) {
      FUN_004095b0();
      local_8._0_1_ = 1;
      FUN_004095b0(param_1 + 0x14,0,0xffffffff);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00b15170(*(undefined4 *)(param_1 + 0x10));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40();
    ExceptionList = local_10;
    return;
  }
  if ((DAT_00d7ba58 != 0) && (DAT_00d7ba5c - DAT_00d7ba58 >> 2 != 0)) {
    uVar11 = 0;
    iVar2 = DAT_00d7ba58;
    iVar10 = DAT_00d7ba5c;
    while( true ) {
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = iVar10 - iVar2 >> 2;
      }
      uVar12 = (uint)uVar11;
      if (uVar3 <= uVar12) break;
      if ((iVar2 == 0) || ((uint)(iVar10 - iVar2 >> 2) <= uVar12)) {
        FUN_004dd294();
        iVar2 = DAT_00d7ba58;
        iVar10 = DAT_00d7ba5c;
      }
      if (*(int *)(iVar2 + uVar12 * 4) == *(int *)(param_1 + 0x10)) break;
      uVar11 = uVar11 + 1;
    }
    if ((((*(short *)(param_1 + 0x30) == -1) && (*(short *)(param_1 + 0x32) == -1)) &&
        (*(short *)(param_1 + 0x36) == -1)) && (*(char *)(param_1 + 0x38) == '\0')) {
      cVar1 = FUN_005ebf40();
      if (cVar1 != '\0') {
        if (DAT_00d7ba58 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = DAT_00d7ba5c - DAT_00d7ba58 >> 2;
        }
        if (iVar2 - 1U <= (uint)DAT_00d570c8) {
          DAT_00d570c8 = uVar11;
        }
        puVar4 = (undefined4 *)FUN_00b19ba0();
        puVar5 = (undefined4 *)FUN_0060f2f0();
        *puVar5 = *puVar4;
        FUN_008c9ca0();
        FUN_00b19bf0();
        FUN_004fb4e0();
        FUN_004095b0();
        FUN_00b19c40();
        puVar6 = (undefined2 *)FUN_00b19b50();
        puVar7 = (undefined2 *)FUN_00629ac0();
        *puVar7 = *puVar6;
        FUN_00b19a80();
        puVar6 = (undefined2 *)FUN_00b19b50();
        puVar7 = (undefined2 *)FUN_00629ac0();
        *puVar7 = *puVar6;
        FUN_00b19a80();
        puVar6 = (undefined2 *)FUN_00b19b50();
        puVar7 = (undefined2 *)FUN_00629ac0();
        *puVar7 = *puVar6;
        FUN_00b19a80();
        puVar8 = (undefined1 *)FUN_00b19b00();
        puVar9 = (undefined1 *)FUN_005f9320();
        *puVar9 = *puVar8;
        FUN_00b19ae0();
        puVar6 = (undefined2 *)FUN_00b19b50();
        puVar7 = (undefined2 *)FUN_00629ac0();
        *puVar7 = *puVar6;
        FUN_00b19a80();
        puVar8 = (undefined1 *)FUN_00b19b00();
        puVar9 = (undefined1 *)FUN_005f9320();
        *puVar9 = *puVar8;
        FUN_00b19ae0();
        puVar6 = (undefined2 *)FUN_00b19b50();
        puVar7 = (undefined2 *)FUN_00629ac0();
        *puVar7 = *puVar6;
        FUN_00b19a80();
        puVar4 = (undefined4 *)FUN_00b19ba0();
        puVar5 = (undefined4 *)FUN_0060f2f0();
        *puVar5 = *puVar4;
        FUN_008c9ca0();
        puVar4 = (undefined4 *)FUN_00b19ba0();
        puVar5 = (undefined4 *)FUN_0060f2f0();
        *puVar5 = *puVar4;
        FUN_008c9ca0();
        FUN_00b19bf0();
        FUN_004fb4e0();
        FUN_004095b0();
        FUN_00b19c40();
        FUN_00b19bf0();
        FUN_004fb4e0();
        FUN_004095b0();
        FUN_00b19c40();
        puVar4 = (undefined4 *)FUN_00b19ba0();
        puVar5 = (undefined4 *)FUN_0060f2f0();
        *puVar5 = *puVar4;
        FUN_008c9ca0();
        puVar4 = (undefined4 *)FUN_00b19ba0();
        puVar5 = (undefined4 *)FUN_0060f2f0();
        *puVar5 = *puVar4;
        FUN_00b19ab0();
        puVar6 = (undefined2 *)FUN_00b19b50();
        puVar7 = (undefined2 *)FUN_00629ac0();
        *puVar7 = *puVar6;
        FUN_00b19a80();
        puVar6 = (undefined2 *)FUN_00b19b50();
        puVar7 = (undefined2 *)FUN_00629ac0();
        *puVar7 = *puVar6;
        FUN_00b19a80();
      }
    }
    else {
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = iVar10 - iVar2 >> 2;
      }
      uVar12 = (uint)uVar11;
      if (uVar12 == uVar3) {
        FUN_00ba9d20();
        FUN_00500860();
        FUN_005fda40();
        FUN_005fda40();
        FUN_005fda40();
        FUN_006c3060();
        FUN_005fda40();
        FUN_005fdab0();
        FUN_005fda40();
        FUN_00ba9d20();
        FUN_00ba9d20();
        FUN_00500860();
        FUN_00500860();
        FUN_00ba9d20();
        FUN_00746660();
        FUN_005fda40();
        FUN_005fda40();
      }
      else {
        if ((DAT_00d7ba78 == 0) || ((uint)((DAT_00d7ba7c - DAT_00d7ba78) / 0x1c) <= uVar12)) {
          FUN_004dd294();
        }
        FUN_004095b0();
        if ((DAT_00d7ba88 == 0) || ((uint)(DAT_00d7ba8c - DAT_00d7ba88 >> 1) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined2 *)(DAT_00d7ba88 + uVar12 * 2) = *(undefined2 *)(param_1 + 0x30);
        if ((DAT_00d7ba98 == 0) || ((uint)(DAT_00d7ba9c - DAT_00d7ba98 >> 1) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined2 *)(DAT_00d7ba98 + uVar12 * 2) = *(undefined2 *)(param_1 + 0x32);
        if ((DAT_00d7baa8 == 0) || ((uint)(DAT_00d7baac - DAT_00d7baa8 >> 1) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined2 *)(DAT_00d7baa8 + uVar12 * 2) = *(undefined2 *)(param_1 + 0x36);
        if ((DAT_00d7bab8 == 0) || ((uint)(DAT_00d7babc - DAT_00d7bab8) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined1 *)(DAT_00d7bab8 + uVar12) = *(undefined1 *)(param_1 + 0x38);
        if ((DAT_00d7bac8 == 0) || ((uint)(DAT_00d7bacc - DAT_00d7bac8 >> 1) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined2 *)(DAT_00d7bac8 + uVar12 * 2) = *(undefined2 *)(param_1 + 0x3a);
        if ((DAT_00d7bad8 == 0) || ((uint)(DAT_00d7badc - DAT_00d7bad8) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined1 *)(DAT_00d7bad8 + uVar12) = *(undefined1 *)(param_1 + 0x3c);
        if ((DAT_00d7bae8 == 0) || ((uint)(DAT_00d7baec - DAT_00d7bae8 >> 1) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined2 *)(DAT_00d7bae8 + uVar12 * 2) = *(undefined2 *)(param_1 + 0x3e);
        if ((DAT_00d7bb08 == 0) || ((uint)(DAT_00d7bb0c - DAT_00d7bb08 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined4 *)(DAT_00d7bb08 + uVar12 * 4) = *(undefined4 *)(param_1 + 0x40);
        if ((DAT_00d7baf8 == 0) || ((uint)(DAT_00d7bafc - DAT_00d7baf8 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined4 *)(DAT_00d7baf8 + uVar12 * 4) = *(undefined4 *)(param_1 + 0x44);
        if ((DAT_00d7bb98 == 0) || ((uint)((DAT_00d7bb9c - DAT_00d7bb98) / 0x1c) <= uVar12)) {
          FUN_004dd294();
        }
        FUN_004095b0();
        if ((DAT_00d7bba8 == 0) || ((uint)((DAT_00d7bbac - DAT_00d7bba8) / 0x1c) <= uVar12)) {
          FUN_004dd294();
        }
        FUN_004095b0();
        if ((DAT_00d7bb18 == 0) || ((uint)(DAT_00d7bb1c - DAT_00d7bb18 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined4 *)(DAT_00d7bb18 + uVar12 * 4) = *(undefined4 *)(param_1 + 0x84);
        if ((DAT_00d7ba68 == 0) || ((uint)(DAT_00d7ba6c - DAT_00d7ba68 >> 2) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined4 *)(DAT_00d7ba68 + uVar12 * 4) = *(undefined4 *)(param_1 + 0x80);
        if ((DAT_00d7bb28 == 0) || ((uint)(DAT_00d7bb2c - DAT_00d7bb28 >> 1) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined2 *)(DAT_00d7bb28 + uVar12 * 2) = *(undefined2 *)(param_1 + 0x88);
        if ((DAT_00d7bb38 == 0) || ((uint)(DAT_00d7bb3c - DAT_00d7bb38 >> 1) <= uVar12)) {
          FUN_004dd294();
        }
        *(undefined2 *)(DAT_00d7bb38 + uVar12 * 2) = *(undefined2 *)(param_1 + 0x8a);
        if (*(char *)(param_1 + 0x3c) == '\x01') {
          DAT_00d570c8 = uVar11;
        }
      }
    }
    FUN_00ba6290();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1a5a0 @ 00b1a5a0 (16 bytes) ---

void __fastcall FUN_00b1a5a0(int param_1)

{
  FUN_00b92410(param_1 + -0xc);
  return;
}



// --- FUN_00b1a5b0 @ 00b1a5b0 (163 bytes) ---

void __fastcall FUN_00b1a5b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3156b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x40);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00afd100(param_1 + 0x10,param_1 + 0x20,param_1 + 0x30);
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00b8a890(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1a660 @ 00b1a660 (176 bytes) ---

void __fastcall FUN_00b1a660(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3159b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(200);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00aff940();
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  if ((DAT_00d7ba58 != 0) && (DAT_00d7ba5c - DAT_00d7ba58 >> 2 != 0)) {
    FUN_00ba70c0(param_1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1a710 @ 00b1a710 (236 bytes) ---

void __fastcall FUN_00b1a710(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00b96690(param_1 + -0xb8);
  iVar1 = **(int **)(param_1 + -0xc);
  do {
    iVar2 = *(int *)(param_1 + -0xc);
    if (param_1 == 0x10) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return;
    }
    if (param_1 == 0x10) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + -0xc)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == *(int *)(param_1 + -0xc)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 != 0) {
        if (0xf < *(uint *)(iVar2 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 0x28));
        }
        *(undefined4 *)(iVar2 + 0x3c) = 0xf;
        *(undefined4 *)(iVar2 + 0x38) = 0;
        *(undefined1 *)(iVar2 + 0x28) = 0;
        if (0xf < *(uint *)(iVar2 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar2 + 8));
        }
        *(undefined4 *)(iVar2 + 0x1c) = 0xf;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined1 *)(iVar2 + 8) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if (iVar1 == *(int *)(param_1 + -0xc)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00b1a810 @ 00b1a810 (1006 bytes) ---

int * __thiscall
FUN_00b1a810(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined2 param_12,undefined1 param_13,
            undefined2 *param_14)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c3166c;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_14 != (undefined2 *)0x0) {
    *param_1 = (int)&DAT_00cc0e58;
    param_1[0x2f] = 0;
    *(undefined1 *)(param_1 + 0x30) = 0;
    param_1[0x2e] = (int)lapis::CNetEvent::vftable;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cc0e34;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xb8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  local_8 = 10;
  uStack_7 = 0;
  iVar2 = FUN_00b28680(uVar1);
  param_1[0x2b] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(param_1[0x2b] + 4) = param_1[0x2b];
  *(int *)param_1[0x2b] = param_1[0x2b];
  *(int *)(param_1[0x2b] + 8) = param_1[0x2b];
  param_1[0x2c] = 0;
  _local_8 = CONCAT31(uStack_7,0xb);
  FUN_005fcbb0(param_2);
  FUN_005fe5e0(param_3);
  FUN_005fe5e0(param_4);
  FUN_005fcbb0(param_5);
  FUN_006706d0(param_6);
  FUN_005fcbb0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_005fcbb0(param_11);
  param_2 = 0;
  while( true ) {
    if (param_1[2] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = param_1[3] - param_1[2] >> 1;
    }
    uVar4 = param_2 & 0xffff;
    if (uVar1 <= uVar4) break;
    iVar2 = FUN_00401370(0x54);
    local_8 = 0xc;
    if (iVar2 == 0) {
      param_14 = (undefined2 *)0x0;
    }
    else {
      param_14 = (undefined2 *)FUN_0060ee80();
    }
    _local_8 = CONCAT31(uStack_7,0xb);
    if ((param_1[2] == 0) || ((uint)(param_1[3] - param_1[2] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    *param_14 = *(undefined2 *)(param_1[2] + uVar4 * 2);
    if ((param_1[6] == 0) || ((uint)((param_1[7] - param_1[6]) / 0x1c) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_004095b0(param_1[6] + uVar4 * 0x1c,0,0xffffffff);
    if ((param_1[10] == 0) || ((uint)((param_1[0xb] - param_1[10]) / 0x1c) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_004095b0(param_1[10] + uVar4 * 0x1c,0,0xffffffff);
    if ((param_1[0xe] == 0) || ((uint)(param_1[0xf] - param_1[0xe] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_14[0x20] = *(undefined2 *)(param_1[0xe] + uVar4 * 2);
    if ((param_1[0x12] == 0) || ((uint)(param_1[0x13] - param_1[0x12] >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_14 + 0x22) = *(undefined4 *)(param_1[0x12] + uVar4 * 4);
    if ((param_1[0x16] == 0) || ((uint)(param_1[0x17] - param_1[0x16] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_14[0x24] = *(undefined2 *)(param_1[0x16] + uVar4 * 2);
    if ((param_1[0x1a] == 0) || ((uint)(param_1[0x1b] - param_1[0x1a] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_14[0x25] = *(undefined2 *)(param_1[0x1a] + uVar4 * 2);
    if ((param_1[0x1e] == 0) || ((uint)(param_1[0x1f] - param_1[0x1e] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_14[0x26] = *(undefined2 *)(param_1[0x1e] + uVar4 * 2);
    if ((param_1[0x22] == 0) || ((uint)(param_1[0x23] - param_1[0x22] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_14[0x27] = *(undefined2 *)(param_1[0x22] + uVar4 * 2);
    if ((param_1[0x26] == 0) || ((uint)(param_1[0x27] - param_1[0x26] >> 1) <= uVar4)) {
      FUN_004dd294();
    }
    param_14[0x28] = *(undefined2 *)(param_1[0x26] + uVar4 * 2);
    puVar3 = (undefined4 *)FUN_00b8f610(param_14);
    param_2 = param_2 + 1;
    *puVar3 = param_14;
  }
  *(undefined2 *)(param_1 + 0x29) = param_12;
  *(undefined1 *)((int)param_1 + 0xa6) = param_13;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b1ac30 @ 00b1ac30 (58 bytes) ---

void __fastcall FUN_00b1ac30(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00a33580();
  if (cVar1 != '\0') {
    FUN_00a339a0();
    DAT_00d7b8c8 = 0;
    DAT_00d7b8c9 = 0;
  }
  FUN_00b96880(param_1 + -0x14);
  return;
}



// --- FUN_00b1ac80 @ 00b1ac80 (106 bytes) ---

void __fastcall FUN_00b1ac80(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  cVar2 = FUN_00a33580();
  if (cVar2 == '\0') {
    *(undefined2 *)(param_1 + 0x12) = DAT_00d570d4;
    FUN_00ba2120(param_1);
    return;
  }
  puVar3 = (undefined4 *)FUN_00401370(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + 0x10);
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = &PTR_FUN_00cc08d0;
    *(undefined1 *)(puVar3 + 4) = uVar1;
    FUN_00a33c40(puVar3);
    return;
  }
  FUN_00a33c40(0);
  return;
}



// --- FUN_00b1acf0 @ 00b1acf0 (232 bytes) ---

void __fastcall FUN_00b1acf0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int local_64;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3169b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 == '\0') {
    FUN_00a415a0();
    FUN_00ba59f0(param_1);
    FUN_00aff940();
    local_8 = 0;
    FUN_00b1a660();
    if (local_64 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    ExceptionList = local_10;
    return;
  }
  puVar2 = (undefined4 *)FUN_00401370(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = &PTR_FUN_00cc08f4;
    FUN_00a33c40(puVar2);
    ExceptionList = local_10;
    return;
  }
  FUN_00a33c40(0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1aec0 @ 00b1aec0 (16 bytes) ---

void __fastcall FUN_00b1aec0(int param_1)

{
  FUN_00b92480(param_1 + -0x10);
  return;
}



// --- FUN_00b1aed0 @ 00b1aed0 (16 bytes) ---

void __fastcall FUN_00b1aed0(int param_1)

{
  FUN_00b92180(param_1 + -0x10);
  return;
}



// --- FUN_00b1aee0 @ 00b1aee0 (88 bytes) ---

void __fastcall FUN_00b1aee0(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x10);
  if (cVar1 == '\x01') {
    FUN_00621510();
    return;
  }
  if (cVar1 == '\x02') {
    FUN_006214d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(param_1 + 0x14));
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_00401430(*(int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  else if (cVar1 == '\x03') {
    FUN_006214b0();
    return;
  }
  return;
}



// --- FUN_00b1af50 @ 00b1af50 (184 bytes) ---

void __fastcall FUN_00b1af50(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c316cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7592c != 6) {
    cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
    if (cVar1 != '\0') {
      iVar2 = FUN_00401370(0x40);
      local_8 = 0;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00b152d0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x18),
                             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x10),
                             *(undefined4 *)(param_1 + 0x14),param_1 + 0x24);
      }
      local_8 = 0xffffffff;
      FUN_00a33c40(uVar3);
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00b87b30(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b010 @ 00b1b010 (318 bytes) ---

void __fastcall FUN_00b1b010(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c316fb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x54);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b153b0(*(undefined1 *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x30,0,0);
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(param_1 + 0x10) == '\x01') {
    uVar4 = 0;
    local_14 = 0;
    while( true ) {
      if ((DAT_00d7b94c == 0) || ((uint)((DAT_00d7b950 - DAT_00d7b94c) / 0x1c) <= uVar4))
      goto LAB_00b1b130;
      if (*(uint *)(param_1 + 0x2c) < 0x10) {
        iVar2 = param_1 + 0x18;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x18);
      }
      iVar2 = FUN_00535f10(0,*(undefined4 *)(local_14 + DAT_00d7b94c + 0x14),iVar2,
                           *(undefined4 *)(param_1 + 0x28));
      if (iVar2 == 0) break;
      uVar4 = uVar4 + 1;
      local_14 = local_14 + 0x1c;
    }
    if ((DAT_00d7b9bc == 0) || ((uint)(DAT_00d7b9c0 - DAT_00d7b9bc) <= uVar4)) {
      FUN_004dd294();
    }
    if (*(char *)(DAT_00d7b9bc + uVar4) == '\0') {
      ExceptionList = local_10;
      return;
    }
  }
LAB_00b1b130:
  FUN_00ba5520(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b150 @ 00b1b150 (163 bytes) ---

void __fastcall FUN_00b1b150(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3172b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x4c);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b15510(*(undefined4 *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x30);
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00ba34d0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b200 @ 00b1b200 (159 bytes) ---

void __fastcall FUN_00b1b200(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3175b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x84);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b16190(*(undefined1 *)(param_1 + 0x28));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00ba2300(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b2a0 @ 00b1b2a0 (279 bytes) ---

void __fastcall FUN_00b1b2a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3178b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580();
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370();
    local_8 = 0;
    if (iVar2 != 0) {
      FUN_004095b0(param_1 + 0x14,0,0xffffffff);
      FUN_00b157e0(*(undefined4 *)(param_1 + 0x10));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40();
    ExceptionList = local_10;
    return;
  }
  puVar4 = (undefined4 *)*DAT_00d7b9ec;
  puVar3 = DAT_00d7b9ec;
  while( true ) {
    if (puVar4 == puVar3) {
      iVar2 = FUN_00a34630();
      FUN_00a346e0();
      puVar3[1] = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      FUN_00ba35c0();
      ExceptionList = local_10;
      return;
    }
    if (puVar4[2] == *(int *)(param_1 + 0x10)) break;
    if (puVar4 == puVar3) {
      FUN_004dd294();
      puVar3 = DAT_00d7b9ec;
    }
    puVar4 = (undefined4 *)*puVar4;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b3c0 @ 00b1b3c0 (176 bytes) ---

void __fastcall FUN_00b1b3c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c317bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x70);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b158c0(param_1 + 0x10,param_1 + 0x2c,param_1 + 0x48,
                           *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
                           *(undefined1 *)(param_1 + 0x6c));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00ba2af0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b470 @ 00b1b470 (160 bytes) ---

void __fastcall FUN_00b1b470(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c317eb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x30);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b15a70(param_1 + 0x10,*(undefined1 *)(param_1 + 0x2c));
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00b97720(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b510 @ 00b1b510 (203 bytes) ---

void __fastcall FUN_00b1b510(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3181b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x30);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b15b40(*(undefined2 *)(param_1 + 0x10),param_1 + 0x14);
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  if (*(short *)(param_1 + 0x10) == 0x2755) {
    FUN_00b893f0(param_1);
    ExceptionList = local_10;
    return;
  }
  DAT_00d570d4 = *(short *)(param_1 + 0x10);
  FUN_00b977e0(param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b1b5f0 @ 00b1b5f0 (155 bytes) ---

void __fastcall FUN_00b1b5f0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3184b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00a33580(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    iVar2 = FUN_00401370(0x2c);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b15f80(param_1 + 0x10);
    }
    local_8 = 0xffffffff;
    FUN_00a33c40(uVar3);
    ExceptionList = local_10;
    return;
  }
  FUN_00ba2860(param_1);
  ExceptionList = local_10;
  return;
}



