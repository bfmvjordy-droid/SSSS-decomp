// rea decompile_all
// name: FUN_0091870f
// address: 0x91870f
// body: available
// range: 0x91870f-0x9187b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091870f(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_18 + 0x14);
  uVar1 = FUN_0090dd1a();
  iVar2 = (**(code **)(*unaff_EDI + 4))();
  if (iVar2 == 0) {
    iVar2 = FUN_00924108(*(undefined4 *)(unaff_EDI[1] + 4),*(undefined4 *)(unaff_EDI[1] + 8),param_1
                         ,local_18);
    if (iVar2 == 0) {
      FUN_0091ebbb(0,"E2011060605:Specified ID is out of range.");
    }
    else {
      *unaff_ESI = uVar1;
      iVar2 = unaff_EDI[2];
      unaff_ESI[7] = 0xffffffff;
      unaff_ESI[5] = 0;
      unaff_ESI[1] = iVar2;
      unaff_ESI[2] = local_10;
      unaff_ESI[3] = local_c;
      unaff_ESI[4] = local_14;
    }
  }
  else {
    unaff_ESI[4] = 0xffffffff;
    unaff_ESI[5] = 0xffffffff;
    *unaff_ESI = uVar1;
    unaff_ESI[1] = 0;
    unaff_ESI[7] = param_1;
    unaff_ESI[2] = 0;
    unaff_ESI[3] = 0;
  }
  __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return;
}

