// rea decompile_all
// name: FUN_0064c780
// address: 0x64c780
// body: available
// range: 0x64c780-0x64c9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064c780(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint auStack_170 [64];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  uint local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  uVar1 = FUN_00649e90();
  if (((2 < uVar1) && (param_3 != 0)) && (param_4 != 0)) {
    puVar4 = (undefined4 *)0x0;
    local_1c = (undefined4 *)FUN_00649e90();
    if (local_1c != (undefined4 *)0x0) {
      do {
        local_14 = (undefined4 *)FUN_00649ea0(puVar4);
        uVar7 = 0x3f800000;
        iVar2 = FUN_00649ea0(puVar4);
        uVar6 = *(undefined4 *)(iVar2 + 8);
        iVar2 = FUN_00649ea0(puVar4);
        FUN_004134e0(*local_14,*(undefined4 *)(iVar2 + 4),uVar6,uVar7);
        fVar5 = (float10)FUN_004239a0(local_30);
        auStack_170[(int)puVar4] = (uint)((float10)*(float *)(param_2 + 0xc) < fVar5);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      } while (puVar4 < local_1c);
    }
    puVar4 = (undefined4 *)0x0;
    iVar2 = FUN_00649e90();
    if (iVar2 != 0) {
      do {
        local_14 = (undefined4 *)((int)puVar4 + 1);
        uVar1 = FUN_00649e90();
        local_20 = auStack_170[(int)puVar4];
        local_18 = (undefined4 *)((uint)local_14 % uVar1);
        if ((auStack_170[(int)puVar4] == 0) || (auStack_170[(int)((uint)local_14 % uVar1)] == 0)) {
          local_1c = (undefined4 *)FUN_00649ea0(puVar4);
          uVar7 = 0x3f800000;
          iVar2 = FUN_00649ea0(puVar4);
          uVar6 = *(undefined4 *)(iVar2 + 8);
          iVar2 = FUN_00649ea0(puVar4);
          FUN_004134e0(*local_1c,*(undefined4 *)(iVar2 + 4),uVar6,uVar7);
          puVar4 = local_18;
          local_18 = (undefined4 *)FUN_00649ea0(local_18);
          uVar7 = 0x3f800000;
          iVar2 = FUN_00649ea0(puVar4);
          uVar6 = *(undefined4 *)(iVar2 + 8);
          iVar2 = FUN_00649ea0(puVar4);
          FUN_004134e0(*local_18,*(undefined4 *)(iVar2 + 4),uVar6,uVar7);
          if (local_20 == 0) {
            if (auStack_170[(int)puVar4] == 0) goto LAB_0064c959;
            iVar2 = FUN_0064b520(local_40,param_2,local_50,local_70);
            if (iVar2 == 0) goto LAB_0064c96a;
            FUN_0064a520(local_40);
            FUN_0064c5e0(local_30);
            puVar3 = local_30;
          }
          else {
            iVar2 = FUN_0064b520(local_40,param_2,local_50,local_70);
            if (iVar2 != 0) {
              FUN_0064a520(local_40);
              FUN_0064c5e0(local_60);
              FUN_0064c5e0(local_60);
            }
LAB_0064c959:
            puVar3 = (undefined1 *)FUN_00649ea0(puVar4);
          }
          FUN_0064c5e0(puVar3);
        }
LAB_0064c96a:
        puVar4 = local_14;
        uVar1 = FUN_00649e90();
      } while (puVar4 < uVar1);
    }
  }
  return;
}

