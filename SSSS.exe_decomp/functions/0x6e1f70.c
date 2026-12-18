// rea decompile_all
// name: FUN_006e1f70
// address: 0x6e1f70
// body: available
// range: 0x6e1f70-0x6e21f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e1f70(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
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
  
  FUN_00607c90();
  iVar1 = FUN_00601ad0();
  if (iVar1 == 6) {
    FUN_00518cc0(1);
    piVar2 = (int *)FUN_0053b000();
    if ((piVar2 != (int *)0x0) && (*(int *)(in_ECX + 0x33c8) == 0)) {
      fVar6 = (float10)FUN_00503f80();
      fVar6 = (float10)*(float *)(in_ECX + 0x33c0) - fVar6;
      *(float *)(in_ECX + 0x33c0) = (float)fVar6;
      if (fVar6 <= (float10)0) {
        if (-1 < *(int *)(in_ECX + 0x33c4)) {
          FUN_00789090();
          puVar3 = (undefined4 *)FUN_00513960();
          local_50 = *puVar3;
          local_4c = puVar3[1];
          local_48 = puVar3[2];
          local_44 = puVar3[3];
          puVar3 = (undefined4 *)FUN_00519bb0();
          local_40 = *puVar3;
          local_3c = puVar3[1];
          local_38 = puVar3[2];
          local_34 = puVar3[3];
          if (*(int *)(in_ECX + 0x340c) != 0) {
            FUN_007e2600(0);
          }
          iVar1 = (**(code **)(*piVar2 + 0x58))();
          if (iVar1 == 0) {
            iVar1 = FUN_00608c30();
          }
          else {
            iVar1 = (**(code **)(*piVar2 + 0x58))();
          }
          if (iVar1 == 0) {
            FUN_007e2c00(*(undefined4 *)(in_ECX + 0x33c4),0,0,0);
          }
          else {
            puVar3 = (undefined4 *)FUN_0045ef00();
            local_30 = *puVar3;
            local_2c = puVar3[1];
            local_28 = puVar3[2];
            local_24 = puVar3[3];
            puVar3 = &local_30;
            puVar8 = local_70;
            FUN_005196e0(puVar8,puVar3);
            puVar3 = (undefined4 *)FUN_00413370(puVar8,puVar3);
            local_60 = *puVar3;
            local_5c = puVar3[1];
            local_58 = puVar3[2];
            local_54 = puVar3[3];
            FUN_007e2c00(*(undefined4 *)(in_ECX + 0x33c4),0,0,0);
            FUN_007e1090(&local_50,&local_40);
            FUN_007e1110(&local_30,&local_60);
          }
        }
        if (-1 < *(int *)(in_ECX + 0x33cc)) {
          local_60 = 0;
          local_54 = 0;
          if (param_1 == 0) {
            local_5c = 0;
            local_58 = 0;
            FUN_006dacf0(&local_60);
            uVar4 = FUN_007dedb0(*(undefined4 *)(in_ECX + 0x33cc),0xffffffff);
            FUN_0056ba80(uVar4);
          }
          else {
            local_5c = 0xc25c0000;
            local_58 = 0;
            FUN_006dacf0(&local_60);
            uVar4 = FUN_0041c330(0,0,0,0xff);
            uVar7 = 0x40000000;
            uVar5 = FUN_007dedb0(*(undefined4 *)(in_ECX + 0x33cc),0xffffffff);
            FUN_0056bc30(uVar5,uVar7,uVar4);
          }
          FUN_0056bca0(1);
        }
        *(undefined4 *)(in_ECX + 0x33c8) = 1;
        *(undefined4 *)(in_ECX + 0x33c0) = 0;
        return;
      }
    }
  }
  return;
}

