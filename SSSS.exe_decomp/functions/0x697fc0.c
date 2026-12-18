// rea decompile_all
// name: FUN_00697fc0
// address: 0x697fc0
// body: available
// range: 0x697fc0-0x6981bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00697fc0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *puVar4;
  undefined1 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *local_24;
  int local_20;
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = param_1;
  if (DAT_01ee7a4c != 0) {
    local_20 = *(int *)(param_1 + 0x24);
    local_24 = (undefined4 *)0x697fe7;
    FUN_00697530();
    iVar3 = DAT_01ee7a50;
    local_20 = 0x697ff4;
    cVar2 = FUN_006902d0();
    if (cVar2 != '\0') {
      if (*(char *)(iVar3 + 0x1d1) != '\0') {
        local_20 = 0x7fffffff;
        local_24 = (undefined4 *)DAT_01ee7a4c;
        puStack_28 = (undefined4 *)0x698016;
        FUN_007e3f80();
        *(undefined1 *)(DAT_01ee7a50 + 0x1d1) = 0;
      }
      if (*(int *)(iVar1 + 8) == 0) {
        local_20 = 0;
        local_24 = (undefined4 *)DAT_01ee7a4c;
        puStack_28 = (undefined4 *)0x698060;
        FUN_007e5ce0();
        puVar4 = extraout_ECX_00;
      }
      else {
        puStack_28 = &local_20;
        local_24 = *(undefined4 **)(iVar1 + 0x28);
        puStack_2c = (undefined1 *)0x698036;
        FUN_00691360();
        local_24 = *(undefined4 **)(iVar1 + 0x20);
        puStack_28 = *(undefined4 **)(iVar1 + 0x1c);
        puStack_2c = *(undefined1 **)(iVar1 + 8);
        FUN_007e5c80(DAT_01ee7a4c);
        puVar4 = extraout_ECX;
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        local_20 = 0;
        local_24 = (undefined4 *)0x3f800000;
        puStack_28 = (undefined4 *)0x0;
        puStack_2c = puVar4;
        FUN_00691360(&puStack_2c,*(undefined4 *)(iVar1 + 0x2c));
        FUN_007e5d50(DAT_01ee7a4c,0,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x1c),
                     *(undefined4 *)(iVar1 + 0x20));
      }
      if (*(int *)(iVar1 + 0x14) != 0) {
        local_20 = 0x6980b2;
        cVar2 = FUN_00691a00();
        if (cVar2 != '\0') {
          local_24 = *(undefined4 **)(iVar1 + 0x50);
          puStack_28 = &local_20;
          puStack_2c = (undefined1 *)0x6980c3;
          FUN_00691360();
          local_24 = *(undefined4 **)(iVar1 + 0x58);
          puStack_28 = *(undefined4 **)(iVar1 + 0x54);
          puStack_2c = *(undefined1 **)(iVar1 + 0x14);
          FUN_007e5e00(DAT_01ee7a4c,4);
        }
      }
    }
    local_20 = 0x6980ec;
    cVar2 = FUN_006902e0();
    if (cVar2 != '\0') {
      local_20 = 0x6980fb;
      cVar2 = FUN_00690300();
      local_20 = 1;
      if (cVar2 != '\0') {
        local_24 = (undefined4 *)DAT_01ee7a4c;
        puStack_28 = (undefined4 *)0x698111;
        FUN_007e5490();
        local_20 = 0x69811c;
        iVar3 = FUN_00690310();
        if (iVar3 == 2) {
          local_20 = iVar1 + 0x40;
          local_24 = (undefined4 *)(iVar1 + 0x3c);
          puStack_28 = (undefined4 *)0x698131;
          FUN_0068f8f0();
          local_20 = 0;
          puStack_2c = local_c;
          puStack_28 = (undefined4 *)0x0;
          local_24 = (undefined4 *)puStack_2c;
          FUN_00691360(&puStack_2c,*(undefined4 *)(iVar1 + 0x30));
          FUN_007e5600(DAT_01ee7a4c,2,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x34),
                       *(undefined4 *)(iVar1 + 0x38));
          return 0;
        }
        local_20 = 0;
        local_24 = &param_1;
        param_1 = 0x3f800000;
        local_8 = 0x3f800000;
        puStack_28 = &local_8;
        puStack_2c = (undefined1 *)0x698185;
        local_24 = (undefined4 *)FUN_0068f8f0();
        puStack_28 = (undefined4 *)0xfffffffe;
        puStack_2c = (undefined1 *)0x0;
        FUN_007e55c0(DAT_01ee7a4c,0);
        return 0;
      }
      local_24 = (undefined4 *)0x6981a7;
      FUN_006902f0();
      local_20 = 0;
      local_24 = (undefined4 *)DAT_01ee7a4c;
      puStack_28 = (undefined4 *)0x6981b5;
      FUN_007e5490();
    }
  }
  return 0;
}

