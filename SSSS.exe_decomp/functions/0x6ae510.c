// rea decompile_all
// name: FUN_006ae510
// address: 0x6ae510
// body: available
// range: 0x6ae510-0x6ae586 inclusive
// range: 0x6ae590-0x6ae6e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ae510(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 local_3c [40];
  int local_14;
  undefined4 *local_10;
  undefined4 local_8;
  
  iVar1 = FUN_00607c90();
  if ((iVar1 != 0) && (puVar2 = (undefined4 *)FUN_005141c0(), puVar2 != (undefined4 *)0x0)) {
    FUN_00505f00();
    *puVar2 = 1;
    FUN_006ae340(2);
    uVar3 = FUN_006adc50();
    uVar3 = FUN_006adb60(uVar3);
    puVar2[1] = uVar3;
    FUN_006ae280(1);
    FUN_006ae290(0xffffffff);
    FUN_006ae170();
    iVar1 = 0;
    do {
      FUN_006ae340(iVar1);
      uVar3 = FUN_006adc50();
      local_8 = FUN_006adab0(uVar3);
      FUN_00502d80(2);
      local_10 = (undefined4 *)FUN_006adea0(local_8);
      local_14 = FUN_006ade80(1);
      FUN_00505f70(iVar1,*(undefined4 *)(local_14 + 200));
      FUN_00505f50(iVar1,*local_10);
      uVar4 = FUN_00504c80(local_8,*(undefined4 *)(local_14 + 200),0);
      FUN_00505f90(iVar1,uVar4);
      uVar4 = FUN_006adaf0(uVar3);
      FUN_00505fb0(iVar1,uVar4);
      uVar3 = FUN_006adb30(uVar3,iVar1);
      FUN_00505fd0(iVar1,uVar3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    iVar1 = 0;
    do {
      uVar3 = FUN_005541c0(iVar1);
      FUN_006ae1a0(iVar1,uVar3);
      uVar3 = FUN_005541e0(iVar1);
      FUN_006ae1c0(iVar1,uVar3);
      uVar3 = FUN_00554200(iVar1);
      FUN_006ae1e0(iVar1,uVar3);
      uVar3 = FUN_006ae260(iVar1);
      FUN_006ae200(iVar1,uVar3);
      uVar3 = FUN_005644d0(iVar1);
      FUN_006ae220(iVar1,uVar3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 2);
    FUN_00505d60();
    iVar5 = FUN_006ae240();
    iVar1 = puVar2[1];
    if (iVar1 < *(int *)(iVar5 + 0x28)) {
      iVar5 = iVar1;
    }
    else {
      iVar5 = 0;
    }
    puVar6 = (ushort *)FUN_00505e40(iVar5);
    uVar3 = *puVar2;
    uVar4 = 3;
    puVar8 = local_3c;
    uVar7 = (uint)*puVar6;
    FUN_00505d60(uVar7,uVar3,puVar8,iVar1,3);
    FUN_00506210(uVar7,uVar3,puVar8,iVar1,uVar4);
  }
  return;
}

