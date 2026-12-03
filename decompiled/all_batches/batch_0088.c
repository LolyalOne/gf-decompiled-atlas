// === GrandFantasia.exe FULL DECOMPILE batch_0088.c (funcs 3481..3520 / 52225) ===

// --- FUN_004bd700 @ 004bd700 (134 bytes) ---

void __thiscall FUN_004bd700(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd670(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP00");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xc & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd790 @ 004bd790 (134 bytes) ---

void __thiscall FUN_004bd790(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd700(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP01");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd820 @ 004bd820 (134 bytes) ---

void __thiscall FUN_004bd820(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd790(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP02");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x14 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd8b0 @ 004bd8b0 (134 bytes) ---

void __thiscall FUN_004bd8b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd820(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 0xb);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP03");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd940 @ 004bd940 (131 bytes) ---

void __thiscall FUN_004bd940(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd8b0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP04");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1c);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bd9d0 @ 004bd9d0 (115 bytes) ---

void __fastcall FUN_004bd9d0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP05");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bda50 @ 004bda50 (134 bytes) ---

void __thiscall FUN_004bda50(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bd9d0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP06");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 4 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bdae0 @ 004bdae0 (134 bytes) ---

void __thiscall FUN_004bdae0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bda50(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP07");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 8 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bdb70 @ 004bdb70 (134 bytes) ---

void __thiscall FUN_004bdb70(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bdae0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP08");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xc & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bdc00 @ 004bdc00 (134 bytes) ---

void __thiscall FUN_004bdc00(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bdb70(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 0xe);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP09");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bdc90 @ 004bdc90 (134 bytes) ---

void __thiscall FUN_004bdc90(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bdc00(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP10");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x14 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bdd20 @ 004bdd20 (134 bytes) ---

void __thiscall FUN_004bdd20(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bdc90(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 0xf);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSETFORMAP11");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bddb0 @ 004bddb0 (131 bytes) ---

void __thiscall FUN_004bddb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bdd20(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("POINTLIGHTCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1c);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bde40 @ 004bde40 (115 bytes) ---

void __fastcall FUN_004bde40(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("SPOTLIGHTCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bdec0 @ 004bdec0 (134 bytes) ---

void __thiscall FUN_004bdec0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bde40(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("DIRLIGHTCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 4 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bdf50 @ 004bdf50 (129 bytes) ---

void __thiscall FUN_004bdf50(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bdec0(param_2,param_3);
  }
  uVar1 = *(undefined1 *)(param_1 + 0x11);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("SHADOWMAPFORLIGHT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bdfe0 @ 004bdfe0 (134 bytes) ---

void __thiscall FUN_004bdfe0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bdf50(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 0x12);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("SPECULAR");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be070 @ 004be070 (134 bytes) ---

void __thiscall FUN_004be070(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bdfe0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("AMBDIFFEMISSIVE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x11 & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be100 @ 004be100 (134 bytes) ---

void __thiscall FUN_004be100(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be070(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("LIGHTINGMODE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x13 & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be190 @ 004be190 (134 bytes) ---

void __thiscall FUN_004be190(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be100(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("APPLYAMBIENT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x15 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be220 @ 004be220 (134 bytes) ---

void __thiscall FUN_004be220(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be190(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("BASEMAPALPHAONLY");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x16 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be2b0 @ 004be2b0 (134 bytes) ---

void __thiscall FUN_004be2b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be220(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("APPLYEMISSIVE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x17 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be340 @ 004be340 (134 bytes) ---

void __thiscall FUN_004be340(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be2b0(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 0x13);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("SHADOWTECHNIQUE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be3d0 @ 004be3d0 (134 bytes) ---

void __thiscall FUN_004be3d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be340(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("ALPHATEST");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1c & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be460 @ 004be460 (70 bytes) ---

undefined4 FUN_004be460(undefined4 param_1)

{
  FUN_004c3310(0x100);
  FUN_004bd3b0(param_1,1);
  FUN_004bd940(param_1,1);
  FUN_004bddb0(param_1,1);
  FUN_004be3d0(param_1,1);
  return param_1;
}



// --- FUN_004be4b0 @ 004be4b0 (485 bytes) ---

void __thiscall FUN_004be4b0(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)(param_1 + 4) & 0x8fffffff | param_3 << 0x1c;
    *(uint *)(param_1 + 4) = uVar1;
    *(uint *)(param_1 + 4) = uVar1 & 0x7fffffff | param_4 << 0x1f;
    return;
  case 1:
    *(uint *)(param_1 + 8) =
         (*(uint *)(param_1 + 8) & 0xfffffff8 | param_3) & 0xfffffff7 | param_4 * 8;
    return;
  case 2:
    uVar1 = *(uint *)(param_1 + 8) & 0xffffff8f | param_3 << 4;
    *(uint *)(param_1 + 8) = uVar1;
    *(uint *)(param_1 + 8) = uVar1 & 0xffffff7f | param_4 << 7;
    return;
  case 3:
    uVar1 = *(uint *)(param_1 + 8) & 0xfffff8ff | param_3 << 8;
    *(uint *)(param_1 + 8) = uVar1;
    *(uint *)(param_1 + 8) = uVar1 & 0xfffff7ff | param_4 << 0xb;
    return;
  case 4:
    uVar1 = *(uint *)(param_1 + 8) & 0xffff8fff | param_3 << 0xc;
    *(uint *)(param_1 + 8) = uVar1;
    *(uint *)(param_1 + 8) = uVar1 & 0xffff7fff | param_4 << 0xf;
    return;
  case 5:
    uVar1 = *(uint *)(param_1 + 8) & 0xfff8ffff | param_3 << 0x10;
    *(uint *)(param_1 + 8) = uVar1;
    *(uint *)(param_1 + 8) = uVar1 & 0xfff7ffff | param_4 << 0x13;
    return;
  case 6:
    uVar1 = *(uint *)(param_1 + 8) & 0xff8fffff | param_3 << 0x14;
    *(uint *)(param_1 + 8) = uVar1;
    *(uint *)(param_1 + 8) = uVar1 & 0xff7fffff | param_4 << 0x17;
    return;
  case 7:
    uVar1 = *(uint *)(param_1 + 8) & 0xf8ffffff | param_3 << 0x18;
    *(uint *)(param_1 + 8) = uVar1;
    *(uint *)(param_1 + 8) = uVar1 & 0xf7ffffff | param_4 << 0x1b;
    return;
  case 8:
    uVar1 = *(uint *)(param_1 + 8) & 0x8fffffff | param_3 << 0x1c;
    *(uint *)(param_1 + 8) = uVar1;
    *(uint *)(param_1 + 8) = uVar1 & 0x7fffffff | param_4 << 0x1f;
    return;
  case 9:
    *(uint *)(param_1 + 0xc) =
         (*(uint *)(param_1 + 0xc) & 0xfffffff8 | param_3) & 0xfffffff7 | param_4 * 8;
    return;
  case 10:
    uVar1 = *(uint *)(param_1 + 0xc) & 0xffffff8f | param_3 << 4;
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0xc) = uVar1 & 0xffffff7f | param_4 << 7;
    return;
  case 0xb:
    uVar1 = *(uint *)(param_1 + 0xc) & 0xfffff8ff | param_3 << 8;
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0xc) = uVar1 & 0xfffff7ff | param_4 << 0xb;
  }
  return;
}



// --- FUN_004be6d0 @ 004be6d0 (390 bytes) ---

void __thiscall FUN_004be6d0(int param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  switch(param_2) {
  case 0:
    *param_3 = *(uint *)(param_1 + 4) >> 0x1c & 7;
    *param_4 = *(uint *)(param_1 + 4) >> 0x1f;
    return;
  case 1:
    *param_3 = *(uint *)(param_1 + 8) & 7;
    *param_4 = *(uint *)(param_1 + 8) >> 3 & 1;
    return;
  case 2:
    *param_3 = *(uint *)(param_1 + 8) >> 4 & 7;
    *param_4 = *(uint *)(param_1 + 8) >> 7 & 1;
    return;
  case 3:
    *param_3 = *(uint *)(param_1 + 8) >> 8 & 7;
    *param_4 = *(uint *)(param_1 + 8) >> 0xb & 1;
    return;
  case 4:
    *param_3 = *(uint *)(param_1 + 8) >> 0xc & 7;
    *param_4 = *(uint *)(param_1 + 8) >> 0xf & 1;
    return;
  case 5:
    *param_3 = *(byte *)(param_1 + 10) & 7;
    *param_4 = *(uint *)(param_1 + 8) >> 0x13 & 1;
    return;
  case 6:
    *param_3 = *(uint *)(param_1 + 8) >> 0x14 & 7;
    *param_4 = *(uint *)(param_1 + 8) >> 0x17 & 1;
    return;
  case 7:
    *param_3 = *(byte *)(param_1 + 0xb) & 7;
    *param_4 = *(uint *)(param_1 + 8) >> 0x1b & 1;
    return;
  case 8:
    *param_3 = *(uint *)(param_1 + 8) >> 0x1c & 7;
    *param_4 = *(uint *)(param_1 + 8) >> 0x1f;
    return;
  case 9:
    *param_3 = *(uint *)(param_1 + 0xc) & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 3 & 1;
    return;
  case 10:
    *param_3 = *(uint *)(param_1 + 0xc) >> 4 & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 7 & 1;
    return;
  case 0xb:
    *param_3 = *(uint *)(param_1 + 0xc) >> 8 & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 0xb & 1;
  }
  return;
}



// --- FUN_004be890 @ 004be890 (115 bytes) ---

void __fastcall FUN_004be890(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("TRANSFORM");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be910 @ 004be910 (134 bytes) ---

void __thiscall FUN_004be910(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be890(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("OUTPUTWORLDPOS");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 2 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004be9a0 @ 004be9a0 (134 bytes) ---

void __thiscall FUN_004be9a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be910(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("OUTPUTWORLDNBT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 3 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bea30 @ 004bea30 (134 bytes) ---

void __thiscall FUN_004bea30(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004be9a0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("OUTPUTWORLDVIEW");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 4 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004beac0 @ 004beac0 (134 bytes) ---

void __thiscall FUN_004beac0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bea30(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("OUTPUTTANGENTVIEW");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 5 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004beb50 @ 004beb50 (134 bytes) ---

void __thiscall FUN_004beb50(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004beac0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("NORMAL");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 6 & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bebe0 @ 004bebe0 (134 bytes) ---

void __thiscall FUN_004bebe0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004beb50(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("SPECULAR");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 8 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bec70 @ 004bec70 (134 bytes) ---

void __thiscall FUN_004bec70(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bebe0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("FOGTYPE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 9 & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bed00 @ 004bed00 (134 bytes) ---

void __thiscall FUN_004bed00(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bec70(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("ENVMAPTYPE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xb & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bed90 @ 004bed90 (134 bytes) ---

void __thiscall FUN_004bed90(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bed00(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJLIGHTMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xe & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bee20 @ 004bee20 (134 bytes) ---

void __thiscall FUN_004bee20(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bed90(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 6);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJLIGHTMAPTYPES");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004beeb0 @ 004beeb0 (134 bytes) ---

void __thiscall FUN_004beeb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bee20(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJSHADOWMAPCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x13 & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bef40 @ 004bef40 (134 bytes) ---

void __thiscall FUN_004bef40(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004beeb0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("PROJSHADOWMAPTYPES");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x15 & 7);
  FUN_004c3760(local_104);
  return;
}



