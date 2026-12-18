// rea decompile_all
// name: FUN_009194c3
// address: 0x9194c3
// body: available
// range: 0x9194c3-0x9195da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009194c3(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  local_24 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    local_c = 0;
    local_1c = 2;
    local_10 = 2;
    local_24 = &local_1c;
    local_18 = 48000;
    local_14 = 1;
  }
  iVar1 = FUN_00919483(local_24);
  if (-1 < iVar1) {
    FUN_009193ee(local_24,local_28,local_2c);
    iVar2 = FUN_008ff545(local_28);
    if (-1 < iVar2) {
      if ((param_2 == 0) && (param_3 == 0)) {
        param_2 = FUN_008dd826(iVar1);
        param_3 = iVar1;
        local_20 = param_2;
      }
      else {
        local_20 = 0;
      }
      if ((param_2 == 0) || (param_3 < iVar1)) {
        FUN_0091ec08(0,"E2011031023",0xfffffffd);
      }
      else {
        iVar1 = FUN_00900b8d(local_28,param_2,iVar2);
        if (iVar1 != 0) {
          FUN_00919334(iVar1,local_2c,param_2 + iVar2,param_3 - iVar2);
          FUN_008fe77a(iVar1,local_24[4]);
          *(int *)(iVar1 + 0xc) = local_20;
          goto LAB_009195cd;
        }
      }
      if (local_20 != 0) {
        FUN_008dd854(local_20);
      }
    }
  }
LAB_009195cd:
  __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return;
}

