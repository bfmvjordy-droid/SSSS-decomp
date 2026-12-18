// rea decompile_all
// name: FUN_00759300
// address: 0x759300
// body: available
// range: 0x759300-0x759496 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00759300(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined1 local_130 [96];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  int local_14;
  
  if (*(int *)(param_1 + 0xf0) != 0) {
    return 1;
  }
  FUN_00607c90();
  local_14 = 0;
  uVar1 = *(uint *)(param_3 + 0x14);
  *(uint *)(param_3 + 0x14) = uVar1 + 1;
  if ((int)uVar1 < 0x1c) {
    uVar3 = uVar1 & 0x80000001;
    bVar4 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar4) {
      local_18 = 1;
      goto LAB_007593ff;
    }
  }
  if (uVar1 == *(int *)(param_2 + 0x80) + 0x1bU) {
    FUN_0073cae0();
    iVar2 = FUN_00735980(param_1);
    local_14 = (int)*(short *)(iVar2 + 0x16);
    iVar2 = FUN_0073c640(*(undefined4 *)(param_1 + 0x130),local_14,0,0);
    if (iVar2 == 0) {
      FUN_0073c370(*(undefined4 *)(param_1 + 0x130),local_14,0,0);
      return 0;
    }
    return 0;
  }
  if (uVar1 != *(int *)(param_2 + 0x80) + 0x1cU) {
    return 0;
  }
  local_14 = 0x3f800000;
  local_18 = 0;
  FUN_006055a0(5,0x3e4ccccd);
LAB_007593ff:
  local_40 = *(undefined4 *)(param_1 + 0x80);
  local_3c = *(undefined4 *)(param_1 + 0x84);
  local_38 = *(undefined4 *)(param_1 + 0x88);
  local_34 = *(undefined4 *)(param_1 + 0x8c);
  local_30 = *(undefined4 *)(param_1 + 0x90);
  local_2c = *(undefined4 *)(param_1 + 0x94);
  local_28 = *(undefined4 *)(param_1 + 0x98);
  local_24 = *(undefined4 *)(param_1 + 0x9c);
  FUN_00739d40();
  FUN_00757e40(local_130,param_1,&local_40,&local_30,0,0);
  local_cc = local_14;
  local_d0 = local_18;
  FUN_007390d0(local_130);
  return 0;
}

