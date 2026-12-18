// rea decompile_all
// name: FUN_00784f60
// address: 0x784f60
// body: available
// range: 0x784f60-0x785387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00784f60(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  float local_8;
  
  iVar1 = FUN_00780c80();
  if (iVar1 != 0) {
    fVar4 = (float10)FUN_0053a820();
    if ((float10)0 < fVar4) {
      FUN_0077bfd0((float)fVar4,0x3f800000);
    }
    fVar4 = (float10)FUN_0053a720();
    iVar1 = FUN_0077e210();
    if ((iVar1 != 0) && (0.0 < (float)fVar4)) {
      FUN_0077bfd0((float)fVar4,0x3f800000);
    }
    iVar1 = FUN_0077e1c0();
    if ((iVar1 != 0) && (iVar1 = FUN_0077e200(), iVar1 == 0)) {
      FUN_00524d30();
    }
    fVar4 = (float10)FUN_0053a7b0();
    if ((float10)0 < fVar4) {
      FUN_0077c000((float)fVar4,0x3f800000);
    }
    iVar1 = FUN_0053a790();
    if (0 < iVar1) {
      iVar2 = FUN_0077d670();
      if (iVar2 == 0) {
        uVar6 = 0x3f800000;
        fVar4 = (float10)FUN_00539d70(0xb);
        FUN_00782480((float)(fVar4 * (float10)iVar1),uVar6);
      }
      uVar6 = 0x3f800000;
      fVar4 = (float10)FUN_00539d70(0x1e);
      FUN_00784ef0((float)(fVar4 * (float10)iVar1),uVar6);
    }
    iVar1 = FUN_0077dc10();
    if (iVar1 != 0) {
      fVar4 = (float10)FUN_005040b0(1);
      uVar6 = 0x3f800000;
      fVar5 = (float10)FUN_00539d70(0xc);
      FUN_00782480((float)(fVar5 * (float10)(float)fVar4),uVar6);
      uVar6 = 0x3f800000;
      fVar5 = (float10)FUN_00539d70(0x1f);
      FUN_00784ef0((float)(fVar5 * (float10)(float)fVar4),uVar6);
    }
    iVar1 = FUN_0077e1d0();
    if (iVar1 != 0) {
      FUN_00524d70();
    }
    iVar1 = FUN_00514060();
    if (iVar1 == 0) {
      iVar1 = FUN_007831a0();
      if (iVar1 != 0) {
        FUN_00524d80();
      }
    }
    else {
      fVar4 = (float10)FUN_0053a7f0();
      FUN_00524730((float)fVar4);
      iVar1 = FUN_00731f40();
      if (iVar1 != 0) {
        FUN_00524d80();
        FUN_00529fc0(0x3f800000);
      }
    }
    iVar1 = FUN_0053a770();
    if (0 < iVar1) {
      fVar4 = (float10)FUN_0077d520();
      if ((float10)0.0 < fVar4) {
        iVar2 = FUN_00539d30(0x60);
        FUN_0077bfd0((float)iVar2 * 0.016666668 * (float)fVar4 * (float)iVar1,0x3f800000);
      }
    }
    iVar1 = FUN_0053a750();
    if (0 < iVar1) {
      uVar3 = 0;
      local_8 = 0.0;
      do {
        iVar2 = FUN_0077f020();
        if (iVar2 != 0) {
          iVar2 = FUN_00539d30(0x5f);
          fVar4 = (float10)FUN_0077d570(uVar3);
          local_8 = (float)(fVar4 * (float10)((float)iVar2 * 0.016666668) + (float10)local_8);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 5);
      if ((0.0 < local_8) && (iVar2 = FUN_0077d670(), iVar2 == 0)) {
        uVar6 = 0x3f800000;
        fVar4 = (float10)FUN_00524530(0x3f800000);
        FUN_00782480((float)((float10)iVar1 * (float10)local_8 * fVar4),uVar6);
      }
    }
    iVar1 = FUN_00518a20();
    if (iVar1 == 0) {
      local_8 = 0.0;
      iVar1 = FUN_005163d0(1);
      if (iVar1 != 0) {
        fVar4 = (float10)FUN_0077d530();
        local_8 = (float)fVar4;
      }
      iVar1 = FUN_005163d0(0xb);
      if (iVar1 != 0) {
        fVar4 = (float10)FUN_0077d550();
        local_8 = (float)(fVar4 + (float10)local_8);
      }
      iVar1 = FUN_00514060();
      if (iVar1 != 0) {
        fVar4 = (float10)FUN_0077d540();
        local_8 = (float)(fVar4 + (float10)local_8);
      }
      if (0.0 < local_8) {
        uVar6 = 0x3f800000;
        fVar4 = (float10)FUN_0077dc80(0x3f800000);
        FUN_0077bfd0((float)(fVar4 * (float10)local_8),uVar6);
      }
    }
    iVar1 = FUN_00514060();
    if (((iVar1 == 0) && (iVar1 = FUN_005163d0(0x1016), iVar1 == 0)) &&
       (iVar1 = FUN_005163d0(0x1017), iVar1 == 0)) {
      uVar6 = 0x3f800000;
      fVar4 = (float10)FUN_0077d590(0x3f800000);
      fVar5 = (float10)FUN_0077dc80();
      FUN_00784ef0((float)(fVar5 * (float10)(float)fVar4),uVar6);
    }
    iVar1 = FUN_00607c90();
    if (((iVar1 != 0) && (iVar1 = FUN_00783230(), iVar1 != 0)) &&
       (iVar1 = FUN_00784990(), iVar1 == 0)) {
      uVar6 = FUN_00514020();
      FUN_0077ee00(uVar6);
    }
  }
  return;
}

