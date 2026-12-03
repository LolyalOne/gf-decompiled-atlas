// === GrandFantasia.exe FULL DECOMPILE batch_0516.c (funcs 20601..20640 / 52225) ===

// --- FUN_009b96f0 @ 009b96f0 (49 bytes) ---

undefined4 FUN_009b96f0(undefined4 param_1,undefined4 *param_2)

{
  switch(param_1) {
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0x15:
  case 0x17:
  case 0x1e:
  case 0x22:
  case 0x25:
  case 0x27:
  case 0x2a:
  case 0x2b:
    *param_2 = 1;
    return 1;
  default:
    return 0;
  }
}



// --- FUN_009b9760 @ 009b9760 (234 bytes) ---

void __thiscall FUN_009b9760(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aa9b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)(param_1 + 0x38) = param_2;
  if (*(int *)(param_1 + 0x34) == 0) {
    piVar2 = (int *)FUN_00401370(200);
    local_8 = 0;
    piVar4 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      FUN_00991a40();
      *piVar2 = (int)CPopUpMenu::vftable;
      piVar2[0x31] = param_1;
      piVar4 = piVar2;
    }
    local_8 = 0xffffffff;
    *(int **)(param_1 + 0x34) = piVar4;
    if (piVar4 != (int *)0x0) {
      if (param_2 == 0x44c) {
        iVar3 = *(int *)(param_1 + 0x28);
        param_1 = param_1 + 0x4c;
      }
      else if (param_2 == 0x44d) {
        iVar3 = *(int *)(param_1 + 0x2c);
        param_1 = param_1 + 0x5c;
      }
      else {
        if (param_2 != 0x44e) {
          ExceptionList = local_10;
          return;
        }
        iVar3 = *(int *)(param_1 + 0x30);
        param_1 = param_1 + 0x5c;
      }
      (**(code **)(*piVar4 + 0xb8))
                (*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc),
                 *(undefined4 *)(*(int *)(iVar3 + 8) + 0x18),param_1);
    }
  }
  else {
    cVar1 = FUN_009bca80(*(int *)(param_1 + 0x34),0);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009b9850 @ 009b9850 (342 bytes) ---

undefined4 __thiscall FUN_009b9850(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1f5) {
    if (uVar1 == 500) {
      uVar3 = FUN_009d4000(param_3,0x19);
      *(undefined4 *)(param_1 + 0x78) = uVar3;
      iVar2 = **(int **)(param_1 + 0x24);
      uVar3 = FUN_004fea80(&DAT_00caa6c8,uVar3,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar3);
      FUN_009d42e0();
      return 1;
    }
    if (uVar1 == 300) {
      uVar3 = FUN_009d4000(param_3,0x28);
      *(undefined4 *)(param_1 + 0x80) = uVar3;
      iVar2 = **(int **)(param_1 + 0x1c);
      uVar3 = FUN_004fea80(&DAT_00caa6c8,uVar3,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar3);
      FUN_009d42e0();
      return 1;
    }
    if (uVar1 == 400) {
      uVar3 = FUN_009d4000(param_3,5);
      *(undefined4 *)(param_1 + 0x7c) = uVar3;
      iVar2 = **(int **)(param_1 + 0x20);
      uVar3 = FUN_004fea80(&DAT_00caa6c8,uVar3,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar3);
      FUN_009d42e0();
      return 1;
    }
  }
  else if (uVar1 == 600) {
    uVar3 = FUN_009d4000(param_3,5);
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    iVar2 = **(int **)(param_1 + 0x18);
    uVar3 = FUN_004fea80(&DAT_00caa6c8,uVar3,DAT_00d44290,1);
    (**(code **)(iVar2 + 0x48))(uVar3);
    FUN_009d42e0();
  }
  return 1;
}



// --- FUN_009b99b0 @ 009b99b0 (737 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009b99b0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  float local_8;
  
  iVar2 = FUN_0060aa80();
  *(undefined1 *)(iVar2 + 0x84) = *(undefined1 *)(param_1 + 0xa4);
  *(undefined1 *)(iVar2 + 0x85) = 0;
  *(bool *)(iVar2 + 0xcd) = *(char *)(param_1 + 0x94) == '\0';
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_1 + 0x90);
  *(byte *)(iVar2 + 0xbc) =
       *(byte *)(iVar2 + 0xbc) ^ (*(byte *)(param_1 + 0x95) ^ *(byte *)(iVar2 + 0xbc)) & 1;
  *(byte *)(iVar2 + 0xbc) =
       (*(char *)(param_1 + 0x96) * '\x02' ^ *(byte *)(iVar2 + 0xbc)) & 2 ^ *(byte *)(iVar2 + 0xbc);
  cVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),2000);
  if (cVar1 == '\0') {
    cVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0x834);
    if (cVar1 == '\0') {
      cVar1 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0x898);
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar2 + 0x3c) = 3;
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0x3c) = 2;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x3c) = 1;
  }
  *(float *)(iVar2 + 0x24) = (float)*(int *)(param_1 + 0x6c);
  local_8 = (float)*(int *)(param_1 + 0x6c);
  iVar3 = FUN_005ec8c0();
  if (('\v' < *(char *)(iVar3 + 0xb0)) && (_DAT_00c8cc70 < local_8)) {
    local_8 = _DAT_00c8cc70;
  }
  _DAT_00d3b278 = 1.0 / local_8;
  iVar3 = *(int *)(param_1 + 0xa8);
  if (*(int *)(iVar2 + 0xa8) != iVar3) {
    *(int *)(iVar2 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      local_c = 0x3ea;
      local_8 = 1.4013e-45;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_c);
    }
    else {
      local_8 = 1.4027e-42;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_8);
    }
  }
  iVar3 = *(int *)(param_1 + 0xac);
  if (*(int *)(iVar2 + 0xac) != iVar3) {
    *(int *)(iVar2 + 0xac) = iVar3;
    if (iVar3 == 0) {
      local_c = 0x3ea;
      local_8 = 1.4013e-45;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_c);
    }
    else {
      local_8 = 1.4027e-42;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_8);
    }
  }
  iVar3 = *(int *)(param_1 + 0xb0);
  if (*(int *)(iVar2 + 0xb0) != iVar3) {
    *(int *)(iVar2 + 0xb0) = iVar3;
    if (iVar3 == 0) {
      local_c = 0x3ea;
      local_8 = 1.4013e-45;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x112,&local_c);
    }
    else {
      local_8 = 1.4027e-42;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x112,&local_8);
    }
  }
  iVar3 = *(int *)(param_1 + 0xb4);
  if (*(int *)(iVar2 + 0xb4) != iVar3) {
    *(int *)(iVar2 + 0xb4) = iVar3;
    if (iVar3 == 0) {
      local_c = 0x3ea;
      local_8 = 1.4013e-45;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10e,&local_c);
    }
    else {
      local_8 = 1.4027e-42;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10e,&local_8);
    }
  }
  iVar3 = *(int *)(param_1 + 0xb8);
  if (*(int *)(iVar2 + 0xb8) != iVar3) {
    *(int *)(iVar2 + 0xb8) = iVar3;
    if (iVar3 != 0) {
      local_8 = 1.4027e-42;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10f,&local_8);
      return;
    }
    local_c = 0x3ea;
    local_8 = 1.4013e-45;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x10f,&local_c);
  }
  return;
}



// --- FUN_009b9ca0 @ 009b9ca0 (330 bytes) ---

void __thiscall FUN_009b9ca0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0x44c) {
    if (*(int *)(param_1 + 0x50) == 0) {
      return;
    }
    if ((uint)((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x1c) <= param_2) {
      return;
    }
    puVar2 = (undefined4 *)FUN_009d5630(param_2);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)*puVar2;
    piVar3 = (int *)FUN_009d5630(param_2);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*piVar3 + 4);
    iVar1 = FUN_004fb4e0(param_2);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    piVar3 = *(int **)(param_1 + 0x28);
  }
  else if (iVar1 == 0x44d) {
    if (*(int *)(param_1 + 0x60) == 0) {
      return;
    }
    if ((uint)((*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0x1c) <= param_2) {
      return;
    }
    *(uint *)(param_1 + 0x8c) = param_2;
    iVar1 = FUN_004fb4e0(param_2);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      piVar3 = *(int **)(param_1 + 0x2c);
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      piVar3 = *(int **)(param_1 + 0x2c);
    }
  }
  else {
    if (iVar1 != 0x44e) {
      return;
    }
    if (*(int *)(param_1 + 0x60) == 0) {
      return;
    }
    if ((uint)((*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0x1c) <= param_2) {
      return;
    }
    *(uint *)(param_1 + 0x90) = param_2;
    iVar1 = FUN_004fb4e0(param_2);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      piVar3 = *(int **)(param_1 + 0x30);
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      piVar3 = *(int **)(param_1 + 0x30);
    }
  }
  (**(code **)(*piVar3 + 0x48))(iVar1,DAT_00d44290,1);
  return;
}



// --- FUN_009b9df0 @ 009b9df0 (15 bytes) ---

void FUN_009b9df0(void)

{
  FUN_009b9ca0();
  return;
}



// --- FUN_009b9e00 @ 009b9e00 (22 bytes) ---

void __thiscall FUN_009b9e00(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  FUN_009b9ca0(param_3);
  return;
}



// --- FUN_009b9e20 @ 009b9e20 (549 bytes) ---

void __thiscall FUN_009b9e20(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int **local_8;
  
  local_34 = param_1 + 0x1f;
  local_30 = param_1 + 0x20;
  local_2c = param_1 + 0x1e;
  local_28 = param_1 + 0x23;
  local_24 = param_1 + 0x24;
  local_1c = param_1 + 0x22;
  local_18 = (int)param_1 + 0x95;
  local_14 = (int)param_1 + 0x96;
  piVar2 = param_1 + 0x21;
  piVar1 = param_1 + 0x1b;
  local_8 = &local_34;
  local_10 = param_1 + 0x27;
  local_20 = piVar2;
  local_c = piVar1;
  uVar3 = 0;
  do {
    if (param_2 == 100) {
      piVar5 = *local_8;
      iVar6 = *(int *)((int)&DAT_00cafe80 + uVar3);
LAB_009b9ebe:
      *piVar5 = iVar6;
    }
    else {
      if (param_2 == 0x65) {
        piVar5 = *local_8;
        iVar6 = *(int *)((int)&DAT_00cafe84 + uVar3);
        goto LAB_009b9ebe;
      }
      if (param_2 == 0x66) {
        piVar5 = *local_8;
        iVar6 = *(int *)((int)&DAT_00cafe88 + uVar3);
        goto LAB_009b9ebe;
      }
    }
    uVar3 = uVar3 + 0xc;
    local_8 = local_8 + 1;
    if (0x83 < uVar3) {
      FUN_006d1e90(param_1[1],2000,CONCAT31((int3)(uVar3 >> 8),*piVar2 == 1));
      FUN_006d1e90(param_1[1],0x834,*piVar2 == 2);
      FUN_006d1e90(param_1[1],0x898,*piVar2 == 3);
      FUN_006d1e90(param_1[1],0x960,*(undefined1 *)((int)param_1 + 0x95));
      FUN_006d1e90(param_1[1],0x961,*(undefined1 *)((int)param_1 + 0x96));
      FUN_006d1e90(param_1[1],0xa28,*piVar1 == 0x1e);
      FUN_006d1e90(param_1[1],0xa29,*piVar1 == 0x3c);
      FUN_006d1e90(param_1[1],0xa2a,*piVar1 == 0x78);
      param_1[0xe] = 0x44d;
      FUN_009b9ca0(param_1[0x23]);
      param_1[0xe] = 0x44e;
      FUN_009b9ca0(param_1[0x24]);
      FUN_006d1e90(param_1[1],0xaf0,(char)param_1[0x29]);
      iVar6 = *param_1;
      uVar4 = FUN_004dcc30();
      (**(code **)(iVar6 + 0x10))(param_1[2],uVar4);
      iVar6 = *param_1;
      uVar4 = FUN_004dcc30();
      (**(code **)(iVar6 + 0x10))(param_1[3],uVar4);
      iVar6 = *param_1;
      uVar4 = FUN_004dcc30();
      (**(code **)(iVar6 + 0x10))(param_1[4],uVar4);
      iVar6 = *param_1;
      uVar4 = FUN_004dcc30();
      (**(code **)(iVar6 + 0x10))(param_1[5],uVar4);
      return;
    }
  } while( true );
}



// --- FUN_009ba050 @ 009ba050 (1083 bytes) ---

undefined4 __thiscall FUN_009ba050(int param_1,int param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x835) {
    if (uVar1 == 0x834) {
LAB_009ba277:
      FUN_009b9420(uVar1);
      return 1;
    }
    if (uVar1 < 0x68) {
      if (uVar1 == 0x67) {
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
        FUN_00607ee0(param_1 + 0x80,1,0x28);
        FUN_009b9550(*(undefined4 *)(param_1 + 8));
        return 1;
      }
      if ((99 < uVar1) && (uVar1 < 0x67)) {
        FUN_009b9e20(uVar1);
        return 1;
      }
    }
    else if (uVar1 < 0x385) {
      if (uVar1 == 900) {
        FUN_009b99b0();
        return 1;
      }
      switch(uVar1 - 0x68) {
      case 0:
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        FUN_00607ee0(param_1 + 0x80,1,0x28);
        FUN_009b9550(*(undefined4 *)(param_1 + 8));
        return 1;
      case 1:
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
        FUN_00607ee0(param_1 + 0x7c,1,5);
        FUN_009b9550(*(undefined4 *)(param_1 + 0xc));
        return 1;
      case 2:
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
        FUN_00607ee0(param_1 + 0x7c,1,5);
        FUN_009b9550(*(undefined4 *)(param_1 + 0xc));
        return 1;
      case 3:
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
        FUN_00607ee0(param_1 + 0x78,1,0x19);
        FUN_009b9550(*(undefined4 *)(param_1 + 0x10));
        return 1;
      case 4:
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
        FUN_00607ee0(param_1 + 0x78,1,0x19);
        FUN_009b9550(*(undefined4 *)(param_1 + 0x10));
        return 1;
      case 5:
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
        FUN_00607ee0(param_1 + 0x88,1,5);
        FUN_009b9550(*(undefined4 *)(param_1 + 0x14));
        return 1;
      case 6:
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
        FUN_00607ee0(param_1 + 0x88,1,5);
        FUN_009b9550(*(undefined4 *)(param_1 + 0x14));
        return 1;
      }
    }
    else if (uVar1 < 0x44f) {
      if (1099 < uVar1) {
        FUN_009b9760(uVar1);
        return 1;
      }
      if (uVar1 == 0x386) {
        FUN_009b9e20(0x66);
        FUN_009b9650();
        return 1;
      }
    }
    else if (uVar1 == 2000) goto LAB_009ba277;
  }
  else if (uVar1 < 0xaf1) {
    if (uVar1 == 0xaf0) {
      uVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xaf0);
      *(undefined1 *)(param_1 + 0xa4) = uVar2;
      return 1;
    }
    if (uVar1 < 0x962) {
      if (uVar1 == 0x961) {
        uVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0x961);
        *(undefined1 *)(param_1 + 0x96) = uVar2;
        return 1;
      }
      if (uVar1 == 0x898) goto LAB_009ba277;
      if (uVar1 == 0x8fc) {
        uVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0x8fc);
        *(undefined1 *)(param_1 + 0x94) = uVar2;
        return 1;
      }
      if (uVar1 == 0x960) {
        uVar2 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0x960);
        *(undefined1 *)(param_1 + 0x95) = uVar2;
        return 1;
      }
    }
    else {
      switch(uVar1) {
      case 0xa28:
      case 0xa29:
      case 0xa2a:
        FUN_009b94c0(uVar1);
        return 1;
      }
    }
  }
  else if (uVar1 < 0xc81) {
    if (uVar1 == 0xc80) {
      cVar3 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xc80);
      *(uint *)(param_1 + 0xb4) = (uint)(cVar3 != '\0');
      return 1;
    }
    if (uVar1 == 0xb54) {
      cVar3 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xb54);
      *(uint *)(param_1 + 0xa8) = (uint)(cVar3 != '\0');
      return 1;
    }
    if (uVar1 == 3000) {
      cVar3 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),3000);
      *(uint *)(param_1 + 0xac) = (uint)(cVar3 != '\0');
      return 1;
    }
    if (uVar1 == 0xc1c) {
      cVar3 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xc1c);
      *(uint *)(param_1 + 0xb0) = (uint)(cVar3 != '\0');
      return 1;
    }
  }
  else if (uVar1 == 0xce4) {
    cVar3 = FUN_006d1ee0(*(undefined4 *)(param_1 + 4),0xce4);
    *(uint *)(param_1 + 0xb8) = (uint)(cVar3 != '\0');
  }
  else if (uVar1 == 0x1004) {
    local_10 = 0xd8;
    local_c = 0x1b;
    local_8 = 0x20e6;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
    return 1;
  }
  return 1;
}



// --- FUN_009ba520 @ 009ba520 (224 bytes) ---

undefined4 __thiscall
FUN_009ba520(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aaad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  local_11 = FUN_009bc870(local_30,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (local_11 != '\0') {
    FUN_00992c30(param_4);
    FUN_00991e70(0x78);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009ba610 @ 009ba610 (184 bytes) ---

undefined4 FUN_009ba610(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 6:
    uVar1 = 0x363;
    break;
  case 7:
    uVar1 = 0x364;
    break;
  case 8:
    uVar1 = 0x365;
    break;
  case 9:
    uVar1 = 0x366;
    break;
  case 10:
    uVar1 = 0x367;
    break;
  case 0xb:
    uVar1 = 0x368;
    break;
  case 0xc:
    uVar1 = 0x369;
    break;
  default:
    return 0;
  case 0xe:
    uVar1 = 0x36a;
    break;
  case 0x15:
    uVar1 = 0x27a6;
    break;
  case 0x17:
    uVar1 = 0x27b3;
    break;
  case 0x1e:
    uVar1 = 0x27b6;
    break;
  case 0x22:
    uVar1 = 0x2954;
    break;
  case 0x25:
    uVar1 = 0x42cd;
    break;
  case 0x27:
    uVar1 = 0x4386;
    break;
  case 0x2a:
    uVar1 = 0x4387;
    break;
  case 0x2b:
    uVar1 = 0x4388;
  }
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  FUN_004095b0(uVar1,0,0xffffffff);
  return 1;
}



// --- FUN_009ba740 @ 009ba740 (156 bytes) ---

void __fastcall FUN_009ba740(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = CVideoSetWnd::vftable;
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
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x1e] = 1;
  param_1[0x1f] = 1;
  param_1[0x20] = 1;
  param_1[0x21] = 1;
  param_1[0x22] = 1;
  return;
}



// --- FUN_009ba7e0 @ 009ba7e0 (192 bytes) ---

void __fastcall FUN_009ba7e0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CVideoSetWnd::vftable;
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (param_1[0x11] - iVar1 >> 2 != 0)) {
    if ((iVar1 == 0) || (param_1[0x11] - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)param_1[0x10]);
  }
  if (param_1[0x18] != 0) {
    FUN_004fd590(param_1[0x18],param_1[0x19],param_1 + 0x17,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x18]);
  }
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  if (param_1[0x14] != 0) {
    FUN_004fd590(param_1[0x14],param_1[0x15],param_1 + 0x13,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x14]);
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  if (param_1[0x10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x10]);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *param_1 = ITabEvent::vftable;
  return;
}



// --- FUN_009ba8c0 @ 009ba8c0 (1211 bytes) ---

void __fastcall FUN_009ba8c0(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1aaef;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_0060aa80();
  param_1[0x1d] = *(int *)(iVar4 + 0x1c);
  param_1[0x1c] = *(int *)(iVar4 + 0x18);
  uVar10 = 0;
  do {
    iVar5 = param_1[0x10];
    if ((iVar5 == 0) || ((uint)(param_1[0x11] - iVar5 >> 2) <= uVar10)) goto LAB_009ba9b6;
    if ((iVar5 == 0) || ((uint)(param_1[0x11] - iVar5 >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    iVar5 = param_1[0x10];
    if (param_1[0x1d] == *(int *)(*(int *)(iVar5 + uVar10 * 4) + 4)) {
      if ((iVar5 == 0) || ((uint)(param_1[0x11] - iVar5 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      if (param_1[0x1c] == **(int **)(param_1[0x10] + uVar10 * 4)) {
        if ((param_1[0x14] == 0) || ((uint)((param_1[0x15] - param_1[0x14]) / 0x1c) <= uVar10)) {
          FUN_004dd294();
        }
        iVar5 = param_1[0x14] + uVar10 * 0x1c;
        if (*(uint *)(param_1[0x14] + 0x18 + uVar10 * 0x1c) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        (**(code **)(*(int *)param_1[10] + 0x48))(iVar5,DAT_00d44290,1);
LAB_009ba9b6:
        if ((param_1[0x18] == 0) ||
           (iVar8 = param_1[0x19] - param_1[0x18], iVar5 = iVar8 >> 0x1f,
           iVar8 / 0x1c + iVar5 == iVar5)) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x225);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar9 = (char *)(iVar5 + 4);
          }
          else {
            pcVar9 = *(char **)(iVar5 + 4);
          }
          local_14 = pcVar9 + 1;
          local_34 = 0xf;
          local_38 = 0;
          local_48 = local_48 & 0xffffff00;
          pcVar6 = pcVar9;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar9,(int)pcVar6 - (int)local_14);
          local_8 = 0;
          FUN_00500860(local_4c);
          local_8 = 0xffffffff;
          if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48);
          }
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x227);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar9 = (char *)(iVar5 + 4);
          }
          else {
            pcVar9 = *(char **)(iVar5 + 4);
          }
          local_14 = pcVar9 + 1;
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
          pcVar6 = pcVar9;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar9,(int)pcVar6 - (int)local_14);
          local_8 = 1;
          FUN_00500860(local_30);
          local_8 = 0xffffffff;
          if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
        }
        param_1[0x20] = *(int *)(iVar4 + 0x2c);
        param_1[0x1f] = *(int *)(iVar4 + 0x30);
        param_1[0x1e] = *(int *)(iVar4 + 0x34);
        param_1[0x22] = *(int *)(iVar4 + 0x40);
        *(bool *)(param_1 + 0x25) = *(char *)(iVar4 + 0xcd) == '\0';
        iVar5 = *(int *)(iVar4 + 0x44);
        param_1[0x23] = iVar5;
        param_1[0xe] = 0x44d;
        FUN_009b9ca0(iVar5);
        iVar5 = *(int *)(iVar4 + 0x48);
        param_1[0x24] = iVar5;
        param_1[0xe] = 0x44e;
        FUN_009b9ca0(iVar5);
        FUN_006d1e90(param_1[1],2000,*(int *)(iVar4 + 0x3c) == 1);
        FUN_006d1e90(param_1[1],0x834,*(int *)(iVar4 + 0x3c) == 2);
        FUN_006d1e90(param_1[1],0x898,*(int *)(iVar4 + 0x3c) == 3);
        FUN_006d1e90(param_1[1],0x8fc,(char)param_1[0x25]);
        iVar5 = *param_1;
        uVar7 = FUN_004dcc30();
        (**(code **)(iVar5 + 0x10))(param_1[2],uVar7);
        iVar5 = *param_1;
        uVar7 = FUN_004dcc30();
        (**(code **)(iVar5 + 0x10))(param_1[3],uVar7);
        iVar5 = *param_1;
        uVar7 = FUN_004dcc30();
        (**(code **)(iVar5 + 0x10))(param_1[4],uVar7);
        iVar5 = *param_1;
        uVar7 = FUN_004dcc30();
        (**(code **)(iVar5 + 0x10))(param_1[5],uVar7);
        bVar3 = *(byte *)(iVar4 + 0xbc) & 1;
        *(byte *)((int)param_1 + 0x95) = bVar3;
        *(byte *)((int)param_1 + 0x96) = *(byte *)(iVar4 + 0xbc) >> 1 & 1;
        FUN_006d1e90(param_1[1],0x960,bVar3);
        FUN_006d1e90(param_1[1],0x961,*(undefined1 *)((int)param_1 + 0x96));
        iVar5 = FUN_004dcc30();
        param_1[0x1b] = iVar5;
        FUN_006d1e90(param_1[1],0xa28,iVar5 == 0x1e);
        FUN_006d1e90(param_1[1],0xa29,param_1[0x1b] == 0x3c);
        FUN_006d1e90(param_1[1],0xa2a,param_1[0x1b] == 0x78);
        uVar2 = *(undefined1 *)(iVar4 + 0x84);
        *(undefined1 *)(param_1 + 0x29) = uVar2;
        FUN_006d1e90(param_1[1],0xaf0,uVar2);
        iVar5 = *(int *)(iVar4 + 0xa8);
        param_1[0x2a] = iVar5;
        FUN_006d1e90(param_1[1],0xb54,0 < iVar5);
        iVar5 = *(int *)(iVar4 + 0xac);
        param_1[0x2b] = iVar5;
        FUN_006d1e90(param_1[1],3000,CONCAT31((int3)((uint)iVar5 >> 8),0 < iVar5));
        iVar5 = *(int *)(iVar4 + 0xb0);
        param_1[0x2c] = iVar5;
        FUN_006d1e90(param_1[1],0xc1c,0 < iVar5);
        iVar5 = *(int *)(iVar4 + 0xb4);
        param_1[0x2d] = iVar5;
        FUN_006d1e90(param_1[1],0xc80,0 < iVar5);
        iVar4 = *(int *)(iVar4 + 0xb8);
        param_1[0x2e] = iVar4;
        FUN_006d1e90(param_1[1],0xce4,0 < iVar4);
        ExceptionList = local_10;
        return;
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}



// --- FUN_009bad90 @ 009bad90 (489 bytes) ---

void __fastcall FUN_009bad90(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  BOOL BVar5;
  uint uVar6;
  uint *puVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  DEVMODEA local_d8;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined1 local_20 [4];
  uint *local_1c;
  DWORD local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ab01;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  _memset(&local_d8,0,0x9c);
  uVar10 = *(uint *)(param_1 + 0x54);
  local_d8.dmSize = 0x9c;
  if (uVar10 < *(uint *)(param_1 + 0x50)) {
    FUN_004dd294();
  }
  uVar6 = *(uint *)(param_1 + 0x50);
  if (*(uint *)(local_14 + 0x54) < uVar6) {
    FUN_004dd294();
  }
  FUN_005fd130(local_20,local_14 + 0x4c,uVar6,local_14 + 0x4c,uVar10);
  do {
    do {
      DVar3 = local_18;
      BVar5 = EnumDisplaySettingsA((LPCSTR)0x0,local_18,&local_d8);
      iVar4 = local_14;
      local_18 = DVar3 + 1;
      if (BVar5 == 0) {
        ExceptionList = local_10;
        return;
      }
    } while (((local_d8.dmPelsWidth < 800) || (local_d8.dmPelsHeight < 600)) ||
            (local_d8.dmBitsPerPel != 0x20));
    for (uVar10 = 0;
        (iVar2 = *(int *)(iVar4 + 0x40), iVar2 != 0 &&
        (uVar10 < (uint)(*(int *)(iVar4 + 0x44) - iVar2 >> 2))); uVar10 = uVar10 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar4 + 0x44) - iVar2 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar7 = *(uint **)(*(int *)(iVar4 + 0x40) + uVar10 * 4);
      if ((local_d8.dmPelsWidth == *puVar7) && (local_d8.dmPelsHeight == puVar7[1])) break;
    }
    iVar2 = *(int *)(iVar4 + 0x40);
    if (iVar2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)(iVar4 + 0x44) - iVar2 >> 2;
    }
    if ((uVar10 == uVar6) && ((iVar2 == 0 || ((uint)(*(int *)(iVar4 + 0x44) - iVar2 >> 2) < 0x20))))
    {
      puVar7 = (uint *)FUN_00401370(8);
      if (puVar7 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        *puVar7 = 0;
        puVar7[1] = 0;
      }
      *puVar7 = local_d8.dmPelsWidth;
      puVar7[1] = local_d8.dmPelsHeight;
      local_1c = puVar7;
      FUN_0084c690(&local_1c);
      pcVar8 = (char *)FUN_004fea80("%dx%d",*puVar7,puVar7[1]);
      local_24 = 0xf;
      local_28 = 0;
      local_38 = local_38 & 0xffffff00;
      pcVar9 = pcVar8;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar8,(int)pcVar9 - (int)(pcVar8 + 1));
      local_8 = 0;
      FUN_00500860(local_3c);
      local_8 = 0xffffffff;
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      local_24 = 0xf;
      local_28 = 0;
      local_38 = local_38 & 0xffffff00;
    }
  } while( true );
}



// --- FUN_009baf80 @ 009baf80 (25 bytes) ---

undefined4 FUN_009baf80(int *param_1)

{
  if (*param_1 == 0x3e9) {
    FUN_009ba8c0();
  }
  return 1;
}



// --- FUN_009bafa0 @ 009bafa0 (982 bytes) ---

byte __fastcall FUN_009bafa0(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  
  bVar1 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),100,0x225,"..\\VideoSetWnd.cpp");
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x65,0x226,"..\\VideoSetWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x66,0x227,"..\\VideoSetWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),5,0x228,"..\\VideoSetWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),6,0x229,"..\\VideoSetWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),7,0x22b,"..\\VideoSetWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),8,0x22c,"..\\VideoSetWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),9,0x22a,"..\\VideoSetWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),10,0x231,"..\\VideoSetWnd.cpp");
  bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xb,0x22d,"..\\VideoSetWnd.cpp");
  bVar11 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc,0x22e,"..\\VideoSetWnd.cpp");
  bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xe,0x233,"..\\VideoSetWnd.cpp");
  bVar13 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xf,0x50,"..\\VideoSetWnd.cpp");
  bVar14 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x10,0x51,"..\\VideoSetWnd.cpp");
  bVar15 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x11,0x22f,"..\\VideoSetWnd.cpp");
  bVar16 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x17,0x27ac,"..\\VideoSetWnd.cpp");
  bVar17 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x18,0x27ad,"..\\VideoSetWnd.cpp");
  bVar18 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x19,0x27ae,"..\\VideoSetWnd.cpp");
  bVar19 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x28,1000,"..\\VideoSetWnd.cpp");
  bVar20 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x2c,0x3e9,"..\\VideoSetWnd.cpp");
  bVar21 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x30,0x3ea,"..\\VideoSetWnd.cpp");
  bVar22 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x1c,0x12,"..\\VideoSetWnd.cpp");
  bVar23 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x20,0x13,"..\\VideoSetWnd.cpp");
  bVar24 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x24,0x14,"..\\VideoSetWnd.cpp");
  bVar25 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 8,300,"..\\VideoSetWnd.cpp");
  bVar26 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0xc,400,"..\\VideoSetWnd.cpp");
  bVar27 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x10,500,"..\\VideoSetWnd.cpp");
  bVar28 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x15,0x27a5,"..\\VideoSetWnd.cpp");
  bVar29 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x18,0x16,"..\\VideoSetWnd.cpp");
  bVar30 = FUN_006d16a0(*(undefined4 *)(param_1 + 4),param_1 + 0x14,600,"..\\VideoSetWnd.cpp");
  bVar31 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1e,0x27b5,"..\\VideoSetWnd.cpp");
  bVar32 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x25,0x42ce,"..\\VideoSetWnd.cpp");
  bVar33 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x26,0x42cf,"..\\VideoSetWnd.cpp");
  bVar34 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x27,0x437f,"..\\VideoSetWnd.cpp");
  bVar35 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x28,0x4380,"..\\VideoSetWnd.cpp");
  bVar36 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x29,0x4381,"..\\VideoSetWnd.cpp");
  bVar37 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x2a,0x4382,"..\\VideoSetWnd.cpp");
  bVar38 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x2b,0x4383,"..\\VideoSetWnd.cpp");
  bVar39 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x2c,0x4384,"..\\VideoSetWnd.cpp");
  bVar40 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x2d,0x4385,"..\\VideoSetWnd.cpp");
  bVar40 = bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 &
           bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 &
           bVar21 & bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 &
           bVar31 & bVar32 & bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39 & bVar40;
  if (bVar40 != 0) {
    FUN_009bad90();
    FUN_009ba8c0();
  }
  return bVar40;
}



// --- FUN_009bb380 @ 009bb380 (30 bytes) ---

undefined4 __thiscall FUN_009bb380(undefined4 param_1,byte param_2)

{
  FUN_009ba7e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009bb3b0 @ 009bb3b0 (22 bytes) ---

bool FUN_009bb3b0(void)

{
  BOOL BVar1;
  
  BVar1 = ImmGetOpenStatus(DAT_00d77aa0);
  return BVar1 == 1;
}



// --- FUN_009bb3d0 @ 009bb3d0 (16 bytes) ---

undefined4 FUN_009bb3d0(void)

{
  if (DAT_00d77aa8 != 0) {
    return *(undefined4 *)(DAT_00d77aa8 + 0x28);
  }
  return 0;
}



// --- FUN_009bb3e0 @ 009bb3e0 (19 bytes) ---

undefined4 FUN_009bb3e0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00d779e4;
  DAT_00d779e4 = param_1;
  return uVar1;
}



// --- FUN_009bb400 @ 009bb400 (25 bytes) ---

void FUN_009bb400(int param_1)

{
  if (DAT_00d779e4 == param_1) {
    DAT_00d779e4 = 0;
  }
  return;
}



// --- FUN_009bb440 @ 009bb440 (21 bytes) ---

void FUN_009bb440(void)

{
  FUN_009d6d30(0,1,&DAT_00d77abc);
  return;
}



// --- FUN_009bb460 @ 009bb460 (35 bytes) ---

undefined4 FUN_009bb460(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00d779dc;
  if (param_1 == 0) {
    param_1 = DAT_00d779d4;
  }
  DAT_00d779e0 = param_1;
  DAT_00d779dc = param_1;
  return uVar1;
}



// --- FUN_009bb490 @ 009bb490 (53 bytes) ---

void FUN_009bb490(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x24), iVar1 != 0)) {
    DAT_00d779dc = iVar1;
    DAT_00d779e0 = iVar1;
    *(int *)(*(int *)(iVar1 + 4) + 0x28) = param_1;
    *(int *)(DAT_00d779d8 + 4) = param_1;
    FUN_009d2cd0(param_1);
  }
  return;
}



// --- FUN_009bb4d0 @ 009bb4d0 (20 bytes) ---

void FUN_009bb4d0(undefined4 param_1)

{
  DAT_00d779d2 = 1;
  DAT_00d779ec = param_1;
  return;
}



// --- FUN_009bb4f0 @ 009bb4f0 (13 bytes) ---

void FUN_009bb4f0(void)

{
  DAT_00d779d2 = 0;
  DAT_00d779ec = 0;
  return;
}



// --- FUN_009bb500 @ 009bb500 (20 bytes) ---

void FUN_009bb500(undefined4 param_1)

{
  if (DAT_00d779d8 != 0) {
    *(undefined4 *)(DAT_00d779d8 + 4) = param_1;
  }
  return;
}



// --- FUN_009bb520 @ 009bb520 (16 bytes) ---

undefined4 FUN_009bb520(void)

{
  if (DAT_00d779d8 != 0) {
    return *(undefined4 *)(DAT_00d779d8 + 4);
  }
  return 0;
}



// --- FUN_009bb530 @ 009bb530 (44 bytes) ---

void FUN_009bb530(int param_1)

{
  FUN_009d2b70(param_1);
  if ((DAT_00d779d8 != 0) && ((param_1 == 0 || (param_1 == *(int *)(DAT_00d779d8 + 4))))) {
    *(undefined4 *)(DAT_00d779d8 + 4) = 0;
  }
  return;
}



// --- FUN_009bb560 @ 009bb560 (80 bytes) ---

undefined4 FUN_009bb560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(char *)(DAT_00d779d4 + 0xa8) == '\0') {
    cVar1 = FUN_009d0cc0(param_1,param_2,param_3,param_4);
    if (cVar1 != '\0') {
      return 0;
    }
  }
  uVar2 = (*DAT_00d779e8)(param_1,param_2,param_3,param_4);
  return uVar2;
}



// --- FUN_009bb5b0 @ 009bb5b0 (1 bytes) ---

void FUN_009bb5b0(void)

{
  return;
}



// --- FUN_009bb5c0 @ 009bb5c0 (1 bytes) ---

void FUN_009bb5c0(void)

{
  return;
}



// --- FUN_009bb5d0 @ 009bb5d0 (1 bytes) ---

void FUN_009bb5d0(void)

{
  return;
}



// --- FUN_009bb5f0 @ 009bb5f0 (1 bytes) ---

void FUN_009bb5f0(void)

{
  return;
}



// --- FUN_009bb640 @ 009bb640 (13 bytes) ---

void __fastcall FUN_009bb640(int param_1)

{
  clock_t cVar1;
  
  cVar1 = _clock();
  *(clock_t *)(param_1 + 0x10) = cVar1;
  return;
}



// --- FUN_009bb650 @ 009bb650 (81 bytes) ---

uint FUN_009bb650(undefined4 param_1)

{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  
  for (uVar2 = 0;
      (DAT_00d77a10 != 0 && (in_EAX = (int)(DAT_00d77a14 - DAT_00d77a10) >> 2, uVar2 < in_EAX));
      uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(DAT_00d77a10 + uVar2 * 4);
    in_EAX = DAT_00d77a10;
    if (piVar1 != (int *)0x0) {
      in_EAX = FUN_009bf150();
      if ((char)in_EAX != '\0') {
        in_EAX = (**(code **)(*piVar1 + 4))(param_1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_009bb6b0 @ 009bb6b0 (195 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bb6b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ab18;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(char *)((int)param_1 + 0x81) == '\0') {
    _DAT_00d779f0 = _DAT_00d7136c;
    uVar2 = DAT_00d779dc;
    if (_DAT_00caff44 <= _DAT_00d7136c - _DAT_00d779f4) {
      _DAT_00d779f4 = _DAT_00d7136c;
      goto LAB_009bb737;
    }
    ExceptionList = &local_10;
    if (*(char *)(DAT_00d779f8 + 0x20) == '\0') goto LAB_009bb742;
    uVar3 = 0;
  }
  else {
    param_2 = &DAT_00d77abc;
    uVar2 = 0;
LAB_009bb737:
    uVar3 = 1;
  }
  ExceptionList = &local_10;
  FUN_009d6d30(uVar2,uVar3,param_2);
LAB_009bb742:
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009bb810 @ 009bb810 (220 bytes) ---

void FUN_009bb810(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_00d779c4 = param_1;
  DAT_00d779c8 = param_2;
  uVar3 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      if ((DAT_00d77a00 == 0) || ((uint)(DAT_00d77a04 - DAT_00d77a00 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      (**(code **)(**(int **)(DAT_00d77a00 + uVar3 * 4) + 0x60))(param_1,param_2);
      uVar3 = uVar3 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar3 < uVar2);
  }
  uVar3 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      if ((DAT_00d77a30 == 0) || ((uint)(DAT_00d77a34 - DAT_00d77a30 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      (**(code **)(**(int **)(DAT_00d77a30 + uVar3 * 4) + 0x60))(param_1,param_2);
      uVar3 = uVar3 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar3 < uVar2);
  }
  if (DAT_00d779f8 != (int *)0x0) {
    (**(code **)(*DAT_00d779f8 + 0x44))(param_1,param_2);
  }
  FUN_009d2c00(param_1,param_2);
  return;
}



// --- FUN_009bb900 @ 009bb900 (179 bytes) ---

undefined4 FUN_009bb900(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  if (DAT_00d77a00 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = DAT_00d77a04 - DAT_00d77a00 >> 2;
  }
  do {
    uVar3 = uVar3 - 1;
    if ((int)uVar3 < 0) {
      DAT_00d779dc = (int *)DAT_00d779d4;
      return 1;
    }
    if ((DAT_00d77a00 == 0) || ((uint)(DAT_00d77a04 - DAT_00d77a00 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(DAT_00d77a00 + uVar3 * 4);
    if (piVar1 == (int *)0x0) {
      FUN_004fe8f0(0,"ERROR : empty frame window position!","UI.log","..\\UIManager.cpp",0x2c3);
    }
    cVar2 = FUN_009bf150();
  } while ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar1 + 0x10))(param_1), cVar2 == '\0'));
  DAT_00d779dc = piVar1;
  return 1;
}



