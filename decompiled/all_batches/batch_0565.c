// === GrandFantasia.exe FULL DECOMPILE batch_0565.c (funcs 22561..22600 / 52225) ===

// --- FUN_00a25099 @ 00a25099 (37 bytes) ---

undefined4 * FUN_00a25099(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_10 [12];
  
  puVar2 = (undefined4 *)FUN_00a24fea(local_10,param_2);
  uVar1 = *puVar2;
  param_1[1] = puVar2[1];
  *param_1 = uVar1;
  return param_1;
}



// --- FUN_00a250be @ 00a250be (5 bytes) ---

void __fastcall FUN_00a250be(int param_1)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_00a24722(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  FUN_00a24b64(&uStack_14,uStack_14,uStack_10,uStack_c,uStack_8);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a250d9 @ 00a250d9 (8 bytes) ---

undefined4 __fastcall FUN_00a250d9(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  return *(undefined4 *)(param_1 + 4);
}



// --- FUN_00a251ff @ 00a251ff (47 bytes) ---

void __thiscall FUN_00a251ff(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if (iVar1 - *(int *)(param_1 + 0xc) < param_2) {
    FUN_00a245ac();
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  return;
}



// --- FUN_00a2522e @ 00a2522e (84 bytes) ---

int __thiscall FUN_00a2522e(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if (iVar1 == *(int *)(param_1 + 0xc)) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  *param_2 = *(undefined1 *)(iVar1 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return param_1;
}



// --- FUN_00a25282 @ 00a25282 (84 bytes) ---

int __thiscall FUN_00a25282(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if (iVar1 == *(int *)(param_1 + 0xc)) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  *param_2 = *(undefined1 *)(iVar1 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return param_1;
}



// --- FUN_00a252d6 @ 00a252d6 (87 bytes) ---

int __thiscall FUN_00a252d6(int param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  *param_2 = *(undefined2 *)(iVar1 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
  return param_1;
}



// --- FUN_00a2532d @ 00a2532d (87 bytes) ---

int __thiscall FUN_00a2532d(int param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  *param_2 = *(undefined2 *)(iVar1 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
  return param_1;
}



// --- FUN_00a25384 @ 00a25384 (85 bytes) ---

int __thiscall FUN_00a25384(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 4) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  *param_2 = *(undefined4 *)(iVar1 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  return param_1;
}



// --- FUN_00a253d9 @ 00a253d9 (85 bytes) ---

int __thiscall FUN_00a253d9(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 4) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  *param_2 = *(undefined4 *)(iVar1 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  return param_1;
}



// --- FUN_00a2542e @ 00a2542e (85 bytes) ---

int __thiscall FUN_00a2542e(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 4) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  *param_2 = *(undefined4 *)(iVar1 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  return param_1;
}



// --- FUN_00a25483 @ 00a25483 (85 bytes) ---

int __thiscall FUN_00a25483(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < 4) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  *param_2 = *(undefined4 *)(iVar1 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  return param_1;
}



// --- FUN_00a254d8 @ 00a254d8 (93 bytes) ---

int __thiscall FUN_00a254d8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar2;
  }
  if ((uint)(iVar2 - *(int *)(param_1 + 0xc)) < 4) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar2 = FUN_00754880();
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  *param_2 = uVar1;
  return param_1;
}



// --- FUN_00a25535 @ 00a25535 (93 bytes) ---

void __thiscall FUN_00a25535(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if (iVar1 - *(int *)(param_1 + 0xc) < (int)param_3) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  _memcpy(param_2,(void *)(*(int *)(param_1 + 0xc) + iVar1),param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  return;
}



// --- FUN_00a25592 @ 00a25592 (59 bytes) ---

void __fastcall FUN_00a25592(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint local_8;
  
  local_8 = param_1;
  FUN_00a2532d(&local_8);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  uVar2 = local_8 & 0xffff;
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < uVar2) {
    FUN_00a245ac();
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  return;
}



// --- FUN_00a255cd @ 00a255cd (93 bytes) ---

void __thiscall FUN_00a255cd(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < param_3) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  _memcpy(param_2,(void *)(*(int *)(param_1 + 0xc) + iVar1),param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  return;
}



// --- FUN_00a2562a @ 00a2562a (39 bytes) ---

void __fastcall FUN_00a2562a(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = lapis::CBinStream::vftable;
  if ((*(char *)(param_1 + 2) == '\0') && (iVar1 = param_1[1], iVar1 != 0)) {
    FUN_006b4ab0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_00a25656 @ 00a25656 (26 bytes) ---

void __thiscall FUN_00a25656(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[1] = param_2;
  *param_1 = lapis::CInBinStream::vftable;
  return;
}



// --- FUN_00a25670 @ 00a25670 (11 bytes) ---

void __fastcall FUN_00a25670(undefined4 *param_1)

{
  *param_1 = lapis::CInBinStream::vftable;
  FUN_00a2562a();
  return;
}



// --- FUN_00a25691 @ 00a25691 (11 bytes) ---

void __fastcall FUN_00a25691(undefined4 *param_1)

{
  *param_1 = lapis::COutBinStream::vftable;
  FUN_00a2562a();
  return;
}



// --- FUN_00a2569c @ 00a2569c (59 bytes) ---

int __thiscall FUN_00a2569c(int param_1,ushort param_2)

{
  _param_2 = (uint)param_2;
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,&param_2,&stack0x00000006);
  return param_1;
}



// --- FUN_00a256d7 @ 00a256d7 (59 bytes) ---

int __thiscall FUN_00a256d7(int param_1,ushort param_2)

{
  _param_2 = (uint)param_2;
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,&param_2,&stack0x00000006);
  return param_1;
}



// --- FUN_00a25712 @ 00a25712 (58 bytes) ---

int __thiscall FUN_00a25712(int param_1,undefined4 param_2)

{
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,&param_2,&stack0x00000008);
  return param_1;
}



// --- FUN_00a2574c @ 00a2574c (58 bytes) ---

int __thiscall FUN_00a2574c(int param_1,undefined4 param_2)

{
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,&param_2,&stack0x00000008);
  return param_1;
}



// --- FUN_00a25786 @ 00a25786 (58 bytes) ---

int __thiscall FUN_00a25786(int param_1,undefined4 param_2)

{
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,&param_2,&stack0x00000008);
  return param_1;
}



// --- FUN_00a257c0 @ 00a257c0 (58 bytes) ---

int __thiscall FUN_00a257c0(int param_1,undefined4 param_2)

{
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,&param_2,&stack0x00000008);
  return param_1;
}



// --- FUN_00a257fa @ 00a257fa (58 bytes) ---

int __thiscall FUN_00a257fa(int param_1,undefined4 param_2)

{
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,&param_2,&stack0x00000008);
  return param_1;
}



// --- FUN_00a25834 @ 00a25834 (96 bytes) ---

int __thiscall FUN_00a25834(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a256d7(*(undefined2 *)(param_2 + 0x14));
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  puVar1 = (undefined4 *)FUN_004ffa80(local_14);
  puVar2 = (undefined4 *)FUN_004ffa40(local_1c);
  FUN_00a27168(local_c,local_8,*puVar2,puVar2[1],*puVar1,puVar1[1]);
  return param_1;
}



// --- FUN_00a25894 @ 00a25894 (96 bytes) ---

int __thiscall
FUN_00a25894(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a256d7(*(undefined2 *)(param_2 + 0x14));
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  puVar1 = (undefined4 *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::end
                     (param_2);
  puVar2 = (undefined4 *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin
                     (param_2);
  FUN_00a27189(local_c,local_8,*puVar2,puVar2[1],*puVar1,puVar1[1]);
  return param_1;
}



// --- FUN_00a258f4 @ 00a258f4 (97 bytes) ---

int __thiscall FUN_00a258f4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_005f9530(*(undefined4 *)(param_2 + 8),param_2);
  uVar1 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(param_2 + 4),param_2);
  uVar2 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,uVar2,uVar1);
  return param_1;
}



// --- FUN_00a25955 @ 00a25955 (97 bytes) ---

int __thiscall FUN_00a25955(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_005f9530(*(undefined4 *)(param_2 + 8),param_2);
  uVar1 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(param_2 + 4),param_2);
  uVar2 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,uVar2,uVar1);
  return param_1;
}



// --- FUN_00a259b6 @ 00a259b6 (97 bytes) ---

int __thiscall FUN_00a259b6(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_005f9530(*(undefined4 *)(param_2 + 8),param_2);
  uVar1 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(param_2 + 4),param_2);
  uVar2 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,uVar2,uVar1);
  return param_1;
}



// --- FUN_00a25a17 @ 00a25a17 (97 bytes) ---

int __thiscall FUN_00a25a17(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_005f9530(*(undefined4 *)(param_2 + 8),param_2);
  uVar1 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(param_2 + 4),param_2);
  uVar2 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,uVar2,uVar1);
  return param_1;
}



// --- FUN_00a25a78 @ 00a25a78 (97 bytes) ---

int __thiscall FUN_00a25a78(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_005f9530(*(undefined4 *)(param_2 + 8),param_2);
  uVar1 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(param_2 + 4),param_2);
  uVar2 = FUN_00754880();
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,uVar2,uVar1);
  return param_1;
}



// --- FUN_00a25ad9 @ 00a25ad9 (97 bytes) ---

int __thiscall FUN_00a25ad9(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_005f9530(*(undefined4 *)(param_2 + 8),param_2);
  uVar1 = FUN_00a25fc1();
  FUN_005f9530(*(undefined4 *)(param_2 + 4),param_2);
  uVar2 = FUN_00a25fc1();
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,uVar2,uVar1);
  return param_1;
}



// --- FUN_00a25b3a @ 00a25b3a (97 bytes) ---

int __thiscall FUN_00a25b3a(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_00506460(*(undefined4 *)(param_2 + 8),param_2);
  uVar1 = FUN_00a25fc1();
  FUN_00506460(*(undefined4 *)(param_2 + 4),param_2);
  uVar2 = FUN_00a25fc1();
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,uVar2,uVar1);
  return param_1;
}



// --- FUN_00a25b9b @ 00a25b9b (54 bytes) ---

int __thiscall FUN_00a25b9b(int param_1,int param_2,int param_3)

{
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a2714d(param_1,param_1,param_2,param_3 + param_2);
  return param_1;
}



// --- FUN_00a25bd1 @ 00a25bd1 (52 bytes) ---

void __thiscall FUN_00a25bd1(int param_1,int param_2,int param_3)

{
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4));
  FUN_00a271aa(param_1,param_1,param_2,param_3 + param_2);
  return;
}



// --- FUN_00a25c05 @ 00a25c05 (63 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 * __fastcall FUN_00a25c05(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = lapis::CBinStream::vftable;
  *(undefined1 *)(param_1 + 2) = 0;
  iVar1 = FUN_00401370(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  param_1[1] = iVar1;
  return param_1;
}



// --- FUN_00a25c44 @ 00a25c44 (22 bytes) ---

undefined4 * __fastcall FUN_00a25c44(undefined4 *param_1)

{
  FUN_00a25c05();
  param_1[3] = 0;
  *param_1 = lapis::CInBinStream::vftable;
  return param_1;
}



