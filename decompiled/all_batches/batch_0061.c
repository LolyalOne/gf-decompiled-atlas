// === GrandFantasia.exe FULL DECOMPILE batch_0061.c (funcs 2401..2440 / 52225) ===

// --- FUN_0046c310 @ 0046c310 (63 bytes) ---

undefined1 __thiscall FUN_0046c310(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_0045b6e0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc0) + 0x18))(param_2);
    return uVar2;
  }
  return 1;
}



// --- FUN_0046c350 @ 0046c350 (36 bytes) ---

undefined4 * __thiscall FUN_0046c350(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4bb3c;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0046c380 @ 0046c380 (89 bytes) ---

void __fastcall FUN_0046c380(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 200);
      iVar2 = *piVar1;
      *(int *)(param_1 + 200) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xcc) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      (**(code **)(*(int *)(param_1 + 0xc4) + 8))(piVar1);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
      FUN_0045d9f0(param_1);
    } while (*(int *)(param_1 + 0xd0) != 0);
  }
  return;
}



// --- FUN_0046c3f0 @ 0046c3f0 (67 bytes) ---

void __fastcall FUN_0046c3f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0xd8);
      iVar2 = *piVar1;
      *(int *)(param_1 + 0xd8) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xdc) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      (**(code **)(*(int *)(param_1 + 0xd4) + 8))(piVar1);
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
    } while (*(int *)(param_1 + 0xe0) != 0);
  }
  return;
}



// --- FUN_0046c440 @ 0046c440 (185 bytes) ---

uint __thiscall FUN_0046c440(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = FUN_0045bfa0(param_2);
  if (((char)uVar3 == '\0') ||
     (uVar3 = *(uint *)(param_1 + 0xd0), uVar3 != *(uint *)(param_2 + 0xd0))) {
    return uVar3 & 0xffffff00;
  }
  if (uVar3 == 0) {
LAB_0046c4a7:
    puVar4 = *(undefined4 **)(param_1 + 0xe0);
    if (puVar4 == *(undefined4 **)(param_2 + 0xe0)) {
      if (puVar4 == (undefined4 *)0x0) {
LAB_0046c4f0:
        return CONCAT31((int3)((uint)puVar4 >> 8),1);
      }
      puVar4 = *(undefined4 **)(param_1 + 0xd8);
      puVar2 = *(undefined4 **)(param_2 + 0xd8);
      do {
        if (puVar4 == (undefined4 *)0x0) goto LAB_0046c4f0;
        puVar4 = (undefined4 *)*puVar4;
        piVar1 = puVar2 + 2;
        puVar2 = (undefined4 *)*puVar2;
      } while (*piVar1 == 0);
    }
  }
  else {
    puVar4 = *(undefined4 **)(param_1 + 200);
    puVar2 = *(undefined4 **)(param_2 + 200);
    do {
      if (puVar4 == (undefined4 *)0x0) goto LAB_0046c4a7;
      puVar4 = (undefined4 *)*puVar4;
      piVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
    } while (*piVar1 == 0);
  }
  return (uint)puVar4 & 0xffffff00;
}



// --- FUN_0046c500 @ 0046c500 (42 bytes) ---

undefined4 __thiscall FUN_0046c500(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xd8);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (*piVar1 != param_2);
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}



// --- FUN_0046c530 @ 0046c530 (81 bytes) ---

void __fastcall FUN_0046c530(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4bb48;
  FUN_0046c380();
  FUN_0046c3f0();
  param_1[0x35] = &PTR_FUN_00c732b4;
  FUN_00578f70();
  param_1[0x35] = &PTR_FUN_00c4bb3c;
  param_1[0x31] = &PTR_FUN_00c732b4;
  FUN_00578f70();
  param_1[0x31] = &PTR_FUN_00c4bb3c;
  FUN_0045b890();
  return;
}



// --- FUN_0046c5a0 @ 0046c5a0 (114 bytes) ---

void __thiscall FUN_0046c5a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 200);
  do {
    puVar1 = puVar2;
    if (puVar1 == (undefined4 *)0x0) goto LAB_0046c5ca;
    puVar2 = (undefined4 *)*puVar1;
  } while (param_2 != puVar1[2]);
  if (puVar1 == (undefined4 *)0x0) {
LAB_0046c5ca:
    puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0xc4) + 4))();
    puVar2[2] = param_2;
    puVar2[1] = 0;
    *puVar2 = *(undefined4 *)(param_1 + 200);
    if (*(int *)(param_1 + 200) == 0) {
      *(undefined4 **)(param_1 + 0xcc) = puVar2;
    }
    else {
      *(undefined4 **)(*(int *)(param_1 + 200) + 4) = puVar2;
    }
    *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
    *(undefined4 **)(param_1 + 200) = puVar2;
    FUN_0045d1d0(param_1);
  }
  return;
}



// --- FUN_0046c620 @ 0046c620 (113 bytes) ---

void __thiscall FUN_0046c620(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xd8);
  do {
    puVar1 = puVar2;
    if (puVar1 == (undefined4 *)0x0) goto LAB_0046c648;
    puVar2 = (undefined4 *)*puVar1;
  } while (param_2 != puVar1[2]);
  if (puVar1 == (undefined4 *)0x0) {
LAB_0046c648:
    puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0xd4) + 4))();
    puVar2[2] = param_2;
    puVar2[1] = 0;
    *puVar2 = *(undefined4 *)(param_1 + 0xd8);
    if (*(int *)(param_1 + 0xd8) != 0) {
      *(undefined4 **)(*(int *)(param_1 + 0xd8) + 4) = puVar2;
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
      *(undefined4 **)(param_1 + 0xd8) = puVar2;
      return;
    }
    *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
    *(undefined4 **)(param_1 + 0xdc) = puVar2;
    *(undefined4 **)(param_1 + 0xd8) = puVar2;
  }
  return;
}



// --- FUN_0046c6a0 @ 0046c6a0 (277 bytes) ---

void __thiscall FUN_0046c6a0(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  for (puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
      (puVar1 != (undefined4 *)0x0 && (param_1 != puVar1[1])); puVar1 = (undefined4 *)*puVar1) {
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x2c))(param_2);
  }
  if (param_2[4] != 0) {
    iVar2 = *(int *)(param_1 + 0xcc);
    while (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 4);
      for (puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (uVar3 % *(uint *)(*param_2 + 4)) * 4)
          ; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        if (uVar3 == puVar1[1]) {
          uVar3 = puVar1[2];
          goto LAB_0046c741;
        }
      }
      if (param_2[4] != 1) {
LAB_0046c741:
        if (uVar3 != 0) {
          FUN_0046c5a0(uVar3);
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0xdc);
    while (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 4);
      for (puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (uVar3 % *(uint *)(*param_2 + 4)) * 4)
          ; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        if (uVar3 == puVar1[1]) {
          uVar3 = puVar1[2];
          goto LAB_0046c791;
        }
      }
      if (param_2[4] != 1) {
LAB_0046c791:
        if (uVar3 != 0) {
          FUN_0046c620(uVar3);
        }
      }
    }
  }
  return;
}



// --- FUN_0046c7c0 @ 0046c7c0 (93 bytes) ---

void __thiscall FUN_0046c7c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_0045bd00(param_2);
  if (0xa010065 < *(uint *)(iVar1 + 0x14)) {
    iVar1 = *(int *)(iVar1 + 0x188);
    local_8 = 1;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    *(bool *)(param_1 + 0xb0) = param_2._3_1_ != '\0';
  }
  FUN_004571e0();
  return;
}



// --- FUN_0046c820 @ 0046c820 (127 bytes) ---

void __thiscall FUN_0046c820(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_0045bda0(param_2);
  iVar1 = FUN_00456460();
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    iVar2 = FUN_00456430();
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0xd4) + 4))();
      puVar3[2] = iVar2;
      puVar3[1] = 0;
      *puVar3 = *(undefined4 *)(param_1 + 0xd8);
      if (*(int *)(param_1 + 0xd8) == 0) {
        *(undefined4 **)(param_1 + 0xdc) = puVar3;
      }
      else {
        *(undefined4 **)(*(int *)(param_1 + 0xd8) + 4) = puVar3;
      }
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
      *(undefined4 **)(param_1 + 0xd8) = puVar3;
    }
  }
  return;
}



// --- FUN_0046c8a0 @ 0046c8a0 (159 bytes) ---

void __thiscall FUN_0046c8a0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  piVar3 = param_2;
  FUN_0045be80(param_2);
  iVar2 = piVar3[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0xb0),param_2._0_3_);
  local_c = 1;
  iVar4 = (**(code **)(iVar2 + 0xc))(iVar2,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  local_8 = *(int *)(param_1 + 0xe0);
  iVar2 = piVar3[99];
  local_c = 4;
  iVar4 = (**(code **)(iVar2 + 0xc))(iVar2,&local_8,4,&local_c,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  if (0 < local_8) {
    iVar2 = *(int *)(param_1 + 0xdc);
    while (iVar2 != 0) {
      puVar1 = (undefined4 *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 4);
      (**(code **)(*piVar3 + 0x30))(*puVar1);
    }
  }
  return;
}



// --- FUN_0046c940 @ 0046c940 (68 bytes) ---

int __thiscall FUN_0046c940(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    piVar3 = *(int **)(param_1 + 4);
    do {
      piVar1 = (int *)*piVar3;
      if (*param_2 == piVar3[2]) goto LAB_0046c964;
      piVar3 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  piVar3 = (int *)0x0;
LAB_0046c964:
  if (piVar3 != (int *)0x0) {
    param_2 = piVar3;
    iVar2 = FUN_005565c0(&param_2);
    return iVar2;
  }
  return *param_2;
}



// --- FUN_0046c990 @ 0046c990 (125 bytes) ---

undefined4 * __fastcall FUN_0046c990(undefined4 *param_1)

{
  int iVar1;
  
  FUN_0045c0c0();
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  *param_1 = &PTR_FUN_00c4bb48;
  *(undefined1 *)((int)param_1 + 0xb1) = 0xff;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  param_1[0x2f] = 1;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x31] = &PTR_FUN_00c753b4;
  param_1[0x38] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x35] = &PTR_FUN_00c753b4;
  LOCK();
  UNLOCK();
  iVar1 = DAT_00d384cc + 1;
  DAT_00d384cc = DAT_00d384cc + 1;
  param_1[0x2d] = iVar1;
  return param_1;
}



// --- FUN_0046ca10 @ 0046ca10 (38 bytes) ---

undefined4 __thiscall FUN_0046ca10(undefined4 param_1,byte param_2)

{
  FUN_0046c530();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xe4);
  }
  return param_1;
}



// --- FUN_0046ca40 @ 0046ca40 (75 bytes) ---

void __thiscall FUN_0046ca40(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 200);
  if (piVar2 != (int *)0x0) {
    while (piVar1 = (int *)*piVar2, param_2 != piVar2[2]) {
      piVar2 = piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    if (piVar2 != (int *)0x0) {
      FUN_0046c940(&param_2);
      FUN_0045d9f0(param_1);
    }
  }
  return;
}



// --- FUN_0046ca90 @ 0046ca90 (335 bytes) ---

void __thiscall FUN_0046ca90(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_4c [64];
  int local_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  local_c = param_1;
  FUN_0045c450(param_2);
  param_2 = FUN_0045f240(DAT_00d6fbbc);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0xd0) != 0) {
    puVar2 = *(undefined4 **)(param_1 + 200);
    iVar4 = 0;
    while (puVar2 != (undefined4 *)0x0) {
      param_2 = puVar2[2];
      puVar2 = (undefined4 *)*puVar2;
      FUN_00413c30(local_4c,0x40,"affected node[%d]",iVar4);
      local_8 = FUN_0045f4c0(local_4c,param_2);
      uVar1 = *(ushort *)(iVar3 + 10);
      param_2 = (uint)uVar1;
      if (*(ushort *)(iVar3 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(param_2 & 0xffff,&local_8);
      iVar4 = iVar4 + 1;
    }
    puVar2 = *(undefined4 **)(local_c + 0xd8);
    while (puVar2 != (undefined4 *)0x0) {
      param_2 = puVar2[2];
      puVar2 = (undefined4 *)*puVar2;
      FUN_00413c30(local_4c,0x40,"unaffected node[%d]",iVar4);
      local_c = FUN_0045f4c0(local_4c,param_2);
      uVar1 = *(ushort *)(iVar3 + 10);
      param_2 = (uint)uVar1;
      if (*(ushort *)(iVar3 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(param_2 & 0xffff,&local_c);
      iVar4 = iVar4 + 1;
    }
  }
  return;
}



// --- FUN_0046cbf0 @ 0046cbf0 (9 bytes) ---

void FUN_0046cbf0(void)

{
  FUN_0045b0d0();
  return;
}



// --- FUN_0046cc00 @ 0046cc00 (9 bytes) ---

void FUN_0046cc00(void)

{
  FUN_0045aa00();
  return;
}



// --- FUN_0046cc10 @ 0046cc10 (9 bytes) ---

void FUN_0046cc10(void)

{
  FUN_0045adc0();
  return;
}



// --- FUN_0046cc20 @ 0046cc20 (41 bytes) ---

void __thiscall FUN_0046cc20(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
    (**(code **)(*piVar1 + 0x50))(param_2);
  }
  return;
}



// --- FUN_0046cc50 @ 0046cc50 (79 bytes) ---

void FUN_0046cc50(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045b440(param_1);
  param_1 = FUN_0045f240(DAT_00d6fbc4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0046cca0 @ 0046cca0 (86 bytes) ---

void __thiscall FUN_0046cca0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0046cd00 @ 0046cd00 (86 bytes) ---

void __thiscall FUN_0046cd00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0046cd60 @ 0046cd60 (29 bytes) ---

void FUN_0046cd60(undefined4 param_1)

{
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0xbc))(param_1);
  }
  return;
}



// --- FUN_0046cd80 @ 0046cd80 (29 bytes) ---

void FUN_0046cd80(undefined4 param_1)

{
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0xb4))(param_1);
  }
  return;
}



// --- FUN_0046cda0 @ 0046cda0 (29 bytes) ---

void FUN_0046cda0(undefined4 param_1)

{
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0xb8))(param_1);
  }
  return;
}



// --- FUN_0046cdc0 @ 0046cdc0 (29 bytes) ---

void FUN_0046cdc0(undefined4 param_1)

{
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0xc0))(param_1);
  }
  return;
}



// --- FUN_0046cde0 @ 0046cde0 (29 bytes) ---

void FUN_0046cde0(undefined4 param_1)

{
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0xc4))(param_1);
  }
  return;
}



// --- FUN_0046ce00 @ 0046ce00 (29 bytes) ---

void FUN_0046ce00(undefined4 param_1)

{
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 200))(param_1);
  }
  return;
}



// --- FUN_0046ce20 @ 0046ce20 (151 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_0046ce20(int *param_1,int param_2,int param_3,float *param_4,float *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if (param_6 == (int *)0x0) {
    param_6 = (int *)(**(code **)(*param_1 + 0x74))();
  }
  iVar3 = (**(code **)(*param_6 + 0x48))(0);
  iVar4 = (**(code **)(*param_6 + 0x4c))(0);
  if ((iVar3 != 0) && (iVar4 != 0)) {
    fVar1 = (float)param_2;
    if (param_2 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    *param_4 = fVar1 / fVar2;
    fVar1 = (float)param_3;
    if (param_3 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar2 = (float)iVar4;
    if (iVar4 < 0) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    *param_5 = 1.0 - fVar1 / fVar2;
    return 1;
  }
  return 0;
}



// --- FUN_0046cec0 @ 0046cec0 (25 bytes) ---

void __thiscall FUN_0046cec0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x88))(param_2,0x20,8);
  return;
}



// --- FUN_0046cee0 @ 0046cee0 (59 bytes) ---

void __thiscall FUN_0046cee0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = FUN_0046d620();
  uVar2 = FUN_0048dbd0(uVar2);
  uVar2 = FUN_0048dba0(uVar2);
  uVar2 = FUN_0048dbc0(uVar2);
  uVar2 = FUN_0048dbb0(uVar2);
  (**(code **)(iVar1 + 0x128))(param_2,uVar2);
  return;
}



// --- FUN_0046cf20 @ 0046cf20 (11 bytes) ---

void FUN_0046cf20(void)

{
  DAT_00d6fcd8 = 0;
  return;
}



// --- FUN_0046cf30 @ 0046cf30 (157 bytes) ---

void __fastcall FUN_0046cf30(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4bc20;
  DAT_00d6fcd8 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1e));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x16));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_0046cfe0 @ 0046cfe0 (19 bytes) ---

void __thiscall FUN_0046cfe0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}



// --- FUN_0046d000 @ 0046d000 (72 bytes) ---

void __thiscall FUN_0046d000(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    param_2 = *(int **)(param_1 + 0x14);
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0046d050 @ 0046d050 (65 bytes) ---

void __thiscall FUN_0046d050(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_2 != (int *)0x0) && (piVar1 = *(int **)(param_1 + 0x20), piVar1 != param_2)) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x20) = param_2;
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_0046d0a0 @ 0046d0a0 (52 bytes) ---

void FUN_0046d0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_0047c760(param_1,param_2,param_3,param_4,param_5);
  return;
}



