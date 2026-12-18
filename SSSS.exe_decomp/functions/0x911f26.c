// rea decompile_all
// name: FUN_00911f26
// address: 0x911f26
// body: available
// range: 0x911f26-0x91212e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00911f26(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar2 = param_1;
  local_c = 0;
  iVar7 = *(int *)(param_2 + 8);
  if (((*(uint *)(param_1 + 0x20) & 1) != 0) && ((*(uint *)(param_1 + 0x20) & 4) == 0)) {
    puVar1 = *(undefined4 **)(param_1 + 0x44);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = *(uint *)(param_2 + 4);
      param_1 = *(uint *)(param_1 + 0x10);
    }
    else {
      param_1 = *(uint *)(param_1 + 0x10);
      uVar4 = (**(code **)(puVar1[1] + 0x14))(*puVar1,*(undefined4 *)(param_2 + 4));
    }
    uVar5 = FUN_00e6bc26();
    if (*(uint *)(iVar2 + 0x2c) < uVar5) {
      local_c = uVar5 - *(uint *)(iVar2 + 0x2c);
      if (uVar4 <= local_c) {
        local_c = uVar4;
      }
      local_10 = 0;
      if (param_1 != 0) {
        do {
          FUN_0091f259(*(undefined4 *)(iVar7 + local_10 * 4),local_c << 2);
          local_10 = local_10 + 1;
        } while (local_10 < param_1);
      }
      *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + local_c;
    }
    local_8 = FUN_00911dee(iVar2,param_1,uVar4 - local_c);
    iVar3 = param_2;
    local_8 = local_8 + local_c;
    puVar1 = *(undefined4 **)(iVar2 + 0x44);
    if (puVar1 != (undefined4 *)0x0) {
      local_28 = param_1;
      local_1c = param_1;
      local_18 = *(int *)(param_2 + 4);
      local_24 = local_8;
      local_20 = iVar7;
      local_14 = iVar7;
      (**(code **)(puVar1[1] + 0x10))(*puVar1,&local_28,&local_1c,1);
      param_1 = local_1c;
      local_8 = local_18;
    }
    if (((*(uint *)(iVar2 + 0x20) & 0x10) != 0) && (local_8 == 0)) {
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xffffffec;
      FUN_0090fdee(*(undefined4 *)(iVar2 + 8),0);
    }
    if (((*(uint *)(iVar2 + 0x20) & 0x400) != 0) &&
       (iVar6 = FUN_0091a4cd(*(undefined4 *)(iVar2 + 0x38)), iVar6 != 3)) {
      FUN_0091a323(*(undefined4 *)(iVar2 + 0x38),local_8);
      fVar8 = (float10)FUN_0091a4d8(*(undefined4 *)(iVar2 + 0x38));
      FUN_0090fdee(*(undefined4 *)(iVar2 + 8),(float)fVar8);
    }
    iVar6 = local_8;
    if ((*(uint *)(iVar2 + 0x20) & 0x800) != 0) {
      local_8 = *(int *)(iVar3 + 4);
      FUN_00917636(*(undefined4 *)(iVar2 + 0x3c),param_1,iVar6,iVar7,&param_1,&local_8,iVar7);
    }
    iVar6 = local_8;
    if ((*(uint *)(iVar2 + 0x20) & 0x1000) != 0) {
      local_8 = *(int *)(iVar3 + 4);
      FUN_00917636(*(undefined4 *)(iVar2 + 0x40),param_1,iVar6,iVar7,&param_1,&local_8,iVar7);
    }
    FUN_00910471(*(undefined4 *)(iVar2 + 8),iVar3,param_1,local_8,iVar7);
    if ((*(uint *)(iVar2 + 0x20) & 8) != 0) {
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xfffffff7 | 4;
    }
    uVar4 = *(uint *)(iVar2 + 0x20);
    if (((((uVar4 & 2) != 0) && ((uVar4 & 4) == 0)) && ((uVar4 & 0x400) != 0)) &&
       (iVar7 = FUN_0091a4cd(*(undefined4 *)(iVar2 + 0x38)), iVar7 != 4)) {
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xffffffec;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
  }
  return;
}

