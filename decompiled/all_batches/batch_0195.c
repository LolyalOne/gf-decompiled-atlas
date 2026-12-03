// === GrandFantasia.exe FULL DECOMPILE batch_0195.c (funcs 7761..7800 / 52225) ===

// --- FUN_005f3a60 @ 005f3a60 (439 bytes) ---

int FUN_005f3a60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7f56;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004d95b0(0xc4);
    local_8._0_1_ = 1;
    if (iVar3 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      iVar3 = FUN_0047d530(0);
    }
    else {
      uVar4 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
      local_8 = (uint)local_8._1_3_ << 8;
      iVar3 = FUN_0047d530(uVar4);
    }
  }
  piVar2 = param_1;
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    if (param_1 != (int *)0x0) {
      *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) & 0xfff5 | 4;
      FUN_00506500(1);
      FUN_0047b620(0);
    }
    uVar4 = FUN_0047c180(4,0,0);
    FUN_0047c760(uVar4,param_2,param_3,param_4,param_5);
    FUN_0047ca90(uVar4,0,param_6,param_7,param_8,param_9);
    FUN_0047c900(0,&DAT_00d383a4);
    FUN_0045c070(piVar2);
    FUN_0045c070(DAT_00d7919c);
    FUN_009f43a0(&param_1,iVar3);
    if (param_1 != (int *)0x0) {
      LOCK();
      iVar1 = param_1[1] + -1;
      param_1[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 4))();
      }
    }
    FUN_0045b550(0,1);
    FUN_0047beb0();
    FUN_0045b9f0();
  }
  ExceptionList = local_10;
  return iVar3;
}



// --- FUN_005f3c20 @ 005f3c20 (624 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3c20(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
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
  undefined4 local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  if (((DAT_00d758e0 != 0) && (DAT_00d758fc != '\0')) &&
     (_DAT_00d75900 + _DAT_00c8b600 < _DAT_00d7136c !=
      (_DAT_00d75900 + _DAT_00c8b600 == _DAT_00d7136c))) {
    FUN_005f1a70();
    uVar1 = FUN_009f3210();
    switch(uVar1) {
    case 1:
      DAT_00d758fc = '\0';
      local_10 = FUN_005f96d0(0x2488);
      local_14 = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_14);
      puVar3 = &DAT_00c8b5ec;
      puVar2 = &local_5;
      break;
    case 2:
      DAT_00d758fc = '\0';
      local_18 = FUN_005f96d0(0x2489);
      local_1c = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_1c);
      puVar3 = &DAT_00c8b5d8;
      puVar2 = &local_6;
      break;
    case 3:
      DAT_00d758fc = '\0';
      local_20 = FUN_005f96d0(0x248a);
      local_24 = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_24);
      puVar3 = &DAT_00c8b5c4;
      puVar2 = &local_7;
      break;
    case 4:
      DAT_00d758fc = '\0';
      local_28 = FUN_005f96d0(0x248b);
      local_2c = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_2c);
      puVar3 = &DAT_00c8b5b0;
      puVar2 = &local_8;
      break;
    case 5:
      DAT_00d758fc = '\0';
      local_30 = FUN_005f96d0(0x248c);
      local_34 = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_34);
      puVar3 = &DAT_00c8b598;
      puVar2 = &local_9;
      break;
    case 6:
      DAT_00d758fc = '\0';
      local_38 = FUN_005f96d0(0x248d);
      local_3c = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_3c);
      puVar3 = &DAT_00c8b580;
      puVar2 = &local_a;
      break;
    case 7:
      DAT_00d758fc = '\0';
      local_40 = FUN_005f96d0(0x248e);
      local_44 = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_44);
      puVar3 = &DAT_00c8b56c;
      puVar2 = &local_b;
      break;
    case 8:
      DAT_00d758fc = '\0';
      local_48 = FUN_005f96d0(0x248f);
      local_4c = 0x9e;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_4c);
      puVar3 = &DAT_00c8b558;
      puVar2 = &local_c;
      break;
    default:
      goto switchD_005f3c7b_default;
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(puVar2,puVar3);
  }
switchD_005f3c7b_default:
  return;
}



// --- FUN_005f3eb0 @ 005f3eb0 (827 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f3eb0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7f9c;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x44) == 0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0xd);
    local_20 = FUN_004d95b0(0x38);
    local_8 = 0;
    if (local_20 == 0) {
      local_14 = (undefined4 *)0x0;
    }
    else {
      local_14 = (undefined4 *)FUN_004609f0("title.dds");
    }
    local_8 = 0xffffffff;
    puVar4 = (undefined4 *)0x0;
    local_18 = (undefined4 *)0x0;
    local_1c = (undefined4 *)0x0;
    FUN_005ec360();
    cVar2 = FUN_005ec040(8);
    if (cVar2 != '\0') {
      local_20 = FUN_004d95b0(0x38);
      local_8 = 1;
      if (local_20 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_004609f0("CN_A.dds");
      }
      local_8 = 0xffffffff;
      local_20 = FUN_004d95b0(0x38);
      local_8 = 2;
      if (local_20 == 0) {
        local_18 = (undefined4 *)0x0;
      }
      else {
        local_18 = (undefined4 *)FUN_004609f0("CN_B.dds");
      }
      local_8 = 0xffffffff;
      local_20 = FUN_004d95b0(0x38);
      local_8 = 3;
      if (local_20 == 0) {
        local_1c = (undefined4 *)0x0;
      }
      else {
        local_1c = (undefined4 *)FUN_004609f0("CN_C.dds");
      }
      local_8 = 0xffffffff;
    }
    FUN_009ecf70(DAT_00d4499c);
    FUN_005f3840(&local_28);
    local_20 = DAT_00d71354 - local_28;
    fVar1 = (float)DAT_00d71358;
    iVar3 = FUN_005f3a60(local_14,((float)local_20 * _DAT_00c468a4) / (float)DAT_00d71354,
                         (_DAT_00c8b62c * fVar1) / fVar1,(float)local_28 / (float)DAT_00d71354,
                         (float)local_24 / fVar1,0,_DAT_00c8b624,0x3f800000,_DAT_00c8b628);
    if ((iVar3 == 0) && (local_14 != (undefined4 *)0x0)) {
      (**(code **)*local_14)(1);
    }
    *(int *)(param_1 + 0x44) = iVar3;
    if (puVar4 != (undefined4 *)0x0) {
      iVar3 = FUN_005f3a60(puVar4,(1.0 / (float)DAT_00d71354) * _DAT_00c8b618,
                           (1.0 / (float)DAT_00d71358) * _DAT_00c8b61c,
                           _DAT_00c8b620 * (1.0 / (float)DAT_00d71354),
                           (1.0 / (float)DAT_00d71358) * _DAT_00c8a200,0,0,0x3f800000,0x3f800000);
      *(int *)(param_1 + 0x48) = iVar3;
      if (iVar3 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    puVar4 = local_18;
    if (local_18 != (undefined4 *)0x0) {
      iVar3 = FUN_005f3a60(local_18,(1.0 / (float)DAT_00d71354) * _DAT_00c8b60c,
                           (1.0 / (float)DAT_00d71358) * _DAT_00c8b610,
                           _DAT_00c8b614 * (1.0 / (float)DAT_00d71354),
                           (1.0 / (float)DAT_00d71358) * _DAT_00c8b614,0,0,0x3f800000,0x3f800000);
      *(int *)(param_1 + 0x4c) = iVar3;
      if (iVar3 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    puVar4 = local_1c;
    if (local_1c != (undefined4 *)0x0) {
      local_20 = DAT_00d71358 + -0x48;
      iVar3 = FUN_005f3a60(local_1c,(1.0 / (float)DAT_00d71354) * _DAT_00c8b60c,
                           (float)local_20 / (float)DAT_00d71358,
                           _DAT_00c8b604 * (1.0 / (float)DAT_00d71354),
                           _DAT_00c8b608 / (float)DAT_00d71358,0,0,0x3f800000,0x3f800000);
      *(int *)(param_1 + 0x50) = iVar3;
      if (iVar3 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f41f0 @ 005f41f0 (75 bytes) ---

uint __thiscall FUN_005f41f0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = **(int **)(param_1 + 0x94);
  if (iVar3 != 0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),param_2,(int)pcVar2 - (int)(param_2 + 1));
    return (uint)(iVar3 == 0);
  }
  return (uint)*(int **)(param_1 + 0x94) & 0xffffff00;
}



// --- FUN_005f4240 @ 005f4240 (164 bytes) ---

void __fastcall FUN_005f4240(int param_1)

{
  int iVar1;
  int iVar2;
  int *local_c;
  int local_8;
  
  iVar1 = **(int **)(param_1 + 0x88);
  local_8 = param_1;
  while( true ) {
    iVar2 = *(int *)(local_8 + 0x88);
    if ((param_1 == -0x84) || (param_1 + 0x84 != local_8 + 0x84)) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x84) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x88)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      (**(code **)(**(int **)(local_8 + 0x34) + 0x8c))
                (&local_c,*(undefined4 *)(*(int *)(iVar1 + 0x10) + 8));
      if (local_c != (int *)0x0) {
        LOCK();
        iVar2 = local_c[1] + -1;
        local_c[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_c + 4))();
        }
      }
    }
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_005f42f0 @ 005f42f0 (137 bytes) ---

void __fastcall FUN_005f42f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar1 = **(int **)(param_1 + 0x7c);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x7c);
    if (param_1 == -0x78) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x78) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x7c)) {
      FUN_004dd294();
    }
    FUN_005f36d0(*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x10) + 0xc) + 0x84));
    FUN_00b36cd0();
  }
  FUN_00a1d320(param_1 + 0x68);
  return;
}



// --- FUN_005f4380 @ 005f4380 (640 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f4380(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_8;
  
  FUN_005f3c20();
  FUN_00663c10(_DAT_00d7136c);
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c7d90(_DAT_00d7136c);
  FUN_005f3770();
  if (_DAT_00c8b668 < _DAT_00d7136c - *(float *)(param_1 + 0x14)) {
    *(float *)(param_1 + 0x14) = _DAT_00d7136c;
    piVar3 = (int *)FUN_00602e40(&local_8);
    iVar4 = *piVar3;
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar1 = local_8[1] + -1;
      local_8[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    if (*(char *)(param_1 + 0x60) == '\0') {
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      FUN_00601bb0(iVar4 + 0x88,_DAT_00d7136c);
    }
    else {
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      FUN_00601bb0(iVar4 + 0x88,0);
      *(undefined1 *)(param_1 + 0x60) = 0;
    }
    FUN_0045b550(_DAT_00d7136c,1);
    local_8 = (int *)**(int **)(param_1 + 0x7c);
    while( true ) {
      piVar2 = local_8;
      piVar3 = *(int **)(param_1 + 0x7c);
      if (param_1 == -0x78) {
        FUN_004dd294();
      }
      if (piVar2 == piVar3) break;
      if (param_1 == -0x78) {
        FUN_004dd294();
      }
      if (piVar2 == *(int **)(param_1 + 0x7c)) {
        FUN_004dd294();
      }
      (**(code **)(**(int **)(piVar2[4] + 0xc) + 8))(_DAT_00d7136c);
      FUN_00632160(_DAT_00d7136c);
      piVar3 = (int *)FUN_0062ec60();
      (**(code **)(*piVar3 + 0x14))();
      FUN_006680c0(_DAT_00c8b660,_DAT_00c8b664);
      FUN_00b36cd0();
    }
    local_8 = (int *)**(int **)(param_1 + 0x88);
    while( true ) {
      piVar2 = local_8;
      piVar3 = *(int **)(param_1 + 0x88);
      if (param_1 == -0x84) {
        FUN_004dd294();
      }
      if (piVar2 == piVar3) break;
      if (param_1 == -0x84) {
        FUN_004dd294();
      }
      if (piVar2 == *(int **)(param_1 + 0x88)) {
        FUN_004dd294();
      }
      piVar3 = (int *)piVar2[4];
      if (piVar2 == *(int **)(param_1 + 0x88)) {
        FUN_004dd294();
      }
      if (piVar2[3] != 0) {
        FUN_00665960(0xbb9);
        iVar4 = _rand();
        if (iVar4 % 0x4b == 0) {
          FUN_006659f0(0xc20);
        }
        (**(code **)(*piVar3 + 8))(_DAT_00d7136c);
      }
      FUN_00b36cd0();
    }
    if (DAT_00d758e4 == 0) {
      FUN_0061b6d0();
    }
    FUN_0061b1f0(_DAT_00d7136c);
    return;
  }
  return;
}



// --- FUN_005f4600 @ 005f4600 (415 bytes) ---

void __fastcall FUN_005f4600(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7fae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00602e40(&local_14);
  piVar4 = local_14;
  local_8 = 0;
  FUN_0046d370(local_14);
  piVar2 = DAT_00d7594c;
  pcVar1 = *(code **)(*DAT_00d7594c + 8);
  DAT_00d7594c[0x4f] = DAT_00d75940;
  (*pcVar1)();
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 0x10))();
  if (((DAT_00d7592c == 6) && (DAT_00d75930 == 6)) && (*(char *)((int)param_1 + 0x5e) == '\0')) {
    FUN_005f42f0();
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603190(piVar4,param_1[0xd]);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00a1d320(DAT_00d7574c + 0x18);
  if (((char)param_1[0x17] != '\0') && (param_1[0x11] != 0)) {
    piVar2 = *(int **)(DAT_00d71340 + 0xc);
    iVar3 = piVar2[0x27];
    if (((iVar3 == 1) || ((iVar3 == 2 || (iVar3 == 4)))) &&
       (((char)piVar2[0x26] == '\x01' || (iVar3 == 4)))) {
      (**(code **)(*piVar2 + 0x154))(0);
    }
    FUN_0047d4c0(*(undefined4 *)(DAT_00d71340 + 0xc));
    if (param_1[0x12] != 0) {
      FUN_0047d4c0(*(undefined4 *)(DAT_00d71340 + 0xc));
    }
    if (param_1[0x13] != 0) {
      FUN_0047d4c0(*(undefined4 *)(DAT_00d71340 + 0xc));
    }
    if (param_1[0x14] != 0) {
      FUN_0047d4c0(*(undefined4 *)(DAT_00d71340 + 0xc));
    }
  }
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar3 = piVar4[1] + -1;
    piVar4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f47a0 @ 005f47a0 (95 bytes) ---

void __thiscall FUN_005f47a0(int param_1,short param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = FUN_005fa320(param_1 + 0x78,0);
  if ((iVar3 != 0) && (puVar1 = *(undefined4 **)(iVar3 + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_005f47e0;
      }
    }
    bVar2 = 0;
LAB_005f47e0:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_006709d0((int)param_2,1);
    }
  }
  return;
}



// --- FUN_005f4800 @ 005f4800 (139 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005f4800(int param_1,short param_2,int param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar3 = FUN_005fa320(param_1 + 0x78,param_3);
  if (iVar3 != 0) {
    iVar4 = FUN_0062ec60();
    fVar2 = (float)(int)param_2 * _DAT_00d71374;
    fVar1 = *(float *)(iVar4 + 0x44);
    piVar5 = (int *)FUN_0062ec60();
    (**(code **)(*piVar5 + 0x1c))(fVar2 * param_4 + fVar1);
    iVar4 = FUN_005fa320(param_1 + 0x84,0);
    if ((iVar4 != 0) && (param_3 == 0)) {
      puVar7 = (undefined4 *)(*(int *)(*(int *)(iVar3 + 0xc) + 8) + 0x30);
      puVar8 = (undefined4 *)(*(int *)(iVar4 + 8) + 0x30);
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
    }
  }
  return;
}



// --- FUN_005f4890 @ 005f4890 (133 bytes) ---

void __thiscall FUN_005f4890(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 + 0x78 == 0) {
    FUN_004dd294();
  }
  iVar2 = FUN_005fa320(param_1 + 0x78,param_2);
  if (iVar2 != 0) {
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      param_3 = param_3 + 4;
    }
    else {
      param_3 = *(int *)(param_3 + 4);
    }
    piVar3 = (int *)FUN_005f9230(param_3);
    if (piVar3 != (int *)0x0) {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00d6f9ac) {
          bVar1 = 1;
          goto LAB_005f48f1;
        }
      }
      bVar1 = 0;
LAB_005f48f1:
      piVar3 = (int *)(-(uint)bVar1 & (uint)piVar3);
    }
    piVar3 = piVar3 + 0x22;
    FUN_0062ec60(piVar3);
    FUN_005f9600(piVar3);
  }
  return;
}



// --- FUN_005f4920 @ 005f4920 (381 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f4920(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint local_8;
  
  piVar4 = (int *)FUN_005f9230("Character04");
  if (piVar4 == (int *)0x0) {
    uVar10 = 0;
  }
  else {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_005f4962;
      }
    }
    bVar2 = 0;
LAB_005f4962:
    uVar10 = -(uint)bVar2 & (uint)piVar4;
  }
  piVar4 = (int *)FUN_005f9230("Camera04");
  if (piVar4 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_005f49a3;
      }
    }
    bVar2 = 0;
LAB_005f49a3:
    local_8 = -(uint)bVar2 & (uint)piVar4;
  }
  iVar6 = FUN_005fa320(param_1 + 0x78,0);
  if (iVar6 != 0) {
    puVar5 = (undefined4 *)(uVar10 + 0x30);
    puVar11 = (undefined4 *)(*(int *)(*(int *)(iVar6 + 0xc) + 8) + 0x30);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    iVar9 = local_8 + 0x88;
    FUN_0062ec60(iVar9);
    FUN_005f9600(iVar9);
    puVar5 = *(undefined4 **)(iVar6 + 0xc);
    if (puVar5 == (undefined4 *)0x0) {
      uVar10 = 0;
    }
    else {
      for (puVar7 = (undefined *)(**(code **)*puVar5)(); puVar7 != (undefined *)0x0;
          puVar7 = *(undefined **)(puVar7 + 4)) {
        if (puVar7 == &DAT_00d765c8) {
          bVar2 = 1;
          goto LAB_005f4a24;
        }
      }
      bVar2 = 0;
LAB_005f4a24:
      uVar10 = -(uint)bVar2 & (uint)puVar5;
    }
    iVar6 = FUN_005fa320(param_1 + 0x84,0);
    if ((uVar10 != 0) && (iVar6 != 0)) {
      puVar8 = (undefined4 *)FUN_0062ed40();
      puVar5 = (undefined4 *)(*(int *)(uVar10 + 8) + 0x30);
      puVar11 = (undefined4 *)(*(int *)(iVar6 + 8) + 0x30);
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
      }
      fVar3 = (float)puVar8[1] - _DAT_00c6044c;
      uVar1 = puVar8[2];
      iVar6 = *(int *)(iVar6 + 8);
      *(undefined4 *)(iVar6 + 0x54) = *puVar8;
      *(float *)(iVar6 + 0x58) = fVar3;
      *(undefined4 *)(iVar6 + 0x5c) = uVar1;
    }
  }
  return;
}



// --- FUN_005f4ab0 @ 005f4ab0 (93 bytes) ---

void __thiscall FUN_005f4ab0(int param_1,short param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = FUN_005fa320(param_1 + 0x78,0);
  if ((iVar3 != 0) && (puVar1 = *(undefined4 **)(iVar3 + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_005f4af0;
      }
    }
    bVar2 = 0;
LAB_005f4af0:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_006709f0((int)param_2);
    }
  }
  return;
}



// --- FUN_005f4b10 @ 005f4b10 (104 bytes) ---

void __thiscall FUN_005f4b10(int param_1,short param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_005fa320(param_1 + 0x78,0);
  if ((iVar3 != 0) && (puVar1 = *(undefined4 **)(iVar3 + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_005f4b50;
      }
    }
    bVar2 = 0;
LAB_005f4b50:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      uVar5 = FUN_005f93f0((int)param_2);
      FUN_00670a10(uVar5);
    }
  }
  return;
}



// --- FUN_005f4b80 @ 005f4b80 (93 bytes) ---

void __thiscall FUN_005f4b80(int param_1,short param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  
  iVar3 = FUN_005fa320(param_1 + 0x78,0);
  if ((iVar3 != 0) && (puVar1 = *(undefined4 **)(iVar3 + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_005f4bc0;
      }
    }
    bVar2 = 0;
LAB_005f4bc0:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_00670a00((int)param_2);
    }
  }
  return;
}



// --- FUN_005f4be0 @ 005f4be0 (56 bytes) ---

void __thiscall FUN_005f4be0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005fa320(param_1 + 0x84,0);
  if (iVar1 != 0) {
    FUN_00665690((int)(short)param_2);
    FUN_00665700(param_2);
  }
  return;
}



// --- FUN_005f4c20 @ 005f4c20 (42 bytes) ---

void __thiscall FUN_005f4c20(int param_1,short param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_005fa320(param_1 + 0x84,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((int)param_2);
  }
  return;
}



// --- FUN_005f4c50 @ 005f4c50 (530 bytes) ---

void __thiscall FUN_005f4c50(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 local_20 [12];
  int local_14;
  int local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x5f) != '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x5f) = 0;
    puVar4 = *(undefined4 **)(param_2 + 0x118);
    local_8 = param_1;
    if (*(undefined4 **)(param_2 + 0x11c) < puVar4) {
      FUN_004dd294();
    }
    while( true ) {
      puVar1 = *(undefined4 **)(param_2 + 0x11c);
      if (puVar1 < *(undefined4 **)(param_2 + 0x118)) {
        FUN_004dd294();
      }
      if (param_2 == -0x114) {
        FUN_004dd294();
      }
      if (puVar4 == puVar1) goto LAB_005f4d3a;
      if (param_2 == -0x114) {
        FUN_004dd294();
      }
      if (*(undefined4 **)(param_2 + 0x11c) <= puVar4) {
        FUN_004dd294();
      }
      puVar1 = (undefined4 *)*puVar4;
      piVar3 = (int *)FUN_0067d110(local_20,puVar1);
      local_14 = piVar3[1];
      local_c = *(int *)(*(int *)(local_8 + 0x1c) + 0xf8);
      if ((*piVar3 == 0) || (*piVar3 != *(int *)(local_8 + 0x1c) + 0xf4)) {
        FUN_004dd294();
      }
      if (local_14 == local_c) break;
      if (*(undefined4 **)(param_2 + 0x11c) <= puVar4) {
        FUN_004dd294();
      }
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(local_8 + 0x10) = *puVar1;
LAB_005f4d3a:
    FUN_0060e4f0();
    if (*(int *)(local_8 + 0x10) != 0) {
      FUN_0060e3f0(*(int *)(local_8 + 0x10));
      uVar5 = 0;
      while( true ) {
        iVar2 = *(int *)(param_2 + 0x14);
        if (iVar2 == 0) {
          return;
        }
        if ((uint)(*(int *)(param_2 + 0x18) - iVar2 >> 2) <= uVar5) {
          return;
        }
        if ((iVar2 == 0) || ((uint)(*(int *)(param_2 + 0x18) - iVar2 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        if (*(int *)(local_8 + 0x10) == *(int *)(*(int *)(param_2 + 0x14) + uVar5 * 4)) break;
        uVar5 = uVar5 + 1;
      }
      if ((*(int *)(param_2 + 0x24) == 0) ||
         ((uint)((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x24)) / 0x1c) <= uVar5)) {
        FUN_004dd294();
      }
      FUN_0060e820(*(int *)(param_2 + 0x24) + uVar5 * 0x1c);
      if ((*(int *)(param_2 + 0xe8) == 0) ||
         ((uint)((*(int *)(param_2 + 0xec) - *(int *)(param_2 + 0xe8)) / 0x28) <= uVar5)) {
        FUN_004dd294();
      }
      FUN_0060ea20(*(int *)(param_2 + 0xe8) + uVar5 * 0x28);
      if ((*(int *)(param_2 + 0xe8) == 0) ||
         ((uint)((*(int *)(param_2 + 0xec) - *(int *)(param_2 + 0xe8)) / 0x28) <= uVar5)) {
        FUN_004dd294();
      }
      FUN_0060ea20(*(int *)(param_2 + 0xe8) + uVar5 * 0x28);
    }
  }
  return;
}



// --- FUN_005f4e70 @ 005f4e70 (36 bytes) ---

void __thiscall FUN_005f4e70(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005fa320(param_1 + 0x78,param_2);
  if (iVar1 != 0) {
    FUN_00669230(3);
  }
  return;
}



// --- FUN_005f4ea0 @ 005f4ea0 (63 bytes) ---

void __thiscall FUN_005f4ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_005fa320(param_1 + 0x78,param_2);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_0062ec60();
    (**(code **)(*piVar2 + 0x18))(param_3);
    (**(code **)(*piVar1 + 0x40))(param_3);
  }
  return;
}



// --- FUN_005f4ee0 @ 005f4ee0 (279 bytes) ---

void FUN_005f4ee0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x58);
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Account",7);
  if (iVar3 == 0) {
    FUN_0060e740(param_1 + 0x1c);
    return;
  }
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Password",8);
  if (iVar3 != 0) {
    iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Server",6);
    if (iVar3 == 0) {
      iVar4 = FUN_00401370(0x20);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x18) = 0xf;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        *(undefined1 *)(iVar4 + 4) = 0;
        FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
        FUN_009e1440();
        uVar2 = FUN_009e1030(0);
        *(undefined2 *)(iVar4 + 0x1c) = uVar2;
        FUN_009e1440();
        FUN_005f9390(iVar4);
      }
    }
    else {
      cVar1 = FUN_005ebf40(param_1,"WorldServerId");
      if (cVar1 != '\0') {
        uVar2 = FUN_009e1030(0);
        *(undefined2 *)(iVar4 + 8) = uVar2;
        return;
      }
      cVar1 = FUN_005ebf40(param_1,"CharacterSel");
      if (cVar1 != '\0') {
        iVar3 = FUN_009e1030(1);
        *(int *)(iVar4 + 0xc) = iVar3;
        if ((iVar3 < 1) && (3 < iVar3)) {
          *(undefined4 *)(iVar4 + 0xc) = 1;
          return;
        }
      }
    }
  }
  return;
}



// --- FUN_005f5000 @ 005f5000 (962 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005f5000(int *param_1,char *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  char *local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_10 = param_1;
  iVar3 = FUN_005fa320();
  if (iVar3 != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x34) + 0x8c))();
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar3 = local_8[1] + -1;
      local_8[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    FUN_005faa60();
  }
  piVar4 = (int *)FUN_006658d0();
  if (piVar4 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*piVar4 + 0x34))();
  if (cVar2 == '\0') {
    return;
  }
  local_c = FUN_005fa320();
  if ((local_c != 0) && (local_8 = *(int **)(local_c + 0xc), local_8 != (int *)0x0)) {
    for (puVar5 = (undefined *)(**(code **)*local_8)(); puVar5 != (undefined *)0x0;
        puVar5 = *(undefined **)(puVar5 + 4)) {
      if (puVar5 == &DAT_00d765c8) {
        bVar1 = 1;
        goto LAB_005f50e0;
      }
    }
    bVar1 = 0;
LAB_005f50e0:
    if ((-(uint)bVar1 & (uint)local_8) != 0) {
      iVar3 = *(int *)((-(uint)bVar1 & (uint)local_8) + 8);
      local_20 = *(float *)(iVar3 + 0x30);
      local_1c = *(float *)(iVar3 + 0x3c);
      local_18 = *(float *)(iVar3 + 0x48);
      pfVar6 = (float *)FUN_0062ed40();
      if (param_2 == (char *)0x0) {
        FUN_005ec360();
        cVar2 = FUN_005ec040();
        if (cVar2 == '\0') {
          FUN_005ec360();
          cVar2 = FUN_005ec040();
          local_20 = *pfVar6;
          if (cVar2 == '\0') {
            local_1c = pfVar6[1] - _DAT_00c6044c;
            local_18 = pfVar6[2];
          }
          else {
            local_20 = local_20 + _DAT_00c6044c;
            local_1c = pfVar6[1];
            local_18 = pfVar6[2] - _DAT_00c4a120;
          }
        }
        else {
          local_20 = *pfVar6 + _DAT_00c6044c;
          local_1c = pfVar6[1];
          local_18 = pfVar6[2];
        }
      }
      else {
        local_2c = local_20 * _DAT_00c468a4;
        local_28 = local_1c * _DAT_00c468a4;
        local_24 = _DAT_00c468a4 * local_18;
        FUN_0040bd50();
      }
      FUN_005f9210();
      puVar8 = (undefined4 *)(iVar3 + 0x30);
      puVar9 = (undefined4 *)(piVar4[2] + 0x30);
      for (iVar7 = 9; param_1 = local_10, iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
  }
  FUN_00665690();
  FUN_00665700();
  (**(code **)(*piVar4 + 0x38))();
  if (2 < *(ushort *)(param_3 + 0x20)) {
    FUN_005f3480(param_3);
  }
  if (3 < *(ushort *)(param_3 + 0x20)) {
    (**(code **)(*piVar4 + 0x54))();
  }
  if ((((param_4 != 0) && (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(), iVar3 != 0)) &&
      (*(int *)(iVar3 + 0xa8) == 0x15)) && (iVar3 = FUN_005fa4a0(), iVar3 != 0)) {
    if ((*(int *)(iVar3 + 4) == 0) || (*(short *)(*(int *)(iVar3 + 4) + -4) == 0)) {
      local_14 = "..\\Login.cpp";
      local_10 = (int *)0x358;
      FUN_004feca0(&local_14,0,"[LOST] Model name is empty for [%s]!!");
    }
    else {
      (**(code **)(*piVar4 + 0x44))(iVar3 + 8,iVar3 + 4,*(undefined2 *)(param_3 + 0x20));
    }
  }
  if (param_5 == 0) {
    FUN_00455150("alphatex.dds");
  }
  else {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if ((iVar3 == 0) || (iVar3 = FUN_005fa4a0(), iVar3 == 0)) goto LAB_005f533a;
    FUN_004130d0(iVar3 + 8);
  }
  (**(code **)(*piVar4 + 0x40))();
LAB_005f533a:
  *(float *)(piVar4[2] + 0x60) = ABS((float)_DAT_00c8b6e0);
  if (piVar4[10] != 0) {
    *(float *)(*(int *)(piVar4[10] + 0x1c) + 0x60) = ABS((float)_DAT_00c8b6d8);
  }
  (**(code **)(*piVar4 + 8))();
  local_14 = param_2;
  local_10 = piVar4;
  FUN_00670620(&local_2c,&local_14);
  (**(code **)(**(int **)((int)param_1 + 0x34) + 0x88))(piVar4[2],0);
  (**(code **)(**(int **)((int)param_1 + 0x34) + 0x4c))();
  FUN_0045b550(_DAT_00d7136c,1);
  return;
}



// --- FUN_005f53d0 @ 005f53d0 (943 bytes) ---

void __thiscall FUN_005f53d0(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 local_274 [52];
  undefined4 local_240;
  undefined4 local_23c;
  undefined1 local_209;
  undefined2 local_78;
  undefined1 local_2c [8];
  int *local_24;
  float local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7fce;
  local_10 = ExceptionList;
  local_24 = (int *)0x0;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_0067d110(&local_18,&local_24);
  iVar2 = local_18;
  local_20 = 0.0;
  local_24 = *(int **)(param_1 + 0x7c);
  if ((local_18 == 0) || (local_18 != param_1 + 0x78)) {
    FUN_004dd294();
  }
  if (local_14 != local_24) {
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (local_14 == *(int **)(iVar2 + 4)) {
      FUN_004dd294();
    }
    puVar4 = (undefined4 *)local_14[4];
    iVar2 = FUN_0062ec60();
    local_20 = *(float *)(iVar2 + 0x44);
    (**(code **)(**(int **)(local_1c + 0x34) + 0x8c))(&local_24,*(undefined4 *)(puVar4[3] + 8));
    if (local_24 != (int *)0x0) {
      LOCK();
      iVar2 = local_24[1] + -1;
      local_24[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_24 + 4))();
      }
    }
    (**(code **)*puVar4)(1);
    FUN_006a3000(&local_18,local_18,local_14);
  }
  piVar3 = (int *)FUN_005f9230("Character04");
  if (piVar3 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_005f54e0;
      }
    }
    bVar1 = 0;
LAB_005f54e0:
    uVar7 = -(uint)bVar1 & (uint)piVar3;
  }
  piVar5 = (int *)0x0;
  piVar3 = (int *)FUN_005f9230("Camera04");
  if (piVar3 == (int *)0x0) {
    local_24 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_005f5525;
      }
    }
    bVar1 = 0;
LAB_005f5525:
    local_24 = (int *)(-(uint)bVar1 & (uint)piVar3);
  }
  FUN_005fd630();
  local_8 = 0;
  FUN_005fa520();
  local_14 = (int *)FUN_00401370(0x294);
  local_8._0_1_ = 1;
  if (local_14 != (int *)0x0) {
    piVar5 = (int *)FUN_0066acc0(0);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar5 != (int *)0x0) {
    local_209 = (char)param_2 == '\x01';
    local_78 = 1;
    local_240 = *(undefined4 *)(uVar7 + 0x88);
    local_23c = *(undefined4 *)(uVar7 + 0x8c);
    (**(code **)(*piVar5 + 0xc))(local_274);
    FUN_006337d0(3);
    puVar4 = (undefined4 *)(uVar7 + 0x30);
    puVar8 = (undefined4 *)(*(int *)(piVar5[3] + 8) + 0x30);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    if (NAN(local_20) == (local_20 == 0.0)) {
      piVar3 = (int *)FUN_0062ec60();
      (**(code **)(*piVar3 + 0x1c))(local_20);
    }
    else {
      piVar3 = local_24 + 0x22;
      FUN_0062ec60(piVar3);
      FUN_005f9600(piVar3);
    }
    FUN_005f8e90("A20998");
    (**(code **)(*piVar5 + 0x70))(param_2,0,0,0,0);
    FUN_005f8e90("A30998");
    (**(code **)(*piVar5 + 0x70))(param_2,0,0,0,0);
    FUN_005f8e90("W10101");
    (**(code **)(*piVar5 + 0x70))(param_2,7,0,0,0);
    FUN_005f8e90("A40999");
    (**(code **)(*piVar5 + 0x70))(param_2,0,0,0,0);
    FUN_005f8e90("A50999");
    (**(code **)(*piVar5 + 0x70))(param_2,0,0,0,0);
    puVar4 = (undefined4 *)piVar5[3];
    if (puVar4 != (undefined4 *)0x0) {
      for (puVar6 = (undefined *)(**(code **)*puVar4)(); puVar6 != (undefined *)0x0;
          puVar6 = *(undefined **)(puVar6 + 4)) {
        if (puVar6 == &DAT_00d765c8) {
          bVar1 = 1;
          goto LAB_005f56e4;
        }
      }
      bVar1 = 0;
LAB_005f56e4:
      piVar3 = (int *)(-(uint)bVar1 & (uint)puVar4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(0);
        (**(code **)(**(int **)(local_1c + 0x34) + 0x88))(piVar3[2],0);
        local_18 = 0;
        local_14 = piVar5;
        FUN_00670620(local_2c,&local_18);
      }
    }
  }
  iVar2 = local_1c;
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(iVar2 + 0x34) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  FUN_005f9bf0();
  ExceptionList = local_10;
  return;
}



// --- FUN_005f5780 @ 005f5780 (133 bytes) ---

void FUN_005f5780(void)

{
  undefined2 local_38 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf7fe0;
  local_10 = ExceptionList;
  local_38[0] = 0;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_18 = 1;
  local_12 = 1;
  local_16 = 1;
  local_8 = 0;
  local_14 = 0;
  FUN_005f5000(0,local_38,0,0);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f5810 @ 005f5810 (100 bytes) ---

undefined4 FUN_005f5810(void)

{
  undefined4 local_8;
  
  FUN_005f53d0(1);
  FUN_005f5780();
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x60))("Camera04");
  local_8 = 0xa4;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_8);
  local_8 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_8);
  return 1;
}



// --- FUN_005f5880 @ 005f5880 (2108 bytes) ---

void FUN_005f5880(int *param_1,uint param_2)

{
  short sVar1;
  ushort uVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined2 *puVar12;
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [12];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined2 *local_c;
  uint local_8;
  
  FUN_005f8e90("A20999");
  (**(code **)(*param_1 + 0x70))(local_14,0,0,0,0);
  FUN_005f8e90("A30999");
  (**(code **)(*param_1 + 0x70))(local_14,0,0,0,0);
  FUN_005f8e90("A40999");
  (**(code **)(*param_1 + 0x70))(local_14,0,0,0,0);
  FUN_005f8e90("A50999");
  (**(code **)(*param_1 + 0x70))(local_14,0,0,0,0);
  local_28 = **(int **)(param_2 + 0x34);
  local_30 = param_2 + 0x30;
  local_14 = 0;
  local_18 = 0;
  local_24 = 0;
  local_1c = 0;
  local_2c = local_30;
  while( true ) {
    iVar9 = local_28;
    iVar5 = local_2c;
    local_34 = *(int *)(local_30 + 4);
    if ((local_2c == 0) || (local_2c != local_30)) {
      FUN_004dd294();
    }
    if (iVar9 == local_34) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar9 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    local_20 = (uint)*(ushort *)(iVar9 + 0xc);
    if (iVar9 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    uVar10 = *(uint *)(iVar9 + 0x10);
    local_8 = uVar10;
    if ((short)local_20 == 0) {
      puVar12 = *(undefined2 **)(uVar10 + 4);
      if (*(undefined2 **)(uVar10 + 8) < puVar12) {
        FUN_004dd294();
      }
      while( true ) {
        local_c = puVar12;
        puVar12 = *(undefined2 **)(uVar10 + 8);
        if (puVar12 < *(undefined2 **)(uVar10 + 4)) {
          FUN_004dd294();
          uVar10 = local_8;
        }
        if (local_c == puVar12) break;
        if (*(undefined2 **)(uVar10 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x53];
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x55] - uVar10) >> 1) <= (uint)((int)(param_1[0x54] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x54];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_40,param_1 + 0x52,uVar11,local_c);
        }
        else {
          puVar12 = (undefined2 *)param_1[0x54];
          *puVar12 = *local_c;
          param_1[0x54] = (int)(puVar12 + 1);
        }
        puVar12 = local_c;
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x4f];
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x51] - uVar10) >> 1) <= (uint)((int)(param_1[0x50] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x50];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_88,param_1 + 0x4e,uVar11,local_c + 1);
          puVar12 = local_c;
        }
        else {
          puVar3 = (undefined2 *)param_1[0x50];
          *puVar3 = puVar12[1];
          param_1[0x50] = (int)(puVar3 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= puVar12) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x5b];
        puVar12 = local_c + 2;
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x5d] - uVar10) >> 1) <= (uint)((int)(param_1[0x5c] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x5c];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_58,param_1 + 0x5a,uVar11,puVar12);
        }
        else {
          puVar3 = (undefined2 *)param_1[0x5c];
          *puVar3 = *puVar12;
          param_1[0x5c] = (int)(puVar3 + 1);
        }
        uVar10 = param_1[0x5f];
        param_2 = param_2 & 0xffffff;
        if ((uVar10 == 0) || (param_1[0x61] - uVar10 <= param_1[0x60] - uVar10)) {
          uVar11 = param_1[0x60];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fcfe0(local_78,param_1 + 0x5e,uVar11,(int)&param_2 + 3);
        }
        else {
          puVar4 = (undefined1 *)param_1[0x60];
          *puVar4 = 0;
          param_1[0x60] = (int)(puVar4 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[99];
        puVar12 = local_c + 3;
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x65] - uVar10) >> 1) <= (uint)((int)(param_1[100] - uVar10) >> 1))
           ) {
          uVar11 = param_1[100];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_68,param_1 + 0x62,uVar11,puVar12);
        }
        else {
          puVar3 = (undefined2 *)param_1[100];
          *puVar3 = *puVar12;
          param_1[100] = (int)(puVar3 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x67];
        puVar12 = local_c + 4;
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x69] - uVar10) >> 1) <= (uint)((int)(param_1[0x68] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x68];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_48,param_1 + 0x66,uVar11,puVar12);
        }
        else {
          puVar3 = (undefined2 *)param_1[0x68];
          *puVar3 = *puVar12;
          param_1[0x68] = (int)(puVar3 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x6b];
        puVar12 = local_c + 5;
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x6d] - uVar10) >> 1) <= (uint)((int)(param_1[0x6c] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x6c];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_50,param_1 + 0x6a,uVar11,puVar12);
        }
        else {
          puVar3 = (undefined2 *)param_1[0x6c];
          *puVar3 = *puVar12;
          param_1[0x6c] = (int)(puVar3 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x6f];
        puVar12 = local_c + 6;
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x71] - uVar10) >> 1) <= (uint)((int)(param_1[0x70] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x70];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_60,param_1 + 0x6e,uVar11,puVar12);
        }
        else {
          puVar3 = (undefined2 *)param_1[0x70];
          *puVar3 = *puVar12;
          param_1[0x70] = (int)(puVar3 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x73];
        puVar12 = local_c + 7;
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x75] - uVar10) >> 1) <= (uint)((int)(param_1[0x74] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x74];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_70,param_1 + 0x72,uVar11,puVar12);
        }
        else {
          puVar3 = (undefined2 *)param_1[0x74];
          *puVar3 = *puVar12;
          param_1[0x74] = (int)(puVar3 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x77];
        puVar12 = local_c + 8;
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x79] - uVar10) >> 1) <= (uint)((int)(param_1[0x78] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x78];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_80,param_1 + 0x76,uVar11,puVar12);
        }
        else {
          puVar3 = (undefined2 *)param_1[0x78];
          *puVar3 = *puVar12;
          param_1[0x78] = (int)(puVar3 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = param_1[0x7b];
        puVar12 = local_c + 9;
        if ((uVar10 == 0) ||
           ((uint)((int)(param_1[0x7d] - uVar10) >> 1) <= (uint)((int)(param_1[0x7c] - uVar10) >> 1)
           )) {
          uVar11 = param_1[0x7c];
          if (uVar11 < uVar10) {
            FUN_004dd294();
          }
          FUN_005fce90(local_90,param_1 + 0x7a,uVar11,puVar12);
        }
        else {
          puVar3 = (undefined2 *)param_1[0x7c];
          *puVar3 = *puVar12;
          param_1[0x7c] = (int)(puVar3 + 1);
        }
        if (*(undefined2 **)(local_8 + 8) <= local_c) {
          FUN_004dd294();
        }
        uVar10 = local_8;
        puVar12 = local_c + 10;
      }
    }
    uVar10 = local_8;
    if ((*(int *)(local_8 + 4) != 0) &&
       (iVar9 = *(int *)(local_8 + 8) - *(int *)(local_8 + 4), iVar5 = iVar9 >> 0x1f,
       iVar9 / 0x14 + iVar5 != iVar5)) {
      uVar11 = 0;
      local_8 = 0;
      iVar5 = FUN_005f8f50();
      if (iVar5 != 0) {
        param_2 = 0;
        do {
          if ((*(int *)(uVar10 + 4) == 0) ||
             ((uint)((*(int *)(uVar10 + 8) - *(int *)(uVar10 + 4)) / 0x14) <= uVar11)) {
            FUN_004dd294();
          }
          psVar6 = (short *)(*(int *)(uVar10 + 4) + param_2);
          sVar1 = *psVar6;
          uVar2 = psVar6[1];
          sVar8 = (short)local_20;
          if (sVar1 == 7) {
            if (sVar8 == 0) {
              local_14 = (uint)uVar2;
            }
            else if (sVar8 == 1) {
              local_24 = (uint)uVar2;
            }
          }
          else if (sVar1 == 8) {
            if (sVar8 == 0) {
              local_18 = (uint)uVar2;
            }
            else if (sVar8 == 1) {
              local_1c = (uint)uVar2;
            }
          }
          else {
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar2);
            if (iVar5 != 0) {
              (**(code **)(*param_1 + 0x70))
                        (*(undefined4 *)(iVar5 + 0x20),sVar1,iVar5,
                         *(int *)(iVar5 + 0xa4) == 0x2a && sVar1 == 2,0);
            }
          }
          param_2 = param_2 + 0x14;
          uVar11 = local_8 + 1;
          local_8 = uVar11;
          uVar7 = FUN_005f8f50();
        } while (uVar11 < uVar7);
      }
    }
    FUN_00b36cd0();
  }
  uVar10 = local_1c;
  if (((local_1c != 0) || (uVar10 = local_18, local_18 != 0)) &&
     (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar10), iVar5 != 0)) {
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(iVar5 + 0x20),8,iVar5,0,0);
  }
  if (local_24 == 0) {
    if ((local_14 != 0) && (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_14), iVar5 != 0)) {
      if (*(int *)(iVar5 + 0xa8) == 9) {
        if (local_1c == 0) {
          if (local_18 != 0) {
            (**(code **)(*param_1 + 0x74))(8);
            (**(code **)(*param_1 + 0x70))(*(undefined4 *)(iVar5 + 0x20),7,iVar5,0,0);
            FUN_0066cf50();
            return;
          }
          goto LAB_005f6015;
        }
      }
      else {
        (**(code **)(*param_1 + 0x70))(*(undefined4 *)(iVar5 + 0x20),7,iVar5,0,0);
      }
    }
  }
  else {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_24);
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xa8) == 9) {
        (**(code **)(*param_1 + 0x74))(8);
      }
LAB_005f6015:
      (**(code **)(*param_1 + 0x70))(*(undefined4 *)(iVar5 + 0x20),7,iVar5,0,0);
      FUN_0066cf50();
      return;
    }
  }
  FUN_0066cf50();
  return;
}



// --- FUN_005f60c0 @ 005f60c0 (39 bytes) ---

void __fastcall FUN_005f60c0(int param_1)

{
  FUN_005fed60(param_1 + 0x28);
  FUN_005f9b00(param_1 + 0x78);
  FUN_005f9470();
  return;
}



// --- FUN_005f60f0 @ 005f60f0 (11 bytes) ---

void __fastcall FUN_005f60f0(int param_1)

{
  FUN_005fed60(param_1 + 0x28);
  return;
}



// --- FUN_005f6100 @ 005f6100 (1882 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005f6100(int param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *******pppppppuVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  short *psVar11;
  undefined2 *puVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 local_304 [52];
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined1 local_299;
  undefined2 local_298;
  byte local_296;
  byte local_295;
  undefined1 local_294;
  byte local_10b;
  byte local_10a;
  undefined2 local_108;
  undefined1 local_bc [12];
  undefined1 local_b0 [16];
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  int *local_8c;
  int local_88;
  int local_84;
  char *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int *local_74;
  undefined4 *******local_6c [4];
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c [2];
  undefined4 *******local_44 [4];
  undefined4 local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8013;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_005f3640(&local_54,local_4c);
  uVar1 = local_4c[0];
  uVar15 = local_54;
  *(uint *)(param_1 + 0x3c) = local_4c[0] - local_54;
  FUN_005fd630();
  local_8 = 0;
  FUN_005fa520();
  local_14 = uVar15;
  if (uVar15 < uVar1) {
    local_2c = uVar15 * 0x28;
    do {
      iVar8 = *(int *)(*(int *)(local_1c + 0x1c) + 4);
      if ((iVar8 == 0) || ((uint)(*(int *)(*(int *)(local_1c + 0x1c) + 8) - iVar8 >> 2) <= local_14)
         ) break;
      uVar15 = (uint)(short)(((short)local_14 - (short)uVar15) + 1);
      local_28 = uVar15;
      pcVar4 = (char *)FUN_004fea80("Character0%d",uVar15);
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
      pcVar14 = pcVar4;
      do {
        cVar3 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar3 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar14 - (int)(pcVar4 + 1));
      local_8._0_1_ = 1;
      pcVar4 = (char *)FUN_004fea80("Camera0%d",uVar15);
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 *******)((uint)local_44[0] & 0xffffff00);
      pcVar14 = pcVar4;
      do {
        cVar3 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar3 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar14 - (int)(pcVar4 + 1));
      local_8 = CONCAT31(local_8._1_3_,2);
      pppppppuVar6 = local_6c[0];
      if (local_58 < 0x10) {
        pppppppuVar6 = local_6c;
      }
      piVar5 = (int *)FUN_005f9230(pppppppuVar6);
      if (piVar5 == (int *)0x0) {
        local_18 = 0;
      }
      else {
        for (puVar10 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar10 != (undefined4 *)0x0;
            puVar10 = (undefined4 *)puVar10[1]) {
          if (puVar10 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_005f6270;
          }
        }
        bVar2 = 0;
LAB_005f6270:
        local_18 = -(uint)bVar2 & (uint)piVar5;
      }
      pppppppuVar6 = local_44[0];
      if (local_30 < 0x10) {
        pppppppuVar6 = local_44;
      }
      piVar5 = (int *)FUN_005f9230(pppppppuVar6);
      if (piVar5 == (int *)0x0) {
        local_20 = 0;
      }
      else {
        for (puVar10 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar10 != (undefined4 *)0x0;
            puVar10 = (undefined4 *)puVar10[1]) {
          if (puVar10 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_005f62c4;
          }
        }
        bVar2 = 0;
LAB_005f62c4:
        local_20 = -(uint)bVar2 & (uint)piVar5;
      }
      iVar8 = *(int *)(local_1c + 0x1c);
      if ((*(int *)(iVar8 + 4) == 0) ||
         ((uint)(*(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> 2) <= local_14)) {
        FUN_004dd294();
      }
      iVar13 = local_1c;
      local_24 = *(undefined4 *)(*(int *)(iVar8 + 4) + local_14 * 4);
      iVar16 = local_1c + 0x28;
      FUN_0067d110(&local_88,&local_24);
      iVar7 = local_88;
      iVar8 = *(int *)(iVar13 + 0x2c);
      if ((local_88 == 0) || (local_88 != iVar16)) {
        FUN_004dd294();
      }
      iVar13 = local_84;
      if (local_84 == iVar8) {
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44[0]);
        }
joined_r0x005f6398:
        local_8 = local_8 & 0xffffff00;
        local_44[0] = (undefined4 *******)((uint)local_44[0] & 0xffffff00);
        local_34 = 0;
        local_30 = 0xf;
        if (0xf < local_58) {
          local_30 = 0xf;
          local_34 = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c[0]);
        }
      }
      else {
        if (iVar7 == 0) {
          FUN_004dd294();
        }
        if (iVar13 == *(int *)(iVar7 + 4)) {
          FUN_004dd294();
        }
        iVar8 = *(int *)(iVar13 + 0x10);
        local_50 = iVar8;
        if (iVar8 == 0) {
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44[0]);
          }
          goto joined_r0x005f6398;
        }
        local_a0 = FUN_00401370(0x294);
        local_8._0_1_ = 3;
        if (local_a0 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_0066acc0(local_24);
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        if (piVar5 == (int *)0x0) {
LAB_005f6753:
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44[0]);
          }
          goto joined_r0x005f6398;
        }
        iVar7 = FUN_0060aa80();
        uVar15 = local_18;
        local_a0 = *(int *)(iVar7 + 0xd4);
        local_299 = (*(byte *)(iVar8 + 0x28) & 4) == 4;
        local_2d0 = *(undefined4 *)(local_18 + 0x88);
        local_2cc = *(undefined4 *)(local_18 + 0x8c);
        local_296 = (byte)(*(ushort *)(iVar8 + 0x28) >> 3) & 0x7f;
        local_298 = *(undefined2 *)(iVar8 + 0x2a);
        local_294 = *(undefined1 *)(iVar8 + 0x2c);
        local_295 = (byte)((ushort)*(undefined2 *)(iVar8 + 0x28) >> 10);
        bVar2 = (byte)((uint)*(undefined4 *)(iVar7 + 0xd0) >> 0x18);
        local_10a = ~(bVar2 >> 1) & 1;
        local_10b = ~(bVar2 >> 2) & 1;
        local_108 = 1;
        cVar3 = (**(code **)(*piVar5 + 0xc))(local_304);
        if (cVar3 == '\0') {
          (**(code **)*piVar5)(1);
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44[0]);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44[0] = (undefined4 *******)((uint)local_44[0] & 0xffffff00);
          if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_6c[0]);
          }
          local_58 = 0xf;
          local_5c = 0;
          local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
          FUN_005f9bf0();
          ExceptionList = local_10;
          return 0;
        }
        FUN_006337d0(3);
        iVar8 = local_20 + 0x88;
        puVar10 = (undefined4 *)(uVar15 + 0x30);
        puVar17 = (undefined4 *)(*(int *)(piVar5[3] + 8) + 0x30);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar17 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar17 = puVar17 + 1;
        }
        FUN_0062ec60(iVar8);
        FUN_005f9600(iVar8);
        puVar10 = (undefined4 *)piVar5[3];
        if (puVar10 != (undefined4 *)0x0) {
          for (puVar9 = (undefined *)(**(code **)*puVar10)(); puVar9 != (undefined *)0x0;
              puVar9 = *(undefined **)(puVar9 + 4)) {
            if (puVar9 == &DAT_00d765c8) {
              bVar2 = 1;
              goto LAB_005f64f7;
            }
          }
          bVar2 = 0;
LAB_005f64f7:
          puVar10 = (undefined4 *)(-(uint)bVar2 & (uint)puVar10);
        }
        iVar8 = local_1c;
        local_78 = local_24;
        local_74 = piVar5;
        FUN_00670620(local_bc,&local_78);
        if (puVar10 != (undefined4 *)0x0) {
          FUN_0045b550(_DAT_00c8b788,1);
          FUN_005f5880(piVar5,local_50);
          (**(code **)(**(int **)(iVar8 + 0x34) + 0x88))(puVar10[2],0);
          FUN_006680c0(_DAT_00c8b660,_DAT_00c8b664);
        }
        local_98 = (**(code **)(*piVar5 + 0x20))();
        local_94 = local_28 - 1;
        local_9c = 0xb3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_9c);
        local_90 = local_24;
        local_8c = piVar5;
        FUN_00670620(local_b0,&local_90);
        uVar15 = local_14;
        psVar11 = (short *)FUN_005f9350(local_14);
        iVar7 = local_50;
        if (*psVar11 != 0) {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          uVar15 = 0;
          while ((*(int *)(iVar7 + 0x68) != 0 &&
                 (uVar15 < (uint)((*(int *)(iVar7 + 0x6c) - *(int *)(iVar7 + 0x68)) / 0x14)))) {
            if ((*(int *)(iVar7 + 0x68) == 0) ||
               ((uint)((*(int *)(iVar7 + 0x6c) - *(int *)(iVar7 + 0x68)) / 0x14) <= uVar15)) {
              FUN_004dd294();
            }
            if (*(short *)(local_18 + *(int *)(iVar7 + 0x68)) == 0) {
              iVar13 = FUN_005f92e0(uVar15);
              local_28 = (uint)*(ushort *)(iVar13 + 2);
              uVar15 = uVar15 + 1;
              local_18 = local_18 + 0x14;
            }
            else {
              psVar11 = (short *)FUN_005f92e0(uVar15);
              if (*psVar11 == 1) {
                iVar13 = FUN_005f92e0(uVar15);
                local_20 = (uint)*(ushort *)(iVar13 + 2);
              }
              uVar15 = uVar15 + 1;
              local_18 = local_18 + 0x14;
            }
          }
          iVar8 = *(int *)(iVar8 + 0x1c);
          if ((*(int *)(iVar8 + 200) == 0) ||
             ((uint)((*(int *)(iVar8 + 0xcc) - *(int *)(iVar8 + 200)) / 0x28) <= local_14)) {
            FUN_004dd294();
          }
          FUN_005f5000(local_24,*(int *)(iVar8 + 200) + local_2c,local_28,local_20);
          goto LAB_005f6753;
        }
        iVar8 = FUN_004fb4e0(uVar15);
        if (*(uint *)(iVar8 + 0x18) < 0x10) {
          iVar8 = iVar8 + 4;
        }
        else {
          iVar8 = *(int *)(iVar8 + 4);
        }
        local_80 = "..\\Login.cpp";
        local_7c = 0x1cb;
        puVar12 = (undefined2 *)FUN_005f9350(uVar15);
        FUN_004feca0(&local_80,0,"%s\'s ELF TemplateID %d Error!!",iVar8,*puVar12);
        FUN_006703d0();
        local_8 = local_8 & 0xffffff00;
        FUN_006703d0();
      }
      local_2c = local_2c + 0x28;
      local_14 = local_14 + 1;
      uVar15 = local_54;
    } while (local_14 < local_4c[0]);
  }
  iVar8 = local_1c;
  FUN_005f53d0(1);
  FUN_005f5780();
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(iVar8 + 0x34) + 0x4c))();
  FUN_006328a0(&DAT_00d38388);
  FUN_005f9bf0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005f6870 @ 005f6870 (778 bytes) ---

void __thiscall FUN_005f6870(int param_1,uint param_2,uint param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  piVar2 = (int *)FUN_005fa320(param_1 + 0x78,0);
  uVar1 = param_2;
  if (piVar2 == (int *)0x0) {
    return;
  }
  param_2 = param_2 & 0xffff;
  iVar3 = FUN_005fe840(&param_2);
  if (*(int *)(iVar3 + 0x14) != 0) {
    param_2 = uVar1 & 0xffff;
    iVar3 = FUN_005fe840(&param_2);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_005f8e90(iVar3);
    (**(code **)(*piVar2 + 0x70))(param_2,8,0,0,0);
  }
  if (((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 4)) {
    param_2 = uVar1 & 0xffff;
    iVar3 = FUN_005fe840(&param_2);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_005f8e90(iVar3);
    uVar5 = param_2;
  }
  else {
    if (uVar1 == 2) {
      (**(code **)(*piVar2 + 0x74))(7);
      goto LAB_005f6994;
    }
    (**(code **)(*piVar2 + 0x74))(8);
    param_2 = uVar1 & 0xffff;
    iVar3 = FUN_005fe840(&param_2);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      puVar4 = (uint *)FUN_005f93d0(iVar3 + 4);
      uVar5 = *puVar4;
    }
    else {
      puVar4 = (uint *)FUN_005f93d0(*(undefined4 *)(iVar3 + 4));
      uVar5 = *puVar4;
    }
  }
  (**(code **)(*piVar2 + 0x70))(uVar5,7,0,0,0);
LAB_005f6994:
  param_2 = uVar1 & 0xffff;
  iVar3 = FUN_005fe840(&param_2);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_005f8e90(iVar3);
  (**(code **)(*piVar2 + 0x70))(param_2,0,0,0,0);
  param_2 = uVar1 & 0xffff;
  iVar3 = FUN_005fe840(&param_2);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_005f8e90(iVar3);
  (**(code **)(*piVar2 + 0x70))(param_2,0,0,0,0);
  param_2 = uVar1 & 0xffff;
  iVar3 = FUN_005fe840(&param_2);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_005f8e90(iVar3);
  (**(code **)(*piVar2 + 0x70))(param_2,0,0,0,0);
  param_2 = uVar1 & 0xffff;
  iVar3 = FUN_005fe840(&param_2);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_005f8e90(iVar3);
  (**(code **)(*piVar2 + 0x70))(param_2,0,0,0,0);
  (**(code **)(*piVar2 + 0x74))(1);
  if (((char)param_3 != '\0') && (uVar1 != 8)) {
    param_3 = uVar1 & 0xffff;
    iVar3 = FUN_005fe840(&param_3);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_005f8e90(iVar3);
    (**(code **)(*piVar2 + 0x70))(param_3,0,0,0,0);
  }
  if (param_4 != '\0') {
    param_3 = uVar1 & 0xffff;
    puVar6 = (undefined4 *)FUN_00b8f610(&param_3);
    uVar7 = *puVar6;
    FUN_0062ec60(uVar7);
    FUN_00675150(uVar7);
    param_3 = uVar1 & 0xffff;
    puVar6 = (undefined4 *)FUN_00b8f610(&param_3);
    uVar7 = *puVar6;
    uVar8 = 0x3f800000;
    FUN_0062ec60(uVar7,0x3f800000);
    FUN_00675660(uVar7,uVar8);
    param_3 = uVar1 & 0xffff;
    piVar2 = (int *)FUN_0062ec60();
    iVar3 = *piVar2;
    puVar6 = (undefined4 *)FUN_00b8f610(&param_3);
    (**(code **)(iVar3 + 0x18))(*puVar6);
  }
  return;
}



// --- FUN_005f6b80 @ 005f6b80 (3677 bytes) ---

void FUN_005f6b80(void)

{
  undefined4 *puVar1;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = 1;
  FUN_005fe840(&local_18);
  FUN_004096a0("W11001",6);
  local_18 = 1;
  FUN_005fe840(&local_18);
  FUN_004096a0("W61601",6);
  local_18 = 1;
  FUN_005fe840(&local_18);
  FUN_004096a0("A20031",6);
  local_8 = local_1c + 0xc4;
  local_18 = 1;
  FUN_005fe840(&local_18);
  FUN_004096a0("A30031",6);
  local_c = local_1c + 0xd0;
  local_18 = 1;
  FUN_005fe840(&local_18);
  FUN_004096a0("A40031",6);
  local_10 = local_1c + 0xdc;
  local_18 = 1;
  FUN_005fe840(&local_18);
  FUN_004096a0("A50031",6);
  local_14 = local_1c + 0xe8;
  local_18 = 1;
  FUN_005fe840(&local_18);
  FUN_004096a0("A10031",6);
  local_20 = 1;
  local_18 = local_1c + 0xf4;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  local_1c = local_1c + 0x100;
  *puVar1 = 0x3e9;
  local_20 = 1;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x3fd;
  local_20 = 0;
  FUN_005fe840(&local_20);
  FUN_004096a0("W23801",6);
  local_20 = 0;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 0;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20089",6);
  local_20 = 0;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30089",6);
  local_20 = 0;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40089",6);
  local_20 = 0;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50089",6);
  local_20 = 0;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10089",6);
  local_20 = 0;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x44d;
  local_20 = 0;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x461;
  local_20 = 2;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 2;
  FUN_005fe840(&local_20);
  FUN_004096a0("W31601",6);
  local_20 = 2;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20083",6);
  local_20 = 2;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30083",6);
  local_20 = 2;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40083",6);
  local_20 = 2;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50083",6);
  local_20 = 2;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10083",6);
  local_20 = 2;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x515;
  local_20 = 2;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x52a;
  local_20 = 3;
  FUN_005fe840(&local_20);
  FUN_004096a0("W10802",6);
  local_20 = 3;
  FUN_005fe840(&local_20);
  FUN_004096a0("W10801",6);
  local_20 = 3;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20025",6);
  local_20 = 3;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30025",6);
  local_20 = 3;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40025",6);
  local_20 = 3;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50025",6);
  local_20 = 3;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10025",6);
  local_20 = 3;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x4b1;
  local_20 = 3;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x4c5;
  local_20 = 4;
  FUN_005fe840(&local_20);
  FUN_004096a0("W11801",6);
  local_20 = 4;
  FUN_005fe840(&local_20);
  FUN_004096a0("W60901",6);
  local_20 = 4;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20075",6);
  local_20 = 4;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30075",6);
  local_20 = 4;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40075",6);
  local_20 = 4;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50075",6);
  local_20 = 4;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10075",6);
  local_20 = 4;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x3e9;
  local_20 = 4;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x3fd;
  local_20 = 5;
  FUN_005fe840(&local_20);
  FUN_004096a0("W21901",6);
  local_20 = 5;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 5;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20086",6);
  local_20 = 5;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30086",6);
  local_20 = 5;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40086",6);
  local_20 = 5;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50086",6);
  local_20 = 5;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10076",6);
  local_20 = 5;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x44d;
  local_20 = 5;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x463;
  local_20 = 6;
  FUN_005fe840(&local_20);
  FUN_004096a0("W50903",6);
  local_20 = 6;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 6;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20036",6);
  local_20 = 6;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30036",6);
  local_20 = 6;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40036",6);
  local_20 = 6;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50036",6);
  local_20 = 6;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10111",6);
  local_20 = 6;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x5dd;
  local_20 = 6;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x5f1;
  local_20 = 7;
  FUN_005fe840(&local_20);
  FUN_004096a0("W50801",6);
  local_20 = 7;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 7;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20069",6);
  local_20 = 7;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30069",6);
  local_20 = 7;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40069",6);
  local_20 = 7;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50069",6);
  local_20 = 7;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10069",6);
  local_20 = 7;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x5dd;
  local_20 = 7;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x5f2;
  local_20 = 8;
  FUN_005fe840(&local_20);
  FUN_004096a0("W10101",6);
  local_20 = 8;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 8;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20998",6);
  local_20 = 8;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30998",6);
  local_20 = 8;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40999",6);
  local_20 = 8;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50999",6);
  local_20 = 8;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 8;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 1;
  local_20 = 8;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x3fd;
  local_20 = 9;
  FUN_005fe840(&local_20);
  FUN_004096a0("W88401",6);
  local_20 = 9;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 9;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20267",6);
  local_20 = 9;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30267",6);
  local_20 = 9;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40267",6);
  local_20 = 9;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50267",6);
  local_20 = 9;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10281",6);
  local_20 = 9;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x44d;
  local_20 = 9;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x462;
  local_20 = 10;
  FUN_005fe840(&local_20);
  FUN_004096a0("WC0401",6);
  local_20 = 10;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 10;
  FUN_005fe840(&local_20);
  FUN_004096a0("A20277",6);
  local_20 = 10;
  FUN_005fe840(&local_20);
  FUN_004096a0("A30277",6);
  local_20 = 10;
  FUN_005fe840(&local_20);
  FUN_004096a0("A40277",6);
  local_20 = 10;
  FUN_005fe840(&local_20);
  FUN_004096a0("A50277",6);
  local_20 = 10;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10291",6);
  local_20 = 10;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x76d;
  local_20 = 10;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x781;
  local_20 = 0xc;
  FUN_005fe840(&local_20);
  FUN_004096a0("WD0501",6);
  local_20 = 0xc;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 0xc;
  FUN_005fe840(&local_20);
  FUN_004096a0("A21089",6);
  local_20 = 0xc;
  FUN_005fe840(&local_20);
  FUN_004096a0("A31089",6);
  local_20 = 0xc;
  FUN_005fe840(&local_20);
  FUN_004096a0("A41089",6);
  local_20 = 0xc;
  FUN_005fe840(&local_20);
  FUN_004096a0("A51089",6);
  local_20 = 0xc;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10379",6);
  local_20 = 0xc;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x835;
  local_20 = 0xc;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x849;
  local_20 = 0xb;
  FUN_005fe840(&local_20);
  FUN_004096a0("WE0902",6);
  local_20 = 0xb;
  FUN_005fe840(&local_20);
  FUN_004096a0(&DAT_00c4f132,0);
  local_20 = 0xb;
  FUN_005fe840(&local_20);
  FUN_004096a0("A21101",6);
  local_20 = 0xb;
  FUN_005fe840(&local_20);
  FUN_004096a0("A31101",6);
  local_20 = 0xb;
  FUN_005fe840(&local_20);
  FUN_004096a0("A41101",6);
  local_20 = 0xb;
  FUN_005fe840(&local_20);
  FUN_004096a0("A51101",6);
  local_20 = 0xb;
  FUN_005fe840(&local_20);
  FUN_004096a0("A10391",6);
  local_20 = 0xb;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x899;
  local_20 = 0xb;
  puVar1 = (undefined4 *)FUN_00b8f610(&local_20);
  *puVar1 = 0x8ad;
  return;
}



// --- FUN_005f79e0 @ 005f79e0 (380 bytes) ---

void __fastcall FUN_005f79e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8028;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005fed60(param_1 + 0x28);
  FUN_005f9b00(param_1 + 0x78);
  FUN_005f9470();
  FUN_005f4240();
  FUN_005f3640(&local_14,&local_18);
  uVar4 = local_14;
  if (local_14 < local_18) {
    do {
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return;
      }
      if ((uint)(*(int *)(iVar2 + 8) - iVar1 >> 2) <= uVar4) {
        ExceptionList = local_10;
        return;
      }
      local_14 = uVar4;
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar1 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      local_1c = *(int *)(*(int *)(iVar2 + 4) + uVar4 * 4);
      FUN_0067d110(&local_24,&local_1c);
      iVar1 = local_24;
      iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0xf8);
      if ((local_24 == 0) || (local_24 != *(int *)(param_1 + 0x1c) + 0xf4)) {
        FUN_004dd294();
      }
      uVar5 = uVar4;
      if (local_20 != iVar2) {
        local_1c = FUN_00401370(0x78);
        local_8 = 0;
        if (local_1c == 0) {
          iVar2 = 0;
        }
        else {
          if (iVar1 == 0) {
            FUN_004dd294();
          }
          if (local_20 == *(int *)(iVar1 + 4)) {
            FUN_004dd294();
          }
          iVar2 = FUN_005fe080(*(undefined4 *)(local_20 + 0x10));
        }
        local_8 = 0xffffffff;
        uVar5 = local_14;
        if (iVar2 != 0) {
          if (iVar1 == 0) {
            FUN_004dd294();
          }
          if (local_20 == *(int *)(iVar1 + 4)) {
            FUN_004dd294();
          }
          piVar3 = (int *)FUN_005fce00(local_20 + 0xc);
          *piVar3 = iVar2;
          uVar5 = local_14;
        }
      }
      uVar4 = uVar5 + 1;
    } while (uVar5 + 1 < local_18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f7b60 @ 005f7b60 (112 bytes) ---

undefined1 FUN_005f7b60(void)

{
  char cVar1;
  undefined4 local_8;
  
  FUN_005f79e0();
  local_8 = 0xb2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_8);
  cVar1 = FUN_005f6100();
  if (cVar1 == '\0') {
    return 0;
  }
  local_8 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_8);
  local_8 = 0xa4;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_8);
  return 1;
}



// --- FUN_005f7bd0 @ 005f7bd0 (921 bytes) ---

undefined4 * __fastcall FUN_005f7bd0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8112;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = &PTR_FUN_00c8ba34;
  param_1[5] = 0;
  param_1[3] = 1;
  *(undefined2 *)(param_1 + 9) = 1;
  local_8 = 0;
  *param_1 = &PTR_LAB_00c8ba20;
  param_1[1] = &PTR_LAB_00c8ba1c;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  param_1[4] = 0xffffffff;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  iVar2 = FUN_00b28680();
  param_1[0xb] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  *(undefined4 *)param_1[0xb] = param_1[0xb];
  *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined1 *)((int)param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x5f) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0x14;
  local_8._0_1_ = 1;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x20;
  FUN_0046d480(0x20);
  local_8._0_1_ = 2;
  iVar2 = FUN_00b28680();
  param_1[0x1f] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x1f] + 4) = param_1[0x1f];
  *(undefined4 *)param_1[0x1f] = param_1[0x1f];
  *(undefined4 *)(param_1[0x1f] + 8) = param_1[0x1f];
  param_1[0x20] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_00b28680();
  param_1[0x22] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x22] + 4) = param_1[0x22];
  *(undefined4 *)param_1[0x22] = param_1[0x22];
  *(undefined4 *)(param_1[0x22] + 8) = param_1[0x22];
  param_1[0x23] = 0;
  local_8._0_1_ = 4;
  param_1[0x24] = &PTR_FUN_00c8d7e4;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  FUN_00615080(0);
  local_8._0_1_ = 5;
  iVar2 = FUN_00bb6da0();
  param_1[0x29] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x29] + 4) = param_1[0x29];
  *(undefined4 *)param_1[0x29] = param_1[0x29];
  *(undefined4 *)(param_1[0x29] + 8) = param_1[0x29];
  param_1[0x2a] = 0;
  local_8._0_1_ = 6;
  iVar2 = FUN_00bb6da0();
  param_1[0x2c] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x2c] + 4) = param_1[0x2c];
  *(undefined4 *)param_1[0x2c] = param_1[0x2c];
  *(undefined4 *)(param_1[0x2c] + 8) = param_1[0x2c];
  param_1[0x2d] = 0;
  local_8._0_1_ = 7;
  iVar2 = FUN_00bb6da0();
  param_1[0x2f] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x2f] + 4) = param_1[0x2f];
  *(undefined4 *)param_1[0x2f] = param_1[0x2f];
  *(undefined4 *)(param_1[0x2f] + 8) = param_1[0x2f];
  param_1[0x30] = 0;
  local_8._0_1_ = 8;
  iVar2 = FUN_00bb6da0();
  param_1[0x32] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x32] + 4) = param_1[0x32];
  *(undefined4 *)param_1[0x32] = param_1[0x32];
  *(undefined4 *)(param_1[0x32] + 8) = param_1[0x32];
  param_1[0x33] = 0;
  local_8._0_1_ = 9;
  iVar2 = FUN_00bb6da0();
  param_1[0x35] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x35] + 4) = param_1[0x35];
  *(undefined4 *)param_1[0x35] = param_1[0x35];
  *(undefined4 *)(param_1[0x35] + 8) = param_1[0x35];
  param_1[0x36] = 0;
  local_8._0_1_ = 10;
  iVar2 = FUN_00bb6da0();
  param_1[0x38] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x38] + 4) = param_1[0x38];
  *(undefined4 *)param_1[0x38] = param_1[0x38];
  *(undefined4 *)(param_1[0x38] + 8) = param_1[0x38];
  param_1[0x39] = 0;
  local_8._0_1_ = 0xb;
  iVar2 = FUN_00bb6da0();
  param_1[0x3b] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x3b] + 4) = param_1[0x3b];
  *(undefined4 *)param_1[0x3b] = param_1[0x3b];
  *(undefined4 *)(param_1[0x3b] + 8) = param_1[0x3b];
  param_1[0x3c] = 0;
  local_8._0_1_ = 0xc;
  iVar2 = FUN_00b28680();
  param_1[0x3e] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x3e] + 4) = param_1[0x3e];
  *(undefined4 *)param_1[0x3e] = param_1[0x3e];
  *(undefined4 *)(param_1[0x3e] + 8) = param_1[0x3e];
  param_1[0x3f] = 0;
  local_8._0_1_ = 0xd;
  iVar2 = FUN_00b28680();
  param_1[0x41] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x41] + 4) = param_1[0x41];
  *(undefined4 *)param_1[0x41] = param_1[0x41];
  *(undefined4 *)(param_1[0x41] + 8) = param_1[0x41];
  param_1[0x42] = 0;
  *(undefined2 *)(param_1 + 0x43) = 9;
  local_8._0_1_ = 0xe;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_005f33b0();
  FUN_009e11e0(FUN_005f4ee0,param_1);
  local_8._0_1_ = 0xf;
  cVar1 = FUN_009e1270("connect.ini",0,0);
  if (cVar1 == '\0') {
    FUN_004fe8f0(0,"Failed to open connect.ini.","error.log","..\\Login.cpp",0x87);
    PostQuitMessage(0x12);
  }
  else {
    if (param_1[0xd] == 0) {
      iVar2 = FUN_004d95b0(0xe0);
      local_8._0_1_ = 0x10;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0045e360(0);
      }
      local_8._0_1_ = 0xf;
      param_1[0xd] = uVar3;
    }
    FUN_005f6b80();
    FUN_0060e9e0();
  }
  FUN_005ebfd0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_005f7f70 @ 005f7f70 (599 bytes) ---

void __thiscall FUN_005f7f70(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8132;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005f4c50(param_2);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != 0) {
    FUN_00600160();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  iVar2 = FUN_00401370(0x100);
  local_8 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005ff6e0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  for (param_2 = 0;
      (*(int *)(iVar1 + 0x118) != 0 &&
      (param_2 < (uint)(*(int *)(iVar1 + 0x11c) - *(int *)(iVar1 + 0x118) >> 2)));
      param_2 = param_2 + 1) {
    iVar2 = FUN_00401370(0x78);
    local_8 = 1;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      if ((*(int *)(iVar1 + 0x118) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x11c) - *(int *)(iVar1 + 0x118) >> 2) <= param_2)) {
        FUN_004dd294();
      }
      iVar2 = FUN_005fe080(*(undefined4 *)(*(int *)(iVar1 + 0x118) + param_2 * 4));
    }
    local_8 = 0xffffffff;
    if (iVar2 != 0) {
      piVar4 = (int *)FUN_005fce00(iVar2);
      *piVar4 = iVar2;
    }
  }
  FUN_005fb9e0(iVar1 + 0xa0);
  FUN_005fb9e0(iVar1 + 0x90);
  FUN_005fb9e0(iVar1 + 0x60);
  FUN_005fcce0(iVar1 + 0x80);
  FUN_005fcbb0(iVar1 + 0x30);
  FUN_005fcbb0(iVar1 + 0x70);
  FUN_006706d0(iVar1 + 0x10);
  FUN_005fcbb0(iVar1 + 0xb0);
  FUN_005fcbb0(iVar1 + 0x50);
  FUN_005fcbb0(iVar1 + 0x40);
  FUN_005fe5e0(iVar1 + 0x20);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xb0) = *(undefined4 *)(iVar1 + 0xc0);
  FUN_006706d0(iVar1 + 0xc4);
  FUN_005fee90(iVar1 + 0xe4);
  FUN_005ffbc0(iVar1 + 0xf4);
  FUN_005fcbb0(iVar1 + 0x104);
  *(undefined2 *)(param_1 + 0x10c) = *(undefined2 *)(iVar1 + 0x126);
  *(short *)(param_1 + 0x24) =
       (short)((ulonglong)((longlong)(int)(uint)*(ushort *)(iVar1 + 0x124) * 0x55555556) >> 0x20) +
       -1;
  ExceptionList = local_10;
  return;
}



// --- FUN_005f81e0 @ 005f81e0 (2272 bytes) ---

void __thiscall FUN_005f81e0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  undefined2 *puVar9;
  int *piVar10;
  undefined1 auStack_70 [4];
  uint local_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined2 *local_60;
  int *local_5c;
  int *local_58;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  uint *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8147;
  local_10 = ExceptionList;
  piVar6 = (int *)((int)param_4 - param_3);
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f821a;
  ExceptionList = &local_10;
  local_5c = piVar6;
  local_20 = piVar6;
  FUN_005fbb00();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f8228;
  local_5c = piVar6;
  FUN_005fbb00();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f8233;
  local_5c = piVar6;
  FUN_005fbb00();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f823e;
  local_5c = piVar6;
  FUN_005fcf20();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f8249;
  local_5c = piVar6;
  FUN_005fd070();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f8254;
  local_5c = piVar6;
  FUN_005fd070();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f825e;
  local_5c = piVar6;
  FUN_005fbbc0();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f826c;
  local_5c = piVar6;
  FUN_005fd070();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f8277;
  local_5c = piVar6;
  FUN_005fd070();
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f8282;
  local_5c = piVar6;
  FUN_005fd070();
  param_4 = (undefined4 *)auStack_70;
  local_58 = (int *)0xf;
  local_5c = (int *)0x0;
  local_6c = local_6c & 0xffffff00;
  FUN_005ff060(piVar6);
  local_58 = (int *)0x0;
  local_60 = (undefined2 *)0x5f82b3;
  local_5c = piVar6;
  FUN_005fee20();
  local_5c = (int *)0x5f82bf;
  local_58 = piVar6;
  FUN_005ff3c0();
  param_4 = &uStack_64;
  local_60 = (undefined2 *)0x0;
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_6c = 0x5f82de;
  piStack_68 = piVar6;
  FUN_005ffd10();
  local_58 = (int *)&param_4;
  param_4 = (undefined4 *)0x0;
  local_60 = (undefined2 *)0x5f82f5;
  local_5c = piVar6;
  FUN_006a42d0();
  piVar10 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    do {
      uVar2 = (int)piVar10 + param_3;
      param_4 = (undefined4 *)uVar2;
      if ((*(int *)(param_1 + 0x94) == 0) ||
         ((uint)(*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94)) <= uVar2)) {
        local_58 = (int *)0x5f8327;
        FUN_004dd294();
      }
      local_14 = (undefined1 *)(*(int *)(param_1 + 0x94) + uVar2);
      if ((*(int *)(param_2 + 0x94) == 0) ||
         ((int *)(*(int *)(param_2 + 0x98) - *(int *)(param_2 + 0x94)) <= piVar10)) {
        local_58 = (int *)0x5f8350;
        FUN_004dd294();
      }
      *(undefined1 *)((int)piVar10 + *(int *)(param_2 + 0x94)) = *local_14;
      if ((*(int *)(param_1 + 0x84) == 0) ||
         ((uint)(*(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84)) <= uVar2)) {
        local_58 = (int *)0x5f837c;
        FUN_004dd294();
      }
      local_14 = (undefined1 *)(*(int *)(param_1 + 0x84) + uVar2);
      if ((*(int *)(param_2 + 0x84) == 0) ||
         ((int *)(*(int *)(param_2 + 0x88) - *(int *)(param_2 + 0x84)) <= piVar10)) {
        local_58 = (int *)0x5f83a5;
        FUN_004dd294();
      }
      *(undefined1 *)((int)piVar10 + *(int *)(param_2 + 0x84)) = *local_14;
      if ((*(int *)(param_1 + 0x54) == 0) ||
         ((uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54)) <= uVar2)) {
        local_58 = (int *)0x5f83cb;
        FUN_004dd294();
      }
      local_14 = (undefined1 *)(*(int *)(param_1 + 0x54) + uVar2);
      if ((*(int *)(param_2 + 0x54) == 0) ||
         ((int *)(*(int *)(param_2 + 0x58) - *(int *)(param_2 + 0x54)) <= piVar10)) {
        local_58 = (int *)0x5f83eb;
        FUN_004dd294();
      }
      *(undefined1 *)((int)piVar10 + *(int *)(param_2 + 0x54)) = *local_14;
      if ((*(int *)(param_1 + 0x74) == 0) ||
         ((uint)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74)) <= uVar2)) {
        local_58 = (int *)0x5f840e;
        FUN_004dd294();
      }
      local_14 = (undefined1 *)(*(int *)(param_1 + 0x74) + uVar2);
      if ((*(int *)(param_2 + 0x74) == 0) ||
         ((int *)(*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x74)) <= piVar10)) {
        local_58 = (int *)0x5f842e;
        FUN_004dd294();
      }
      *(undefined1 *)((int)piVar10 + *(int *)(param_2 + 0x74)) = *local_14;
      if ((*(int *)(param_1 + 0x24) == 0) ||
         ((uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 1) <= uVar2)) {
        local_58 = (int *)0x5f8453;
        FUN_004dd294();
      }
      local_14 = (undefined1 *)(uVar2 * 2);
      local_18 = (uint *)(*(int *)(param_1 + 0x24) + (int)local_14);
      if ((*(int *)(param_2 + 0x24) == 0) ||
         ((int *)(*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x24) >> 1) <= piVar10)) {
        local_58 = (int *)0x5f847b;
        FUN_004dd294();
      }
      *(short *)(*(int *)(param_2 + 0x24) + (int)piVar10 * 2) = (short)*local_18;
      if ((*(int *)(param_1 + 100) == 0) ||
         ((uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 1) <= uVar2)) {
        local_58 = (int *)0x5f84a2;
        FUN_004dd294();
      }
      local_18 = (uint *)(*(int *)(param_1 + 100) + (int)local_14);
      if ((*(int *)(param_2 + 100) == 0) ||
         ((int *)(*(int *)(param_2 + 0x68) - *(int *)(param_2 + 100) >> 1) <= piVar10)) {
        local_58 = (int *)0x5f84c5;
        FUN_004dd294();
      }
      *(short *)(*(int *)(param_2 + 100) + (int)piVar10 * 2) = (short)*local_18;
      if ((*(int *)(param_1 + 4) == 0) ||
         ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar2)) {
        local_58 = (int *)0x5f84ed;
        FUN_004dd294();
      }
      local_1c = uVar2 * 4;
      local_18 = (uint *)(*(int *)(param_1 + 4) + local_1c);
      if ((*(int *)(param_2 + 4) == 0) ||
         ((int *)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= piVar10)) {
        local_58 = (int *)0x5f851a;
        FUN_004dd294();
      }
      *(uint *)(*(int *)(param_2 + 4) + (int)piVar10 * 4) = *local_18;
      if ((*(int *)(param_1 + 0xa4) == 0) ||
         ((uint)(*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 1) <= uVar2)) {
        local_58 = (int *)0x5f8545;
        FUN_004dd294();
      }
      local_18 = (uint *)(*(int *)(param_1 + 0xa4) + (int)local_14);
      if ((*(int *)(param_2 + 0xa4) == 0) ||
         ((int *)(*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4) >> 1) <= piVar10)) {
        local_58 = (int *)0x5f8571;
        FUN_004dd294();
      }
      *(short *)(*(int *)(param_2 + 0xa4) + (int)piVar10 * 2) = (short)*local_18;
      if ((*(int *)(param_1 + 0x44) == 0) ||
         ((uint)(*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 1) <= uVar2)) {
        local_58 = (int *)0x5f859b;
        FUN_004dd294();
      }
      local_18 = (uint *)(*(int *)(param_1 + 0x44) + (int)local_14);
      if ((*(int *)(param_2 + 0x44) == 0) ||
         ((int *)(*(int *)(param_2 + 0x48) - *(int *)(param_2 + 0x44) >> 1) <= piVar10)) {
        local_58 = (int *)0x5f85be;
        FUN_004dd294();
      }
      *(short *)(*(int *)(param_2 + 0x44) + (int)piVar10 * 2) = (short)*local_18;
      if ((*(int *)(param_1 + 0x34) == 0) ||
         ((uint)(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 1) <= uVar2)) {
        local_58 = (int *)0x5f85e5;
        FUN_004dd294();
      }
      local_18 = (uint *)(*(int *)(param_1 + 0x34) + (int)local_14);
      if ((*(int *)(param_2 + 0x34) == 0) ||
         ((int *)(*(int *)(param_2 + 0x38) - *(int *)(param_2 + 0x34) >> 1) <= piVar10)) {
        local_58 = (int *)0x5f8608;
        FUN_004dd294();
      }
      *(short *)(*(int *)(param_2 + 0x34) + (int)piVar10 * 2) = (short)*local_18;
      if ((*(int *)(param_1 + 0x14) == 0) ||
         (local_18 = (uint *)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)),
         (uint)((int)local_18 / 0x1c) <= uVar2)) {
        local_58 = (int *)0x5f8644;
        FUN_004dd294();
      }
      local_18 = (uint *)(*(int *)(param_1 + 0x14) + uVar2 * 0x1c);
      if ((*(int *)(param_2 + 0x14) == 0) ||
         ((int *)((*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14)) / 0x1c) <= piVar10)) {
        local_58 = (int *)0x5f8684;
        FUN_004dd294();
      }
      local_58 = (int *)0xffffffff;
      local_5c = (int *)0x0;
      local_60 = (undefined2 *)local_18;
      uStack_64 = 0x5f86a0;
      FUN_004095b0();
      local_18 = *(uint **)(param_1 + 0xb8);
      puVar1 = (uint *)(param_1 + 0xb0);
      if (*(uint **)(param_1 + 0xbc) < local_18) {
        local_58 = (int *)0x5f86bc;
        FUN_004dd294();
      }
      puVar3 = local_18;
      if (puVar1 == (uint *)0x0) {
        local_58 = (int *)0x5f86c5;
        FUN_004dd294();
        puVar3 = local_18;
        local_58 = (int *)0x5f86db;
        FUN_004dd294();
      }
      local_58 = param_4;
      local_5c = (int *)0x5f86ea;
      FUN_005fa240();
      if (puVar1 == (uint *)0x0) {
        local_58 = (int *)0x5f86f5;
        FUN_004dd294();
        local_58 = (int *)0x5f86fa;
        FUN_004dd294();
      }
      local_18 = *(uint **)(param_2 + 0xb8);
      puVar7 = (uint *)(param_2 + 0xb0);
      if (*(uint **)(param_2 + 0xbc) < local_18) {
        local_58 = (int *)0x5f8716;
        FUN_004dd294();
      }
      puVar4 = local_18;
      if (puVar7 == (uint *)0x0) {
        local_58 = (int *)0x5f871f;
        FUN_004dd294();
        puVar4 = local_18;
        local_58 = (int *)0x5f8735;
        FUN_004dd294();
      }
      local_5c = (int *)0x5f8741;
      local_58 = piVar10;
      FUN_005fa240();
      if (puVar7 == (uint *)0x0) {
        local_58 = (int *)0x5f874d;
        FUN_004dd294();
        local_58 = (int *)0x5f8752;
        FUN_004dd294();
      }
      if ((puVar1 == (uint *)0x0) || (puVar3 == (uint *)0x0)) {
        local_58 = (int *)0x5f8764;
        FUN_004dd294();
      }
      local_18 = *(uint **)(param_1 + 0xb8);
      if (*(uint *)(param_1 + 0xbc) < local_18) {
        local_58 = (int *)0x5f8777;
        FUN_004dd294();
      }
      if (*puVar1 <= (uint)(((int)puVar3 - (int)local_18 >> 2) * 0x20)) {
        local_58 = (int *)0x5f8794;
        FUN_004dd294();
      }
      if ((*puVar3 & 1) == 0) {
        if ((puVar7 == (uint *)0x0) || (puVar4 == (uint *)0x0)) {
          local_58 = (int *)0x5f8803;
          FUN_004dd294();
        }
        local_18 = *(uint **)(param_2 + 0xb8);
        if (*(uint *)(param_2 + 0xbc) < local_18) {
          local_58 = (int *)0x5f8813;
          FUN_004dd294();
        }
        if (*puVar7 <= (uint)(((int)puVar4 - (int)local_18 >> 2) * 0x20)) {
          local_58 = (int *)0x5f882d;
          FUN_004dd294();
        }
        *puVar4 = *puVar4 & 0xfffffffe;
      }
      else {
        if ((puVar7 == (uint *)0x0) || (puVar4 == (uint *)0x0)) {
          local_58 = (int *)0x5f87b9;
          FUN_004dd294();
        }
        local_18 = *(uint **)(param_2 + 0xb8);
        if (*(uint *)(param_2 + 0xbc) < local_18) {
          local_58 = (int *)0x5f87c9;
          FUN_004dd294();
        }
        if (*puVar7 <= (uint)(((int)puVar4 - (int)local_18 >> 2) * 0x20)) {
          local_58 = (int *)0x5f87e3;
          FUN_004dd294();
        }
        *puVar4 = *puVar4 | 1;
      }
      uVar2 = (uint)param_4;
      if ((*(int *)(param_1 + 200) == 0) ||
         ((uint)((*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200)) / 0x28) <= param_4)) {
        local_58 = (int *)0x5f886d;
        FUN_004dd294();
      }
      param_4 = (undefined4 *)(*(int *)(param_1 + 200) + uVar2 * 0x28);
      if ((*(int *)(param_2 + 200) == 0) ||
         ((int *)((*(int *)(param_2 + 0xcc) - *(int *)(param_2 + 200)) / 0x28) <= piVar10)) {
        local_58 = (int *)0x5f88ae;
        FUN_004dd294();
      }
      puVar9 = (undefined2 *)(*(int *)(param_2 + 200) + (int)piVar10 * 0x28);
      local_58 = (int *)0xffffffff;
      local_5c = (int *)0x0;
      local_60 = (undefined2 *)((int)param_4 + 4);
      *puVar9 = *(undefined2 *)param_4;
      uStack_64 = 0x5f88db;
      FUN_004095b0();
      puVar9[0x10] = *(undefined2 *)((int)param_4 + 0x20);
      puVar9[0x11] = *(undefined2 *)((int)param_4 + 0x22);
      puVar9[0x12] = *(undefined2 *)((int)param_4 + 0x24);
      puVar9[0x13] = *(undefined2 *)((int)param_4 + 0x26);
      if ((*(int *)(param_1 + 0xd8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 4) <=
          (uint)(param_3 + (int)piVar10))) {
        local_58 = (int *)0x5f8921;
        FUN_004dd294();
      }
      param_4 = (undefined4 *)((int)piVar10 + param_3);
      iVar8 = (int)param_4 * 0x10;
      iVar5 = *(int *)(param_1 + 0xd8);
      if ((*(int *)(param_2 + 0xd8) == 0) ||
         ((int *)(*(int *)(param_2 + 0xdc) - *(int *)(param_2 + 0xd8) >> 4) <= piVar10)) {
        local_58 = (int *)0x5f8954;
        FUN_004dd294();
      }
      local_5c = (int *)0x5f8968;
      local_58 = (int *)(iVar8 + iVar5);
      FUN_005fc1d0();
      if ((*(int *)(param_1 + 0xe8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1) <= param_4)) {
        local_58 = (int *)0x5f8986;
        FUN_004dd294();
      }
      puVar9 = (undefined2 *)(*(int *)(param_1 + 0xe8) + (int)local_14);
      if ((*(int *)(param_2 + 0xe8) == 0) ||
         ((int *)(*(int *)(param_2 + 0xec) - *(int *)(param_2 + 0xe8) >> 1) <= piVar10)) {
        local_58 = (int *)0x5f89af;
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_2 + 0xe8) + (int)piVar10 * 2) = *puVar9;
      if ((*(int *)(param_1 + 4) == 0) ||
         ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= param_4)) {
        local_58 = (int *)0x5f89d8;
        FUN_004dd294();
      }
      param_4 = *(undefined4 **)(local_1c + *(int *)(param_1 + 4));
      local_58 = (int *)&param_4;
      local_5c = &local_28;
      local_60 = (undefined2 *)0x5f89f9;
      FUN_0067d110();
      iVar5 = *(int *)(param_1 + 0xf8);
      if ((local_28 == 0) || (local_28 != param_1 + 0xf4)) {
        local_58 = (int *)0x5f8a0f;
        FUN_004dd294();
      }
      if (local_24 != iVar5) {
        local_58 = (int *)0x78;
        local_5c = (int *)0x5f8a22;
        param_4 = (undefined4 *)FUN_00401370();
        local_8 = 0;
        if (param_4 == (undefined4 *)0x0) {
          iVar5 = 0;
        }
        else {
          if (local_28 == 0) {
            local_58 = (int *)0x5f8a40;
            FUN_004dd294();
          }
          if (local_24 == *(int *)(local_28 + 4)) {
            local_58 = (int *)0x5f8a50;
            FUN_004dd294();
          }
          local_58 = *(int **)(local_24 + 0x10);
          local_5c = (int *)0x5f8a5e;
          iVar5 = FUN_005fe080();
        }
        local_8 = 0xffffffff;
        if (iVar5 != 0) {
          if (local_28 == 0) {
            local_58 = (int *)0x5f8a7a;
            FUN_004dd294();
          }
          if (local_24 == *(int *)(local_28 + 4)) {
            local_58 = (int *)0x5f8a8a;
            FUN_004dd294();
          }
          local_58 = (int *)(local_24 + 0xc);
          local_5c = (int *)0x5f8a9f;
          piVar6 = (int *)FUN_005fce00();
          *piVar6 = iVar5;
        }
      }
      piVar10 = (int *)((int)piVar10 + 1);
    } while (piVar10 < local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005f8ac0 @ 005f8ac0 (304 bytes) ---

void __fastcall FUN_005f8ac0(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8233;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_LAB_00c8ba20;
  param_1[1] = &PTR_LAB_00c8ba1c;
  local_8 = 0xe;
  local_14 = param_1;
  if ((undefined4 *)param_1[0x11] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x11])(1);
    param_1[0x11] = 0;
  }
  if ((undefined4 *)param_1[0x12] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x12])(1);
    param_1[0x12] = 0;
  }
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x13])(1);
    param_1[0x13] = 0;
  }
  if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x14])(1);
    param_1[0x14] = 0;
  }
  if (param_1[0xd] != 0) {
    FUN_005f9470();
    FUN_005f4240();
    FUN_005fed60(param_1 + 10);
    FUN_005f9b00(param_1 + 0x1e);
    FUN_005f9470();
    param_1[0x1b] = 0;
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0xd])(1);
      param_1[0xd] = 0;
    }
  }
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    FUN_00600160();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_006a21c0(param_1 + 0x21);
  FUN_005fa7f0();
  FUN_00663c80();
  local_8 = CONCAT31(local_8._1_3_,0xd);
  FUN_006a33a0(local_1c,param_1 + 0x40,*(undefined4 *)param_1[0x41],param_1 + 0x40,
               (undefined4 *)param_1[0x41]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x41]);
}



// --- FUN_005f8e70 @ 005f8e70 (18 bytes) ---

int __fastcall FUN_005f8e70(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
}



// --- FUN_005f8e90 @ 005f8e90 (165 bytes) ---

void __thiscall FUN_005f8e90(uint *param_1,char *param_2)

{
  char *_Str;
  char cVar1;
  long lVar2;
  
  *(char *)param_1 = *param_2;
  if (*param_2 == '\0') {
    *param_1 = *param_1 & 0xff;
    return;
  }
  cVar1 = param_2[1];
  _Str = param_2 + 1;
  if (('@' < cVar1) && (cVar1 < 'K')) {
    lVar2 = _atol(param_2 + 2);
    *param_1 = ((*_Str + -0x40) * 100000 + lVar2) * 0x100 ^ (uint)(byte)*param_1;
    return;
  }
  if (('`' < cVar1) && (cVar1 < 'k')) {
    lVar2 = _atol(param_2 + 2);
    *param_1 = ((*_Str + -0x60) * 100000 + lVar2) * 0x100 ^ (uint)(byte)*param_1;
    return;
  }
  lVar2 = _atol(_Str);
  *param_1 = lVar2 << 8 | (uint)(byte)*param_1;
  return;
}



// --- FUN_005f8f40 @ 005f8f40 (16 bytes) ---

int __fastcall FUN_005f8f40(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
}



