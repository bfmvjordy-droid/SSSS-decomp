// rea decompile_all
// name: thunk_FUN_005436c0
// address: 0x571d60
// body: available
// range: 0x571d60-0x571d64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_005436c0(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *in_ECX;
  undefined4 uVar7;
  undefined2 in_FPUControlWord;
  float10 fVar8;
  float *pfVar9;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  byte bStack_29;
  byte bStack_25;
  int *piStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  byte bStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  byte bStack_15;
  ushort uStack_14;
  undefined2 uStack_12;
  
  iStack_20 = 1;
  cVar2 = FUN_0053ebb0();
  if ((((cVar2 != '\0') || (cVar2 = FUN_00509f00(), cVar2 != '\x01')) || (in_ECX[0x4c] == 0)) ||
     ((iVar3 = FUN_0040e790(), iVar3 == 0 ||
      (fVar8 = (float10)FUN_0053f840(), fVar8 <= (float10)0.0)))) {
    iStack_20 = 0;
    goto LAB_005439bc;
  }
  cVar2 = FUN_0053ec30();
  if ((cVar2 == '\0') || (in_ECX[4] != 0)) goto LAB_005439bc;
  piStack_24 = (int *)(**(code **)(*in_ECX + 0x6c))();
  if (piStack_24 == (int *)0x0) {
    piStack_24 = (int *)in_ECX[0x4d];
  }
  uVar4 = FUN_0053e410(auStack_50);
  pfVar9 = &fStack_40;
  FUN_00540b60(auStack_60);
  FUN_0041c1a0(pfVar9,uVar4);
  FUN_00543460(&uStack_1c);
  FUN_0041c1e0(0);
  iVar3 = FUN_00543010();
  if (iVar3 == 1) {
    piVar6 = in_ECX + 0x59;
LAB_005437c6:
    FUN_00422c60(piVar6);
  }
  else if (iVar3 == 2) {
    piVar6 = in_ECX + 0x5b;
    goto LAB_005437c6;
  }
  iVar3 = FUN_005430e0();
  if (iVar3 != 0) {
    uVar4 = FUN_0053eb10();
    FUN_004968b0(uVar4);
    uVar4 = FUN_0053eb30();
    FUN_004968b0(uVar4);
    fVar1 = (float)((int)ROUND((float)bStack_29 * (float)bStack_25 * 0.003921569) & 0xff) *
            0.003921569;
    iStack_30._0_1_ = (byte)(int)ROUND((float)bStack_19 * fVar1 * 0.003921569 * 255.0);
    bStack_19 = (byte)iStack_30;
    _uStack_14 = CONCAT22(in_FPUControlWord,(ushort)bStack_29);
    iStack_30 = (int)ROUND((float)bStack_15 * fVar1 * 0.003921569 * 255.0);
    bStack_15 = (byte)iStack_30;
  }
  FUN_0053ec00();
  FUN_007b4680(piStack_24);
  puVar5 = (undefined1 *)FUN_0053e5a0();
  puVar5[8] = 1;
  *puVar5 = 1;
  *(int *)(puVar5 + 4) = in_ECX[0x4c];
  iStack_30 = FUN_00607c90();
  if (iStack_30 != 0) {
    fVar8 = (float10)FUN_0053ec70();
    *(float *)(puVar5 + 0xc) = (float)(fVar8 + (float10)fStack_40);
    fVar8 = (float10)FUN_0053ec80();
    *(float *)(puVar5 + 0x10) = (float)(fVar8 + (float10)fStack_3c);
    *(undefined4 *)(puVar5 + 0x14) = uStack_38;
  }
  puVar5[0x18] = uStack_1a;
  puVar5[0x19] = uStack_1b;
  puVar5[0x1b] = bStack_19;
  puVar5[0x1c] = uStack_16;
  puVar5[0x1a] = uStack_1c;
  puVar5[0x1e] = uStack_18;
  puVar5[0x1f] = bStack_15;
  puVar5[0x1d] = uStack_17;
  puVar5[0x20] = 0;
  piVar6 = (int *)(**(code **)(*piStack_24 + 4))();
  in_ECX[4] = (int)piVar6;
  (**(code **)(*piVar6 + 0x48))();
  (**(code **)(*(int *)in_ECX[4] + 0xa0))(0x20000,1);
  FUN_0053e740(0x3f800000,0x3f800000,0x3f800000,0);
  FUN_00542fe0(0x1ef);
  (**(code **)(*(int *)in_ECX[4] + 0x84))(0xbf800000);
  (**(code **)(*(int *)in_ECX[4] + 0xc))();
LAB_005439bc:
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    if (iStack_20 != 0) {
      uVar7 = 1;
      uVar4 = FUN_0053ebe0();
      switch(uVar4) {
      case 0:
        FUN_007ca460(0x24);
        uVar7 = 0;
        break;
      case 1:
        FUN_007ca460(0x38);
        break;
      case 2:
        FUN_007ca460(0x39);
        uVar7 = 2;
        break;
      case 3:
        FUN_007ca460(0x3a);
        uVar7 = 3;
        break;
      case 4:
        FUN_007ca460(0x3b);
        uVar7 = 4;
      }
      iVar3 = in_ECX[4];
      FUN_007b62a0(iVar3,uVar7);
      FUN_007b5550(iVar3,uVar7);
      in_ECX[4] = 0;
      return;
    }
    (*(code *)**(undefined4 **)in_ECX[4])();
    in_ECX[4] = 0;
  }
  return;
}

