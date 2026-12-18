// rea decompile_all
// name: FUN_008e0552
// address: 0x8e0552
// body: available
// range: 0x8e0552-0x8e0649 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e0552(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_4c [8];
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_18;
  byte local_14;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_34 + 0x30);
  local_3c = 0;
  local_44 = param_3;
  local_40 = param_4;
  FUN_00904446(param_1 + 0x24c,param_2,local_34,*(undefined4 *)(param_1 + 0x38));
  iVar1 = local_3c;
  if (local_14 != 0) {
    if ((param_4 != 0) && ((short)local_18 != -1)) {
      FUN_00905227(param_1 + 0x520,local_18,local_4c);
      FUN_00907e84(*(undefined4 *)(param_4 + 0xc),local_4c,0,0,0,3);
    }
    local_38 = 0;
    iVar1 = local_3c;
    if (local_14 != 0) {
      puVar5 = (undefined1 *)(local_30 + -1);
      puVar2 = (undefined1 *)(local_30 + -2);
      do {
        puVar3 = puVar2 + 2;
        puVar4 = puVar5 + 2;
        puVar2 = puVar2 + 4;
        puVar5 = puVar5 + 4;
        iVar1 = FUN_008e04a9(param_1,CONCAT11(*puVar2,*puVar5),CONCAT11(*puVar3,*puVar4),local_44,
                             local_40);
        if (iVar1 != 0) break;
        local_38 = local_38 + 1;
        local_3c = 0;
      } while (local_38 < (int)(uint)local_14);
    }
  }
  local_3c = iVar1;
  __security_check_cookie(local_8 ^ (uint)(local_34 + 0x30));
  return;
}

