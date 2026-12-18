// rea decompile_all
// name: FUN_007bb6f0
// address: 0x7bb6f0
// body: available
// range: 0x7bb6f0-0x7bb7b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bb6f0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int in_ECX;
  int iVar1;
  float10 fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined1 local_60 [64];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = param_1 * 0x1c0 + in_ECX;
  if (*(int *)(iVar1 + 0x24) != 0) {
    local_20 = 0;
    *(undefined4 *)(iVar1 + 0x50) = 2;
    local_1c = 0;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    FUN_00413a50();
    uVar4 = 0;
    fVar2 = (float10)FUN_007b9fc0((float)param_3,0);
    fVar3 = (float)fVar2;
    fVar2 = (float10)FUN_007b9fc0((float)param_2,fVar3);
    FUN_0045ef10((float)-fVar2,fVar3,uVar4);
    FUN_00413510(local_60);
    FUN_0041c0c0();
    *(undefined4 *)(iVar1 + 0x70) = param_4;
    *(undefined4 *)(iVar1 + 0x60) = local_20;
    *(undefined4 *)(iVar1 + 0x74) = param_5;
    *(undefined4 *)(iVar1 + 100) = local_1c;
    *(undefined4 *)(iVar1 + 0x68) = local_18;
    *(undefined4 *)(iVar1 + 0x6c) = local_14;
  }
  return;
}

