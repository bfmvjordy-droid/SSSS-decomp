// rea decompile_all
// name: FUN_00633da0
// address: 0x633da0
// body: available
// range: 0x633da0-0x633f01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00633da0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined4 local_14;
  int local_10;
  int local_c;
  byte *local_8;
  
  uVar2 = FUN_0061e830(0);
  local_8 = (byte *)0x0;
  local_10 = 0;
  FUN_00617fe0(uVar2,&local_8,&local_10);
  if ((local_10 != 0) && (iVar3 = FUN_00654590(local_10,0), iVar3 == 0)) {
    FUN_00404860(local_8);
    return 1;
  }
  local_14 = 0;
  local_c = in_stack_00000010;
  pbVar5 = &DAT_011871b4;
  pbVar4 = local_8;
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00633e35:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00633e3a;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00633e35;
    pbVar4 = pbVar4 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00633e3a:
  if (iVar3 == 0) {
    if (local_10 != 0) {
      uVar2 = FUN_006336b0();
      local_c = FUN_00654620(uVar2);
    }
  }
  else {
    local_c = FUN_006546b0(local_8,&local_14);
  }
  FUN_00404860(local_8);
  if (local_c == 0) {
    return 0;
  }
  pbVar5 = (byte *)FUN_0061e830(1);
  pbVar6 = &DAT_011871bc;
  pbVar4 = pbVar5;
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00633eb0:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00633eb5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00633eb0;
    pbVar4 = pbVar4 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00633eb5:
  if (iVar3 == 0) {
    if (local_10 == 0) goto LAB_00633ed0;
    pbVar5 = (byte *)FUN_0061e860();
  }
  in_stack_00000014 = FUN_00642c10(pbVar5);
LAB_00633ed0:
  if (in_stack_00000014 == 0) {
    return 0;
  }
  FUN_0063d3c0(0);
  FUN_0063d380(0);
  FUN_0063d330(0);
  return 1;
}

