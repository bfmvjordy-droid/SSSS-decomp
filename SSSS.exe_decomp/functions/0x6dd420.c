// rea decompile_all
// name: FUN_006dd420
// address: 0x6dd420
// body: available
// range: 0x6dd420-0x6dd603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006dd420(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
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
  undefined4 local_18;
  int local_14;
  
  if ((param_1 != (int *)0x0) && (*(int *)(in_ECX + 0x33c8) == 0)) {
    fVar4 = (float10)FUN_00503f80();
    fVar4 = (float10)*(float *)(in_ECX + 0x33c0) - fVar4;
    *(float *)(in_ECX + 0x33c0) = (float)fVar4;
    if (fVar4 <= (float10)0) {
      local_18 = FUN_00789090();
      puVar1 = (undefined4 *)FUN_00513960();
      local_60 = *puVar1;
      local_5c = puVar1[1];
      local_58 = puVar1[2];
      local_54 = puVar1[3];
      puVar1 = (undefined4 *)FUN_00519bb0();
      local_50 = *puVar1;
      local_4c = puVar1[1];
      local_48 = puVar1[2];
      local_44 = puVar1[3];
      iVar2 = (**(code **)(*param_1 + 0x58))();
      if (iVar2 == 0) {
        local_14 = FUN_00608c30();
      }
      else {
        local_14 = (**(code **)(*param_1 + 0x58))();
      }
      if (local_14 == 0) {
        FUN_007e1f90();
        uVar3 = *(undefined4 *)(in_ECX + 0x33c4);
        puVar1 = (undefined4 *)0x0;
        puVar8 = (undefined4 *)0x0;
        puVar6 = (undefined4 *)0x0;
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)FUN_0045ef00();
        local_30 = *puVar1;
        local_2c = puVar1[1];
        local_28 = puVar1[2];
        local_24 = puVar1[3];
        puVar1 = &local_30;
        puVar10 = local_70;
        FUN_005196e0(puVar10,puVar1);
        puVar1 = (undefined4 *)FUN_00413370(puVar10,puVar1);
        local_40 = *puVar1;
        local_3c = puVar1[1];
        local_38 = puVar1[2];
        local_34 = puVar1[3];
        FUN_007e1f90();
        puVar1 = &local_40;
        puVar8 = &local_30;
        uVar3 = *(undefined4 *)(in_ECX + 0x33c4);
        puVar6 = &local_50;
        puVar5 = &local_60;
      }
      uVar3 = FUN_006db750(uVar3,puVar5,puVar6,puVar8,puVar1,0);
      iVar2 = FUN_007e3510(uVar3);
      *(int *)(in_ECX + 0x33bc) = iVar2;
      if (iVar2 != 0) {
        uVar12 = 0;
        uVar11 = 0;
        uVar9 = 0;
        uVar7 = 0;
        uVar3 = FUN_007e0e30(*(undefined4 *)(in_ECX + 0x33c4));
        FUN_00519bc0(uVar3,uVar7,uVar9,uVar11,uVar12);
        FUN_00770820(uVar3,uVar7,uVar9,uVar11,uVar12);
      }
      if (-1 < *(int *)(in_ECX + 0x33cc)) {
        uVar3 = FUN_007dedb0(*(int *)(in_ECX + 0x33cc),0xffffffff);
        FUN_0056ba80(uVar3);
        FUN_0056bca0(1);
      }
      *(undefined4 *)(in_ECX + 0x33c8) = 1;
      *(undefined4 *)(in_ECX + 0x33c0) = 0;
    }
  }
  return;
}

