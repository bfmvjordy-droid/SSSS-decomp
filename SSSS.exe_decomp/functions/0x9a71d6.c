// rea decompile_all
// name: FUN_009a71d6
// address: 0x9a71d6
// body: available
// range: 0x9a71d6-0x9a7279 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a71d6(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_30 [4];
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  char *local_14;
  
  if (DAT_022a12d0 == 0) {
    local_14 = (char *)0xfffffffa;
    pcStack_18 = "E2012051025";
    iStack_1c = DAT_022a12d0;
    uStack_20 = 0x9a71f2;
    FUN_0091ec08();
    return 0xfffffffa;
  }
  local_14 = (char *)param_3;
  pcStack_18 = (char *)param_2;
  iStack_1c = 0x9a720a;
  piVar2 = (int *)FUN_009a7115();
  if (piVar2 == (int *)0x0) {
    local_14 = "E2012051006:Failed to attach I/O device.";
  }
  else {
    local_14 = (char *)0x9a722c;
    iVar3 = FUN_009a6dcd();
    if (iVar3 == 0) {
      local_14 = (char *)piVar2[0x11];
      pcStack_18 = (char *)0x9a7238;
      FUN_009a78c0();
      return 0xffffffff;
    }
    uVar1 = *param_1;
    puVar4 = (undefined4 *)param_1[1];
    puVar5 = auStack_30;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = FUN_0099d8c1(uVar1);
    if (iVar3 == 0) {
      return 0;
    }
    (&DAT_022a0048)[*piVar2] = 0;
    local_14 = (char *)piVar2[0x11];
    pcStack_18 = (char *)0x9a726a;
    FUN_009a78c0();
    local_14 = "E2012051007:Failed to attach I/O device.";
  }
  pcStack_18 = (char *)0x0;
  iStack_1c = 0x9a721e;
  FUN_0091ebbb();
  return 0xffffffff;
}

