// rea decompile_all
// name: FUN_006a6e60
// address: 0x6a6e60
// body: available
// range: 0x6a6e60-0x6a702d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006a6e60(undefined1 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_c [8];
  
  iVar3 = FUN_005708a0();
  if (iVar3 == 0) {
    return;
  }
  cVar1 = FUN_006a4cc0();
  if ((cVar1 == '\0') && (cVar1 = FUN_006a5350(), cVar1 == '\0')) goto LAB_006a6f5f;
  cVar1 = FUN_006a5350();
  if (cVar1 == '\0') {
    uVar4 = FUN_006a5360(0);
    cVar1 = FUN_006a6980(0,uVar4);
    if (cVar1 == '\0') {
      uVar4 = 0;
LAB_006a6ef4:
      FUN_006a5f40(uVar4);
    }
    else {
      uVar4 = FUN_006a5360(1);
      cVar1 = FUN_006a6980(1,uVar4);
      if (cVar1 == '\0') {
        FUN_006a5f40(1);
      }
      uVar4 = FUN_006a5360(2);
      cVar1 = FUN_006a6980(2,uVar4);
      if (cVar1 == '\0') {
        uVar4 = 2;
        goto LAB_006a6ef4;
      }
    }
    uVar4 = FUN_006a5380();
    cVar1 = FUN_006a6a00(uVar4);
    if (cVar1 == '\0') {
      FUN_006a5fb0();
    }
  }
  else {
    FUN_006a5f80();
  }
  FUN_006a6030();
  uVar5 = FUN_006a5350();
  uVar5 = uVar5 & 0xff;
  uVar6 = FUN_006a53d0(uVar5);
  uVar6 = uVar6 & 0xff;
  uVar7 = FUN_006a53c0(uVar6);
  uVar7 = uVar7 & 0xff;
  uVar4 = FUN_006a5380(uVar7);
  uVar8 = FUN_006a5360(0);
  FUN_006a6d70(uVar8,uVar4,uVar7,uVar6,uVar5);
LAB_006a6f5f:
  uVar5 = FUN_006a5340();
  if ((uVar5 & 2) != 0) {
    uVar4 = FUN_006a53a0();
    uVar8 = FUN_006a53b0(uVar4);
    uVar2 = FUN_006a5390(uVar8);
    FUN_006a5ff0(uVar2,uVar8,uVar4);
  }
  cVar1 = FUN_006a5a40();
  if (cVar1 != '\0') {
    puVar10 = &param_1;
    puVar9 = local_c;
    FUN_00412980(puVar9,puVar10);
    FUN_004138b0(puVar9,puVar10);
    iVar3 = FUN_007a30a0();
    if (((iVar3 == 0) || (iVar3 = FUN_007a24d0(), iVar3 == 0)) ||
       ((cVar1 = FUN_006a53c0(), cVar1 == '\0' &&
        ((cVar1 = FUN_006a53d0(), cVar1 == '\0' || (iVar3 = FUN_007a24e0(), iVar3 == 0)))))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    FUN_007a2550(uVar4);
    iVar3 = 0;
    do {
      FUN_006a53e0(iVar3);
      uVar5 = FUN_006a5300();
      uVar5 = uVar5 & 0xff;
      uVar4 = FUN_006a52f0(uVar5);
      uVar8 = FUN_006a52e0(uVar4);
      FUN_006a67c0(iVar3,uVar8,uVar4,uVar5);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 8);
  }
  return;
}

