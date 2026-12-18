// rea decompile_all
// name: FUN_007be460
// address: 0x7be460
// body: available
// range: 0x7be460-0x7be5c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007be460(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  undefined8 uVar14;
  
  iVar2 = FUN_007a9ba0();
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_007bd210(0,param_1,param_2);
    fVar4 = (float10)FUN_007bd210(1,param_1,param_2);
    fVar5 = (float10)FUN_007bd210(2,param_1,param_2);
    fVar6 = (float10)FUN_007bd210(3,param_1,param_2);
    fVar7 = (float10)FUN_007bd210(4,param_1,param_2);
    fVar8 = (float10)FUN_007bd210(5,param_1,param_2);
    fVar9 = (float10)FUN_007bd210(6,param_1,param_2);
    fVar10 = (float10)FUN_007bd210(7,param_1,param_2);
    fVar11 = (float10)FUN_007bd210(8,param_1,param_2);
    fVar12 = (float10)FUN_007bd210(9,param_1,param_2);
    fVar13 = (float10)FUN_007bd210(10,param_1,param_2);
    fVar1 = (float)fVar13;
    fVar13 = (float10)FUN_007bd210(0xb,param_1,param_2);
    FUN_007bd210(0xc,param_1,param_2);
    uVar14 = FUN_007bd1e0(0xd,param_1,param_2);
    iVar2 = (int)((ulonglong)uVar14 >> 0x20);
    *(float *)(iVar2 + 0xd8) = fVar1;
    *(int *)(iVar2 + 0xd4) = (int)uVar14;
    *(float *)(iVar2 + 0xdc) = (float)fVar3;
    *(float *)(iVar2 + 0xe0) = (float)fVar4;
    *(float *)(iVar2 + 0xe4) = (float)extraout_ST0;
    *(float *)(iVar2 + 0xec) = (float)fVar5;
    *(float *)(iVar2 + 0xf0) = (float)fVar6;
    *(float *)(iVar2 + 0xf4) = (float)fVar7;
    *(float *)(iVar2 + 0xf8) = fVar1;
    *(float *)(iVar2 + 0xfc) = (float)fVar8;
    *(float *)(iVar2 + 0x100) = (float)fVar9;
    *(float *)(iVar2 + 0x104) = (float)extraout_ST0;
    *(float *)(iVar2 + 0x10c) = (float)fVar10;
    *(float *)(iVar2 + 0x110) = (float)fVar11;
    *(float *)(iVar2 + 0x114) = (float)fVar12;
    *(float *)(iVar2 + 200) = fVar1;
    *(float *)(iVar2 + 0xcc) = (float)fVar13;
    *(float *)(iVar2 + 0xd0) = (float)extraout_ST0;
  }
  return;
}

