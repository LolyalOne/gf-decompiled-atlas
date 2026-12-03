// === GrandFantasia.exe FULL DECOMPILE batch_0535.c (funcs 21361..21400 / 52225) ===

// --- FUN_009dcfd0 @ 009dcfd0 (85 bytes) ---

void FUN_009dcfd0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char local_44 [64];
  
  iVar2 = FUN_009dca00(param_1);
  if (iVar2 != 0) {
    FUN_009dd700(local_44,0x40,&DAT_00c48228,param_2);
    pcVar3 = local_44;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_44,(int)pcVar3 - (int)(local_44 + 1));
  }
  return;
}



// --- FUN_009dd030 @ 009dd030 (85 bytes) ---

void FUN_009dd030(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char local_44 [64];
  
  iVar2 = FUN_009dc970(param_1);
  if (iVar2 != 0) {
    FUN_009dd700(local_44,0x40,&DAT_00c48228,param_2);
    pcVar3 = local_44;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_44,(int)pcVar3 - (int)(local_44 + 1));
  }
  return;
}



// --- FUN_009dd090 @ 009dd090 (39 bytes) ---

void FUN_009dd090(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_009dca00();
  if (iVar1 != 0) {
    FUN_009dc6f0(param_2);
  }
  return;
}



// --- FUN_009dd0c0 @ 009dd0c0 (39 bytes) ---

void FUN_009dd0c0(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_009dc970();
  if (iVar1 != 0) {
    FUN_009dc6f0(param_2);
  }
  return;
}



// --- FUN_009dd0f0 @ 009dd0f0 (59 bytes) ---

void FUN_009dd0f0(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_009dca00(param_1);
  if (iVar2 != 0) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  }
  return;
}



// --- FUN_009dd130 @ 009dd130 (39 bytes) ---

void FUN_009dd130(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_009dc970(param_1);
  if (iVar1 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
  }
  return;
}



// --- FUN_009dd160 @ 009dd160 (177 bytes) ---

void __thiscall FUN_009dd160(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  FUN_009dc300(param_2);
  iVar2 = *(int *)(param_1 + 0x94);
  if (iVar2 != param_1 + 0x44) {
    do {
      if (iVar2 == 0) break;
      if (*(uint *)(iVar2 + 0x48) < 0x10) {
        pcVar7 = (char *)(iVar2 + 0x34);
      }
      else {
        pcVar7 = *(char **)(iVar2 + 0x34);
      }
      if (*(uint *)(iVar2 + 0x2c) < 0x10) {
        iVar4 = iVar2 + 0x18;
      }
      else {
        iVar4 = *(int *)(iVar2 + 0x18);
      }
      iVar4 = FUN_009dca00(iVar4);
      if (iVar4 != 0) {
        pcVar6 = pcVar7;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
      }
      iVar2 = *(int *)(iVar2 + 0x50);
    } while ((*(int *)(iVar2 + 0x44) != 0) || (*(int *)(iVar2 + 0x28) != 0));
  }
  for (piVar3 = *(int **)(param_1 + 0x18); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0x10]) {
    uVar5 = (**(code **)(*piVar3 + 0x3c))();
    FUN_009da1e0(uVar5);
  }
  return;
}



// --- FUN_009dd220 @ 009dd220 (149 bytes) ---

int __fastcall FUN_009dd220(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c054;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x98);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (*(uint *)(param_1 + 0x38) < 0x10) {
    iVar1 = FUN_009dbb90(param_1 + 0x24);
  }
  else {
    iVar1 = FUN_009dbb90(*(undefined4 *)(param_1 + 0x24));
  }
  local_8 = 0xffffffff;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_009dd160(iVar1);
  ExceptionList = local_10;
  return iVar1;
}



// --- FUN_009dd2c0 @ 009dd2c0 (133 bytes) ---

undefined4 * __fastcall FUN_009dd2c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c071;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlDocument::vftable;
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  local_8 = 1;
  FUN_009dc5b0(param_1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dd350 @ 009dd350 (64 bytes) ---

int __fastcall FUN_009dd350(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[0x10];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_009dc5b0(param_1);
  return param_1;
}



// --- FUN_009dd390 @ 009dd390 (117 bytes) ---

undefined4 * __fastcall FUN_009dd390(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c083;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  local_8 = 0;
  *param_1 = TiXmlComment::vftable;
  FUN_009dc300(param_1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dd410 @ 009dd410 (64 bytes) ---

int __fastcall FUN_009dd410(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[0x10];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_009dc300(param_1);
  return param_1;
}



// --- FUN_009dd450 @ 009dd450 (215 bytes) ---

undefined4 * __thiscall FUN_009dd450(undefined4 *param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c0b6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 5;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlDeclaration::vftable;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1e] = 0xf;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x25] = 0xf;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_8 = 3;
  FUN_009dc300(param_1);
  FUN_004095b0(param_2 + 0x44,0,0xffffffff);
  FUN_004095b0(param_2 + 0x60,0,0xffffffff);
  FUN_004095b0(param_2 + 0x7c,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dd530 @ 009dd530 (114 bytes) ---

int __thiscall FUN_009dd530(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[0x10];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_009dc300(param_1);
  FUN_004095b0(param_2 + 0x44,0,0xffffffff);
  FUN_004095b0(param_2 + 0x60,0,0xffffffff);
  FUN_004095b0(param_2 + 0x7c,0,0xffffffff);
  return param_1;
}



// --- FUN_009dd5b0 @ 009dd5b0 (174 bytes) ---

undefined4 * __fastcall FUN_009dd5b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c0d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  puVar1 = param_1 + 0x11;
  *param_1 = TiXmlElement::vftable;
  param_1[0x13] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x14] = 0;
  *puVar1 = TiXmlAttribute::vftable;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x23] = 0xf;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x15] = 0;
  param_1[0x25] = puVar1;
  param_1[0x24] = puVar1;
  param_1[7] = 0;
  param_1[6] = 0;
  local_8 = 1;
  FUN_009dd160(param_1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dd660 @ 009dd660 (27 bytes) ---

undefined4 __fastcall FUN_009dd660(undefined4 param_1)

{
  FUN_009da520();
  FUN_009dd160(param_1);
  return param_1;
}



// --- FUN_009dd680 @ 009dd680 (128 bytes) ---

undefined4 FUN_009dd680(undefined4 param_1,int *param_2)

{
  undefined1 local_70 [12];
  undefined1 local_64 [84];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c0e5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ddc80();
  local_8 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  (**(code **)(*param_2 + 0x40))(local_70);
  FUN_009ddd70(param_1,local_64);
  FUN_009dda80();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009dd700 @ 009dd700 (30 bytes) ---

void FUN_009dd700(char *param_1,size_t param_2,char *param_3)

{
  __vsnprintf_s(param_1,param_2,param_2,param_3,&stack0x00000010);
  return;
}



// --- FUN_009dd720 @ 009dd720 (7 bytes) ---

void __fastcall FUN_009dd720(undefined4 *param_1)

{
  *param_1 = TiXmlVisitor::vftable;
  return;
}



// --- FUN_009dd730 @ 009dd730 (31 bytes) ---

undefined4 * __thiscall FUN_009dd730(undefined4 *param_1,byte param_2)

{
  *param_1 = TiXmlVisitor::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009dd760 @ 009dd760 (7 bytes) ---

void __fastcall FUN_009dd760(undefined4 *param_1)

{
  *param_1 = TiXmlBase::vftable;
  return;
}



// --- FUN_009dd770 @ 009dd770 (31 bytes) ---

undefined4 * __thiscall FUN_009dd770(undefined4 *param_1,byte param_2)

{
  *param_1 = TiXmlBase::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009dd7a0 @ 009dd7a0 (41 bytes) ---

undefined4 __fastcall FUN_009dd7a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x10))();
      if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x009dd7c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(*param_1 + 0x10))();
        return uVar2;
      }
      param_1 = (int *)param_1[4];
    } while (param_1 != (int *)0x0);
  }
  return 0;
}



// --- FUN_009dd7d0 @ 009dd7d0 (55 bytes) ---

void __fastcall FUN_009dd7d0(undefined4 *param_1)

{
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  *param_1 = TiXmlAttribute::vftable;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[4] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  return;
}



// --- FUN_009dd810 @ 009dd810 (71 bytes) ---

void __fastcall FUN_009dd810(undefined4 *param_1)

{
  if (0xf < (uint)param_1[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = TiXmlBase::vftable;
  return;
}



// --- FUN_009dd860 @ 009dd860 (58 bytes) ---

void __fastcall FUN_009dd860(undefined4 *param_1)

{
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlComment::vftable;
  return;
}



// --- FUN_009dd8a0 @ 009dd8a0 (36 bytes) ---

undefined4 * __thiscall FUN_009dd8a0(undefined4 *param_1,byte param_2)

{
  *param_1 = TiXmlComment::vftable;
  FUN_009db380();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009dd8d0 @ 009dd8d0 (95 bytes) ---

void __fastcall FUN_009dd8d0(undefined4 *param_1)

{
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 5;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlDeclaration::vftable;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1e] = 0xf;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x25] = 0xf;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}



// --- FUN_009dd930 @ 009dd930 (24 bytes) ---

void __thiscall FUN_009dd930(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x48))(param_2,param_3,0);
  return;
}



// --- FUN_009dd950 @ 009dd950 (120 bytes) ---

void __fastcall FUN_009dd950(undefined4 *param_1)

{
  *param_1 = TiXmlDeclaration::vftable;
  if (0xf < (uint)param_1[0x25]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x20]);
  }
  param_1[0x25] = 0xf;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < (uint)param_1[0x1e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19]);
  }
  param_1[0x1e] = 0xf;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  if (0xf < (uint)param_1[0x17]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0xf;
  *(undefined1 *)(param_1 + 0x12) = 0;
  FUN_009db380();
  return;
}



// --- FUN_009dd9e0 @ 009dd9e0 (30 bytes) ---

undefined4 __thiscall FUN_009dd9e0(undefined4 param_1,byte param_2)

{
  FUN_009dd950();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009dda10 @ 009dda10 (58 bytes) ---

void __fastcall FUN_009dda10(undefined4 *param_1)

{
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = TiXmlUnknown::vftable;
  return;
}



// --- FUN_009dda50 @ 009dda50 (36 bytes) ---

undefined4 * __thiscall FUN_009dda50(undefined4 *param_1,byte param_2)

{
  *param_1 = TiXmlUnknown::vftable;
  FUN_009db380();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009dda80 @ 009dda80 (99 bytes) ---

void __fastcall FUN_009dda80(undefined4 *param_1)

{
  if (0xf < (uint)param_1[0x17]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  if (0xf < (uint)param_1[0x10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb]);
  }
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = TiXmlVisitor::vftable;
  return;
}



// --- FUN_009ddaf0 @ 009ddaf0 (30 bytes) ---

undefined4 __thiscall FUN_009ddaf0(undefined4 param_1,byte param_2)

{
  FUN_009db380();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009ddb20 @ 009ddb20 (30 bytes) ---

undefined4 __thiscall FUN_009ddb20(undefined4 param_1,byte param_2)

{
  FUN_009dd810();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009ddb50 @ 009ddb50 (30 bytes) ---

undefined4 __thiscall FUN_009ddb50(undefined4 param_1,byte param_2)

{
  FUN_009db990();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009ddb80 @ 009ddb80 (22 bytes) ---

void FUN_009ddb80(undefined4 param_1,undefined4 param_2)

{
  FUN_009dbe30(param_1,param_2,0);
  return;
}



// --- FUN_009ddba0 @ 009ddba0 (157 bytes) ---

undefined4 * __thiscall FUN_009ddba0(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c0f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[4] = 0;
  param_1[5] = 4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  local_8 = 0;
  *param_1 = TiXmlText::vftable;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  *(undefined1 *)(param_1 + 0x11) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009ddc40 @ 009ddc40 (11 bytes) ---

void __fastcall FUN_009ddc40(undefined4 *param_1)

{
  *param_1 = TiXmlText::vftable;
  FUN_009db380();
  return;
}



