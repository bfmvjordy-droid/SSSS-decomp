// rea decompile_all
// name: FUN_00783b50
// address: 0x783b50
// body: available
// range: 0x783b50-0x783d21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00783b50(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_60 [16];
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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_007e1f90();
  if ((-1 < param_2) && (iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_00513960();
    local_50 = *puVar2;
    local_4c = puVar2[1];
    local_48 = puVar2[2];
    local_44 = puVar2[3];
    puVar2 = (undefined4 *)FUN_00519bb0();
    local_40 = *puVar2;
    local_3c = puVar2[1];
    local_38 = puVar2[2];
    local_34 = puVar2[3];
    iVar1 = (**(code **)(*in_ECX + 0x58))();
    if (iVar1 == 0) {
      iVar1 = FUN_00608c30();
    }
    else {
      iVar1 = (**(code **)(*in_ECX + 0x58))();
    }
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0045ef00();
      local_20 = *puVar2;
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      local_14 = puVar2[3];
      puVar2 = &local_20;
      puVar6 = local_60;
      FUN_005196e0(puVar6,puVar2);
      puVar2 = (undefined4 *)FUN_00413370(puVar6,puVar2);
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
    }
    if ((param_3 & 2) == 0) {
      iVar4 = FUN_0077bd00(param_1);
      if (iVar4 != 0x27) {
        if (iVar1 == 0) {
          iVar1 = FUN_0077bbb0(iVar4,param_2);
        }
        else {
          iVar1 = FUN_007e3510(iVar4,param_2,&local_50,&local_40,&local_20,&local_30,0);
        }
        if ((((1 < param_1) && (param_1 < 4)) && ((param_3 & 1) != 0)) &&
           (iVar4 = FUN_00519bc0(), iVar4 != 0)) {
          if (iVar1 != 0) {
            param_2 = FUN_007e0e30(param_2);
          }
          uVar8 = 0;
          uVar7 = 0;
          uVar5 = 0;
          uVar3 = 0;
          FUN_00519bc0(param_2,0,0,0,0);
          FUN_00770820(param_2,uVar3,uVar5,uVar7,uVar8);
        }
      }
    }
    else {
      uVar3 = FUN_0077bbe0(param_3);
      iVar1 = FUN_0077faa0(param_1,param_2,uVar3);
      if (iVar1 != 0) {
        FUN_007e1090(&local_50,&local_40);
        FUN_007e1110(&local_20,&local_30);
        return;
      }
    }
  }
  return;
}

