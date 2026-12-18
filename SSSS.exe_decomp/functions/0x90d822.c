// rea decompile_all
// name: FUN_0090d822
// address: 0x90d822
// body: available
// range: 0x90d822-0x90d911 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0090d822(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00923db5(param_1,param_2);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_2 < 0x11) {
    FUN_0091ec08(0,"E2011042202",0xfffffffe);
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    FUN_0091ec08(0,"E2011042203",0xfffffffe);
    return (undefined4 *)0x0;
  }
  if ((param_3 == 0) && (param_4 == 0)) {
    param_3 = FUN_008dd826(0x20);
    param_4 = 0x20;
    if (param_3 != 0) {
      iVar1 = 1;
LAB_0090d8c7:
      puVar2 = (undefined4 *)(param_3 + 3U & 0xfffffffc);
      if ((uint)((int)puVar2 + (0x1c - param_3)) <= param_4) {
        puVar2[5] = param_4;
        puVar2[4] = param_3;
        puVar2[6] = iVar1;
        *puVar2 = &PTR_LAB_01b03c24;
        puVar2[1] = param_1;
        return puVar2;
      }
      FUN_0091ec08(0,"E2011082202",0xfffffffd);
      if (iVar1 == 1) {
        FUN_008dd854(param_3);
        return (undefined4 *)0x0;
      }
      return (undefined4 *)0x0;
    }
    uVar4 = 0xfffffffd;
    pcVar3 = "E2011042204";
  }
  else if (param_4 < 0x20) {
    uVar4 = 0xfffffffe;
    pcVar3 = "E2011042205";
  }
  else {
    if (param_3 != 0) {
      iVar1 = 0;
      goto LAB_0090d8c7;
    }
    uVar4 = 0xfffffffe;
    pcVar3 = "E2011042206";
  }
  FUN_0091ec08(0,pcVar3,uVar4);
  return (undefined4 *)0x0;
}

