// === GrandFantasia.exe FULL DECOMPILE batch_0751.c (funcs 30001..30040 / 52225) ===

// --- FUN_00b93370 @ 00b93370 (36 bytes) ---

void FUN_00b93370(void)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_00623870();
  return;
}



// --- FUN_00b933a0 @ 00b933a0 (60 bytes) ---

void FUN_00b933a0(int param_1)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603af0(*(undefined4 *)(param_1 + 0x10),1,1);
  FUN_00611610(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_00b933e0 @ 00b933e0 (137 bytes) ---

void FUN_00b933e0(int param_1)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70(uVar4);
  uVar3 = FUN_00624730(uVar4);
  if (uVar3 < 5) {
    iVar1 = (short)uVar3 + 0x96;
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(iVar1);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(iVar1);
      if (cVar2 != '\0') {
        local_c = 0x142;
        local_8 = param_1;
        (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_c);
      }
    }
  }
  return;
}



// --- FUN_00b93470 @ 00b93470 (46 bytes) ---

void FUN_00b93470(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  FUN_00603a70(uVar1);
  FUN_006247c0(uVar1);
  return;
}



// --- FUN_00b934a0 @ 00b934a0 (284 bytes) ---

void FUN_00b934a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  iVar2 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar2);
  iVar2 = FUN_00624c70(iVar2);
  if (iVar2 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = (int)*(short *)(iVar1 + 0x10);
    FUN_00603a70(iVar2);
    FUN_00624c70(iVar2);
    iVar2 = FUN_006a6bd0();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = (int)*(short *)(iVar1 + 0x10);
    FUN_00603a70(iVar4);
    iVar4 = FUN_00624c70(iVar4);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = (int)*(short *)(iVar1 + 0x10);
    uVar5 = *(undefined4 *)(iVar4 + 0x21c);
    FUN_00603a70(uVar5,iVar3);
    FUN_00624bc0(uVar5,iVar3);
    FUN_00604210();
    FUN_00694260(*(undefined2 *)(iVar1 + 0x10));
    (**(code **)(*DAT_00d76b9c + 0x80))(0x2f);
    if (iVar2 != 0) {
      param_1 = 0xbf;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar2,&param_1);
    }
    param_1 = 0x1c;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_1);
  }
  return;
}



// --- FUN_00b935c0 @ 00b935c0 (2991 bytes) ---

void FUN_00b935c0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar1 = param_1;
  iVar2 = (int)*(short *)(param_1 + 0x12);
  FUN_00603a70(iVar2);
  piVar3 = (int *)FUN_00624c70(iVar2);
  if (piVar3 != (int *)0x0) {
    local_18 = piVar3;
    piVar4 = (int *)FUN_006a6bd0();
    if (piVar3[0xe4] != 5) {
      local_1c = piVar4;
      FUN_006a90a0();
      FUN_006a7f00();
      (**(code **)(*DAT_00d76b9c + 0x80))(0x1b);
      if (piVar4 != (int *)0x0) {
        param_1 = 0xb7;
        (**(code **)(*DAT_00d76b9c + 0x10))(piVar4,&param_1);
      }
      *(undefined1 *)(piVar3 + 0x65) = 0;
      *(undefined1 *)((int)piVar3 + 0x195) = 0;
      *(undefined2 *)((int)piVar3 + 0x196) = 0;
      *(undefined1 *)((int)piVar3 + 0x19a) = 0;
      param_1 = 0;
      while ((*(int *)(uVar1 + 0x20) != 0 &&
             (param_1 < (uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4)))) {
        local_c = piVar3 + param_1 * 0x20;
        piVar3 = local_c + 2;
        FUN_006a6320();
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        local_8 = param_1 * 0x10;
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3 == 0)) {
          FUN_004dd294();
        }
        *piVar3 = **(int **)(iVar2 + 4);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 2)) {
          FUN_004dd294();
        }
        local_c[3] = *(int *)(*(int *)(iVar2 + 4) + 8);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 3)) {
          FUN_004dd294();
        }
        local_c[4] = *(int *)(*(int *)(iVar2 + 4) + 0x10);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 4)) {
          FUN_004dd294();
        }
        local_c[5] = *(int *)(*(int *)(iVar2 + 4) + 0x18);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 5)) {
          FUN_004dd294();
        }
        local_c[6] = *(int *)(*(int *)(iVar2 + 4) + 0x20);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 6)) {
          FUN_004dd294();
        }
        local_c[7] = *(int *)(*(int *)(iVar2 + 4) + 0x28);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 7)) {
          FUN_004dd294();
        }
        local_c[8] = *(int *)(*(int *)(iVar2 + 4) + 0x30);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 8)) {
          FUN_004dd294();
        }
        local_c[9] = *(int *)(*(int *)(iVar2 + 4) + 0x38);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 9)) {
          FUN_004dd294();
        }
        local_c[10] = *(int *)(*(int *)(iVar2 + 4) + 0x40);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 10)) {
          FUN_004dd294();
        }
        local_c[0xb] = *(int *)(*(int *)(iVar2 + 4) + 0x48);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0xb)) {
          FUN_004dd294();
        }
        local_c[0xc] = *(int *)(*(int *)(iVar2 + 4) + 0x50);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0xc)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar2 + 4);
        local_c[0xe] = *(int *)(iVar2 + 0x58);
        local_c[0xf] = *(int *)(iVar2 + 0x5c);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0xd)) {
          FUN_004dd294();
        }
        local_c[0x10] = *(int *)(*(int *)(iVar2 + 4) + 0x60);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0xe)) {
          FUN_004dd294();
        }
        local_c[0x11] = *(int *)(*(int *)(iVar2 + 4) + 0x68);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x15)) {
          FUN_004dd294();
        }
        local_c[0x18] = *(int *)(*(int *)(iVar2 + 4) + 0xa0);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x16)) {
          FUN_004dd294();
        }
        *(undefined2 *)(local_c + 0x19) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0xa8);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x17)) {
          FUN_004dd294();
        }
        local_c[0x1a] = *(int *)(*(int *)(iVar2 + 4) + 0xb0);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x18)) {
          FUN_004dd294();
        }
        *(undefined2 *)(local_c + 0x1b) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0xb8);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x19)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)local_c + 0x6e) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0xc0);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x1a)) {
          FUN_004dd294();
        }
        local_c[0x1c] = *(int *)(*(int *)(iVar2 + 4) + 200);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x1b)) {
          FUN_004dd294();
        }
        *(bool *)((int)local_c + 0x86) =
             *(int *)(*(int *)(iVar2 + 4) + 0xd0) != 0 || *(int *)(*(int *)(iVar2 + 4) + 0xd4) != 0;
        if (0 < local_c[5]) {
          local_10 = local_c + 0x12;
          local_14 = 0x70;
          uVar5 = 0xe;
          do {
            if ((*(int *)(uVar1 + 0x20) == 0) ||
               ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
              FUN_004dd294();
            }
            iVar2 = *(int *)(uVar1 + 0x20) + local_8;
            if ((*(int *)(iVar2 + 4) == 0) ||
               ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) <= uVar5)) {
              FUN_004dd294();
            }
            if ((*(uint *)(local_14 + *(int *)(iVar2 + 4)) &
                *(uint *)(local_14 + 4 + *(int *)(iVar2 + 4))) == 0xffffffff) {
              *local_10 = 0;
            }
            else {
              if ((*(int *)(uVar1 + 0x20) == 0) ||
                 ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
                FUN_004dd294();
              }
              iVar2 = *(int *)(uVar1 + 0x20) + local_8;
              if ((*(int *)(iVar2 + 4) == 0) ||
                 ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) <= uVar5)) {
                FUN_004dd294();
              }
              *local_10 = *(int *)(local_14 + *(int *)(iVar2 + 4));
            }
            local_10 = local_10 + 1;
            local_14 = local_14 + 8;
            iVar2 = uVar5 - 0xd;
            uVar5 = uVar5 + 1;
          } while (iVar2 < local_c[5]);
        }
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x1c)) {
          FUN_004dd294();
        }
        *(undefined2 *)(local_c + 0x1d) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0xd8);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x1d)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)local_c + 0x76) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0xe0);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x1e)) {
          FUN_004dd294();
        }
        *(undefined2 *)(local_c + 0x1e) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0xe8);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x1f)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)local_c + 0x7a) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0xf0);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x20)) {
          FUN_004dd294();
        }
        *(undefined2 *)(local_c + 0x1f) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0xf8);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x21)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)local_c + 0x7e) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0x100);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x22)) {
          FUN_004dd294();
        }
        *(undefined2 *)(local_c + 0x20) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0x108);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x23)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)local_c + 0x82) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0x110);
        if ((*(int *)(uVar1 + 0x20) == 0) ||
           ((uint)(*(int *)(uVar1 + 0x24) - *(int *)(uVar1 + 0x20) >> 4) <= param_1)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(uVar1 + 0x20) + local_8;
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 3) < 0x24)) {
          FUN_004dd294();
        }
        param_1 = param_1 + 1;
        *(undefined2 *)(local_c + 0x21) = *(undefined2 *)(*(int *)(iVar2 + 4) + 0x118);
        piVar4 = local_1c;
        piVar3 = local_18;
      }
      *(undefined1 *)(piVar3 + 0x65) = 1;
      *(undefined2 *)((int)piVar3 + 0x196) = *(undefined2 *)(uVar1 + 0x10);
      *(bool *)((int)piVar3 + 0x19a) = *(char *)(uVar1 + 0x18) != '\0';
      if (*(short *)(uVar1 + 0x10) == 5) {
        *(undefined2 *)((int)piVar3 + 0x19e) = *(undefined2 *)(uVar1 + 0x14);
        *(bool *)(piVar3 + 0x68) = *(char *)(uVar1 + 0x19) != '\0';
        piVar3[0x76] = *(int *)(uVar1 + 0x2c);
        piVar3[0x77] = *(int *)(uVar1 + 0x30);
      }
      else {
        *(undefined2 *)((int)piVar3 + 0x19e) = 0;
        *(bool *)((int)piVar3 + 0x19b) = *(char *)(uVar1 + 0x19) != '\0';
      }
      if (*(short *)(uVar1 + 0x10) == 7) {
        *(undefined2 *)(piVar3 + 0x66) = *(undefined2 *)(uVar1 + 0x14);
      }
      if ((uint)piVar3[0x8e] < 0x10) {
        local_1c = piVar3 + 0x89;
      }
      else {
        local_1c = (int *)piVar3[0x89];
      }
      local_24 = 2;
      local_20 = 0x24ad;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      piVar3[0xe4] = 5;
      if (*(short *)(uVar1 + 0x10) == 1) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar2 = (int)*(short *)(uVar1 + 0x12);
        FUN_00603a70(iVar2);
        FUN_00624c70(iVar2);
        FUN_006a7aa0();
      }
      (**(code **)(*piVar3 + 0x14))(10,0);
      if (piVar4 != (int *)0x0) {
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(piVar4,&param_1);
      }
      FUN_006a71b0(0);
    }
    local_1c = (int *)(int)*(short *)(uVar1 + 0x12);
    local_20 = 0x1b;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_20);
    local_24 = 0x1a;
    local_20 = CONCAT22(5,*(undefined2 *)(uVar1 + 0x12));
    local_1c = (int *)((uint)local_1c & 0xffff0000);
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_24);
  }
  return;
}



// --- FUN_00b94170 @ 00b94170 (494 bytes) ---

void FUN_00b94170(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar3);
  iVar3 = FUN_00624c70(iVar3);
  if (iVar3 != 0) {
    iVar1 = FUN_006a6bd0();
    if (*(int *)(iVar3 + 0x390) == 2) {
      (**(code **)(*DAT_00d76b9c + 0x80))(0x20);
    }
    if (*(int *)(iVar3 + 0x390) == 4) {
      if (*(uint *)(iVar3 + 0x238) < 0x10) {
        local_8 = iVar3 + 0x224;
      }
      else {
        local_8 = *(int *)(iVar3 + 0x224);
      }
      local_10 = 2;
      local_c = 0x24ad;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    }
    if ((iVar1 != 0) && (*(int *)(iVar3 + 0x390) == 7)) {
      local_8 = 0xc5;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_8);
    }
    if ((*(int *)(iVar3 + 0x390) == 4) || (*(int *)(iVar3 + 0x390) == 7)) {
      FUN_006a6b30(0x3f800000);
      FUN_006a7050(1);
      FUN_006a7020(0);
    }
    *(undefined4 *)(iVar3 + 0x390) = 0;
    *(undefined1 *)(iVar3 + 0x194) = 0;
    *(undefined1 *)(iVar3 + 0x195) = 0;
    *(undefined2 *)(iVar3 + 0x196) = 0;
    *(undefined1 *)(iVar3 + 0x19a) = 0;
    if (iVar1 != 0) {
      local_8 = 0xb7;
      iVar3 = *DAT_00d76b9c;
      uVar2 = FUN_006a6bd0(&local_8);
      (**(code **)(iVar3 + 0x10))(uVar2);
    }
    iVar3 = param_1;
    local_8 = (int)*(short *)(param_1 + 0x10);
    local_c = 0x1b;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_c);
    if (iVar1 != 0) {
      local_8 = 0xb9;
      iVar3 = *DAT_00d76b9c;
      uVar2 = FUN_006a6bd0(&local_8);
      (**(code **)(iVar3 + 0x10))(uVar2);
      iVar3 = param_1;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = (int)*(short *)(iVar3 + 0x10);
    FUN_00603a70(iVar1);
    FUN_00624c70(iVar1);
    FUN_006a8fe0();
    if (*(short *)(iVar3 + 0x10) == 0) {
      param_1 = 0x17a;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&param_1);
    }
  }
  return;
}



// --- FUN_00b94360 @ 00b94360 (322 bytes) ---

void FUN_00b94360(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = param_1;
  iVar3 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar3);
  piVar4 = (int *)FUN_00624c70(iVar3);
  if (piVar4 != (int *)0x0) {
    iVar3 = FUN_006a6bd0();
    if (piVar4[0xe4] != 6) {
      if (iVar3 != 0) {
        param_1 = 0xb7;
        (**(code **)(*DAT_00d76b9c + 0x10))(iVar3,&param_1);
      }
      *(undefined1 *)((int)piVar4 + 0x195) = 0;
      *(undefined1 *)(piVar4 + 0x65) = 0;
      *(undefined2 *)((int)piVar4 + 0x196) = 0;
      *(undefined1 *)((int)piVar4 + 0x19a) = 0;
      *(undefined2 *)(piVar4 + 0x62) = *(undefined2 *)(iVar2 + 0x12);
      piVar4[99] = *(int *)(iVar2 + 0x14);
      *(undefined2 *)(piVar4 + 100) = *(undefined2 *)(iVar2 + 0x18);
      pcVar1 = *(code **)(*piVar4 + 0x14);
      *(undefined1 *)((int)piVar4 + 0x195) = 1;
      piVar4[0xe4] = 6;
      (*pcVar1)(10,0);
      if (iVar3 != 0) {
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(iVar3,&param_1);
      }
    }
    local_8 = (uint)*(short *)(iVar2 + 0x10);
    local_c = 0x1b;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_c);
    local_10 = 0x1a;
    local_c = CONCAT22(5,*(undefined2 *)(iVar2 + 0x10));
    local_8 = local_8 & 0xffff0000;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_10);
  }
  return;
}



// --- FUN_00b944b0 @ 00b944b0 (202 bytes) ---

void FUN_00b944b0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = param_1;
  iVar1 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar1);
  iVar1 = FUN_00624c70(iVar1);
  if (iVar1 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = (int)*(short *)(iVar4 + 0x10);
    FUN_00603a70(iVar1);
    FUN_00624c70(iVar1);
    iVar1 = FUN_006a6bd0();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar5 = (uint)*(ushort *)(iVar4 + 0x1c);
    uVar7 = *(undefined4 *)(iVar4 + 0x18);
    uVar3 = (uint)*(ushort *)(iVar4 + 0x16);
    uVar6 = (uint)*(ushort *)(iVar4 + 0x14);
    uVar2 = (uint)*(ushort *)(iVar4 + 0x12);
    iVar4 = (int)*(short *)(iVar4 + 0x10);
    FUN_00603a70(iVar4,uVar2,uVar6,uVar3,uVar7,uVar5);
    FUN_00624c70(iVar4);
    FUN_006a75b0(uVar2,uVar6,uVar3,uVar7,uVar5);
    if (iVar1 != 0) {
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&param_1);
    }
  }
  return;
}



// --- FUN_00b94580 @ 00b94580 (2115 bytes) ---

void FUN_00b94580(int *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar8 = param_1;
  iVar2 = (int)(short)param_1[4];
  FUN_00603a70(iVar2);
  piVar3 = (int *)FUN_00624c70(iVar2);
  if (piVar3 == (int *)0x0) goto LAB_00b94d5b;
  if ((uint)piVar3[0x8e] < 0x10) {
    piVar7 = piVar3 + 0x89;
  }
  else {
    piVar7 = (int *)piVar3[0x89];
  }
  sVar1 = *(short *)((int)piVar8 + 0x12);
  param_1 = piVar7;
  if (sVar1 == 4) {
    FUN_006a7150();
    local_20 = 2;
    local_1c = 0x2548;
    local_18 = piVar7;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    local_c = (uint)(short)piVar8[4];
    local_10 = 0x1b;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_10);
    local_20 = 0x1a;
    local_1c = CONCAT22(0x11,(short)piVar8[4]);
    local_18 = (int *)((uint)local_18 & 0xffff0000);
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_20);
    goto LAB_00b94d2b;
  }
  if (sVar1 == 7) {
    local_c = (uint)(short)piVar8[4];
    local_10 = 0x1b;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_10);
    *(undefined2 *)(piVar3 + 0x66) = *(undefined2 *)((int)piVar8 + 0x16);
    sVar1 = *(short *)((int)piVar8 + 0x16);
    if (sVar1 == 1) {
LAB_00b946b4:
      FUN_006a6f20(0x19);
      (**(code **)(*piVar3 + 0x14))(0xd,0);
      piVar3[0xe4] = 7;
      local_38 = 2;
      local_34 = 0x286c;
      local_30 = piVar7;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
      local_14 = 0x1a;
      local_10 = CONCAT22(0x15,(short)piVar8[4]);
      local_c = local_c & 0xffff0000;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_14);
    }
    else if (sVar1 == 2) {
      FUN_006a6f20(0x19);
      (**(code **)(*piVar3 + 0x14))(0xd,0);
      piVar3[0xe4] = 7;
      local_2c = 2;
      local_28 = 0x286c;
      local_24 = piVar7;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
      local_20 = 0x1a;
      local_1c = CONCAT22(0x15,(short)piVar8[4]);
      local_18 = (int *)((uint)local_18._2_2_ << 0x10);
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_20);
    }
    else if (sVar1 == 3) goto LAB_00b946b4;
    goto LAB_00b94d2b;
  }
  if (sVar1 == 1) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x94))((int)(short)piVar8[5]);
    if (iVar2 == 0) {
      return;
    }
    (**(code **)(*piVar3 + 0x14))(0,0);
    iVar2 = *(int *)(iVar2 + 4);
    if ((((iVar2 < 5) || (7 < iVar2)) && (iVar2 != 0xb)) && ((iVar2 != 0x11 && (iVar2 != 0x14)))) {
      if (((7 < iVar2) && (iVar2 < 0xb)) || ((iVar2 == 0xc || ((iVar2 == 0x12 || (iVar2 == 0x15)))))
         ) {
        uVar5 = 2;
        goto LAB_00b94841;
      }
      if (((((0xc < iVar2) && (iVar2 < 0x11)) || (iVar2 == 0x13)) || (iVar2 == 0x16)) ||
         ((0x32 < iVar2 && (iVar2 < 0x4b)))) {
        uVar5 = 3;
        goto LAB_00b94841;
      }
    }
    else {
      uVar5 = 1;
LAB_00b94841:
      FUN_006a63e0(uVar5);
    }
    if ((char)piVar3[0x67] == '\0') {
      local_30 = param_1;
      local_38 = 2;
      local_34 = 0x2497;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
    }
    local_c = (uint)(short)piVar8[4];
    local_10 = 0x1b;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_10);
    local_1c._2_2_ = 0x13;
LAB_00b94cf9:
    local_1c = CONCAT22(local_1c._2_2_,(short)piVar8[4]);
    local_20 = 0x1a;
    local_18 = (int *)((uint)local_18 & 0xffff0000);
    pcVar6 = *(code **)(*DAT_00d76b9c + 0x10);
    puVar4 = &local_20;
LAB_00b94d1d:
    uVar5 = 6;
    goto LAB_00b94d1f;
  }
  if (sVar1 != 2) {
    if (sVar1 == 3) {
      FUN_006a6f20(1);
      (**(code **)(*piVar3 + 0x14))(9,0);
      if ((char)piVar3[0x67] == '\0') {
        local_38 = 2;
        local_34 = 0x2512;
        local_30 = piVar7;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
      }
      local_18 = (int *)(int)(short)piVar8[4];
      local_1c = 0x1b;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_1c);
      param_1 = (int *)*DAT_00d76b9c;
      puVar4 = (undefined4 *)FUN_00b920d0((short)piVar8[4],0x12,*(undefined2 *)((int)piVar8 + 0x16))
      ;
      pcVar6 = (code *)param_1[4];
      goto LAB_00b94d1d;
    }
    if (sVar1 == 5) {
      (**(code **)(*piVar3 + 0x14))(4,0);
      FUN_006a63e0(4);
      if ((char)piVar3[0x67] == '\0') {
        local_38 = 2;
        local_34 = 0x2497;
        local_30 = piVar7;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
      }
      local_18 = (int *)(int)(short)piVar8[4];
      local_1c = 0x1b;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_1c);
      local_1c._2_2_ = 0x13;
      goto LAB_00b94cf9;
    }
    if (sVar1 == 8) {
      FUN_006a6f20(0x32);
      (**(code **)(*piVar3 + 0x14))(0xe,0);
      if ((char)piVar3[0x67] == '\0') {
        local_38 = 2;
        local_34 = 0x2497;
        local_30 = piVar7;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
      }
      local_18 = (int *)(int)(short)piVar8[4];
      local_1c = 0x1b;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_1c);
      local_1c._2_2_ = 0x18;
      goto LAB_00b94cf9;
    }
    goto LAB_00b94d21;
  }
  local_8 = (**(code **)(*DAT_00d7c4e4 + 0x98))((int)(short)piVar8[5]);
  iVar2 = FUN_006a6bd0();
  if (iVar2 == 0x2b) {
    uVar5 = 0x37;
LAB_00b9491b:
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,&local_10);
  }
  else {
    iVar2 = FUN_006a6bd0();
    if (iVar2 == 0x2c) {
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x38,&local_10);
    }
    else {
      iVar2 = FUN_006a6bd0();
      if (iVar2 == 0x2d) {
        uVar5 = 0x39;
        goto LAB_00b9491b;
      }
    }
  }
  if (local_8 == 0) {
    return;
  }
  if (*(int *)(local_8 + 4) == 4) {
    FUN_006a6f10(0);
    (**(code **)(*piVar3 + 0x14))(0,0);
    FUN_006a63e0(1);
    local_c = (uint)(short)piVar8[4];
    local_10 = 0x1b;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_10);
    param_1 = (int *)*DAT_00d76b9c;
    puVar4 = (undefined4 *)FUN_00b920d0((short)piVar8[4],0x13,*(undefined2 *)((int)piVar8 + 0x16));
    pcVar6 = (code *)param_1[4];
    goto LAB_00b94d1d;
  }
  local_18 = (int *)(int)(short)piVar8[4];
  local_1c = 0x1b;
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_1c);
  local_c = *(uint *)(local_8 + 4);
  FUN_006d1740(&local_c);
  switch(local_c) {
  case 1:
    FUN_006a6f20(2);
    param_1 = (int *)*DAT_00d76b9c;
    uVar5 = FUN_00b920d0((short)piVar8[4],0xe,*(undefined2 *)((int)piVar8 + 0x16));
    (*(code *)param_1[4])(6,uVar5);
    break;
  case 2:
    FUN_006a6f20(3);
    param_1 = (int *)*DAT_00d76b9c;
    uVar5 = FUN_00b920d0((short)piVar8[4],0xf,*(undefined2 *)((int)piVar8 + 0x16));
    (*(code *)param_1[4])(6,uVar5);
    break;
  case 3:
    FUN_006a6f20(4);
    local_8 = *DAT_00d76b9c;
    uVar5 = FUN_00b920d0((short)piVar8[4],0x10,*(undefined2 *)((int)piVar8 + 0x16));
    goto LAB_00b94b1a;
  case 0x17:
    FUN_006a6f20(0x2d);
    param_1 = (int *)*DAT_00d76b9c;
    uVar5 = FUN_00b920d0((short)piVar8[4],0x16,*(undefined2 *)((int)piVar8 + 0x16));
    (*(code *)param_1[4])(6,uVar5);
    break;
  case 0x18:
    FUN_006a6f20(0x2c);
    local_8 = *DAT_00d76b9c;
    uVar5 = FUN_00b920d0((short)piVar8[4],0x17,*(undefined2 *)((int)piVar8 + 0x16));
LAB_00b94b1a:
    (**(code **)(local_8 + 0x10))(6,uVar5);
    piVar7 = param_1;
  }
  (**(code **)(*piVar3 + 0x14))(8,0);
  if ((char)piVar3[0x67] == '\0') {
    puVar4 = &local_38;
    local_38 = 2;
    local_34 = 0x2497;
    pcVar6 = *(code **)(*DAT_00d76b9c + 0x10);
    uVar5 = 7;
    local_30 = piVar7;
LAB_00b94d1f:
    (*pcVar6)(uVar5,puVar4);
  }
LAB_00b94d21:
  piVar3[0xe4] = 1;
LAB_00b94d2b:
  iVar2 = FUN_006a6bd0();
  if (iVar2 != 0) {
    param_1 = (int *)0xb8;
    iVar2 = *DAT_00d76b9c;
    uVar5 = FUN_006a6bd0(&param_1);
    (**(code **)(iVar2 + 0x10))(uVar5);
  }
LAB_00b94d5b:
  sVar1 = (short)piVar8[4];
  if (sVar1 == 0) {
    piVar8 = &local_8;
    local_8 = 0xb8;
    uVar5 = 0x2b;
  }
  else {
    if (sVar1 == 1) {
      local_c = 0xb8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2c,&local_c);
      return;
    }
    if (sVar1 != 2) {
      return;
    }
    piVar8 = (int *)&param_1;
    param_1 = (int *)0xb8;
    uVar5 = 0x2d;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,piVar8);
  return;
}



// --- FUN_00b94e00 @ 00b94e00 (173 bytes) ---

void FUN_00b94e00(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = param_1;
  iVar1 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar1);
  iVar1 = FUN_00624c70(iVar1);
  if (iVar1 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = (int)*(short *)(iVar2 + 0x10);
    FUN_00603a70(iVar1);
    iVar1 = FUN_00624c70(iVar1);
    *(undefined4 *)(iVar1 + 0x390) = 1;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = (int)*(short *)(iVar2 + 0x10);
  FUN_00603a70(iVar2);
  FUN_00624c70(iVar2);
  iVar2 = FUN_006a6bd0();
  if (iVar2 != 0) {
    param_1 = 0xb8;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar2,&param_1);
  }
  return;
}



// --- FUN_00b94eb0 @ 00b94eb0 (1858 bytes) ---

void FUN_00b94eb0(int param_1)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_c4;
  int local_c0;
  undefined4 local_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c366b3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = param_1;
  iVar4 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar4);
  piVar5 = (int *)FUN_00624c70(iVar4);
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  iVar4 = FUN_006a6bd0();
  if (*(short *)(iVar2 + 0x12) == 0) {
    switch(*(undefined2 *)(iVar2 + 0x14)) {
    case 0:
      iVar7 = (int)*(short *)(iVar2 + 0x10);
      FUN_005ef690(iVar7);
      FUN_00603a70();
      iVar7 = FUN_00624c70(iVar7);
      if (iVar7 != 0) {
        local_80 = (int)*(short *)(iVar2 + 0x10);
        local_84 = 0x19;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_84);
        iVar7 = (int)*(short *)(iVar2 + 0x10);
        FUN_005ef690(iVar7);
        FUN_00603a70();
        piVar5 = (int *)FUN_00624c70(iVar7);
        (**(code **)(*piVar5 + 0x14))(0xfffffffe,0);
        local_14 = 0xb9;
        (**(code **)(*DAT_00d76b9c + 0x10))(iVar4,&local_14);
        local_c0 = (int)*(short *)(iVar2 + 0x10);
        local_c4 = 0x1b;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_c4);
        ExceptionList = local_10;
        return;
      }
      break;
    case 1:
      if (*(short *)(iVar2 + 0x10) == 0) {
        cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa2);
        if (cVar3 != '\0') {
          (**(code **)(*DAT_00d76b9c + 0xc))(0xa2,0);
        }
        cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x113);
        if (cVar3 != '\0') {
          local_94 = 0x3ea;
          local_90 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x113,&local_94);
        }
      }
      FUN_006a8fb0();
      FUN_006a6b30(0x3f800000);
      FUN_006a7020(0);
      (**(code **)(*piVar5 + 0x14))(0xfffffffe,0);
      piVar5[0xe4] = 0;
      local_2c = 0xb9;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar4,&local_2c);
      local_b0 = (int)*(short *)(iVar2 + 0x10);
      local_b4 = 0x1b;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_b4);
      ExceptionList = local_10;
      return;
    case 2:
      FUN_006a8fb0();
      FUN_006a6b30(0x3f800000);
      FUN_006a7020(0);
      (**(code **)(*piVar5 + 0x14))(0xfffffffe,0);
      piVar5[0xe4] = 0;
      local_34 = 0xb9;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar4,&local_34);
      local_a0 = (int)*(short *)(iVar2 + 0x10);
      local_a4 = 0x1b;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_a4);
      ExceptionList = local_10;
      return;
    case 3:
      FUN_006a8fb0();
      FUN_006a6b30(0x3f800000);
      FUN_006a7020(0);
      (**(code **)(*piVar5 + 0x14))(0xfffffffe,0);
      piVar5[0xe4] = 0;
      local_3c = 0xb9;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar4,&local_3c);
      local_78 = (int)*(short *)(iVar2 + 0x10);
      local_7c = 0x1b;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_7c);
      uVar6 = 0;
      goto LAB_00b955d3;
    }
  }
  else {
    switch(*(undefined2 *)(iVar2 + 0x14)) {
    case 0:
      if (piVar5[0xe4] != 2) {
        local_98 = (int)*(short *)(iVar2 + 0x10);
        local_9c = 0x18;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_9c);
        (**(code **)(*DAT_00d76b9c + 0x80))(0x1f);
        local_88 = (int)*(short *)(iVar2 + 0x10);
        local_8c = 0x1b;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_8c);
        local_5c = *(undefined2 *)(iVar2 + 0x10);
        local_60 = 0x1a;
        local_5a = 0xd;
        local_58 = 0;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_60);
        pcVar1 = *(code **)(*piVar5 + 0x14);
        piVar5[0xe4] = 2;
        (*pcVar1)(0xb,0);
        if (iVar4 != 0) {
          local_38 = 0xb8;
          (**(code **)(*DAT_00d76b9c + 0x10))(iVar4,&local_38);
        }
        FUN_005ef690();
        FUN_00603a70();
        FUN_0068e670(0x191,0);
        FUN_004128c0(&DAT_00c8e330);
        local_8 = 0;
        FUN_005ef690();
        piVar5 = (int *)FUN_00603a70();
        uVar6 = FUN_00610b50("s92041",&param_1,0x3f800000,2);
        local_8._0_1_ = 1;
        (**(code **)(*piVar5 + 0x1c))(uVar6);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006702d0();
        local_8 = 0xffffffff;
        FUN_00401710();
        ExceptionList = local_10;
        return;
      }
      break;
    case 1:
      if (piVar5[0xe4] != 3) {
        if ((*(short *)(iVar2 + 0x10) == 0) && ((short)piVar5[0x78] != 0)) {
          (**(code **)(*DAT_00d76b9c + 8))(0xa2);
        }
        piVar5[0xe4] = 3;
        if (iVar4 != 0) {
          local_24 = 0xbc;
          (**(code **)(*DAT_00d76b9c + 0x10))(iVar4,&local_24);
          local_20 = 0xc3;
          (**(code **)(*DAT_00d76b9c + 0x10))(iVar4,&local_20);
        }
        local_70 = (int)*(short *)(iVar2 + 0x10);
        local_74 = 0x1b;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_74);
        local_50 = *(undefined2 *)(iVar2 + 0x10);
        local_54 = 0x1a;
        local_4e = 0x14;
        local_4c = 0;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_54);
        ExceptionList = local_10;
        return;
      }
      break;
    case 2:
      if (piVar5[0xe4] != 8) {
        piVar5[0xe4] = 8;
        local_30 = 0xbc;
        iVar4 = *DAT_00d76b9c;
        uVar6 = FUN_006a6bd0(&local_30);
        (**(code **)(iVar4 + 0x10))(uVar6);
        local_28 = 0xcc;
        iVar4 = *DAT_00d76b9c;
        uVar6 = FUN_006a6bd0(&local_28);
        (**(code **)(iVar4 + 0x10))(uVar6);
        local_a8 = (int)*(short *)(iVar2 + 0x10);
        local_ac = 0x1b;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_ac);
        local_68 = *(undefined2 *)(iVar2 + 0x10);
        local_6c = 0x1a;
        local_66 = 0x12;
        local_64 = 0;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_6c);
        ExceptionList = local_10;
        return;
      }
      break;
    case 3:
      if (piVar5[0xe4] == 9) {
        ExceptionList = local_10;
        return;
      }
      piVar5[0xe4] = 9;
      local_18 = 0xbc;
      iVar4 = *DAT_00d76b9c;
      uVar6 = FUN_006a6bd0(&local_18);
      (**(code **)(iVar4 + 0x10))(uVar6);
      local_1c = 0xc3;
      iVar4 = *DAT_00d76b9c;
      uVar6 = FUN_006a6bd0(&local_1c);
      (**(code **)(iVar4 + 0x10))(uVar6);
      local_b8 = (int)*(short *)(iVar2 + 0x10);
      local_bc = 0x1b;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_bc);
      local_44 = *(undefined2 *)(iVar2 + 0x10);
      local_48 = 0x1a;
      local_42 = 0x14;
      local_40 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_48);
      uVar6 = 1;
LAB_00b955d3:
      FUN_00604210(uVar6);
      FUN_0067eca0(uVar6);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b95620 @ 00b95620 (172 bytes) ---

void FUN_00b95620(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  iVar1 = param_1;
  (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x84))(0x4b);
  (**(code **)(*DAT_00d76b9c + 8))(0x4b);
  param_1 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4b,&param_1);
  local_8 = *(undefined4 *)(iVar1 + 0x10);
  local_c = 0xd3;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4b,&local_c);
  return;
}



// --- FUN_00b956d0 @ 00b956d0 (137 bytes) ---

void FUN_00b956d0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603a70();
  (**(code **)(*piVar2 + 0x84))(0x53);
  cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0x53);
  if (cVar1 != '\0') {
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x53,&param_1);
  }
  return;
}



// --- FUN_00b95760 @ 00b95760 (486 bytes) ---

void FUN_00b95760(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if (*(short *)(param_1 + 0x14) == 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_006271d0();
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(undefined4 *)(param_1 + 0x18));
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    local_c = 0xee;
    local_8 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
    local_c = 0xee;
    local_8 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
    return;
  }
  if (*(short *)(param_1 + 0x14) == 2) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    iVar2 = FUN_00603a70();
    *(undefined2 *)(iVar2 + 0x2d4) = uVar1;
    local_c = 0xee;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
    local_8 = *(short *)(param_1 + 0x10) * 100;
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    *(undefined2 *)(iVar2 + 0x2d4) = 0;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    iVar2 = FUN_00603a70();
    *(undefined2 *)(iVar2 + 0x2d0) = uVar1;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar1 = *(undefined2 *)(param_1 + 0x12);
    iVar2 = FUN_00603a70();
    *(undefined2 *)(iVar2 + 0x2d2) = uVar1;
    local_c = 0xee;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
    local_8 = (int)*(short *)(param_1 + 0x10);
  }
  local_c = 0xef;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
  return;
}



// --- FUN_00b95950 @ 00b95950 (339 bytes) ---

void FUN_00b95950(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  cVar1 = *(char *)(param_1 + 0x12);
  if (cVar1 != '\x04') {
    if ((cVar1 == '\x05') || (cVar1 == '\x06')) {
      (**(code **)(*DAT_00d76b9c + 8))(0x91);
      puVar3 = &local_c;
      local_c = 0xf1;
      local_8 = param_1;
      uVar2 = 0x91;
    }
    else {
      (**(code **)(*DAT_00d76b9c + 8))(0x59);
      local_c = 0xf0;
      local_8 = param_1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x59,&local_c);
      if (*(char *)(param_1 + 0x12) != '\x01') {
        if (*(char *)(param_1 + 0x12) == '\x02') {
          local_c = FUN_005f96d0(0x2611);
          local_10 = 1;
          local_8 = 0xffffff;
          (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_10);
        }
        goto LAB_00b95a3d;
      }
      local_c = FUN_005f96d0(0x2610);
      puVar3 = &local_10;
      local_10 = 1;
      local_8 = 0xffffff;
      uVar2 = 3;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,puVar3);
  }
LAB_00b95a3d:
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_006271d0();
  local_c = 0xee;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
  local_c = 0xee;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
  return;
}



// --- FUN_00b95ab0 @ 00b95ab0 (131 bytes) ---

void FUN_00b95ab0(int param_1)

{
  int *piVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603a70();
  (**(code **)(*piVar1 + 0x84))(0x77);
  local_8 = *(undefined4 *)(param_1 + 0x14);
  local_c = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x77,&local_c);
  return;
}



// --- FUN_00b95b40 @ 00b95b40 (208 bytes) ---

void FUN_00b95b40(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x58);
  iVar2 = param_1;
  if (cVar3 == '\0') {
    (**(code **)(*DAT_00d76b9c + 8))(0x58);
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&param_1);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&param_1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar1 = *(undefined2 *)(iVar2 + 0x1c);
    iVar4 = FUN_00603a70();
    *(undefined2 *)(iVar4 + 0x2e4) = uVar1;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    *(undefined4 *)(iVar4 + 0x29c) = *(undefined4 *)(iVar2 + 0x18);
  }
  local_c = 0x14f;
  local_8 = iVar2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
  return;
}



// --- FUN_00b95c10 @ 00b95c10 (171 bytes) ---

void FUN_00b95c10(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = param_1;
  uVar1 = *(undefined2 *)(param_1 + 0x10);
  iVar4 = FUN_00603a70();
  *(undefined2 *)(iVar4 + 0x2d0) = uVar1;
  if (*(int *)(iVar2 + 0x10) == 0) {
    cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))();
    if (cVar3 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
      return;
    }
  }
  else {
    cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x58);
    if (cVar3 == '\0') {
      (**(code **)(*DAT_00d76b9c + 8))(0x58);
      param_1 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&param_1);
    }
  }
  return;
}



// --- FUN_00b95cc0 @ 00b95cc0 (185 bytes) ---

void FUN_00b95cc0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = (int)*(short *)(param_1 + 0x10);
  FUN_00603a70(iVar2);
  iVar2 = FUN_00624c70(iVar2);
  if (iVar2 != 0) {
    FUN_006a71d0(*(undefined2 *)(param_1 + 0x12),*(undefined2 *)(param_1 + 0x14),
                 *(undefined2 *)(param_1 + 0x16),*(undefined2 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                 *(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x30),
                 *(undefined2 *)(param_1 + 0x32),*(undefined2 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                 *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
                 *(undefined4 *)(param_1 + 0x48));
    if (*(char *)(param_1 + 0x4c) != '\0') {
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa3);
      if (cVar1 == '\0') {
        (**(code **)(*DAT_00d76b9c + 8))(0xa3);
      }
    }
  }
  return;
}



// --- FUN_00b95d80 @ 00b95d80 (555 bytes) ---

void FUN_00b95d80(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1;
  if (*(char *)(param_1 + 0x11) == '\0') {
    if (*(char *)(param_1 + 0x10) == '\0') {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa6);
      if (cVar2 != '\0') {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa6,&local_c);
      }
    }
    if (*(char *)(iVar1 + 0x10) != '\x01') goto LAB_00b95efb;
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa5);
    if (cVar2 == '\0') goto LAB_00b95efb;
    local_c = 0x3ea;
    local_8 = 1;
    uVar4 = 0xa5;
LAB_00b95eee:
    puVar5 = &local_c;
  }
  else {
    uVar4 = 0xb;
    FUN_00604210(0xb);
    cVar2 = FUN_0067ef70(uVar4);
    if ((cVar2 == '\0') || (DAT_00d7ba0d < '\x06')) {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2456);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      uVar4 = 7;
      goto LAB_00b95eee;
    }
    if (*(char *)(iVar1 + 0x10) == '\0') {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa6);
      if (cVar2 == '\0') {
        (**(code **)(*DAT_00d76b9c + 8))(0xa6);
      }
    }
    if (*(char *)(iVar1 + 0x10) != '\x01') goto LAB_00b95efb;
    DAT_00d7ba0f = *(undefined1 *)(iVar1 + 0x12);
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xa5);
    if (cVar2 != '\0') {
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xa5,&param_1);
      goto LAB_00b95efb;
    }
    puVar5 = &param_1;
    param_1 = 0x3e9;
    uVar4 = 0xa5;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar5);
LAB_00b95efb:
  if (*(int *)(iVar1 + 0x14) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x88))(*(undefined4 *)(iVar1 + 0x14));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x80))(*(undefined4 *)(iVar1 + 0x14),0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603a70();
    (**(code **)(*piVar3 + 0x84))(0xa6 - (uint)(*(char *)(iVar1 + 0x10) != '\0'));
    DAT_00d7ba26 = *(undefined1 *)(iVar1 + 0x13);
    return;
  }
  DAT_00d7ba26 = *(undefined1 *)(iVar1 + 0x13);
  return;
}



// --- FUN_00b95fb0 @ 00b95fb0 (142 bytes) ---

void FUN_00b95fb0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb3);
  if (cVar1 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603a70();
    (**(code **)(*piVar2 + 0x80))(*(undefined4 *)(param_1 + 0x10),0);
    param_1 = 0x15f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xb3,&param_1);
    local_c = 0x3ea;
    local_8 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  }
  return;
}



// --- FUN_00b96040 @ 00b96040 (72 bytes) ---

void FUN_00b96040(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x1c) == 0) ||
     (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 3 == 0)) {
    FUN_004dd294();
  }
  puVar1 = *(undefined2 **)(param_1 + 0x1c);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  *(undefined2 *)(iVar2 + 0x36a) = *puVar1;
  return;
}



// --- FUN_00b96090 @ 00b96090 (325 bytes) ---

void FUN_00b96090(int param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  FUN_005f3560(0);
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24da);
  if (*(uint *)(iVar6 + 0x18) < 0x10) {
    local_8 = iVar6 + 4;
  }
  else {
    local_8 = *(int *)(iVar6 + 4);
  }
  local_c = 0xa8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
  bVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x3b);
  bVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x3c);
  bVar4 = (**(code **)(*DAT_00d76b9c + 8))(0x3d);
  bVar5 = (**(code **)(*DAT_00d76b9c + 8))(0x83);
  if ((bVar2 & 1 & bVar3 & bVar4 & bVar5) == 0) {
    FUN_005ec950();
    FUN_005ec9b0();
    return;
  }
  FUN_0060e3b0();
  iVar1 = param_1;
  iVar6 = param_1 + 0xa8;
  FUN_0060eb40(iVar6);
  FUN_0060e3c0(*(undefined2 *)(iVar1 + 0xa4));
  uVar7 = FUN_0060e440();
  local_c = FUN_0060e460();
  local_10 = 0xa3;
  local_8 = uVar7 & 0xffff;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,&local_10);
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x14))(iVar6,*(undefined2 *)(iVar1 + 0xa4));
  param_1 = 0xa1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&param_1);
  DAT_00d75930 = 5;
  return;
}



// --- FUN_00b961e0 @ 00b961e0 (566 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b961e0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  iVar3 = FUN_0060e3b0();
  cVar2 = FUN_0060e4c0();
  if (cVar2 != '\0') {
    (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x28))(*(undefined4 *)(iVar3 + 0x13c));
    FUN_0060e3e0(0);
    FUN_0060e410(0);
    return;
  }
  iVar3 = FUN_0060aa80();
  *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x2c);
  *(undefined4 *)(iVar3 + 0x2c) = 0x14;
  if (DAT_00d7592c != 6) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24de);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 0xa8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
  }
  local_8 = 0xb1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,&local_8);
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  iVar3 = param_1;
  *(undefined4 *)(DAT_00d75734 + 0x58) = *(undefined4 *)(DAT_00d75734 + 0x30);
  FUN_005f7f70(param_1);
  FUN_005f3560(0);
  if (*(int *)(DAT_00d7b87c + 8) != 0) {
    piVar1 = *(int **)(DAT_00d7b87c + 8);
    if (piVar1 != (int *)0x0) {
      (*(code *)**(undefined4 **)(*(int *)(*piVar1 + 4) + (int)piVar1))(1);
    }
    *(undefined4 *)(DAT_00d7b87c + 8) = 0;
  }
  iVar4 = FUN_0060e470();
  if (iVar4 != 0) {
    DAT_00d75930 = 7;
    return;
  }
  FUN_00663c50();
  FUN_00663c60();
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  *(undefined1 *)(DAT_00d75734 + 0x60) = 1;
  FUN_00663c10(_DAT_00d7136c);
  param_1 = 0xa4;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&param_1);
  if (*(int *)(iVar3 + 0x14) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2;
  }
  local_c = 0xaf;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,&local_c);
  if ((*(int *)(iVar3 + 0x14) == 0) || (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2 == 0))
  {
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    if (*(int *)(DAT_00d75734 + 0x58) == 0) {
      cVar2 = FUN_005f5810();
      if (cVar2 == '\0') {
        return;
      }
      goto LAB_00b963c9;
    }
  }
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  cVar2 = FUN_005f7b60();
  if (cVar2 == '\0') {
    FUN_005ec950();
    FUN_005ec9b0();
    return;
  }
LAB_00b963c9:
  iVar3 = FUN_0060aa80();
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar3 + 0x28);
  DAT_00d75930 = 6;
  return;
}



// --- FUN_00b96420 @ 00b96420 (184 bytes) ---

void FUN_00b96420(int param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  int local_8;
  
  (**(code **)(*DAT_00d76b9c + 8))(0x3a);
  if ((param_1 == 0) || (*(char *)(param_1 + 0x10) == '\0')) {
    if (DAT_00d7592c != 5) {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24e1);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
      return;
    }
    uVar1 = 0x24e2;
  }
  else {
    uVar1 = 0x2b91;
  }
  local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  if (*(uint *)(local_8 + 0x18) < 0x10) {
    local_8 = local_8 + 4;
  }
  else {
    local_8 = *(int *)(local_8 + 4);
  }
  local_c = 0x9e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
  return;
}



// --- FUN_00b964e0 @ 00b964e0 (139 bytes) ---

void FUN_00b964e0(int param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  int local_8;
  
  FUN_005f3560(0);
  switch(*(undefined2 *)(param_1 + 0x10)) {
  case 0:
    uVar1 = 0x2490;
    break;
  case 1:
    uVar1 = 0x2491;
    break;
  case 2:
    uVar1 = 0x2492;
    break;
  case 3:
    uVar1 = 0x2493;
    break;
  case 4:
    uVar1 = 0x2494;
    break;
  case 5:
    uVar1 = 0x2bd3;
    break;
  default:
    goto switchD_00b964fc_caseD_6;
  case 0xb:
    uVar1 = 0x2461;
    break;
  case 0xc:
    uVar1 = 0x2462;
  }
  local_8 = FUN_005f96d0(uVar1);
  if (local_8 != 0) {
    local_c = 0x9e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
  }
switchD_00b964fc_caseD_6:
  return;
}



// --- FUN_00b965a0 @ 00b965a0 (234 bytes) ---

void FUN_00b965a0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 *local_8;
  
  (**(code **)(*DAT_00d76b9c + 8))(0x58);
  puVar1 = (undefined4 *)FUN_00401370(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 30000;
    *(undefined2 *)(puVar1 + 4) = 1;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *(undefined1 *)(puVar1 + 5) = 1;
    *puVar1 = &PTR_FUN_00cc4a80;
  }
  FUN_00a24ea0(puVar1,30000);
  local_8 = (undefined4 *)param_1;
  local_c = 0xec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
  local_c = 0x34;
  local_8 = puVar1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  FUN_00602f70(*(undefined4 *)(*(int *)(iVar2 + 0x324) + 4));
  *(int *)(*(int *)(iVar2 + 0x324) + 4) = *(int *)(iVar2 + 0x324);
  *(undefined4 *)(iVar2 + 0x328) = 0;
  *(undefined4 *)*(undefined4 *)(iVar2 + 0x324) = *(undefined4 *)(iVar2 + 0x324);
  *(int *)(*(int *)(iVar2 + 0x324) + 8) = *(int *)(iVar2 + 0x324);
  return;
}



// --- FUN_00b96690 @ 00b96690 (494 bytes) ---

void FUN_00b96690(int param_1)

{
  int iVar1;
  int *piVar2;
  HANDLE hProcess;
  uint uVar3;
  undefined4 *puVar4;
  SIZE_T dwMinimumWorkingSetSize;
  SIZE_T dwMaximumWorkingSetSize;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = param_1;
  if (*(char *)(param_1 + 0xa6) == '\0') {
    piVar2 = (int *)FUN_0060f850();
    (**(code **)(*piVar2 + 8))();
    FUN_005ec950();
    FUN_005f2400(1);
    FUN_00a33510();
    if (DAT_00d76b9c != (int *)0x0) {
      (**(code **)(*DAT_00d76b9c + 0x24))();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603b20(0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_005f3160();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00604880();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_006042c0();
    FUN_0060e3f0(0);
    dwMaximumWorkingSetSize = 0xffffffff;
    dwMinimumWorkingSetSize = 0xffffffff;
    hProcess = GetCurrentProcess();
    SetProcessWorkingSetSize(hProcess,dwMinimumWorkingSetSize,dwMaximumWorkingSetSize);
    FUN_006005a0();
    (**(code **)(*DAT_00d76b9c + 8))(0x3a);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&param_1);
    (**(code **)(*DAT_00d76b9c + 8))(0x48);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&param_1);
    (**(code **)(*DAT_00d76b9c + 8))(0x3c);
    (**(code **)(*DAT_00d76b9c + 8))(0x3d);
    (**(code **)(*DAT_00d76b9c + 8))(0x3b);
    (**(code **)(*DAT_00d76b9c + 8))(0x83);
    FUN_0060e3b0();
    FUN_0060eb40(iVar1 + 0xa8);
    FUN_0060e3c0(*(undefined2 *)(iVar1 + 0xa4));
    uVar3 = FUN_0060e440();
    local_c = FUN_0060e460();
    local_10 = 0xa3;
    puVar4 = &local_10;
    local_8 = uVar3 & 0xffff;
  }
  else {
    (**(code **)(*DAT_00d76b9c + 8))(0x3b);
    FUN_0060eb40(iVar1 + 0xa8);
    param_1 = 0x12a;
    puVar4 = &param_1;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,puVar4);
  return;
}



// --- FUN_00b96880 @ 00b96880 (631 bytes) ---

void FUN_00b96880(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c366c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  bVar5 = *(short *)(iVar1 + 0xc) != *(short *)(iVar2 + 0x200);
  if (!bVar5) {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    local_8 = 0;
    FUN_0060e3c0(*(undefined2 *)(iVar1 + 4));
    FUN_0060e840(*(undefined2 *)(iVar1 + 4),local_3c,1);
    FUN_0060e780(local_3c);
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
  }
  FUN_0060aef0(0);
  FUN_00a333c0(6);
  piVar3 = (int *)FUN_0060f850();
  (**(code **)(*piVar3 + 8))();
  FUN_005ec950();
  FUN_005f2400(bVar5);
  FUN_00a33510();
  if (DAT_00d76b9c != (int *)0x0) {
    (**(code **)(*DAT_00d76b9c + 0x24))();
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603b20(0);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_005f3160();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00604880();
  FUN_0060e3f0(0);
  DAT_00d75930 = 6;
  (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x14))(*(undefined2 *)(iVar1 + 4));
  if (*(short *)(iVar1 + 0xe) == 0) {
    FUN_006005a0();
    (**(code **)(*DAT_00d76b9c + 8))(0x3a);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&param_1);
    (**(code **)(*DAT_00d76b9c + 8))(0x48);
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&param_1);
    (**(code **)(*DAT_00d76b9c + 8))(0x3c);
    (**(code **)(*DAT_00d76b9c + 8))(0x3d);
    (**(code **)(*DAT_00d76b9c + 8))(0x3b);
    (**(code **)(*DAT_00d76b9c + 8))(0x83);
    uVar4 = FUN_0060e440();
    local_1c = FUN_0060e460();
    local_20 = 0xa3;
    local_18 = uVar4 & 0xffff;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,&local_20);
    local_14 = 0xa4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_14);
  }
  else {
    FUN_0060d320(*(undefined2 *)(iVar1 + 0xc));
    FUN_0060e3e0(*(undefined4 *)(iVar1 + 8));
    FUN_0060e410(1);
  }
  FUN_0060aef0(1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b96b00 @ 00b96b00 (598 bytes) ---

void FUN_00b96b00(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int local_c;
  int local_8;
  
  iVar3 = FUN_00604210();
  iVar6 = param_1;
  if (iVar3 != 0) {
    *(undefined2 *)(iVar3 + 0x143a) = *(undefined2 *)(param_1 + 0x28);
    *(undefined2 *)(iVar3 + 0x1448) = *(undefined2 *)(param_1 + 0x2a);
    if (*(short *)(param_1 + 0x10) == -1) {
      if (*(short *)(param_1 + 0x12) == 1) {
        *(undefined4 *)(iVar3 + 0x144c) = *(undefined4 *)(param_1 + 0x14);
        (**(code **)(*DAT_00d76b9c + 8))(0xd0);
        return;
      }
      if (*(short *)(param_1 + 0x12) != 2) {
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xcf,&param_1);
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&param_1);
        param_1 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&param_1);
        return;
      }
      *(undefined4 *)(iVar3 + 0x144c) = *(undefined4 *)(param_1 + 0x14);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&param_1);
      return;
    }
    FUN_006825b0(&local_c,(short *)(param_1 + 0x10));
    iVar1 = *(int *)(iVar3 + 0x1430);
    if ((local_c == 0) || (local_c != iVar3 + 0x142c)) {
      FUN_004dd294();
    }
    if (local_8 != iVar1) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(local_8 + 0x10);
      param_1 = (uint)*(ushort *)(iVar3 + 2);
      *(undefined2 *)(iVar3 + 2) = *(undefined2 *)(iVar6 + 0x12);
      puVar4 = (undefined4 *)FUN_0060f2f0(0);
      *puVar4 = *(undefined4 *)(iVar6 + 0x14);
      puVar4 = (undefined4 *)FUN_0060f2f0(1);
      *puVar4 = *(undefined4 *)(iVar6 + 0x18);
      puVar4 = (undefined4 *)FUN_0060f2f0(2);
      *puVar4 = *(undefined4 *)(iVar6 + 0x1c);
      puVar4 = (undefined4 *)FUN_0060f2f0(3);
      *puVar4 = *(undefined4 *)(iVar6 + 0x20);
      puVar4 = (undefined4 *)FUN_0060f2f0(4);
      *puVar4 = *(undefined4 *)(iVar6 + 0x24);
      piVar2 = DAT_00d7c4e4;
      if ((param_1 & 0xffff) + 1 == (uint)*(ushort *)(iVar3 + 2)) {
        puVar5 = (undefined2 *)FUN_0087bd80();
        iVar6 = (**(code **)(*piVar2 + 0xcc))(*puVar5);
        if (*(uint *)(iVar6 + 0x7c) < 0x10) {
          iVar6 = iVar6 + 0x68;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x68);
        }
        FUN_0060ca20(iVar6,1,0,0,0xffffff);
      }
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xcf,&param_1);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd0,&param_1);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&param_1);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xce,&param_1);
    }
  }
  return;
}



// --- FUN_00b96d60 @ 00b96d60 (140 bytes) ---

void FUN_00b96d60(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  FUN_0062a1f0(&local_c,param_1 + 0x10);
  iVar1 = *(int *)(iVar2 + 0x330);
  if ((local_c == 0) || (local_c != iVar2 + 0x32c)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *(undefined4 *)(local_8 + 0x34) = *(undefined4 *)(param_1 + 0x14);
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *(undefined4 *)(local_8 + 0x38) = *(undefined4 *)(param_1 + 0x18);
  }
  return;
}



// --- FUN_00b96df0 @ 00b96df0 (664 bytes) ---

void FUN_00b96df0(int param_1)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined1 local_60 [4];
  undefined4 local_5c;
  uint local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = DAT_00d7c4e4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c366ef;
  local_10 = ExceptionList;
  sVar1 = *(short *)(param_1 + 0x10);
  if (sVar1 == 10) {
    ExceptionList = &local_10;
    FUN_004095b0(param_1 + 0x14,0,0xffffffff);
    iVar4 = (**(code **)(*piVar2 + 0x3c))(local_44);
    local_8 = 0;
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      local_18 = iVar4 + 4;
    }
    else {
      local_18 = *(uint *)(iVar4 + 4);
    }
    local_14 = *(int *)(param_1 + 0x30);
    local_1c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_1c);
  }
  else if ((*(short *)(param_1 + 0x12) == 0) || (sVar1 != 9)) {
    if (sVar1 == 0xb) {
      ExceptionList = &local_10;
      FUN_004095b0(param_1 + 0x14,0,0xffffffff);
      local_14 = (**(code **)(*piVar2 + 0x3c))(local_44);
      local_8 = 2;
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
      local_18 = (uint)*(ushort *)(param_1 + 0x12);
      local_1c = 0x16f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_1c);
      local_8 = 0xffffffff;
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
      if (*(short *)(param_1 + 0x12) < 1) {
        ExceptionList = local_10;
        return;
      }
      cVar3 = FUN_005ebf40(param_1 + 0x14,&DAT_00c4f132);
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return;
      }
      local_14 = (int)*(short *)(param_1 + 0x12);
      local_18 = 0x170;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_18);
      ExceptionList = local_10;
      return;
    }
    ExceptionList = &local_10;
    FUN_004095b0(param_1 + 0x14,0,0xffffffff);
    local_20 = (**(code **)(*piVar2 + 0x3c))(local_60);
    local_8 = 3;
    if (*(uint *)(local_20 + 0x18) < 0x10) {
      local_20 = local_20 + 4;
    }
    else {
      local_20 = *(int *)(local_20 + 4);
    }
    local_24 = (uint)*(ushort *)(param_1 + 0x10);
    local_28 = 0x106;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_28);
    local_40 = local_5c;
    local_2c = local_48;
  }
  else {
    ExceptionList = &local_10;
    FUN_004095b0(param_1 + 0x14,0,0xffffffff);
    local_14 = (**(code **)(*piVar2 + 0x3c))(local_44);
    local_8 = 1;
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    local_18 = (uint)*(ushort *)(param_1 + 0x12);
    local_1c = 0x108;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_1c);
  }
  if (local_2c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_40);
}



// --- FUN_00b97090 @ 00b97090 (546 bytes) ---

void FUN_00b97090(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 **local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36701;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d76b9c + 8))(0x78);
  iVar5 = param_1;
  local_18 = 0x117;
  local_14 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x78,&local_18);
  param_1 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x78,&param_1);
  iVar3 = FUN_00604210();
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 **)((uint)local_38[0] & 0xffffff00);
  FUN_004095b0(iVar3 + 0x2ec,0,0xffffffff);
  local_8 = 0;
  pppuVar4 = (undefined4 ***)local_38[0];
  if (local_24 < 0x10) {
    pppuVar4 = local_38;
  }
  iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar5 + 0x2c),pppuVar4,local_28);
  if (iVar3 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar6 = *(undefined4 *)(iVar5 + 0x14);
    uVar7 = 1;
    FUN_00603a70(uVar6,1);
    cVar2 = FUN_00625390(uVar6,uVar7);
    if (cVar2 != '\0') {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x290e);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
        uVar6 = 0xff0000;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
        uVar6 = 0xff0000;
      }
      goto LAB_00b971bd;
    }
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x290d);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  uVar6 = 0xff;
LAB_00b971bd:
  FUN_0060ca20(iVar5,1,0,1,uVar6);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar5 = FUN_00603a70();
  local_14 = **(int **)(iVar5 + 0x33c);
  iVar5 = iVar5 + 0x338;
  param_1 = iVar5;
  local_18 = iVar5;
  while( true ) {
    iVar1 = local_14;
    iVar3 = local_18;
    local_1c = *(int *)(iVar5 + 4);
    if ((local_18 == 0) || (local_18 != iVar5)) {
      FUN_004dd294();
    }
    if (iVar1 == local_1c) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar1 + 0x10);
      if (iVar5 != 0) {
        if (0xf < *(uint *)(iVar5 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar5 + 8));
        }
        *(undefined4 *)(iVar5 + 0x1c) = 0xf;
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(undefined1 *)(iVar5 + 8) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      if (iVar1 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
      iVar5 = param_1;
    }
    FUN_00b36cd0();
  }
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b972c0 @ 00b972c0 (980 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b972c0(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  HANDLE hProcess;
  SIZE_T dwMinimumWorkingSetSize;
  SIZE_T dwMaximumWorkingSetSize;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 local_5;
  
  if (DAT_00d7592c != 8) {
    return;
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"[EnterNodeNodeData]\n");
  iVar2 = param_1;
  FUN_004095b0(param_1 + 0x20,0,0xffffffff);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  sVar1 = *(short *)(iVar2 + 0x10);
  if (((int)sVar1 == (uint)*(ushort *)(DAT_00d75748 + 4)) && (sVar1 != 0x206)) {
    FUN_0060c1a0();
  }
  else {
    FUN_0060d320(sVar1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    *(undefined2 *)(iVar4 + 0x368) = 0;
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xcd,&local_10);
    iVar4 = FUN_0060aa80();
    local_c = (uint)*(byte *)(iVar4 + 0x17a);
    local_10 = 0x45;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_10);
  }
  DAT_00d76a81 = 1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = iVar2;
  FUN_00603a70(iVar2);
  FUN_00628f50(iVar4);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0068b2d0();
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  if (((int)*(short *)(iVar2 + 0x10) != (uint)*(ushort *)(DAT_00d75748 + 4)) ||
     (*(short *)(iVar2 + 0x10) == 0x206)) {
    FUN_00601e00();
  }
  local_1c = *(undefined4 *)(iVar2 + 0x14);
  local_18 = *(undefined4 *)(iVar2 + 0x18);
  local_14 = _DAT_00c8e2b4;
  FUN_005ec950();
  FUN_005f24a0(&local_1c,1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  piVar5 = (int *)FUN_0062ec60();
  (**(code **)(*piVar5 + 0x1c))(*(undefined4 *)(iVar2 + 0x1c));
  FUN_00604210();
  FUN_00699b70(*(undefined2 *)(iVar2 + 0x10),0);
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_10);
  FUN_00635ce0();
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_10);
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa1,&local_10);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&param_1);
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_10);
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x80,&local_10);
  dwMaximumWorkingSetSize = 0xffffffff;
  dwMinimumWorkingSetSize = 0xffffffff;
  hProcess = GetCurrentProcess();
  SetProcessWorkingSetSize(hProcess,dwMinimumWorkingSetSize,dwMaximumWorkingSetSize);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_006242f0();
  if (cVar3 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar3 = FUN_00624580();
    if (cVar3 == '\0') {
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_10);
      local_10 = 0x114;
      local_c = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_10);
      goto LAB_00b97644;
    }
  }
  param_1 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&param_1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar3 = FUN_006242f0();
  if (cVar3 != '\0') {
    local_10 = 0xee;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_10);
    local_10 = 0xee;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_10);
  }
LAB_00b97644:
  local_10 = 0x3ea;
  local_c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_10);
  (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,0);
  DAT_00d7bd9c = 0;
  DAT_00d7bda0 = 0;
  DAT_00d7bda4 = 0;
  FUN_009bb530(0);
  return;
}



// --- FUN_00b976a0 @ 00b976a0 (126 bytes) ---

void FUN_00b976a0(int param_1)

{
  byte bVar1;
  int *piVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    bVar1 = (**(code **)(*piVar2 + 4))();
    if ((bVar1 & 7) == 7) {
      FUN_0066c600();
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603af0(*(undefined4 *)(param_1 + 0x10),1,1);
  FUN_00611610(*(undefined4 *)(param_1 + 0x10));
  return;
}



// --- FUN_00b97720 @ 00b97720 (188 bytes) ---

void FUN_00b97720(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 auStack_5c [4];
  undefined1 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_38 [4];
  undefined4 local_34;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = DAT_00d7c4e4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36713;
  local_10 = ExceptionList;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = 0;
  ExceptionList = &local_10;
  FUN_004095b0(param_1 + 0x10,0,0xffffffff);
  local_18 = (**(code **)(*piVar2 + 0x3c))(local_38);
  local_8 = 0;
  if (*(uint *)(local_18 + 0x18) < 0x10) {
    local_18 = local_18 + 4;
  }
  else {
    local_18 = *(int *)(local_18 + 4);
  }
  puVar1 = (undefined1 *)(param_1 + 0x2c);
  param_1 = CONCAT31((int3)((uint)auStack_5c >> 8),*puVar1);
  local_14 = param_1;
  local_1c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b977e0 @ 00b977e0 (183 bytes) ---

void FUN_00b977e0(int param_1)

{
  int *piVar1;
  undefined1 local_38 [4];
  undefined4 local_34;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = DAT_00d7c4e4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36725;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004095b0(param_1 + 0x14,0,0xffffffff);
  local_14 = (**(code **)(*piVar1 + 0x3c))(local_38);
  local_8 = 0;
  if (*(uint *)(local_14 + 0x18) < 0x10) {
    local_14 = local_14 + 4;
  }
  else {
    local_14 = *(int *)(local_14 + 4);
  }
  local_18 = (uint)*(ushort *)(param_1 + 0x10);
  local_1c = 2;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b978a0 @ 00b978a0 (188 bytes) ---

void FUN_00b978a0(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined1 auStack_5c [4];
  undefined1 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_38 [4];
  undefined4 local_34;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = DAT_00d7c4e4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36737;
  local_10 = ExceptionList;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = 0;
  ExceptionList = &local_10;
  FUN_004095b0(param_1 + 0x10,0,0xffffffff);
  local_18 = (**(code **)(*piVar2 + 0x3c))(local_38);
  local_8 = 0;
  if (*(uint *)(local_18 + 0x18) < 0x10) {
    local_18 = local_18 + 4;
  }
  else {
    local_18 = *(int *)(local_18 + 4);
  }
  puVar1 = (undefined1 *)(param_1 + 0x2c);
  param_1 = CONCAT31((int3)((uint)auStack_5c >> 8),*puVar1);
  local_14 = param_1;
  local_1c = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b97960 @ 00b97960 (45 bytes) ---

void FUN_00b97960(int param_1)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  return;
}



