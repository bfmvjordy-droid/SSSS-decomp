// rea decompile_all
// name: FUN_00b05ec0
// address: 0xb05ec0
// body: available
// range: 0xb05ec0-0xb05fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b05ec0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 *puVar7;
  int unaff_EDI;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  if (param_1[2] == 0x10) {
    uVar3 = FUN_00b02b60(*param_1,param_1[1],param_2,param_3);
    return uVar3;
  }
  uVar1 = param_1[1];
  puVar7 = (undefined4 *)*param_1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,&local_c,((int)uVar1 < 0) - 1 & uVar1,0x10);
  }
  iVar6 = 0;
  if (0 < (int)puVar2[1]) {
    iVar4 = 0;
    do {
      *(undefined4 *)(local_c + iVar4) = *puVar7;
      iVar6 = iVar6 + 1;
      iVar5 = iVar4 + 0x10;
      *(undefined4 *)((local_c - 0xc) + iVar5) = puVar7[1];
      *(undefined4 *)((local_c - 8) + iVar5) = puVar7[2];
      *(undefined4 *)(iVar4 + 0xc + local_c) = 0;
      puVar7 = (undefined4 *)((int)puVar7 + puVar2[2]);
      iVar4 = iVar5;
    } while (iVar6 < (int)puVar2[1]);
  }
  local_8 = uVar1;
  uVar3 = FUN_00b02b60(-(uint)(uVar1 != 0) & local_c,uVar1,param_2,param_3);
  if (-1 < unaff_EDI) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_ESI,unaff_EDI << 4);
  }
  return uVar3;
}

