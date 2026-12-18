// rea decompile_all
// name: FUN_00996dc6
// address: 0x996dc6
// body: available
// range: 0x996dc6-0x996e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00996dc6(undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  char *pcVar4;
  undefined1 local_2c [32];
  undefined4 local_c;
  
  iVar3 = 0;
  if (in_EAX == 0) {
    FUN_0091ec08(0,"E2009022410",0xfffffffe);
    return 0xfffffffe;
  }
  iVar2 = FUN_00996c6e();
  if (iVar2 == 0) {
    pcVar4 = "E2009022411:Cannot get the cpkc.";
  }
  else {
    memset(local_2c,0,0x28);
    FUN_0091eebb(DAT_0229f604);
    iVar1 = *unaff_ESI;
    if (iVar1 == 0) {
      iVar3 = FUN_009a0c90(iVar2,local_2c,unaff_ESI[1]);
    }
    else if (iVar1 == 1) {
      iVar3 = FUN_009a10e8(iVar2,local_2c,unaff_ESI[1]);
    }
    else if (iVar1 == 2) {
      iVar3 = FUN_009a0cd3(iVar2,local_2c,unaff_ESI[1]);
    }
    FUN_0091ef07(DAT_0229f604);
    if (iVar3 == 1) {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = local_c;
      }
      return 0;
    }
    pcVar4 = "E2009022412:Cannot get the contents file info details.";
  }
  FUN_0091ebbb(0,pcVar4);
  return 0xffffffff;
}

