// rea decompile_all
// name: FUN_00517440
// address: 0x517440
// body: available
// range: 0x517440-0x517630 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00517440(ushort param_1,short param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  undefined4 auStack_c0060 [6];
  undefined1 auStack_c0048 [262144];
  undefined1 auStack_80048 [262144];
  undefined1 auStack_40048 [262120];
  undefined1 local_60 [64];
  float local_20;
  float local_1c;
  float local_18;
  undefined4 uStack_14;
  
  uStack_14 = 0x517460;
  if (param_1 < 3) {
    auStack_c0060[0] = 0;
    auStack_c0060[1] = 0;
    auStack_c0060[2] = 0x43340000;
    auStack_c0060[3] = 0xc2b40000;
    auStack_c0060[4] = 0x42b40000;
    auStack_c0060[5] = 0;
    memset(auStack_c0048,0,0x3ffe8);
    memset(auStack_80048,0,0x3ffe8);
    memset(auStack_40048,0,0x3ffe8);
    iVar1 = FUN_00513970();
    if (iVar1 != 0) {
      fVar2 = (float10)FUN_00515220(&local_20,0);
      fVar3 = (float10)0;
      if (fVar3 < fVar2) {
        if (param_2 == 0) {
          fVar4 = (float)fVar3;
          local_18 = (float)fVar3;
        }
        else {
          local_1c = (float)fVar3;
          FUN_0041c0c0();
          fVar3 = (float10)FUN_00413a60(auStack_c0060[CONCAT22(param_1,param_2)]);
          FUN_00434ca0((float)fVar3);
          FUN_00413510(local_60);
          fVar4 = 0.0;
          fVar3 = (float10)local_20;
        }
        FUN_004134e0((float)fVar3,local_18,fVar4,0x3f800000);
        FUN_00514140(&local_20);
        return 1;
      }
    }
  }
  return 0;
}

