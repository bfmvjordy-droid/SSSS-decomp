// rea decompile_all
// name: FUN_00746d30
// address: 0x746d30
// body: available
// range: 0x746d30-0x746f0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00746d30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_38 [2];
  int local_30;
  undefined4 local_2c;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  uVar5 = *(uint *)(param_1 + 0x144);
  if (uVar5 < 8) {
    local_30 = in_ECX + (uVar5 * 3 + 6) * 8;
    local_24 = uVar5;
    local_1c = FUN_00745f30();
    if (local_1c != 0) {
      local_14 = FUN_00745290();
      local_18 = 0;
      if (0 < local_1c) {
        do {
          FUN_00732930();
          local_38[0] = *(undefined4 *)(param_1 + 0x130);
          iVar2 = FUN_00744a10();
          local_20 = iVar2;
          if (iVar2 != -1) {
            FUN_00602950();
            local_a0 = *(undefined4 *)(param_1 + 0x130);
            local_88 = *(undefined4 *)(param_1 + 0xf0);
            local_80 = *(undefined4 *)(param_1 + 0xf8);
            local_90 = 0x12;
            FUN_00519bc0();
            local_7c = FUN_00519b60();
            local_6c = 0x3f800000;
            local_70 = 0;
            iVar2 = FUN_007444f0(iVar2);
            local_2c = FUN_00768f90();
            FUN_00768960(iVar2,local_d0,1);
            uVar3 = FUN_00743360(*(undefined4 *)(iVar2 + 0x130),1);
            *(undefined4 *)(iVar2 + 0x108) = uVar3;
            *(undefined4 *)(iVar2 + 0x18e) = 0x20000;
            piVar4 = (int *)FUN_00745f40(local_18);
            puVar1 = (undefined4 *)*piVar4;
            *(undefined4 *)(iVar2 + 0x80) = *puVar1;
            *(undefined4 *)(iVar2 + 0x84) = puVar1[1];
            *(undefined4 *)(iVar2 + 0x88) = puVar1[2];
            *(undefined4 *)(iVar2 + 0x8c) = puVar1[3];
            *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(param_1 + 0x90);
            *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(param_1 + 0x94);
            *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(param_1 + 0x98);
            uVar3 = *(undefined4 *)(param_1 + 0x9c);
            *(undefined2 *)(iVar2 + 0x182) = 2;
            *(undefined4 *)(iVar2 + 0x9c) = uVar3;
            uVar3 = FUN_00743440(*(undefined4 *)(iVar2 + 0x130),1,2);
            *(undefined4 *)(iVar2 + 0x104) = uVar3;
            FUN_0076b000(local_20,local_38,0,iVar2);
          }
          local_18 = local_18 + 1;
        } while (local_18 < local_1c);
        uVar5 = local_24;
      }
      FUN_00746ca0(uVar5);
    }
  }
  return;
}

