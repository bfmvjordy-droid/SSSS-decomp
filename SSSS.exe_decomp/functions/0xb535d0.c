// rea decompile_all
// name: FUN_00b535d0
// address: 0xb535d0
// body: available
// range: 0xb535d0-0xb53898 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b535d0(uint *param_1,uint param_2,int param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = *(uint *)(param_2 + 0x14 + param_3 * 4);
  cVar1 = (char)param_3;
  if ((uVar8 & 0xfffffffc) == 0) {
    iVar2 = FUN_00b7a6d0(param_2);
    *(undefined4 *)(iVar2 + 8) = param_4;
    *(undefined4 *)(iVar2 + 0xc) =
         *(undefined4 *)(param_2 + 8 + (0x12 >> (cVar1 * '\x02' & 0x1fU) & 3U) * 4);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_2 + 8 + param_3 * 4);
    *(undefined4 *)(param_2 + 8 + param_3 * 4) = param_4;
    uVar8 = *(uint *)(param_2 + 0x14 + (0x12 >> (cVar1 * '\x02' & 0x1fU) & 3U) * 4);
    uVar6 = uVar8 & 3;
    uVar8 = uVar8 & 0xfffffffc;
    *(uint *)(iVar2 + 0x18) = uVar6 + uVar8;
    if (uVar8 != 0) {
      *(int *)(uVar8 + 0x14 + uVar6 * 4) = iVar2 + 1;
    }
    uVar8 = 0x12 >> (cVar1 * '\x02' & 0x1fU) & 3;
    *(uint *)(iVar2 + 0x14) = uVar8 + param_2;
    if (param_2 != 0) {
      *(int *)(param_2 + 0x14 + uVar8 * 4) = iVar2;
    }
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = 0;
      DAT_0246d4b4 = 0;
    }
    *(int *)(iVar2 + 0x1c) = DAT_0246d4b4 + DAT_0246d4b0;
    if (DAT_0246d4b0 != 0) {
      *(int *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = iVar2 + 2;
    }
    if (param_5 == '\0') goto LAB_00b53873;
    FUN_00b52460(iVar2);
    uVar8 = param_2;
  }
  else {
    uVar9 = uVar8 & 3;
    uVar8 = uVar8 & 0xfffffffc;
    iVar2 = FUN_00b7a6d0(param_2);
    iVar3 = FUN_00b7a6d0(uVar8);
    sVar5 = (char)uVar9 * '\x02';
    *(undefined4 *)(iVar2 + 8) = param_4;
    *(undefined4 *)(iVar2 + 0xc) =
         *(undefined4 *)(param_2 + 8 + (0x12 >> (cVar1 * '\x02' & 0x1fU) & 3U) * 4);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(uVar8 + 8 + (9 >> sVar5 & 3U) * 4);
    *(undefined4 *)(iVar3 + 8) = param_4;
    uVar4 = 0x12 >> sVar5 & 3;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(uVar8 + 8 + uVar4 * 4);
    *(undefined4 *)(iVar3 + 0x10) =
         *(undefined4 *)(param_2 + 8 + (9 >> (cVar1 * '\x02' & 0x1fU) & 3U) * 4);
    *(undefined4 *)(param_2 + 8 + param_3 * 4) = param_4;
    *(undefined4 *)(uVar8 + 8 + uVar9 * 4) = param_4;
    uVar6 = *(uint *)(param_2 + 0x14 + (0x12 >> (cVar1 * '\x02' & 0x1fU) & 3U) * 4);
    uVar7 = uVar6 & 3;
    uVar6 = uVar6 & 0xfffffffc;
    *(uint *)(iVar2 + 0x18) = uVar7 + uVar6;
    if (uVar6 != 0) {
      *(int *)(uVar6 + 0x14 + uVar7 * 4) = iVar2 + 1;
    }
    uVar6 = *(uint *)(uVar8 + 0x14 + uVar4 * 4);
    uVar7 = uVar6 & 3;
    uVar6 = uVar6 & 0xfffffffc;
    *(uint *)(iVar3 + 0x18) = uVar7 + uVar6;
    if (uVar6 != 0) {
      *(int *)(uVar6 + 0x14 + uVar7 * 4) = iVar3 + 1;
    }
    uVar6 = 0x12 >> (cVar1 * '\x02' & 0x1fU) & 3;
    *(uint *)(iVar2 + 0x14) = param_2 + uVar6;
    if (param_2 != 0) {
      *(int *)(param_2 + 0x14 + uVar6 * 4) = iVar2;
    }
    *(uint *)(iVar3 + 0x14) = uVar4 + uVar8;
    if (uVar8 != 0) {
      *(int *)(uVar8 + 0x14 + uVar4 * 4) = iVar3;
    }
    *(uint *)(iVar2 + 0x1c) = uVar9 + uVar8;
    if (uVar8 != 0) {
      *(int *)(uVar8 + 0x14 + uVar9 * 4) = iVar2 + 2;
    }
    *(uint *)(iVar3 + 0x1c) = param_3 + param_2;
    if (param_2 != 0) {
      *(int *)(param_2 + 0x14 + param_3 * 4) = iVar3 + 2;
    }
    if (param_5 == '\0') goto LAB_00b53873;
    FUN_00b52460(iVar2);
    FUN_00b52460(iVar3);
    FUN_00b52460(param_2);
  }
  FUN_00b52460(uVar8);
LAB_00b53873:
  *param_1 = param_2;
  param_1[1] = 0x12 >> (cVar1 * '\x02' & 0x1fU) & 3;
  return;
}

