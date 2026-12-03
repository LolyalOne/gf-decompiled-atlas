// 004dd140 W030_deser size=42

/* Library Function - Single Match
    __purecall
   
   Library: Visual Studio 2005 Release */

void __purecall(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004e2525(DAT_00d70dac);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  FUN_004e66a6(0x19);
  __set_abort_behavior(0,1);
                    /* WARNING: Subroutine does not return */
  _abort();
}


