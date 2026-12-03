// === GrandFantasia.exe FULL DECOMPILE batch_0169.c (funcs 6721..6760 / 52225) ===

// --- FUN_005967f0 @ 005967f0 (324 bytes) ---

int __fastcall FUN_005967f0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  
  iVar1 = FUN_00580b67(0x40);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00595e1a();
  }
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(local_8 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(local_8 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(local_8 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 4))();
      *(int *)(local_8 + 0x20) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 4))();
      *(int *)(local_8 + 0x24) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
      *(int *)(local_8 + 0x28) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 4))();
      *(int *)(local_8 + 0x2c) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 4))();
      *(int *)(local_8 + 0x30) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      return local_8;
    }
    iVar1 = FUN_00539db0(*(int *)(param_1 + 0x34) << 2,0x10);
    *(int *)(local_8 + 0x38) = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00539db0(*(int *)(param_1 + 0x14) << 2,0x10);
      *(int *)(local_8 + 0x3c) = iVar1;
      if (iVar1 != 0) {
        puVar3 = *(undefined4 **)(param_1 + 0x38);
        puVar4 = *(undefined4 **)(local_8 + 0x38);
        for (uVar2 = *(uint *)(param_1 + 0x34) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        puVar3 = *(undefined4 **)(param_1 + 0x3c);
        puVar4 = *(undefined4 **)(local_8 + 0x3c);
        for (uVar2 = *(uint *)(param_1 + 0x14) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        return local_8;
      }
    }
  }
  return 0;
}



// --- FUN_005969b9 @ 005969b9 (169 bytes) ---

int __fastcall FUN_005969b9(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar1 = FUN_00580b67(0x50);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00595f96();
  }
  if (local_8 == 0) {
    return 0;
  }
  *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(local_8 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(local_8 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(local_8 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  puVar2 = (undefined4 *)(param_1 + 0x30);
  puVar3 = (undefined4 *)(local_8 + 0x30);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 4))();
    *(int *)(local_8 + 0x10) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 4))();
    *(int *)(local_8 + 0x20) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 4))();
    *(int *)(local_8 + 0x24) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    return local_8;
  }
  return local_8;
}



// --- FUN_00596a62 @ 00596a62 (105 bytes) ---

int __fastcall FUN_00596a62(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar1 = FUN_00580b67(0x40);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0059609d();
  }
  if (local_8 != 0) {
    *(int *)(local_8 + 0x10) = *(int *)(param_1 + 0x10);
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(local_8 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(local_8 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    puVar2 = (undefined4 *)(param_1 + 0x20);
    puVar3 = (undefined4 *)(local_8 + 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(int *)(param_1 + 0x10) != 4) {
      return local_8;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return local_8;
    }
    iVar1 = FUN_00595694(*(int *)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = iVar1;
    if (iVar1 != 0) {
      return local_8;
    }
  }
  return 0;
}



// --- FUN_00596bd0 @ 00596bd0 (69 bytes) ---

int FUN_00596bd0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00401090(pcVar2 + (1 - (int)(param_1 + 1)));
    if (iVar3 != 0) {
      iVar4 = iVar3 - (int)param_1;
      do {
        cVar1 = *param_1;
        param_1[iVar4] = cVar1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return iVar3;
    }
  }
  return 0;
}



// --- FUN_00596c15 @ 00596c15 (54 bytes) ---

void __fastcall FUN_00596c15(undefined4 *param_1)

{
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}



// --- FUN_00596c4b @ 00596c4b (31 bytes) ---

undefined4 __thiscall FUN_00596c4b(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_00596c6a @ 00596c6a (61 bytes) ---

uint __thiscall FUN_00596c6a(uint *param_1,int param_2,int *param_3)

{
  uint uVar1;
  
  uVar1 = *param_1 & 0xfffff;
  if (param_1[1] < uVar1 * param_2 + uVar1) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    uVar1 = 0;
  }
  else if (param_3 != (int *)0x0) {
    *param_3 = param_1[2] + uVar1 * param_2 * 4;
  }
  return uVar1;
}



// --- FUN_00596ca7 @ 00596ca7 (51 bytes) ---

undefined4 __fastcall FUN_00596ca7(uint *param_1)

{
  uint uVar1;
  
  if (((((*param_1 & 0xf0000000) != 0x60000000) &&
       (uVar1 = *param_1 & 0xfff00000, uVar1 != 0x50100000)) && (uVar1 != 0x50200000)) &&
     (uVar1 != 0x50300000)) {
    return 0;
  }
  return 1;
}



// --- FUN_00596cda @ 00596cda (42 bytes) ---

undefined4 __fastcall FUN_00596cda(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 & 0xfff00000;
  if ((((uVar1 != 0x10300000) && (uVar1 != 0x10500000)) && (uVar1 != 0x10600000)) &&
     (uVar1 != 0x10700000)) {
    return 0;
  }
  return 1;
}



// --- FUN_00596d04 @ 00596d04 (49 bytes) ---

undefined4 __fastcall FUN_00596d04(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 & 0xfff00000;
  if ((((uVar1 != 0x20000000) && (uVar1 != 0x20100000)) && (uVar1 != 0x20400000)) &&
     ((uVar1 != 0x20500000 && (uVar1 != 0x50000000)))) {
    return 0;
  }
  return 1;
}



// --- FUN_00596d35 @ 00596d35 (56 bytes) ---

undefined4 __fastcall FUN_00596d35(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 & 0xfff00000;
  if ((((uVar1 != 0x10000000) && (uVar1 != 0x10100000)) && (uVar1 != 0x11200000)) &&
     (((uVar1 != 0x20700000 && (uVar1 != 0x20800000)) && (uVar1 != 0x20900000)))) {
    return 0;
  }
  return 1;
}



// --- FUN_00596d6d @ 00596d6d (88 bytes) ---

undefined4 __fastcall FUN_00596d6d(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_1 & 0xfff00000;
  if (uVar1 < 0x70700001) {
    if (uVar1 == 0x70700000) {
      return 1;
    }
    if (uVar1 == 0x50300000) {
      return 1;
    }
    if (uVar1 == 0x70100000) {
      return 1;
    }
    if (uVar1 == 0x70200000) {
      return 1;
    }
    if (uVar1 == 0x70500000) {
      return 1;
    }
    bVar2 = uVar1 == 0x70600000;
  }
  else {
    if (uVar1 == 0x70b00000) {
      return 1;
    }
    if (uVar1 == 0x70c00000) {
      return 1;
    }
    if (uVar1 == 0x70d00000) {
      return 1;
    }
    bVar2 = uVar1 == 0x71000000;
  }
  if (bVar2) {
    return 1;
  }
  return 0;
}



// --- FUN_00596dc5 @ 00596dc5 (134 bytes) ---

undefined4 __fastcall FUN_00596dc5(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_1 & 0xfff00000;
  if (uVar1 < 0x74200001) {
    if (uVar1 == 0x74200000) {
      return 1;
    }
    if (uVar1 < 0x11500001) {
      if (uVar1 == 0x11500000) {
        return 1;
      }
      if (uVar1 == 0x11100000) {
        return 1;
      }
      if (uVar1 == 0x11200000) {
        return 1;
      }
      if (uVar1 == 0x11300000) {
        return 1;
      }
      bVar2 = uVar1 == 0x11400000;
    }
    else {
      if (uVar1 == 0x20800000) {
        return 1;
      }
      if (uVar1 == 0x20900000) {
        return 1;
      }
      bVar2 = uVar1 == 0x74100000;
    }
  }
  else {
    if (uVar1 == 0x74300000) {
      return 1;
    }
    if (uVar1 == 0x74400000) {
      return 1;
    }
    if (uVar1 == 0x74500000) {
      return 1;
    }
    if (uVar1 == 0x74600000) {
      return 1;
    }
    if (uVar1 == 0x74700000) {
      return 1;
    }
    if (uVar1 == 0x74a00000) {
      return 1;
    }
    bVar2 = uVar1 == 0x74b00000;
  }
  if (bVar2) {
    return 1;
  }
  return 0;
}



// --- FUN_00596e4b @ 00596e4b (56 bytes) ---

undefined4 __fastcall FUN_00596e4b(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 & 0xfff00000;
  if ((((uVar1 != 0x73100000) && (uVar1 != 0x73300000)) && (uVar1 != 0x73d00000)) &&
     (((uVar1 != 0x73e00000 && (uVar1 != 0x73f00000)) && (uVar1 != 0x74000000)))) {
    return 0;
  }
  return 1;
}



// --- FUN_00596e83 @ 00596e83 (28 bytes) ---

undefined4 __fastcall FUN_00596e83(uint *param_1)

{
  if (((*param_1 & 0xfff00000) != 0x20700000) && ((*param_1 & 0xfff00000) != 0x73400000)) {
    return 0;
  }
  return 1;
}



// --- FUN_00596e9f @ 00596e9f (359 bytes) ---

undefined4 __fastcall FUN_00596e9f(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_1 & 0xfff00000;
  if (uVar1 < 0x73800001) {
    if (uVar1 == 0x73800000) {
      return 1;
    }
    if (uVar1 < 0x20900001) {
      if (uVar1 == 0x20900000) {
        return 1;
      }
      if (uVar1 < 0x11400001) {
        if (uVar1 == 0x11400000) {
          return 1;
        }
        if (uVar1 == 0x10f00000) {
          return 1;
        }
        if (uVar1 == 0x11100000) {
          return 1;
        }
        if (uVar1 == 0x11200000) {
          return 1;
        }
        bVar2 = uVar1 == 0x11300000;
      }
      else {
        if (uVar1 == 0x11500000) {
          return 1;
        }
        if (uVar1 == 0x20700000) {
          return 1;
        }
        bVar2 = uVar1 == 0x20800000;
      }
    }
    else if (uVar1 < 0x73400001) {
      if (uVar1 == 0x73400000) {
        return 1;
      }
      if (uVar1 == 0x73000000) {
        return 1;
      }
      if (uVar1 == 0x73100000) {
        return 1;
      }
      if (uVar1 == 0x73200000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73300000;
    }
    else {
      if (uVar1 == 0x73500000) {
        return 1;
      }
      if (uVar1 == 0x73600000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73700000;
    }
  }
  else if (uVar1 < 0x74100001) {
    if (uVar1 == 0x74100000) {
      return 1;
    }
    if (uVar1 < 0x73d00001) {
      if (uVar1 == 0x73d00000) {
        return 1;
      }
      if (uVar1 == 0x73900000) {
        return 1;
      }
      if (uVar1 == 0x73a00000) {
        return 1;
      }
      if (uVar1 == 0x73b00000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73c00000;
    }
    else {
      if (uVar1 == 0x73e00000) {
        return 1;
      }
      if (uVar1 == 0x73f00000) {
        return 1;
      }
      bVar2 = uVar1 == 0x74000000;
    }
  }
  else if (uVar1 < 0x74600001) {
    if (uVar1 == 0x74600000) {
      return 1;
    }
    if (uVar1 == 0x74200000) {
      return 1;
    }
    if (uVar1 == 0x74300000) {
      return 1;
    }
    if (uVar1 == 0x74400000) {
      return 1;
    }
    bVar2 = uVar1 == 0x74500000;
  }
  else {
    if (uVar1 == 0x74700000) {
      return 1;
    }
    if (uVar1 == 0x74a00000) {
      return 1;
    }
    bVar2 = uVar1 == 0x74b00000;
  }
  if (bVar2) {
    return 1;
  }
  return 0;
}



// --- FUN_00597006 @ 00597006 (116 bytes) ---

undefined4 __fastcall FUN_00597006(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_1 & 0xfff00000;
  if (uVar1 < 0x60800001) {
    if (uVar1 == 0x60800000) {
      return 1;
    }
    if (uVar1 == 0x10d00000) {
      return 1;
    }
    if (uVar1 == 0x10e00000) {
      return 1;
    }
    if (uVar1 == 0x60000000) {
      return 1;
    }
    if (uVar1 == 0x60200000) {
      return 1;
    }
    if (uVar1 == 0x60300000) {
      return 1;
    }
    if (uVar1 == 0x60500000) {
      return 1;
    }
    bVar2 = uVar1 == 0x60700000;
  }
  else {
    if (uVar1 == 0x60a00000) {
      return 1;
    }
    if (uVar1 == 0x60c00000) {
      return 1;
    }
    if (uVar1 == 0x60d00000) {
      return 1;
    }
    if (uVar1 == 0x60f00000) {
      return 1;
    }
    if (uVar1 == 0x61100000) {
      return 1;
    }
    bVar2 = uVar1 == 0x61200000;
  }
  if (bVar2) {
    return 1;
  }
  return 0;
}



// --- FUN_0059707a @ 0059707a (24 bytes) ---

void FUN_0059707a(undefined4 param_1)

{
  DAT_00d732b0 = 0;
  DAT_00d732b4 = param_1;
  return;
}



// --- FUN_00597092 @ 00597092 (29 bytes) ---

void FUN_00597092(int param_1)

{
  FUN_00539db0(param_1 << 2,0x10);
  return;
}



// --- FUN_005970af @ 005970af (45 bytes) ---

void FUN_005970af(undefined4 param_1)

{
  if (DAT_00d732b0 == 0) {
    FUN_00539db0(param_1,0x10);
  }
  else {
    DAT_00d732b0 = *(int *)(DAT_00d732b0 + 0x70);
  }
  return;
}



// --- FUN_005970dc @ 005970dc (30 bytes) ---

void FUN_005970dc(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x70) = DAT_00d732b0;
    DAT_00d732b0 = param_1;
  }
  return;
}



// --- FUN_005970fa @ 005970fa (607 bytes) ---

undefined4 __thiscall FUN_005970fa(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  uVar2 = param_2 & 0xfffff;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = param_4;
  if (param_5 == 0) {
    uVar5 = param_2 & 0xf0000000;
    if (uVar5 == 0) {
      param_3 = 0;
      param_4 = 0;
      goto LAB_0059729c;
    }
    uVar1 = uVar2;
    if (uVar5 == 0x10000000) {
LAB_00597272:
      param_3 = uVar1;
      param_4 = uVar2;
    }
    else {
      if (uVar5 == 0x20000000) {
        uVar1 = uVar2 * 2;
        goto LAB_00597272;
      }
      if (uVar5 == 0x30000000) {
        uVar1 = uVar2 * 3;
        goto LAB_00597272;
      }
      if (uVar5 == 0x40000000) {
        uVar1 = uVar2 << 2;
        goto LAB_00597272;
      }
      if (uVar5 == 0x50000000) {
        param_2 = param_2 & 0xfff00000;
        if (param_2 != 0x50000000) {
          if (param_2 != 0x50100000) {
            if (param_2 == 0x50200000) goto LAB_00597282;
            if (param_2 != 0x50300000) goto LAB_0059729c;
          }
          goto LAB_00597272;
        }
        param_3 = uVar2 * 2;
        uVar2 = param_3;
        if (param_4 == 0xffffffff) {
LAB_00597282:
          param_3 = uVar2;
          param_4 = 1;
        }
      }
      else if (uVar5 == 0x60000000) {
        param_2 = param_2 & 0xfff00000;
        if (param_2 < 0x60a00001) {
          if (param_2 != 0x60a00000) {
            if (param_2 < 0x60500001) {
              if ((param_2 == 0x60500000) || (param_2 == 0x60000000)) {
                param_3 = 4;
                param_4 = param_3;
                goto LAB_0059729c;
              }
              if (((param_2 != 0x60100000) && (param_2 != 0x60200000)) && (param_2 != 0x60300000)) {
                bVar7 = param_2 == 0x60400000;
                goto LAB_005971bc;
              }
            }
            else if (((param_2 != 0x60600000) && (param_2 != 0x60700000)) && (param_2 != 0x60800000)
                    ) {
              bVar7 = param_2 == 0x60900000;
LAB_005971bc:
              if (!bVar7) goto LAB_0059729c;
            }
            goto LAB_005971c2;
          }
LAB_005971f0:
          param_3 = 6;
        }
        else {
          if (param_2 < 0x60f00001) {
            if (param_2 == 0x60f00000) goto LAB_005971f0;
            if (param_2 == 0x60b00000) goto LAB_00597242;
            if ((param_2 != 0x60c00000) && (param_2 != 0x60d00000)) {
              bVar7 = param_2 == 0x60e00000;
              goto LAB_005971bc;
            }
          }
          else {
            if (param_2 == 0x61000000) {
LAB_00597242:
              param_3 = 0xc;
              goto LAB_00597244;
            }
            if ((param_2 != 0x61100000) && (param_2 != 0x61200000)) {
              bVar7 = param_2 == 0x61300000;
              goto LAB_005971bc;
            }
          }
LAB_005971c2:
          param_3 = 8;
        }
LAB_00597244:
        param_4 = 4;
      }
    }
LAB_0059729c:
    if (param_1[1] == 0xffffffff) {
      param_1[1] = param_3;
    }
    if (param_1[3] == 0xffffffff) {
      param_1[3] = param_4;
    }
    if ((((param_1[1] != param_3) || (param_1[3] != param_4)) || (param_1[1] == 0xffffffff)) ||
       (param_1[3] == 0xffffffff)) {
      return 0x80004005;
    }
  }
  if (param_1[1] < 9) {
    param_1[2] = (uint)(param_1 + 0x10);
LAB_005972eb:
    if (param_1[3] < 5) {
      param_1[4] = (uint)(param_1 + 0x18);
    }
    else {
      uVar2 = FUN_00597092(param_1[3]);
      param_1[4] = uVar2;
      if (uVar2 == 0) goto LAB_00597352;
    }
    puVar6 = (undefined4 *)param_1[2];
    for (uVar2 = param_1[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = 0xff;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    puVar6 = (undefined4 *)param_1[4];
    for (uVar2 = param_1[3] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = 0xff;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_00597092(param_1[1]);
    param_1[2] = uVar2;
    if (uVar2 != 0) goto LAB_005972eb;
LAB_00597352:
    uVar3 = 0x8007000e;
  }
  return uVar3;
}



// --- FUN_00597359 @ 00597359 (180 bytes) ---

undefined4 __thiscall FUN_00597359(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80004005;
  }
  else {
    *param_1 = *param_2;
    uVar1 = param_2[1];
    if ((uint)param_1[1] < uVar1) {
      if (uVar1 < 9) {
        param_1[2] = param_1 + 0x10;
      }
      else {
        iVar3 = FUN_00597092(uVar1);
        param_1[2] = iVar3;
        if (iVar3 == 0) {
          return 0x8007000e;
        }
      }
    }
    iVar3 = param_2[1];
    param_1[1] = iVar3;
    puVar4 = (undefined4 *)param_2[2];
    puVar5 = (undefined4 *)param_1[2];
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    uVar1 = param_2[3];
    if ((uint)param_1[3] < uVar1) {
      if (uVar1 < 5) {
        param_1[4] = param_1 + 0x18;
      }
      else {
        iVar3 = FUN_00597092(uVar1);
        param_1[4] = iVar3;
        if (iVar3 == 0) {
          return 0x8007000e;
        }
      }
    }
    iVar3 = param_2[3];
    param_1[3] = iVar3;
    puVar4 = (undefined4 *)param_2[4];
    puVar5 = (undefined4 *)param_1[4];
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1[9] = param_2[9];
    param_1[10] = param_2[10];
    param_1[0xc] = param_2[0xc];
    param_1[0xf] = param_2[0xf];
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_0059740d @ 0059740d (127 bytes) ---

uint __thiscall FUN_0059740d(uint *param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = uVar2 & 0xfff00000;
  if (uVar1 == 0) {
    uVar2 = 0;
    goto LAB_0059745b;
  }
  if (uVar1 != 0x50000000) {
    if (uVar1 == 0x50200000) {
      uVar2 = 1;
      goto LAB_0059745b;
    }
    if (uVar1 != 0x70800000) {
      if ((uVar2 & 0xf0000000) == 0x60000000) {
        uVar2 = 4;
      }
      else {
        uVar2 = uVar2 & 0xfffff;
      }
      goto LAB_0059745b;
    }
  }
  uVar2 = param_1[3];
LAB_0059745b:
  if (param_1[3] < uVar2 * param_2 + uVar2) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    uVar2 = 0;
  }
  else if (param_3 != (int *)0x0) {
    *param_3 = param_1[4] + uVar2 * param_2 * 4;
  }
  return uVar2;
}



// --- FUN_0059748c @ 0059748c (3 bytes) ---

undefined4 __fastcall FUN_0059748c(undefined4 param_1)

{
  return param_1;
}



// --- FUN_0059748f @ 0059748f (112 bytes) ---

undefined4 __thiscall
FUN_0059748f(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5)

{
  *(undefined8 *)(param_1 + 8) = param_5;
  param_1[3] = param_3;
  *(undefined8 *)(param_1 + 10) = param_5;
  param_1[1] = param_2;
  param_1[4] = param_4;
  param_1[2] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  param_1[0x1d] = 0xffffffff;
  param_1[6] = 1;
  *param_1 = 0;
  param_1[0xf] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  return 0;
}



// --- FUN_005974ff @ 005974ff (188 bytes) ---

undefined4 __thiscall FUN_005974ff(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *param_1 = *param_2;
    param_1[0xc] = param_2[0xc];
    param_1[0xd] = param_2[0xd];
    param_1[0xe] = param_2[0xe];
    param_1[0x10] = param_2[0x10];
    param_1[0xf] = param_2[0xf];
    param_1[0x11] = param_2[0x11];
    param_1[0x12] = param_2[0x12];
    param_1[0x13] = param_2[0x13];
    param_1[0x14] = param_2[0x14];
    param_1[0x15] = param_2[0x15];
    param_1[0x16] = param_2[0x16];
    param_1[0x17] = param_2[0x17];
    param_1[0x18] = param_2[0x18];
    param_1[0x19] = param_2[0x19];
    param_1[0x1a] = param_2[0x1a];
    param_1[0x1b] = param_2[0x1b];
    param_1[0x1c] = param_2[0x1c];
    param_1[0x1d] = param_2[0x1d];
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_005975bb @ 005975bb (61 bytes) ---

undefined4 __thiscall FUN_005975bb(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_005975f8 @ 005975f8 (24 bytes) ---

void FUN_005975f8(undefined4 param_1)

{
  DAT_00d732b8 = 0;
  DAT_00d732bc = param_1;
  return;
}



// --- FUN_00597610 @ 00597610 (45 bytes) ---

void FUN_00597610(undefined4 param_1)

{
  if (DAT_00d732b8 == 0) {
    FUN_00539db0(param_1,0x10);
  }
  else {
    DAT_00d732b8 = *(int *)(DAT_00d732b8 + 0x78);
  }
  return;
}



// --- FUN_0059763d @ 0059763d (30 bytes) ---

void FUN_0059763d(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x78) = DAT_00d732b8;
    DAT_00d732b8 = param_1;
  }
  return;
}



// --- FUN_0059765b @ 0059765b (38 bytes) ---

void __fastcall FUN_0059765b(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c76bb0;
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  return;
}



// --- FUN_00597681 @ 00597681 (32 bytes) ---

undefined4 __thiscall FUN_00597681(undefined4 param_1,byte param_2)

{
  FUN_00539c90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005976a2 @ 005976a2 (174 bytes) ---

int __thiscall FUN_005976a2(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 4) == local_8) {
    if (local_8 == 0) {
      local_8 = 0x10;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar1 = (undefined4 *)FUN_00401370(local_8 << 2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_1 + 0x10);
      puVar5 = puVar1;
      for (uVar3 = *(uint *)(param_1 + 4) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar1 = puVar1 + *(int *)(param_1 + 4);
      for (uVar3 = local_8 - *(int *)(param_1 + 4) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar1 = 0;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
    }
    if (param_2 != 0) {
      FUN_00597681(1);
    }
    iVar2 = -1;
  }
  else {
    *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 4) * 4) = param_2;
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar2 + 1;
  }
  return iVar2;
}



// --- FUN_0059775c @ 0059775c (345 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0059775c(int param_1,uint *param_2)

{
  double dVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 extraout_ST0;
  int local_8;
  
  dVar1 = _DAT_00c45c28;
  local_8 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 8) == local_8) {
    if (local_8 == 0) {
      local_8 = 0x400;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar2 = (undefined4 *)FUN_00401370(local_8 << 2);
    if (puVar2 != (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)(param_1 + 0x14);
      puVar6 = puVar2;
      for (uVar4 = *(uint *)(param_1 + 8) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar2 = puVar2 + *(int *)(param_1 + 8);
      for (uVar4 = local_8 - *(int *)(param_1 + 8) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar2 = 0;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
    }
    if (param_2 != (uint *)0x0) {
      FUN_00585cfb(1);
    }
    iVar3 = -1;
  }
  else {
    if (((param_2 != (uint *)0x0) &&
        ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + param_2[1] * 4) + 5) & 1) != 0)) &&
       (param_2[2] == 0xffffffff)) {
      *(byte *)param_2 = (byte)*param_2 | 0x80;
      if (((NAN(dVar1) || NAN(*(double *)(param_2 + 8))) != (dVar1 == *(double *)(param_2 + 8))) ||
         ((NAN(DAT_00c45c20) || NAN(*(double *)(param_2 + 8))) !=
          (DAT_00c45c20 == *(double *)(param_2 + 8)))) {
        *param_2 = *param_2 | 1;
      }
      iVar3 = FUN_004dcc66();
      if (ABS(*(double *)(param_2 + 8) - (double)iVar3) < _DAT_00c45c40 !=
          (NAN(ABS(*(double *)(param_2 + 8) - (double)iVar3)) || NAN(_DAT_00c45c40))) {
        *param_2 = *param_2 | 2;
      }
      if (extraout_ST0 < (float10)*(double *)(param_2 + 8) !=
          (extraout_ST0 == (float10)*(double *)(param_2 + 8))) {
        *param_2 = *param_2 | 4;
      }
      if ((float10)*(double *)(param_2 + 8) <= extraout_ST0) {
        *param_2 = *param_2 | 8;
      }
      if (ABS(*(double *)(param_2 + 8)) < DAT_00c45c20 !=
          (ABS(*(double *)(param_2 + 8)) == DAT_00c45c20)) {
        *param_2 = *param_2 | 0x10;
      }
    }
    *(uint **)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8) * 4) = param_2;
    iVar3 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar3 + 1;
  }
  return iVar3;
}



// --- FUN_005978c0 @ 005978c0 (174 bytes) ---

int __thiscall FUN_005978c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0xc) == local_8) {
    if (local_8 == 0) {
      local_8 = 0x100;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar1 = (undefined4 *)FUN_00401370(local_8 << 2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_1 + 0x18);
      puVar5 = puVar1;
      for (uVar3 = *(uint *)(param_1 + 0xc) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar1 = puVar1 + *(int *)(param_1 + 0xc);
      for (uVar3 = local_8 - *(int *)(param_1 + 0xc) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar1 = 0;
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
    }
    if (param_2 != 0) {
      FUN_005845ef(1);
    }
    iVar2 = -1;
  }
  else {
    *(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xc) * 4) = param_2;
    iVar2 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar2 + 1;
  }
  return iVar2;
}



// --- FUN_0059797a @ 0059797a (89 bytes) ---

undefined4 FUN_0059797a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00401370(0x34);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00539c80();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00539ca0(param_1,param_2,param_3,param_4);
    if (-1 < iVar2) {
      uVar3 = FUN_005976a2(iVar1);
      return uVar3;
    }
    FUN_00597681(1);
  }
  return 0xffffffff;
}



// --- FUN_005979d3 @ 005979d3 (96 bytes) ---

undefined4 FUN_005979d3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00597610();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0059748c();
  }
  if (iVar1 != 0) {
    iVar1 = FUN_0059748f(param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      uVar2 = FUN_0059775c();
      return uVar2;
    }
    FUN_00585cfb();
  }
  return 0xffffffff;
}



// --- FUN_00597a33 @ 00597a33 (87 bytes) ---

undefined4 FUN_00597a33(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_005970af(0x74);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00596c15();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_005970fa(param_1,param_2,param_3,0);
    if (-1 < iVar2) {
      uVar3 = FUN_005978c0(iVar1);
      return uVar3;
    }
    FUN_005845ef(1);
  }
  return 0xffffffff;
}



// --- FUN_00597a8a @ 00597a8a (80 bytes) ---

undefined4 FUN_00597a8a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00401370(0x34);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00539c80();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00539cf0(param_1);
    if (-1 < iVar2) {
      uVar3 = FUN_005976a2(iVar1);
      return uVar3;
    }
    FUN_00597681(1);
  }
  return 0xffffffff;
}



