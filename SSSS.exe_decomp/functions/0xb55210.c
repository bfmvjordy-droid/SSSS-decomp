// rea decompile_all
// name: FUN_00b55210
// address: 0xb55210
// body: available
// range: 0xb55210-0xb5538a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b55210(undefined1 *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_34;
  uint *local_30;
  
  iVar1 = *(int *)(param_3 + 8 + (9 >> ((char)param_4 * '\x02' & 0x1fU) & 3U) * 4);
  local_34 = 0;
  if (0 < (int)param_2[1]) {
    local_30 = (uint *)*param_2;
    do {
      uVar2 = *local_30;
      if ((uVar2 != param_3) && (uVar2 != (*(uint *)(param_3 + 0x14 + param_4 * 4) & 0xfffffffc))) {
        iVar3 = *(int *)(uVar2 + 8 + local_30[1] * 4);
        bVar6 = (char)local_30[1] * '\x02';
        iVar4 = *(int *)(uVar2 + 8 + (9 >> (bVar6 & 0x1f) & 3U) * 4);
        fVar7 = *(float *)(iVar4 + 0x20) - *(float *)(iVar3 + 0x20);
        iVar5 = *(int *)(uVar2 + 8 + (0x12 >> (bVar6 & 0x1f) & 3U) * 4);
        fVar12 = *(float *)(iVar4 + 0x24) - *(float *)(iVar3 + 0x24);
        fVar9 = *(float *)(iVar4 + 0x28) - *(float *)(iVar3 + 0x28);
        fVar8 = *(float *)(iVar5 + 0x20) - *(float *)(iVar3 + 0x20);
        fVar10 = *(float *)(iVar5 + 0x24) - *(float *)(iVar3 + 0x24);
        fVar11 = *(float *)(iVar5 + 0x28) - *(float *)(iVar3 + 0x28);
        fVar13 = *(float *)(iVar4 + 0x20) - *(float *)(iVar1 + 0x20);
        fVar15 = *(float *)(iVar4 + 0x24) - *(float *)(iVar1 + 0x24);
        fVar17 = *(float *)(iVar4 + 0x28) - *(float *)(iVar1 + 0x28);
        fVar16 = *(float *)(iVar5 + 0x20) - *(float *)(iVar1 + 0x20);
        fVar18 = *(float *)(iVar5 + 0x24) - *(float *)(iVar1 + 0x24);
        fVar14 = *(float *)(iVar5 + 0x28) - *(float *)(iVar1 + 0x28);
        if ((fVar18 * fVar13 - fVar15 * fVar16) * (fVar10 * fVar7 - fVar8 * fVar12) +
            (fVar17 * fVar16 - fVar14 * fVar13) * (fVar9 * fVar8 - fVar11 * fVar7) +
            (fVar14 * fVar15 - fVar18 * fVar17) * (fVar11 * fVar12 - fVar10 * fVar9) < 0.0) {
          *param_1 = 0;
          return;
        }
      }
      local_34 = local_34 + 1;
      local_30 = local_30 + 2;
    } while (local_34 < (int)param_2[1]);
  }
  *param_1 = 1;
  return;
}

