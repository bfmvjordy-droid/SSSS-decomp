// rea decompile_all
// name: FUN_00504b40
// address: 0x504b40
// body: available
// range: 0x504b40-0x504c0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00504b40(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  int local_c;
  int local_8;
  
  iVar2 = FUN_007d5c60(param_1);
  iVar2 = *(int *)(iVar2 + 0xc);
  iVar7 = 0;
  local_c = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_00504610(iVar7);
      if (*(int *)(iVar3 + 200) == param_2) {
        local_c = iVar7;
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  iVar2 = 0;
  local_8 = 0;
  do {
    pbVar8 = &DAT_0115a5a4;
    FUN_00504610(local_c);
    pbVar4 = (byte *)FUN_00503170();
    do {
      bVar1 = *pbVar4;
      bVar9 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00504bc0:
        iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00504bc5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar9 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00504bc0;
      pbVar4 = pbVar4 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    iVar7 = 0;
LAB_00504bc5:
    if (iVar7 != 0) {
      if (local_8 == param_3) {
        FUN_00504610(local_c);
        uVar5 = FUN_00503170();
        puVar6 = (undefined4 *)FUN_00508d80(uVar5);
        if (puVar6 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        return *puVar6;
      }
      local_8 = local_8 + 1;
    }
    iVar2 = iVar2 + 1;
    if (5 < iVar2) {
      return 0xffffffff;
    }
  } while( true );
}

