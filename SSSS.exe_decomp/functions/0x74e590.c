// rea decompile_all
// name: FUN_0074e590
// address: 0x74e590
// body: available
// range: 0x74e590-0x74e6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074e590(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  undefined1 local_40 [16];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  FUN_00745290();
  local_14 = FUN_00735980(param_1);
  fVar3 = (float10)FUN_00743880(param_1,*(undefined4 *)(param_1 + 0x150),0xffffffff);
  puVar1 = (undefined4 *)FUN_0074b370(local_40,param_1,(float)fVar3);
  local_30 = *puVar1;
  local_2c = (float)puVar1[1];
  local_28 = puVar1[2];
  local_24 = puVar1[3];
  FUN_00519850(&local_30);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x3c);
  iVar2 = FUN_00757a40(&local_30,0,(undefined4 *)(param_1 + 0x30));
  if ((iVar2 != 0) && (*(float *)(param_1 + 0x84) - *(float *)(local_14 + 0x7c) <= local_2c)) {
    *(float *)(param_1 + 0x84) = local_2c + *(float *)(local_14 + 0x7c);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x8c);
    FUN_0074cf70();
    iVar2 = param_1;
    FUN_00764a90(param_1);
    FUN_00763da0(iVar2);
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & 0xfeffffff | 0x100010;
    return;
  }
  return;
}

