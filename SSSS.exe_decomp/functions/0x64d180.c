// rea decompile_all
// name: FUN_0064d180
// address: 0x64d180
// body: available
// range: 0x64d180-0x64d386 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064d180(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int param_5
                 )

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_50 [32];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_14;
  
  if (param_5 != 0) {
    FUN_0064cc60(param_5);
    uVar1 = FUN_00649e90();
    FUN_0064c530(uVar1);
  }
  FUN_004134e0(0x47c35000,0x47c35000,0x47c35000,0x3f800000);
  FUN_004134e0(0xc7c35000,0xc7c35000,0xc7c35000,0x3f800000);
  uVar5 = 0;
  iVar2 = FUN_00649e90();
  if (iVar2 != 0) {
    do {
      local_14 = (undefined4 *)FUN_00649eb0(uVar5);
      if (param_4 == 0) {
        iVar2 = FUN_00649eb0(uVar5);
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
        iVar2 = FUN_00649eb0(uVar5);
        uVar6 = *(undefined4 *)(iVar2 + 8);
        iVar2 = FUN_00649eb0(uVar5);
        FUN_004134e0(*local_14,*(undefined4 *)(iVar2 + 4),uVar6,uVar1);
      }
      else {
        iVar2 = FUN_00649eb0(uVar5);
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
        iVar2 = FUN_00649eb0(uVar5);
        uVar6 = *(undefined4 *)(iVar2 + 8);
        iVar2 = FUN_00649eb0(uVar5);
        FUN_004134e0(*local_14,*(undefined4 *)(iVar2 + 4),uVar6,uVar1);
        puVar3 = (undefined4 *)FUN_004d5cb0(local_50,param_4);
        local_30 = *puVar3;
        local_2c = puVar3[1];
        local_28 = puVar3[2];
        local_24 = puVar3[3];
        FUN_00413290(local_24);
      }
      puVar3 = (undefined4 *)FUN_0064a100(param_2,&local_30);
      *param_2 = *puVar3;
      puVar3 = (undefined4 *)FUN_0064a100(param_2 + 1,&local_2c);
      param_2[1] = *puVar3;
      puVar3 = (undefined4 *)FUN_0064a100(param_2 + 2,&local_28);
      param_2[2] = *puVar3;
      puVar3 = (undefined4 *)FUN_0064a120(param_3,&local_30);
      *param_3 = *puVar3;
      puVar3 = (undefined4 *)FUN_0064a120(param_3 + 1,&local_2c);
      param_3[1] = *puVar3;
      puVar3 = (undefined4 *)FUN_0064a120(param_3 + 2,&local_28);
      param_3[2] = *puVar3;
      if (param_5 != 0) {
        puVar3 = &local_30;
        FUN_00649eb0(uVar5);
        FUN_0064a570(puVar3);
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_00649e90();
    } while (uVar5 < uVar4);
  }
  return;
}

