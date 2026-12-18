// rea decompile_all
// name: FUN_00e0c2f0
// address: 0xe0c2f0
// body: available
// range: 0xe0c2f0-0xe0c499 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0c2f0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar2 = (int *)FUN_00ee8d50(local_64,*(undefined4 *)(param_2 + 0xc),&local_60,&local_50);
  if (*piVar2 != 0) {
LAB_00e0c48a:
    *param_1 = 1;
    return;
  }
  if (*(int *)(param_3 + 0x3c) == 0) {
    FUN_00c70160(*(undefined4 *)(param_2 + 0x14));
  }
  iVar1 = (*(int **)(param_3 + 0x38))[*(int *)(param_3 + 0x3c) + -1];
  if (iVar1 == *(int *)(param_2 + 0x14)) {
    FUN_00c6edd0(&local_60,&local_50,0xffffffff);
    FUN_00c70160(*(undefined4 *)(param_2 + 0x18));
    *param_1 = 0;
    return;
  }
  if (iVar1 == *(int *)(param_2 + 0x18)) {
    FUN_00c6edd0(&local_50,&local_60,0xffffffff);
    FUN_00c70160(*(undefined4 *)(param_2 + 0x14));
    *param_1 = 0;
    return;
  }
  iVar1 = **(int **)(param_3 + 0x38);
  if (iVar1 == *(int *)(param_2 + 0x14)) {
    local_3c = local_4c;
    local_38 = local_48;
    local_30 = local_60;
    local_2c = local_5c;
    local_40 = local_50;
    local_24 = local_54;
    local_34 = local_44;
    local_28 = local_58;
    FUN_00e0d070(&PTR_vftable_01b05524,0,&local_40);
    uVar3 = *(undefined4 *)(param_2 + 0x18);
  }
  else {
    if (iVar1 != *(int *)(param_2 + 0x18)) goto LAB_00e0c48a;
    local_40 = local_60;
    local_38 = local_58;
    local_34 = local_54;
    local_2c = local_4c;
    local_3c = local_5c;
    local_28 = local_48;
    local_30 = local_50;
    local_24 = local_44;
    FUN_00e0d070(&PTR_vftable_01b05524,0,&local_40);
    uVar3 = *(undefined4 *)(param_2 + 0x14);
  }
  FUN_00c703a0(uVar3,0);
  *param_1 = 0;
  return;
}

