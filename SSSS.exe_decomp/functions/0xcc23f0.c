// rea decompile_all
// name: FUN_00cc23f0
// address: 0xcc23f0
// body: available
// range: 0xcc23f0-0xcc2604 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cc23f0(uint param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint local_78 [6];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_4c;
  uint local_48;
  uint local_40 [4];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_18;
  
  uVar1 = in_ECX[6];
  if (uVar1 != 0) {
    puVar3 = (uint *)(uVar1 * 0x30 + *in_ECX);
    uVar7 = puVar3[9];
    while ((uVar7 != 0 && (param_3 != 0))) {
      uVar7 = puVar3[9];
      uVar2 = puVar3[10];
      local_78[0] = uVar7;
      local_78[1] = uVar2;
      uVar5 = uVar2;
      if (uVar2 < uVar7) {
        local_78[0] = uVar2;
        local_78[1] = uVar7;
        puVar3[9] = uVar2;
        puVar3[10] = uVar7;
        uVar5 = uVar7;
        uVar7 = uVar2;
      }
      puVar6 = puVar3;
      if (uVar7 < uVar1) {
        puVar6 = (uint *)(uVar7 * 0x30 + *in_ECX);
        puVar8 = puVar6;
        puVar9 = local_78 + 2;
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar8 = puVar3;
        puVar9 = local_40;
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if (local_4c == 0) {
          puVar8 = (uint *)(*param_2 + 4 + local_48 * 8);
          *puVar8 = *puVar8 ^ (*puVar8 ^ uVar1) & 0x1fffff;
        }
        else {
          *(uint *)(*in_ECX + 0x20 + local_4c * 0x30) = uVar1;
          *(uint *)(*in_ECX + 0x20 + local_48 * 0x30) = uVar1;
        }
        if (local_20 == 0) {
          in_ECX[6] = uVar7;
        }
        else {
          *(uint *)(*in_ECX + 0x24 +
                   ((uint)(*(uint *)(*in_ECX + 0x28 + local_20 * 0x30) == uVar1) + local_20 * 0xc) *
                   4) = uVar7;
        }
        *(uint *)(*in_ECX + 0x20 + local_18 * 0x30) = uVar7;
        *puVar3 = local_78[2];
        puVar3[1] = local_78[3];
        puVar3[2] = local_78[4];
        puVar3[3] = local_78[5];
        puVar3[4] = local_60;
        puVar3[5] = local_5c;
        puVar3[6] = local_58;
        puVar3[7] = local_54;
        puVar3[8] = uVar7;
        puVar3[9] = local_4c;
        puVar3[10] = local_48;
        *puVar6 = local_40[0];
        puVar6[1] = local_40[1];
        puVar6[2] = local_40[2];
        puVar6[4] = local_30;
        puVar6[3] = local_40[3];
        puVar6[5] = local_2c;
        puVar6[6] = local_28;
        puVar6[7] = local_24;
        puVar6[8] = local_20;
        puVar6[10] = local_18;
        puVar6[9] = uVar1;
        local_78[0] = uVar1;
        uVar7 = uVar1;
      }
      if (uVar5 < uVar7) {
        local_78[0] = uVar5;
        local_78[1] = uVar7;
        puVar6[9] = uVar5;
        puVar6[10] = uVar7;
      }
      uVar1 = local_78[param_1 & 1];
      puVar3 = (uint *)(uVar1 * 0x30 + *in_ECX);
      param_1 = param_1 >> 1;
      uVar7 = puVar3[9];
      param_3 = param_3 + -1;
    }
  }
  return;
}

