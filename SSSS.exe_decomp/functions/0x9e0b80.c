// rea decompile_all
// name: FUN_009e0b80
// address: 0x9e0b80
// body: available
// range: 0x9e0b80-0x9e0ba9 inclusive
// range: 0x9e0bb0-0x9e0d30 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e0b80(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 *local_8c;
  int local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  local_8c = local_80;
  local_84 = 0x80000080;
  local_88 = 1;
  local_80[0] = 0;
  while( true ) {
    while( true ) {
      uVar1 = local_84 & 0x3fffffff;
      iVar2 = FUN_009ce4f0(local_8c,uVar1,param_2,&param_3);
      if (-1 < iVar2) break;
      uVar1 = uVar1 * 2;
      if (uVar1 < 0x100) {
        uVar1 = 0xff;
      }
      iVar2 = uVar1 + 1;
      if ((int)(local_84 & 0x3fffffff) < iVar2) {
        iVar3 = (local_84 & 0x3fffffff) * 2;
        if (iVar3 <= iVar2) {
          iVar3 = iVar2;
        }
        FUN_009afb80(&local_90,&PTR_vftable_01b0551c,&local_8c,iVar3,1);
        local_8c[uVar1] = 0;
        local_88 = iVar2;
      }
      else {
        local_8c[uVar1] = 0;
        local_90 = 0;
        local_88 = iVar2;
      }
    }
    if (iVar2 < (int)uVar1) break;
    iVar3 = iVar2 + 1;
    if ((int)(local_84 & 0x3fffffff) < iVar3) {
      iVar4 = (local_84 & 0x3fffffff) * 2;
      if (iVar4 <= iVar3) {
        iVar4 = iVar3;
      }
      FUN_009afb80(&local_94,&PTR_vftable_01b0551c,&local_8c,iVar4,1);
      local_8c[iVar2] = 0;
      local_88 = iVar3;
    }
    else {
      local_8c[iVar2] = 0;
      local_94 = 0;
      local_88 = iVar3;
    }
  }
  iVar3 = iVar2 + 1;
  if ((int)(local_84 & 0x3fffffff) < iVar3) {
    iVar4 = (local_84 & 0x3fffffff) * 2;
    if (iVar4 <= iVar3) {
      iVar4 = iVar3;
    }
    FUN_009afb80(&local_94,&PTR_vftable_01b0551c,&local_8c,iVar4,1);
  }
  local_8c[iVar2] = 0;
  local_88 = iVar3;
  FUN_009e0550(local_8c,0xffffffff);
  local_88 = 0;
  if (-1 < (int)local_84) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_8c,local_84 & 0x3fffffff);
  }
  return;
}

