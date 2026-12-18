// rea decompile_all
// name: FUN_00981fe0
// address: 0x981fe0
// body: available
// range: 0x981fe0-0x982160 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00981fe0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint local_34;
  uint local_30;
  int local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  FUN_00983f00(param_1);
  if (*(int *)(param_1 + 0x1b70) != 0) {
    FUN_00949350(*(int *)(param_1 + 0x1b70),*(undefined4 *)(param_1 + 0x1a38));
    local_1c = *(undefined4 *)(param_1 + 0x6c8);
    local_20 = *(int *)(param_1 + 0x6d0) * *(int *)(param_1 + 0x6cc) + -1;
    local_2c = param_1;
    local_28 = &PTR_FUN_01b0469c;
    local_24 = 2;
    FUN_00949860(*(undefined4 *)(param_1 + 0x1b70),param_2,param_1 + 0x1ad0,&local_2c);
    if (local_18 != 0) {
      *(int *)(param_1 + 0x19fc) = *(int *)(param_1 + 0x19fc) + local_14;
      *(int *)(param_1 + 0x1a00) = *(int *)(param_1 + 0x1a00) + local_10;
      *(undefined2 *)(param_1 + 0x1b0c) = (undefined2)local_c;
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  local_34 = 0x101;
  *(undefined2 *)(param_1 + 0x1b0c) = 0;
  uVar1 = FUN_0094afd0(param_2,&local_30);
  while ((uVar1 & 1) != 0) {
    if (local_30 < local_34) {
      if (*(uint *)(param_1 + 0x6c8) < 0xaf1) break;
    }
    else {
      local_34 = local_30;
    }
    *(short *)(param_1 + 0x1b0c) = *(short *)(param_1 + 0x1b0c) + 1;
    FUN_00981eb0(param_2);
    iVar2 = local_20 + local_18;
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x19fc) = *(int *)(param_1 + 0x19fc) + iVar2;
      if (*(int *)(param_1 + 0x1a08) == 0) goto LAB_00982126;
      *(int *)(param_1 + 0x1a00) = *(int *)(param_1 + 0x1a00) + iVar2;
    }
    if (local_c != 0) goto LAB_00982126;
    if (*(int *)(param_1 + 0x1b20) != 0) goto LAB_00982150;
    uVar1 = FUN_0094afd0(param_2,&local_30);
  }
  *(int *)(param_1 + 0x19fc) = *(int *)(param_1 + 0x19fc) + 1;
LAB_00982126:
  iVar2 = *(int *)(param_1 + 0x6d0) * *(int *)(param_1 + 0x6cc);
  if (*(int *)(param_1 + 0x6f0) != iVar2 + -1) {
    *(int *)(param_1 + 0x6f0) = iVar2;
    (**(code **)(param_1 + 0x1b30))(param_1);
  }
LAB_00982150:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

