// rea decompile_all
// name: FUN_00e15e50
// address: 0xe15e50
// body: available
// range: 0xe15e50-0xe161ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e15e50(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  int local_54;
  int local_50;
  int local_4c;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x18);
  fVar2 = *(float *)(param_1 + 0x1e8);
  local_44 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    local_4c = 0;
    local_50 = 0;
    local_54 = 0;
    do {
      iVar7 = *(int *)(*(int *)(in_ECX + 4) + 0x4c) + local_50;
      pfVar5 = (float *)(*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x1c) + 0x8c) + local_4c);
      pfVar6 = (float *)(*(int *)(in_ECX + 0x20) + local_54);
      if (*(float *)(iVar7 + 200) <= 3141.5928) {
        if (*(float *)(iVar7 + 200) < -3141.5928) {
          fVar3 = *(float *)(iVar7 + 200) + 3141.5928;
          goto LAB_00e15ef0;
        }
      }
      else {
        fVar3 = *(float *)(iVar7 + 200) - 3141.5928;
LAB_00e15ef0:
        *(float *)(iVar7 + 200) = fVar3;
      }
      if (pfVar6[0x40] == 0.0) {
        *(undefined4 *)(iVar7 + 0xcc) = 0;
        *(undefined4 *)(iVar7 + 0xd0) = 0;
        *(undefined4 *)(iVar7 + 0xd4) = 0;
        *(undefined4 *)(iVar7 + 0xd8) = 0;
        *(undefined4 *)(iVar7 + 0xc4) = *(undefined4 *)(iVar7 + 0xc0);
      }
      else {
        fVar8 = (float10)FUN_00c347b0();
        local_40 = (float)(fVar8 * (float10)pfVar6[0x44]);
        local_3c = (float)((float10)pfVar6[0x45] * fVar8);
        local_38 = (float)((float10)pfVar6[0x46] * fVar8);
        local_34 = (float)(fVar8 * (float10)pfVar6[0x47]);
        fVar8 = (float10)FUN_00c347c0();
        pfVar1 = pfVar6 + 0x4c;
        local_40 = (float)((float10)pfVar6[0x48] * fVar8 + (float10)local_40);
        local_3c = (float)((float10)pfVar6[0x49] * fVar8 + (float10)local_3c);
        local_38 = (float)((float10)pfVar6[0x4a] * fVar8 + (float10)local_38);
        local_34 = (float)(fVar8 * (float10)pfVar6[0x4b] + (float10)local_34);
        FUN_00e15b40(&local_40,pfVar1,&local_20);
        fVar3 = *(float *)(iVar4 + 0x1ac);
        local_30 = local_40 * fVar3 + (pfVar6[0x4e] * local_1c - pfVar6[0x4d] * local_18);
        local_2c = local_3c * fVar3 + (*pfVar1 * local_18 - pfVar6[0x4e] * local_20);
        local_28 = local_38 * fVar3 + (pfVar6[0x4d] * local_20 - *pfVar1 * local_1c);
        if (*(char *)(pfVar6 + 9) == '\0') {
          *pfVar6 = *pfVar6 - ((local_30 * pfVar6[0x44] + pfVar6[0x45] * local_2c +
                               pfVar6[0x46] * local_28) / *pfVar5) * *(float *)(in_ECX + 0xc) *
                              fVar2;
        }
        fVar8 = (float10)FUN_00c347a0();
        *(float *)(iVar7 + 0xd0) = (float)(fVar8 / (float10)fVar2);
        *(float *)(iVar7 + 0xd8) =
             pfVar6[0x4a] * local_28 + pfVar6[0x49] * local_2c + pfVar6[0x48] * local_30;
        fVar8 = (float10)FUN_00c8bab0();
        *(float *)(iVar7 + 0xcc) =
             (float)(((float10)local_28 * (float10)local_28 +
                     (float10)local_2c * (float10)local_2c + (float10)local_30 * (float10)local_30)
                     * fVar8 * (float10)0.5 * (float10)0.001);
        FUN_00c347d0();
        fVar3 = ((*(float *)(iVar4 + 0x1b0) +
                 (pfVar6[0x4d] * *(float *)(iVar4 + 0x1c8) -
                 pfVar6[0x4e] * *(float *)(iVar4 + 0x1c4))) * pfVar6[0x44] +
                 pfVar6[0x45] *
                 (*(float *)(iVar4 + 0x1b4) +
                 (*(float *)(iVar4 + 0x1c0) * pfVar6[0x4e] - *(float *)(iVar4 + 0x1c8) * *pfVar1)) +
                pfVar6[0x46] *
                ((*pfVar1 * *(float *)(iVar4 + 0x1c4) - *(float *)(iVar4 + 0x1c0) * pfVar6[0x4d]) +
                *(float *)(iVar4 + 0x1b8))) / *pfVar5;
        *(float *)(iVar7 + 0xc4) = fVar3;
        *(float *)(iVar7 + 0xd4) = (*pfVar6 - fVar3) * *pfVar5;
      }
      local_54 = local_54 + 0x140;
      *(float *)(iVar7 + 0xc0) = *pfVar6;
      local_50 = local_50 + 0xe0;
      local_4c = local_4c + 0x28;
      local_44 = local_44 + 1;
      *(float *)(iVar7 + 200) = *pfVar6 * fVar2 + *(float *)(iVar7 + 200);
    } while (local_44 < *(int *)(in_ECX + 0x24));
  }
  return;
}

