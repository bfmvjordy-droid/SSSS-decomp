// rea decompile_all
// name: FUN_006b0c40
// address: 0x6b0c40
// body: available
// range: 0x6b0c40-0x6b0ded inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b0c40(float *param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float local_8;
  
  if (param_1 == (float *)0x0) {
    FUN_00404d30();
    iVar1 = FUN_0040e4f0();
    local_8 = (float)(iVar1 / 2);
    iVar1 = FUN_0040e500();
    fVar4 = (float)(iVar1 / 2);
  }
  else {
    local_8 = *param_1;
    fVar4 = param_1[1];
  }
  if (param_2 == 0) {
    fVar2 = (float10)FUN_00546d10();
    fVar3 = (float)((float10)fVar4 - fVar2 * (float10)0.5);
    fVar2 = (float10)FUN_00546d00(fVar3);
    FUN_00546ce0((float)((float10)local_8 - fVar2 * (float10)0.5),fVar3);
    uVar5 = 0;
    fVar2 = (float10)FUN_00546d60(0);
    fVar3 = (float)((float10)fVar4 - fVar2 * (float10)0.5);
    fVar2 = (float10)FUN_00546d50(fVar3);
    FUN_00546d20((float)((float10)local_8 - fVar2 * (float10)0.5),fVar3,uVar5);
    fVar2 = (float10)FUN_00546db0();
    fVar3 = (float)((float10)fVar4 - fVar2 * (float10)0.5);
    fVar2 = (float10)FUN_00546da0(fVar3);
    FUN_00546d80((float)((float10)local_8 - fVar2 * (float10)0.5),fVar3);
    fVar2 = (float10)FUN_005af4d0();
    fVar4 = (float)((float10)fVar4 - fVar2 * (float10)0.5);
    fVar2 = (float10)FUN_005af4c0(fVar4);
    FUN_005af490((float)((float10)local_8 - fVar2 * (float10)0.5),fVar4);
    return;
  }
  fVar2 = (float10)FUN_00546d10();
  fVar3 = (float)((float10)fVar4 - fVar2 * (float10)0.5);
  fVar2 = (float10)FUN_00546d00(fVar3);
  FUN_00546ce0((float)((float10)local_8 - fVar2 * (float10)0.5),fVar3);
  uVar5 = 0;
  fVar2 = (float10)FUN_00546d60(0);
  fVar4 = (float)((float10)fVar4 - fVar2 * (float10)0.5);
  fVar2 = (float10)FUN_00546d50(fVar4);
  FUN_00546d20((float)((float10)local_8 - fVar2 * (float10)0.5),fVar4,uVar5);
  return;
}

