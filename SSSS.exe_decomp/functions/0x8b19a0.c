// rea decompile_all
// name: FUN_008b19a0
// address: 0x8b19a0
// body: available
// range: 0x8b19a0-0x8b1bbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_008b19a0(uint *param_1,byte *param_2,uint param_3,uint *param_4,uint *param_5,uint *param_6,
            uint *param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_c;
  
  pbVar2 = (byte *)*param_1;
  pbVar5 = pbVar2 + 1;
  uVar8 = 0;
  if (param_2 < pbVar5) {
    return 8;
  }
  bVar1 = *pbVar2;
  uVar6 = 0;
  uVar7 = 0;
  local_c = 0;
  pbVar4 = pbVar5;
  switch(bVar1 & 3) {
  case 0:
    pbVar4 = pbVar2 + 2;
    if (param_2 < pbVar4) {
      return 8;
    }
    uVar6 = (int)(char)*pbVar5 >> 4;
    uVar7 = (int)(char)(*pbVar5 << 4) >> 4;
    break;
  case 1:
    if (param_2 < pbVar2 + 3) {
      return 8;
    }
    uVar6 = (uint)(char)*pbVar5;
    uVar7 = (uint)(char)pbVar2[2];
    pbVar4 = pbVar2 + 3;
    break;
  case 2:
    if (param_2 < pbVar2 + 5) {
      return 8;
    }
    uVar6 = (int)(short)((short)(char)*pbVar5 << 8) | (uint)pbVar2[2];
    pbVar4 = pbVar2 + 5;
    uVar7 = (uint)(short)((short)(char)pbVar2[3] << 8);
    goto LAB_008b1a81;
  case 3:
    if (param_2 < pbVar2 + 7) {
      return 8;
    }
    uVar6 = (uint)CONCAT21(CONCAT11(*pbVar5,pbVar2[2]),pbVar2[3]);
    pbVar4 = pbVar2 + 7;
    uVar7 = (int)CONCAT11(pbVar2[4],pbVar2[5]) << 8;
LAB_008b1a81:
    uVar7 = uVar7 | pbVar4[-1];
  }
  switch(bVar1 >> 2 & 3) {
  case 0:
    uVar8 = 0;
    local_c = 0;
    break;
  case 1:
    if (param_2 < pbVar4 + 1) {
      return 8;
    }
    uVar8 = (int)(char)*pbVar4 >> 4 & 0xf;
    local_c = (int)(char)*pbVar4 & 0xf;
    pbVar4 = pbVar4 + 1;
    break;
  case 2:
    if (param_2 < pbVar4 + 2) {
      return 8;
    }
    local_c = (uint)pbVar4[1];
    uVar8 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 2;
    break;
  case 3:
    if (param_2 < pbVar4 + 4) {
      return 8;
    }
    uVar8 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
    local_c = (uint)CONCAT11(pbVar4[2],pbVar4[3]);
    pbVar4 = pbVar4 + 4;
  }
  uVar3 = 0;
  switch(bVar1 >> 4 & 3) {
  case 0:
    uVar3 = param_3;
    break;
  case 1:
    if (param_2 < pbVar4 + 1) {
      return 8;
    }
    uVar3 = (int)(char)*pbVar4 << 8;
    pbVar4 = pbVar4 + 1;
    break;
  case 2:
    pbVar5 = pbVar4 + 2;
    if (param_2 < pbVar5) {
      return 8;
    }
    uVar3 = (uint)(short)((short)(char)*pbVar4 << 8);
    goto LAB_008b1b83;
  case 3:
    pbVar5 = pbVar4 + 3;
    if (param_2 < pbVar5) {
      return 8;
    }
    uVar3 = (int)CONCAT11(*pbVar4,pbVar4[1]) << 8;
LAB_008b1b83:
    uVar3 = uVar3 | pbVar5[-1];
    pbVar4 = pbVar5;
  }
  *param_4 = uVar6;
  *param_5 = uVar7;
  *param_6 = uVar8;
  *param_7 = local_c;
  *param_8 = uVar3;
  *param_9 = (uint)(bVar1 >> 6);
  *param_1 = (uint)pbVar4;
  return 0;
}

