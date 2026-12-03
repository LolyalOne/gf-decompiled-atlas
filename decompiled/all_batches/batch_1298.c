// === GrandFantasia.exe FULL DECOMPILE batch_1298.c (funcs 51881..51920 / 52225) ===

// --- Unwind@00c376c0 @ 00c376c0 (9 bytes) ---

void Unwind_00c376c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- Unwind@00c376cb @ 00c376cb (8 bytes) ---

void Unwind_00c376cb(void)

{
  FUN_006703d0();
  return;
}



// --- Unwind@00c376d3 @ 00c376d3 (9 bytes) ---

void Unwind_00c376d3(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- Unwind@00c376de @ 00c376de (8 bytes) ---

void Unwind_00c376de(void)

{
  FUN_006703d0();
  return;
}



// --- Unwind@00c376e6 @ 00c376e6 (9 bytes) ---

void Unwind_00c376e6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- Unwind@00c376f1 @ 00c376f1 (8 bytes) ---

void Unwind_00c376f1(void)

{
  FUN_006703d0();
  return;
}



// --- Unwind@00c37703 @ 00c37703 (11 bytes) ---

void Unwind_00c37703(void)

{
  FUN_00bb7660();
  return;
}



// --- Unwind@00c3770e @ 00c3770e (11 bytes) ---

void Unwind_00c3770e(void)

{
  FUN_00bb7660();
  return;
}



// --- Unwind@00c37719 @ 00c37719 (9 bytes) ---

void Unwind_00c37719(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- Unwind@00c37724 @ 00c37724 (8 bytes) ---

void Unwind_00c37724(void)

{
  FUN_006703d0();
  return;
}



// --- Unwind@00c3772c @ 00c3772c (9 bytes) ---

void Unwind_00c3772c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- Unwind@00c37737 @ 00c37737 (8 bytes) ---

void Unwind_00c37737(void)

{
  FUN_006703d0();
  return;
}



// --- Unwind@00c3773f @ 00c3773f (9 bytes) ---

void Unwind_00c3773f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- Unwind@00c3774a @ 00c3774a (8 bytes) ---

void Unwind_00c3774a(void)

{
  FUN_006703d0();
  return;
}



// --- Unwind@00c37760 @ 00c37760 (11 bytes) ---

void Unwind_00c37760(void)

{
  thunk_FUN_006c32b0();
  return;
}



// --- Unwind@00c37780 @ 00c37780 (17 bytes) ---

void Unwind_00c37780(void)

{
  int unaff_EBP;
  
  FUN_006b45b0(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x14));
  return;
}



// --- Unwind@00c377a0 @ 00c377a0 (8 bytes) ---

void Unwind_00c377a0(void)

{
  FUN_00bb5a60();
  return;
}



// --- Unwind@00c377a8 @ 00c377a8 (11 bytes) ---

void Unwind_00c377a8(void)

{
  FUN_006703d0();
  return;
}



// --- FUN_00c37a70 @ 00c37a70 (96 bytes) ---

void FUN_00c37a70(void)

{
  char *_Src;
  undefined4 local_c;
  undefined4 local_8;
  
  _Src = _getenv("TCMALLOC_LARGE_ALLOC_REPORT_THRESHOLD");
  if (_Src == (char *)0x0) {
    DAT_00d6ed28 = _Src;
    DAT_00d6ed2c = 0x40000000;
    return;
  }
  local_c = 0;
  local_8 = 0x40000000;
  FID_conflict__sscanf(_Src,"%lld",&local_c);
  DAT_00d6ed28 = (char *)local_c;
  DAT_00d6ed2c = local_8;
  return;
}



// --- FUN_00c38710 @ 00c38710 (100 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c38710(void)

{
  _DAT_00d3841c = 0x3f800000;
  _DAT_00d38428 = _DAT_00c468a4;
  _DAT_00d38414 = 0;
  DAT_00d38410 = 0;
  _DAT_00d38424 = _DAT_00c468a4;
  _DAT_00d38420 = 0x3f800000;
  FUN_00461ec0();
  return;
}



// --- FUN_00c3a8b0 @ 00c3a8b0 (51 bytes) ---

void FUN_00c3a8b0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00bfce2a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _atexit((_func_4879 *)&LAB_00c3ee30);
  ExceptionList = local_10;
  return;
}



// --- FUN_00c3ab50 @ 00c3ab50 (904 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c3ab50(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffd20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c93358,4);
  _DAT_00d3dd80 = 0;
  _DAT_00d3dd84 = _DAT_00c93354;
  _DAT_00d3dd88 = _DAT_00c468a4;
  local_8 = 0;
  _DAT_00d3dd8c = 0;
  _DAT_00d3dd90 = FUN_0068e360;
  _DAT_00d3dd94 = 1;
  _DAT_00d3dd98 = 0x40000;
  _DAT_00d3ddb4 = 0xf;
  _DAT_00d3ddb0 = 0;
  DAT_00d3dda0 = 0;
  FUN_004096a0(&DAT_00c93350,2);
  _DAT_00d3ddb8 = _DAT_00c9334c;
  _DAT_00d3ddbc = _DAT_00c93348;
  local_8._0_1_ = 1;
  _DAT_00d3ddc0 = _DAT_00c468a4;
  _DAT_00d3ddc8 = FUN_0068e360;
  _DAT_00d3ddcc = 2;
  _DAT_00d3ddc4 = _DAT_00c9333c;
  _DAT_00d3ddd0 = 0x40000;
  _DAT_00d3ddec = 0xf;
  _DAT_00d3dde8 = 0;
  DAT_00d3ddd8 = 0;
  FUN_004096a0(&DAT_00c93340,4);
  _DAT_00d3ddf0 = _DAT_00c932b8;
  _DAT_00d3ddf4 = _DAT_00c93338;
  local_8._0_1_ = 2;
  _DAT_00d3ddf8 = 0x3f800000;
  _DAT_00d3de00 = FUN_0068e3a0;
  _DAT_00d3de04 = 3;
  _DAT_00d3de08 = 0x80000;
  _DAT_00d3ddfc = _DAT_00c93338;
  _DAT_00d3de24 = 0xf;
  _DAT_00d3de20 = 0;
  DAT_00d3de10 = 0;
  FUN_004096a0(&DAT_00c93334,2);
  _DAT_00d3de28 = 0;
  local_8._0_1_ = 3;
  _DAT_00d3de2c = 0;
  _DAT_00d3de30 = 0x3f800000;
  _DAT_00d3de34 = 0;
  _DAT_00d3de38 = FUN_00a77a20;
  _DAT_00d3de3c = 4;
  _DAT_00d3de40 = 0;
  _DAT_00d3de5c = 0xf;
  _DAT_00d3de58 = 0;
  DAT_00d3de48 = 0;
  FUN_004096a0(&DAT_00c9332c,4);
  _DAT_00d3de60 = _DAT_00c4ae0c;
  _DAT_00d3de64 = _DAT_00c93328;
  local_8._0_1_ = 4;
  _DAT_00d3de68 = 0x3f800000;
  _DAT_00d3de70 = FUN_0068e3e0;
  _DAT_00d3de74 = 5;
  _DAT_00d3de78 = 0x100000;
  _DAT_00d3de6c = _DAT_00c93328;
  _DAT_00d3de94 = 0xf;
  _DAT_00d3de90 = 0;
  DAT_00d3de80 = 0;
  FUN_004096a0(&DAT_00c93324,2);
  _DAT_00d3de98 = _DAT_00c9334c;
  _DAT_00d3de9c = _DAT_00c9333c;
  _DAT_00d3dea0 = 0x3f800000;
  local_8._0_1_ = 5;
  _DAT_00d3dea8 = FUN_0068e320;
  _DAT_00d3deac = 6;
  _DAT_00d3dea4 = _DAT_00c9333c;
  _DAT_00d3deb0 = 0x20000;
  _DAT_00d3decc = 0xf;
  _DAT_00d3dec8 = 0;
  DAT_00d3deb8 = 0;
  FUN_004096a0(&DAT_00c9331c,4);
  _DAT_00d3ded0 = 0;
  _DAT_00d3ded4 = 0;
  _DAT_00d3ded8 = 0x3f800000;
  local_8._0_1_ = 6;
  _DAT_00d3dee0 = FUN_0068e320;
  _DAT_00d3dee4 = 7;
  _DAT_00d3dee8 = 0x20000;
  _DAT_00d3dedc = 0;
  _DAT_00d3df04 = 0xf;
  _DAT_00d3df00 = 0;
  DAT_00d3def0 = 0;
  FUN_004096a0(&DAT_00c93318,2);
  _DAT_00d3df08 = _DAT_00c93314;
  local_8 = CONCAT31(local_8._1_3_,7);
  _DAT_00d3df18 = FUN_0068e320;
  _DAT_00d3df0c = _DAT_00c9334c;
  _DAT_00d3df1c = 8;
  _DAT_00d3df20 = 0x20000;
  _DAT_00d3df10 = 0x3f800000;
  _DAT_00d3df3c = 0xf;
  _DAT_00d3df38 = 0;
  _DAT_00d3df14 = _DAT_00c9334c;
  DAT_00d3df28 = 0;
  FUN_004096a0(&DAT_00c9330c,4);
  _atexit((_func_4879 *)&LAB_00c3f290);
  ExceptionList = local_10;
  return;
}



// --- FUN_00c3b5a0 @ 00c3b5a0 (739 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c3b5a0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0627a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c8d4d8,3);
  local_8 = 0;
  _DAT_00d3f844 = 0xf;
  _DAT_00d3f840 = 0;
  DAT_00d3f830 = 0;
  FUN_004096a0("CPUThermal",10);
  local_8._0_1_ = 1;
  _DAT_00d3f860 = 0xf;
  _DAT_00d3f85c = 0;
  DAT_00d3f84c = 0;
  FUN_004096a0("GPUThermal",10);
  local_8._0_1_ = 2;
  _DAT_00d3f87c = 0xf;
  _DAT_00d3f878 = 0;
  DAT_00d3f868 = 0;
  FUN_004096a0("SystemMemory",0xc);
  local_8._0_1_ = 3;
  _DAT_00d3f898 = 0xf;
  _DAT_00d3f894 = 0;
  DAT_00d3f884 = 0;
  FUN_004096a0("ProgramMemory",0xd);
  local_8._0_1_ = 4;
  _DAT_00d3f8b4 = 0xf;
  _DAT_00d3f8b0 = 0;
  DAT_00d3f8a0 = 0;
  FUN_004096a0("GamebryoMemory",0xe);
  local_8._0_1_ = 5;
  _DAT_00d3f8d0 = 0xf;
  _DAT_00d3f8cc = 0;
  DAT_00d3f8bc = 0;
  FUN_004096a0("GameDataMemory",0xe);
  local_8._0_1_ = 6;
  _DAT_00d3f8ec = 0xf;
  _DAT_00d3f8e8 = 0;
  DAT_00d3f8d8 = 0;
  FUN_004096a0("SceneMemory",0xb);
  local_8._0_1_ = 7;
  _DAT_00d3f908 = 0xf;
  _DAT_00d3f904 = 0;
  DAT_00d3f8f4 = 0;
  FUN_004096a0("AnimationMemory",0xf);
  local_8._0_1_ = 8;
  _DAT_00d3f924 = 0xf;
  _DAT_00d3f920 = 0;
  DAT_00d3f910 = 0;
  FUN_004096a0("CutsceneMemory",0xe);
  local_8._0_1_ = 9;
  _DAT_00d3f940 = 0xf;
  _DAT_00d3f93c = 0;
  DAT_00d3f92c = 0;
  FUN_004096a0("UISystemMemory",0xe);
  local_8._0_1_ = 10;
  _DAT_00d3f95c = 0xf;
  _DAT_00d3f958 = 0;
  DAT_00d3f948 = 0;
  FUN_004096a0("UIProgramMemory",0xf);
  local_8._0_1_ = 0xb;
  _DAT_00d3f978 = 0xf;
  _DAT_00d3f974 = 0;
  DAT_00d3f964 = 0;
  FUN_004096a0("OtherMemory",0xb);
  local_8._0_1_ = 0xc;
  _DAT_00d3f994 = 0xf;
  _DAT_00d3f990 = 0;
  DAT_00d3f980 = 0;
  FUN_004096a0("SourceVideoMemory",0x11);
  local_8._0_1_ = 0xd;
  _DAT_00d3f9b0 = 0xf;
  _DAT_00d3f9ac = 0;
  DAT_00d3f99c = 0;
  FUN_004096a0("RenderedVideoMemory",0x13);
  local_8._0_1_ = 0xe;
  _DAT_00d3f9cc = 0xf;
  _DAT_00d3f9c8 = 0;
  DAT_00d3f9b8 = 0;
  FUN_004096a0("GeometryVideoMemory",0x13);
  local_8._0_1_ = 0xf;
  _DAT_00d3f9e8 = 0xf;
  _DAT_00d3f9e4 = 0;
  DAT_00d3f9d4 = 0;
  FUN_004096a0("Character",9);
  local_8 = CONCAT31(local_8._1_3_,0x10);
  _DAT_00d3fa04 = 0xf;
  _DAT_00d3fa00 = 0;
  DAT_00d3f9f0 = 0;
  FUN_004096a0("AudioSource",0xb);
  _atexit((_func_4879 *)&LAB_00c3f770);
  ExceptionList = local_10;
  return;
}



// --- FUN_00c3be90 @ 00c3be90 (424 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c3be90(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0af0a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  DAT_00d40a14 = 0xf;
  _DAT_00d40a10 = 0;
  DAT_00d40a00._0_1_ = 0;
  FUN_004096a0("zone event.dds",0xe);
  local_8._0_1_ = 1;
  _DAT_00d40a30 = 0xf;
  _DAT_00d40a2c = 0;
  DAT_00d40a1c = 0;
  FUN_004096a0("world event.dds",0xf);
  local_8._0_1_ = 2;
  _DAT_00d40a4c = 0xf;
  _DAT_00d40a48 = 0;
  DAT_00d40a38 = 0;
  FUN_004096a0("hero announce.dds",0x11);
  local_8._0_1_ = 3;
  _DAT_00d40a68 = 0xf;
  _DAT_00d40a64 = 0;
  DAT_00d40a54 = 0;
  FUN_004096a0("hero announce.dds",0x11);
  local_8._0_1_ = 4;
  _DAT_00d40a84 = 0xf;
  _DAT_00d40a80 = 0;
  DAT_00d40a70 = 0;
  FUN_004096a0("winner message.dds",0x12);
  local_8._0_1_ = 5;
  _DAT_00d40aa0 = 0xf;
  _DAT_00d40a9c = 0;
  DAT_00d40a8c = 0;
  FUN_004096a0("discovery.dds",0xd);
  local_8._0_1_ = 6;
  _DAT_00d40abc = 0xf;
  _DAT_00d40ab8 = 0;
  DAT_00d40aa8 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 7;
  _DAT_00d40ad8 = 0xf;
  _DAT_00d40ad4 = 0;
  DAT_00d40ac4 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,8);
  _DAT_00d40af4 = 0xf;
  _DAT_00d40af0 = 0;
  DAT_00d40ae0 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  _atexit((_func_4879 *)&LAB_00c3fee0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00c3d140 @ 00c3d140 (51 bytes) ---

void FUN_00c3d140(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1ad7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _atexit((_func_4879 *)&LAB_00c41650);
  ExceptionList = local_10;
  return;
}



// --- FUN_00c3d1b0 @ 00c3d1b0 (39 bytes) ---

void FUN_00c3d1b0(void)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_009ecac0(&local_6,&local_5);
  _atexit((_func_4879 *)&LAB_00c41720);
  return;
}



// --- FUN_00c3d1e0 @ 00c3d1e0 (39 bytes) ---

void FUN_00c3d1e0(void)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_009ecac0(&local_6,&local_5);
  _atexit((_func_4879 *)&LAB_00c416d0);
  return;
}



// --- FUN_00c3d290 @ 00c3d290 (39 bytes) ---

void FUN_00c3d290(void)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_009ecac0(&local_6,&local_5);
  _atexit((_func_4879 *)&LAB_00c41840);
  return;
}



// --- FUN_00c3d2c0 @ 00c3d2c0 (39 bytes) ---

void FUN_00c3d2c0(void)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_009ecac0(&local_6,&local_5);
  _atexit((_func_4879 *)&LAB_00c41790);
  return;
}



// --- FUN_00c3d2f0 @ 00c3d2f0 (39 bytes) ---

void FUN_00c3d2f0(void)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_009f20e0(&local_6,&local_5);
  _atexit((_func_4879 *)&LAB_00c418e0);
  return;
}



// --- FUN_00c3d320 @ 00c3d320 (39 bytes) ---

void FUN_00c3d320(void)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_009f20e0(&local_6,&local_5);
  _atexit((_func_4879 *)&LAB_00c41890);
  return;
}



// --- FUN_00c3dac0 @ 00c3dac0 (44 bytes) ---

void FUN_00c3dac0(void)

{
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00a41d60(0x10,&local_8);
  _atexit((_func_4879 *)&LAB_00c42460);
  return;
}



// --- FUN_00c3daf0 @ 00c3daf0 (44 bytes) ---

void FUN_00c3daf0(void)

{
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00a41cf0(0x10,&local_8);
  _atexit((_func_4879 *)&LAB_00c42350);
  return;
}



// --- FUN_00c3e330 @ 00c3e330 (33 bytes) ---

void FUN_00c3e330(void)

{
  FUN_0040aac0(10,"<GoogleModuleObject> destroying: %s\n",PTR_s_malloc_extension_init_00d38044);
  if (DAT_00d38048 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c3e34e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00d38048)();
    return;
  }
  return;
}



// --- FUN_00c3e360 @ 00c3e360 (62 bytes) ---

void FUN_00c3e360(void)

{
  int iVar1;
  char *_Str;
  long lVar2;
  
  DAT_00d6ed10 = DAT_00d6ed10 + -1;
  if (DAT_00d6ed10 == 0) {
    iVar1 = FUN_0040a770();
    if (iVar1 == 0) {
      _Str = _getenv("MALLOCSTATS");
      if (_Str != (char *)0x0) {
        lVar2 = _atol(_Str);
        if (lVar2 < 1) {
          lVar2 = 1;
        }
        FUN_004077e0(lVar2);
      }
    }
  }
  return;
}



// --- FUN_00c3e3a0 @ 00c3e3a0 (12 bytes) ---

void FUN_00c3e3a0(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00d6f644);
  return;
}



// --- FUN_00c3e3b0 @ 00c3e3b0 (11 bytes) ---

void FUN_00c3e3b0(void)

{
  DAT_00d6f66c = 0;
  return;
}



// --- FUN_00c3e3c0 @ 00c3e3c0 (67 bytes) ---

void FUN_00c3e3c0(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = DAT_00d6f670;
  if (DAT_00d6f670 != 0) {
    uVar3 = *(undefined2 *)(DAT_00d6f670 + -2);
    piVar1 = (int *)(DAT_00d6f670 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00c3e410 @ 00c3e410 (67 bytes) ---

void FUN_00c3e410(void)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = DAT_00d6f674;
  if (DAT_00d6f674 != 0) {
    uVar3 = *(undefined2 *)(DAT_00d6f674 + -2);
    piVar1 = (int *)(DAT_00d6f674 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00c3e460 @ 00c3e460 (11 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c3e460(void)

{
  _DAT_00d6f8c4 = &PTR_FUN_00c49de4;
  return;
}



