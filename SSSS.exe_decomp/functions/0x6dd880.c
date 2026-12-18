// rea decompile_all
// name: FUN_006dd880
// address: 0x6dd880
// body: available
// range: 0x6dd880-0x6dda8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006dd880(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  iVar4 = 0;
  if ((param_1 != (int *)0x0) && (DAT_01af4688 != 0x6f)) {
    piVar5 = &DAT_01af4688;
    while( true ) {
      iVar1 = FUN_005151d0();
      if (*piVar5 == iVar1) break;
      iVar4 = iVar4 + 1;
      piVar5 = &DAT_01af4688 + iVar4 * 3;
      if ((&DAT_01af4688)[iVar4 * 3] == 0x6f) {
        return;
      }
    }
    local_18 = (&DAT_01af468c)[iVar4 * 3];
    local_20 = (&DAT_01af4690)[iVar4 * 3];
    if ((-1 < local_18) && (-1 < local_20)) {
      local_1c = FUN_00789090();
      puVar2 = (undefined4 *)FUN_00513960();
      local_60 = *puVar2;
      local_5c = puVar2[1];
      local_58 = puVar2[2];
      local_54 = puVar2[3];
      puVar2 = (undefined4 *)FUN_00519bb0();
      local_50 = *puVar2;
      local_4c = puVar2[1];
      local_48 = puVar2[2];
      local_44 = puVar2[3];
      iVar4 = (**(code **)(*param_1 + 0x58))();
      if (iVar4 == 0) {
        iVar4 = FUN_00608c30();
      }
      else {
        iVar4 = (**(code **)(*param_1 + 0x58))();
      }
      if (iVar4 == 0) {
        FUN_007e1f90();
        uVar3 = FUN_006db750(local_18,0,0,0,0,0);
        uVar3 = FUN_007e3510(uVar3);
        *(undefined4 *)(local_14 + 0x33bc) = uVar3;
      }
      else {
        puVar2 = (undefined4 *)FUN_0045ef00();
        local_30 = *puVar2;
        local_2c = puVar2[1];
        local_28 = puVar2[2];
        local_24 = puVar2[3];
        puVar2 = &local_30;
        puVar8 = local_70;
        FUN_005196e0(puVar8,puVar2);
        puVar2 = (undefined4 *)FUN_00413370(puVar8,puVar2);
        local_40 = *puVar2;
        local_3c = puVar2[1];
        local_38 = puVar2[2];
        local_34 = puVar2[3];
        FUN_007e1f90();
        uVar3 = FUN_006db750(local_18,&local_60,&local_50,&local_30,&local_40,0);
        uVar3 = FUN_007e3510(uVar3);
        *(undefined4 *)(local_14 + 0x33bc) = uVar3;
      }
      if (*(int *)(local_14 + 0x33bc) != 0) {
        uVar10 = 0;
        uVar9 = 0;
        uVar7 = 0;
        uVar6 = 0;
        uVar3 = FUN_007e0e30(local_18);
        FUN_00519bc0(uVar3,uVar6,uVar7,uVar9,uVar10);
        FUN_00770820(uVar3,uVar6,uVar7,uVar9,uVar10);
      }
      uVar3 = FUN_007dedb0(local_20,0xffffffff);
      FUN_0056ba80(uVar3);
      FUN_0056bca0(1);
    }
  }
  return;
}

