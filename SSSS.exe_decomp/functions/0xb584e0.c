// rea decompile_all
// name: FUN_00b584e0
// address: 0xb584e0
// body: available
// range: 0xb584e0-0xb58729 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00b584e0(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  uVar5 = (uint)&local_3c & -(uint)(piVar1 != (int *)0x0);
  while (uVar5 != 0) {
    piVar1[0xc] = -1;
    piVar1 = (int *)*piVar1;
    uVar5 = (uint)&local_3c & -(uint)(piVar1 != (int *)0x0);
  }
  iVar14 = 0;
  local_3c = 0;
  local_34 = in_ECX;
  FUN_00b89ee0(*(undefined4 *)(in_ECX + 0x1c),0);
  iVar13 = local_30;
  if (((uint)&local_30 & -(uint)(local_30 != 0)) != 0) {
    do {
      uVar5 = *(uint *)(iVar13 + 0x14 + local_2c * 4);
      local_38 = uVar5 & 0xfffffffc;
      if ((((local_38 != 0) && (*(int *)(iVar13 + 0x30) == -1)) && (*(int *)(local_38 + 0x30) == -1)
          ) && (param_1 <=
                *(float *)(local_38 + 0x28) * *(float *)(iVar13 + 0x28) +
                *(float *)(local_38 + 0x20) * *(float *)(iVar13 + 0x20) +
                *(float *)(local_38 + 0x24) * *(float *)(iVar13 + 0x24))) {
        iVar14 = *(int *)(iVar13 + 8 + local_2c * 4);
        bVar6 = (char)local_2c * '\x02';
        iVar2 = *(int *)(iVar13 + 8 + (9 >> (bVar6 & 0x1f) & 3U) * 4);
        local_28 = uVar5 & 0xfffffffc;
        iVar3 = *(int *)(iVar13 + 8 + (0x12 >> (bVar6 & 0x1f) & 3U) * 4);
        iVar4 = *(int *)(local_28 + 8 + (0x12 >> ((byte)uVar5 & 3) * '\x02' & 3U) * 4);
        fVar7 = *(float *)(iVar4 + 0x20) - *(float *)(iVar3 + 0x20);
        fVar12 = *(float *)(iVar4 + 0x24) - *(float *)(iVar3 + 0x24);
        fVar9 = *(float *)(iVar4 + 0x28) - *(float *)(iVar3 + 0x28);
        fVar8 = *(float *)(iVar2 + 0x20) - *(float *)(iVar3 + 0x20);
        fVar10 = *(float *)(iVar2 + 0x24) - *(float *)(iVar3 + 0x24);
        fVar11 = *(float *)(iVar2 + 0x28) - *(float *)(iVar3 + 0x28);
        local_20 = fVar11 * fVar12 - fVar10 * fVar9;
        local_1c = fVar9 * fVar8 - fVar11 * fVar7;
        local_18 = fVar10 * fVar7 - fVar8 * fVar12;
        fVar7 = *(float *)(iVar3 + 0x20) - *(float *)(iVar4 + 0x20);
        fVar9 = *(float *)(iVar3 + 0x24) - *(float *)(iVar4 + 0x24);
        fVar11 = *(float *)(iVar3 + 0x28) - *(float *)(iVar4 + 0x28);
        fVar10 = *(float *)(iVar14 + 0x20) - *(float *)(iVar4 + 0x20);
        fVar12 = *(float *)(iVar14 + 0x24) - *(float *)(iVar4 + 0x24);
        fVar8 = *(float *)(iVar14 + 0x28) - *(float *)(iVar4 + 0x28);
        if ((0.0 < *(float *)(iVar13 + 0x28) * local_18 +
                   *(float *)(iVar13 + 0x24) * local_1c + *(float *)(iVar13 + 0x20) * local_20) &&
           (0.0 < *(float *)(iVar13 + 0x24) * (fVar11 * fVar10 - fVar8 * fVar7) +
                  *(float *)(iVar13 + 0x20) * (fVar8 * fVar9 - fVar12 * fVar11) +
                  *(float *)(iVar13 + 0x28) * (fVar12 * fVar7 - fVar9 * fVar10))) {
          *(int *)(local_38 + 0x30) = local_3c;
          *(int *)(iVar13 + 0x30) = local_3c;
          local_3c = local_3c + 1;
        }
        iVar14 = local_3c;
      }
      if (iVar13 != 0) {
        FUN_00b86bf0();
        iVar13 = local_30;
      }
    } while (((uint)&local_30 & -(uint)(iVar13 != 0)) != 0);
    in_ECX = local_34;
  }
  piVar1 = *(int **)(in_ECX + 0x1c);
  uVar5 = (uint)&local_34 & -(uint)(piVar1 != (int *)0x0);
  while (uVar5 != 0) {
    if (piVar1[0xc] == -1) {
      piVar1[0xc] = iVar14;
      iVar14 = iVar14 + 1;
    }
    piVar1 = (int *)*piVar1;
    uVar5 = (uint)&local_34 & -(uint)(piVar1 != (int *)0x0);
  }
  return iVar14;
}

