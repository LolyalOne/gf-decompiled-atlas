// === GrandFantasia.exe FULL DECOMPILE batch_0089.c (funcs 3521..3560 / 52225) ===

// --- FUN_004befd0 @ 004befd0 (134 bytes) ---

void __thiscall FUN_004befd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bef40(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 7);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("OUTPUTUVCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf060 @ 004bf060 (134 bytes) ---

void __thiscall FUN_004bf060(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004befd0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET00");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1c & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf0f0 @ 004bf0f0 (131 bytes) ---

void __thiscall FUN_004bf0f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf060(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET00TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1f);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf180 @ 004bf180 (115 bytes) ---

void __fastcall FUN_004bf180(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET01");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf200 @ 004bf200 (134 bytes) ---

void __thiscall FUN_004bf200(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf180(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET01TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 3 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf290 @ 004bf290 (134 bytes) ---

void __thiscall FUN_004bf290(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf200(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET02");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 4 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf320 @ 004bf320 (134 bytes) ---

void __thiscall FUN_004bf320(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf290(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET02TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 7 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf3b0 @ 004bf3b0 (134 bytes) ---

void __thiscall FUN_004bf3b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf320(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET03");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 8 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf440 @ 004bf440 (134 bytes) ---

void __thiscall FUN_004bf440(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf3b0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET03TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xb & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf4d0 @ 004bf4d0 (134 bytes) ---

void __thiscall FUN_004bf4d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf440(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET04");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xc & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf560 @ 004bf560 (134 bytes) ---

void __thiscall FUN_004bf560(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf4d0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET04TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xf & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf5f0 @ 004bf5f0 (134 bytes) ---

void __thiscall FUN_004bf5f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf560(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 10);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET05");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf680 @ 004bf680 (134 bytes) ---

void __thiscall FUN_004bf680(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf5f0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET05TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x13 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf710 @ 004bf710 (134 bytes) ---

void __thiscall FUN_004bf710(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf680(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET06");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x14 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf7a0 @ 004bf7a0 (134 bytes) ---

void __thiscall FUN_004bf7a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf710(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET06TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x17 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf830 @ 004bf830 (134 bytes) ---

void __thiscall FUN_004bf830(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf7a0(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 0xb);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET07");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf8c0 @ 004bf8c0 (134 bytes) ---

void __thiscall FUN_004bf8c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf830(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET07TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1b & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf950 @ 004bf950 (134 bytes) ---

void __thiscall FUN_004bf950(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf8c0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET08");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1c & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bf9e0 @ 004bf9e0 (131 bytes) ---

void __thiscall FUN_004bf9e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bf950(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET08TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1f);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfa70 @ 004bfa70 (115 bytes) ---

void __fastcall FUN_004bfa70(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET09");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfaf0 @ 004bfaf0 (134 bytes) ---

void __thiscall FUN_004bfaf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfa70(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET09TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 3 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfb80 @ 004bfb80 (134 bytes) ---

void __thiscall FUN_004bfb80(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfaf0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET10");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 4 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfc10 @ 004bfc10 (134 bytes) ---

void __thiscall FUN_004bfc10(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfb80(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET10TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 7 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfca0 @ 004bfca0 (134 bytes) ---

void __thiscall FUN_004bfca0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfc10(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET11");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 8 & 7);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfd30 @ 004bfd30 (134 bytes) ---

void __thiscall FUN_004bfd30(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfca0(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("UVSET11TEXOUTPUT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xb & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfdc0 @ 004bfdc0 (134 bytes) ---

void __thiscall FUN_004bfdc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfd30(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("POINTLIGHTCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0xc & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfe50 @ 004bfe50 (134 bytes) ---

void __thiscall FUN_004bfe50(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfdc0(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 0xe);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("SPOTLIGHTCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bfee0 @ 004bfee0 (134 bytes) ---

void __thiscall FUN_004bfee0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfe50(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("DIRLIGHTCOUNT");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x14 & 0xf);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004bff70 @ 004bff70 (134 bytes) ---

void __thiscall FUN_004bff70(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bfee0(param_2,param_3);
  }
  bVar1 = *(byte *)(param_1 + 0xf);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("VERTEXCOLORS");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,bVar1 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004c0000 @ 004c0000 (134 bytes) ---

void __thiscall FUN_004c0000(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004bff70(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("VERTEXLIGHTSONLY");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x19 & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004c0090 @ 004c0090 (134 bytes) ---

void __thiscall FUN_004c0090(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004c0000(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("AMBDIFFEMISSIVE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1a & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004c0120 @ 004c0120 (134 bytes) ---

void __thiscall FUN_004c0120(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004c0090(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("LIGHTINGMODE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1c & 3);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004c01b0 @ 004c01b0 (134 bytes) ---

void __thiscall FUN_004c01b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_104 [256];
  
  if ((char)param_3 != '\0') {
    FUN_004c0120(param_2,param_3);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  iVar2 = FUN_004c2f00();
  if (iVar2 != 0) {
    FUN_004c3760(&DAT_00c455b4);
  }
  FUN_004c3760("APPLYMODE");
  FUN_004c3760(&DAT_00c5333c);
  FUN_00413c30(local_104,0x100,&DAT_00c48228,uVar1 >> 0x1e & 1);
  FUN_004c3760(local_104);
  return;
}



// --- FUN_004c0240 @ 004c0240 (60 bytes) ---

undefined4 FUN_004c0240(undefined4 param_1)

{
  FUN_004c3310(0x100);
  FUN_004bf0f0(param_1,1);
  FUN_004bf9e0(param_1,1);
  FUN_004c01b0(param_1,1);
  return param_1;
}



// --- FUN_004c0280 @ 004c0280 (219 bytes) ---

bool __thiscall FUN_004c0280(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (7 < param_3) {
    return false;
  }
  if (param_2 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6ff10) {
        *(uint *)(param_1 + 8) =
             (*(uint *)(param_1 + 8) & 0xf00) + 0x100 | *(uint *)(param_1 + 8) & 0xfffff0ff;
        return true;
      }
    }
    for (puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6ff7c) {
        *(uint *)(param_1 + 8) =
             (*(uint *)(param_1 + 8) & 0xf0) + 0x10 | *(uint *)(param_1 + 8) & 0xffffff0f;
        return true;
      }
    }
  }
  cVar1 = FUN_00535e20(&DAT_00d70008,param_2);
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 8) =
         (*(uint *)(param_1 + 8) & 0xf000) + 0x1000 | *(uint *)(param_1 + 8) & 0xffff0fff;
  }
  return cVar1 != '\0';
}



// --- FUN_004c0360 @ 004c0360 (490 bytes) ---

void __thiscall FUN_004c0360(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)(param_1 + 0xc) & 0xfffff8ff | param_3 << 8;
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0xc) = uVar1 & 0xfffff7ff | param_4 << 0xb;
    return;
  case 1:
    uVar1 = *(uint *)(param_1 + 0xc) & 0xffff8fff | param_3 << 0xc;
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0xc) = uVar1 & 0xffff7fff | param_4 << 0xf;
    return;
  case 2:
    uVar1 = *(uint *)(param_1 + 0xc) & 0xfff8ffff | param_3 << 0x10;
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0xc) = uVar1 & 0xfff7ffff | param_4 << 0x13;
    return;
  case 3:
    uVar1 = *(uint *)(param_1 + 0xc) & 0xff8fffff | param_3 << 0x14;
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0xc) = uVar1 & 0xff7fffff | param_4 << 0x17;
    return;
  case 4:
    uVar1 = *(uint *)(param_1 + 0xc) & 0xf8ffffff | param_3 << 0x18;
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0xc) = uVar1 & 0xf7ffffff | param_4 << 0x1b;
    return;
  case 5:
    uVar1 = *(uint *)(param_1 + 0xc) & 0x8fffffff | param_3 << 0x1c;
    *(uint *)(param_1 + 0xc) = uVar1;
    *(uint *)(param_1 + 0xc) = uVar1 & 0x7fffffff | param_4 << 0x1f;
    return;
  case 6:
    *(uint *)(param_1 + 0x10) =
         (*(uint *)(param_1 + 0x10) & 0xfffffff8 | param_3) & 0xfffffff7 | param_4 * 8;
    return;
  case 7:
    uVar1 = *(uint *)(param_1 + 0x10) & 0xffffff8f | param_3 << 4;
    *(uint *)(param_1 + 0x10) = uVar1;
    *(uint *)(param_1 + 0x10) = uVar1 & 0xffffff7f | param_4 << 7;
    return;
  case 8:
    uVar1 = *(uint *)(param_1 + 0x10) & 0xfffff8ff | param_3 << 8;
    *(uint *)(param_1 + 0x10) = uVar1;
    *(uint *)(param_1 + 0x10) = uVar1 & 0xfffff7ff | param_4 << 0xb;
    return;
  case 9:
    uVar1 = *(uint *)(param_1 + 0x10) & 0xffff8fff | param_3 << 0xc;
    *(uint *)(param_1 + 0x10) = uVar1;
    *(uint *)(param_1 + 0x10) = uVar1 & 0xffff7fff | param_4 << 0xf;
    return;
  case 10:
    uVar1 = *(uint *)(param_1 + 0x10) & 0xfff8ffff | param_3 << 0x10;
    *(uint *)(param_1 + 0x10) = uVar1;
    *(uint *)(param_1 + 0x10) = uVar1 & 0xfff7ffff | param_4 << 0x13;
    return;
  case 0xb:
    uVar1 = *(uint *)(param_1 + 0x10) & 0xff8fffff | param_3 << 0x14;
    *(uint *)(param_1 + 0x10) = uVar1;
    *(uint *)(param_1 + 0x10) = uVar1 & 0xff7fffff | param_4 << 0x17;
  }
  return;
}



// --- FUN_004c0580 @ 004c0580 (394 bytes) ---

void __thiscall FUN_004c0580(int param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  switch(param_2) {
  case 0:
    *param_3 = *(uint *)(param_1 + 0xc) >> 8 & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 0xb & 1;
    return;
  case 1:
    *param_3 = *(uint *)(param_1 + 0xc) >> 0xc & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 0xf & 1;
    return;
  case 2:
    *param_3 = *(byte *)(param_1 + 0xe) & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 0x13 & 1;
    return;
  case 3:
    *param_3 = *(uint *)(param_1 + 0xc) >> 0x14 & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 0x17 & 1;
    return;
  case 4:
    *param_3 = *(byte *)(param_1 + 0xf) & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 0x1b & 1;
    return;
  case 5:
    *param_3 = *(uint *)(param_1 + 0xc) >> 0x1c & 7;
    *param_4 = *(uint *)(param_1 + 0xc) >> 0x1f;
    return;
  case 6:
    *param_3 = *(uint *)(param_1 + 0x10) & 7;
    *param_4 = *(uint *)(param_1 + 0x10) >> 3 & 1;
    return;
  case 7:
    *param_3 = *(uint *)(param_1 + 0x10) >> 4 & 7;
    *param_4 = *(uint *)(param_1 + 0x10) >> 7 & 1;
    return;
  case 8:
    *param_3 = *(uint *)(param_1 + 0x10) >> 8 & 7;
    *param_4 = *(uint *)(param_1 + 0x10) >> 0xb & 1;
    return;
  case 9:
    *param_3 = *(uint *)(param_1 + 0x10) >> 0xc & 7;
    *param_4 = *(uint *)(param_1 + 0x10) >> 0xf & 1;
    return;
  case 10:
    *param_3 = *(byte *)(param_1 + 0x12) & 7;
    *param_4 = *(uint *)(param_1 + 0x10) >> 0x13 & 1;
    return;
  case 0xb:
    *param_3 = *(uint *)(param_1 + 0x10) >> 0x14 & 7;
    *param_4 = *(uint *)(param_1 + 0x10) >> 0x17 & 1;
  }
  return;
}



// --- FUN_004c0740 @ 004c0740 (136 bytes) ---

int __fastcall FUN_004c0740(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  return ((*(uint *)(param_1 + 8) >> 1 & 3) + (uVar1 >> 0x1e & 1) + (uVar1 >> 0x1d & 1) +
          (uVar1 >> 0x1c & 1) + (uVar1 >> 0x18 & 1) + (uVar1 >> 0x17 & 1) + (uVar1 >> 0x16 & 1) +
          (uVar1 >> 0x15 & 1) + (uVar1 >> 0x14 & 1) + (uVar1 >> 0x11 & 1) + (uVar1 >> 0x10 & 1) +
          (uVar1 >> 0xf & 1) + (*(uint *)(param_1 + 8) & 1)) - ((int)uVar1 >> 0x1f);
}



// --- FUN_004c07d0 @ 004c07d0 (108 bytes) ---

void __thiscall FUN_004c07d0(int param_1,byte param_2,char param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 8) >> 0x1d;
  uVar2 = 1 << (param_2 & 0x1f);
  if (param_3 == '\0') {
    uVar1 = uVar1 & ~uVar2;
  }
  else {
    uVar1 = uVar1 | uVar2;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0x1fffffff | uVar1 << 0x1d;
  uVar1 = *(uint *)(param_1 + 8) >> 0x1a & 7;
  if (param_4 == 1) {
    uVar1 = uVar1 & ~uVar2;
  }
  else {
    uVar1 = uVar1 | uVar2;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xe3ffffff | uVar1 << 0x1a;
  return;
}



// --- FUN_004c0840 @ 004c0840 (127 bytes) ---

void __thiscall FUN_004c0840(int param_1,byte param_2,char param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc) >> 5 & 7;
  uVar2 = 1 << (param_2 & 0x1f);
  if (param_3 == '\0') {
    uVar1 = uVar1 & ~uVar2;
  }
  else {
    uVar1 = uVar1 | uVar2;
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffff1f | uVar1 << 5;
  uVar1 = *(uint *)(param_1 + 0xc) >> 2 & 7;
  if (param_4 != 1) {
    *(uint *)(param_1 + 0xc) = (uVar1 | uVar2) * 4 | *(uint *)(param_1 + 0xc) & 0xffffffe3;
    return;
  }
  *(uint *)(param_1 + 0xc) = (uVar1 & ~uVar2) * 4 | *(uint *)(param_1 + 0xc) & 0xffffffe3;
  return;
}



