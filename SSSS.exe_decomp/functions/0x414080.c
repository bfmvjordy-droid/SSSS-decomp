// rea decompile_all
// name: FUN_00414080
// address: 0x414080
// body: available
// range: 0x414080-0x41418a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00414080(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined1 auStack_5c [4];
  undefined **local_58;
  undefined4 *local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_5c;
  local_50 = in_ECX;
  FUN_004042f0(0x1a5);
  local_58 = &PTR_s_SimpleDif_SimpleDif_VS_SimpleDif_01ed8ea8;
  iVar3 = in_ECX;
  while( true ) {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    iVar1 = FUN_00414300(&local_48,&local_44,*local_58);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_004145e0();
      local_54 = puVar2;
      iVar3 = FUN_00413b80(*(undefined4 *)(iVar3 + 0xc),local_48,local_4c);
      if (iVar3 == 0) {
        if (*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 8)) {
          FUN_004042f0(*(int *)(in_ECX + 8) * 2);
        }
        *(undefined4 **)(*(int *)(in_ECX + 4) + *(int *)(in_ECX + 0xc) * 4) = local_54;
        *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      }
      else if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)();
      }
    }
    local_58 = local_58 + 1;
    if (0x1ed9537 < (int)local_58) break;
    iVar3 = local_50;
  }
  FUN_00413ed0("> Color_VS\tColor_PS\t/MtxP WVP");
  *(undefined4 *)(local_50 + 0x14) = *(undefined4 *)(local_50 + 0xc);
  __security_check_cookie(local_c ^ (uint)auStack_5c);
  return;
}

