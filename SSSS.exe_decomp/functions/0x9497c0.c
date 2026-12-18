// rea decompile_all
// name: FUN_009497c0
// address: 0x9497c0
// body: available
// range: 0x9497c0-0x949852 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009497c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_70;
  undefined1 local_6c [76];
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_6c + 0x68);
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (*(int *)(iVar1 + 0xc) == 0) {
    while( true ) {
      iVar3 = FUN_00949510(iVar1,local_6c,&local_70);
      if (iVar3 != 0) break;
      (*(code *)**(undefined4 **)(iVar1 + 4))(iVar2,local_6c,&local_20);
      iVar3 = local_70 * 0x80 + iVar1;
      *(int *)(iVar3 + 0x294) = local_18 + local_20;
      *(undefined4 *)(iVar3 + 0x298) = local_1c;
      *(undefined4 *)(iVar3 + 0x29c) = local_14;
      *(undefined4 *)(iVar3 + 0x2a0) = local_10;
      if ((local_c != 0) || (*(int *)(iVar1 + 0xc) != 0)) break;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_6c + 0x68));
  return;
}

