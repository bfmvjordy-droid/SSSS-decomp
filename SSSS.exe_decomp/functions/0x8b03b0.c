// rea decompile_all
// name: FUN_008b03b0
// address: 0x8b03b0
// body: available
// range: 0x8b03b0-0x8b0577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b03b0(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int local_8;
  
  local_8 = 0;
  if ((byte *)(param_1 + 5U) <= param_2) {
    uVar9 = (uint)*(byte *)(param_1 + 4);
    bVar1 = *(byte *)(param_1 + 3);
    uVar10 = param_3[0x17] + uVar9;
    pbVar6 = (byte *)(param_1 + 5);
    if ((uint)param_3[0x18] < uVar10) {
      uVar10 = uVar10 + 3 & 0xfffffffc;
      uVar2 = FUN_00894f00(*param_3,0x24,param_3[0x17],uVar10,param_3[0x19],&local_8);
      param_3[0x19] = uVar2;
      if (local_8 != 0) {
        return local_8;
      }
      param_3[0x18] = uVar10;
    }
    iVar5 = 8;
    if ((bVar1 & 1) != 0) {
      iVar5 = 9;
    }
    if ((bVar1 & 2) != 0) {
      iVar5 = iVar5 + 1;
    }
    if ((bVar1 & 4) != 0) {
      iVar5 = iVar5 + 1;
    }
    if ((bVar1 & 8) != 0) {
      iVar5 = iVar5 + 1;
    }
    if ((bVar1 & 0x10) != 0) {
      iVar5 = iVar5 + 1;
    }
    puVar4 = (uint *)(param_3[0x19] + param_3[0x17] * 0x24);
    if (pbVar6 + iVar5 * uVar9 <= param_2) {
      if (uVar9 != 0) {
        uVar10 = uVar9;
        do {
          if ((bVar1 & 1) == 0) {
            uVar3 = (uint)*pbVar6;
            pbVar7 = pbVar6 + 1;
          }
          else {
            pbVar7 = pbVar6 + 2;
            uVar3 = (uint)CONCAT11(*pbVar6,pbVar6[1]);
          }
          *puVar4 = uVar3;
          if ((bVar1 & 2) == 0) {
            uVar3 = (uint)*pbVar7;
            pbVar6 = pbVar7 + 1;
          }
          else {
            pbVar6 = pbVar7 + 2;
            uVar3 = (uint)CONCAT11(*pbVar7,pbVar7[1]);
          }
          puVar4[1] = uVar3;
          puVar4[2] = (uint)*pbVar6;
          if ((bVar1 & 4) == 0) {
            pbVar7 = pbVar6 + 3;
            uVar3 = (uint)pbVar6[1];
          }
          else {
            pbVar7 = pbVar6 + 4;
            uVar3 = (uint)CONCAT11(pbVar6[1],pbVar6[2]);
          }
          puVar4[5] = uVar3 << 8 | (uint)pbVar7[-1];
          if ((bVar1 & 8) == 0) {
            pbVar8 = pbVar7 + 2;
            uVar3 = (uint)*pbVar7;
          }
          else {
            pbVar8 = pbVar7 + 3;
            uVar3 = (uint)CONCAT11(*pbVar7,pbVar7[1]);
          }
          puVar4[6] = uVar3 << 8 | (uint)pbVar8[-1];
          if ((bVar1 & 0x10) == 0) {
            uVar3 = (uint)*pbVar8;
            pbVar6 = pbVar8 + 1;
          }
          else {
            pbVar6 = pbVar8 + 2;
            uVar3 = (uint)CONCAT11(*pbVar8,pbVar8[1]);
          }
          puVar4[7] = uVar3;
          puVar4 = puVar4 + 9;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      param_3[0x17] = param_3[0x17] + uVar9;
      return local_8;
    }
  }
  return 8;
}

