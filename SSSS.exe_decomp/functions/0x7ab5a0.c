// rea decompile_all
// name: FUN_007ab5a0
// address: 0x7ab5a0
// body: available
// range: 0x7ab5a0-0x7ab760 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007ab5a0(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  
  FUN_00412980();
  uVar4 = FUN_00404980(0);
  puVar5 = (undefined4 *)thunk_FUN_004181e0();
  local_18 = FUN_007a78d0();
  FUN_007a9ba0();
  iVar6 = FUN_007a3d50(*puVar5);
  local_14 = FUN_00505350();
  FUN_007a2f60(local_28,local_24,local_20,local_1c,iVar6 + 0x30);
  thunk_FUN_005bc7f0();
  cVar3 = FUN_006db9d0();
  if (cVar3 != '\0') {
    local_18 = FUN_00697080();
    if (local_18 != 0) {
      puVar5 = (undefined4 *)FUN_006db9e0();
      local_50 = *puVar5;
      local_4c = puVar5[1];
      local_48 = puVar5[2];
      local_34 = puVar5[3];
      uVar10 = 4;
      puVar5 = &local_50;
      uVar7 = 0x29;
      local_44 = 0x3f800000;
      local_40 = local_50;
      local_3c = local_4c;
      local_38 = local_48;
      FUN_00404940(0x29,puVar5,4);
      FUN_00410be0(uVar7,puVar5,uVar10);
      uVar7 = FUN_006db9f0();
      FUN_00403e90(uVar4,0,uVar7);
      FUN_00690020(0);
      FUN_00448820(uVar4,1);
      local_14 = FUN_00414670();
      iVar6 = FUN_006dba00();
      if (iVar6 == 1) {
        uVar7 = 0x53;
      }
      else if (iVar6 == 2) {
        uVar7 = 0x54;
      }
      else {
        uVar7 = 0x52;
      }
      uVar7 = FUN_007a24c0(uVar7);
      FUN_0041c560(uVar4,uVar7);
      piVar9 = &local_18;
      piVar8 = &local_14;
      uVar7 = FUN_006db9f0(piVar8,piVar9);
      FUN_00496820(uVar7);
      FUN_004048f0(piVar8,piVar9);
      fVar1 = (float)local_18;
      if (local_18 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)local_14;
      if (local_14 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      FUN_007a8410(uVar4,fVar2,fVar1,fVar2,fVar1,0xbf000000,0xbf000000,0xbf000000,0xbf000000);
    }
  }
  return 0;
}

