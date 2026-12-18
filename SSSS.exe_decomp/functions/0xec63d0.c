// rea decompile_all
// name: FUN_00ec63d0
// address: 0xec63d0
// body: available
// range: 0xec63d0-0xec65fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec63d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int local_44;
  int local_40;
  undefined1 local_38 [4];
  int *local_34;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = (float)param_1[4];
  local_1c = (float)param_1[5];
  local_18 = (float)param_1[6];
  local_14 = (float)param_1[7];
  iVar1 = *(int *)(param_2 + 0xc);
  iVar7 = *param_1 * param_1[1] + iVar1;
  piVar11 = (int *)(param_2 + 8);
  uVar10 = *(uint *)(param_2 + 0x10) & 0x3fffffff;
  local_34 = piVar11;
  if ((int)uVar10 < iVar7) {
    iVar12 = uVar10 * 2;
    if (iVar7 < iVar12) {
      iVar7 = iVar12;
    }
    FUN_009afb80(local_38,&PTR_vftable_01b05524,piVar11,iVar7,0x10);
  }
  iVar7 = (param_1[1] * 2 + -2) * (*param_1 + -1) + *(int *)(param_2 + 0x18);
  piVar13 = (int *)(param_2 + 0x14);
  uVar10 = *(uint *)(param_2 + 0x1c) & 0x3fffffff;
  if ((int)uVar10 < iVar7) {
    iVar12 = uVar10 * 2;
    if (iVar7 < iVar12) {
      iVar7 = iVar12;
    }
    FUN_009afb80(local_38,&PTR_vftable_01b05524,piVar13,iVar7,0x10);
  }
  local_44 = 0;
  if (0 < *param_1) {
    do {
      local_40 = 0;
      if (0 < param_1[1]) {
        fVar3 = local_14;
        fVar4 = local_18;
        fVar5 = local_1c;
        fVar6 = local_20;
        do {
          iVar7 = piVar11[1];
          piVar11[1] = iVar7 + 1;
          pfVar8 = (float *)(iVar7 * 0x10 + *piVar11);
          *pfVar8 = fVar6;
          pfVar8[1] = fVar5;
          pfVar8[2] = fVar4;
          pfVar8[3] = fVar3;
          if ((0 < local_44) && (0 < local_40)) {
            iVar12 = param_1[1];
            iVar7 = *(int *)(param_2 + 0x18);
            iVar9 = iVar12 * local_44 + local_40 + iVar1;
            *(int *)(param_2 + 0x18) = iVar7 + 1;
            piVar11 = (int *)(iVar7 * 0x10 + *piVar13);
            piVar11[1] = iVar9 + -1;
            iVar12 = iVar9 - iVar12;
            *piVar11 = iVar9;
            iVar7 = iVar12 + -1;
            piVar11[2] = iVar7;
            piVar11[3] = param_3;
            iVar2 = *(int *)(param_2 + 0x18);
            *(int *)(param_2 + 0x18) = iVar2 + 1;
            piVar11 = (int *)(iVar2 * 0x10 + *piVar13);
            piVar11[2] = iVar9;
            *piVar11 = iVar7;
            piVar11[1] = iVar12;
            piVar11[3] = param_3;
            piVar11 = local_34;
          }
          fVar6 = fVar6 + (float)param_1[0xc];
          local_40 = local_40 + 1;
          fVar5 = (float)param_1[0xd] + fVar5;
          fVar4 = (float)param_1[0xe] + fVar4;
          fVar3 = (float)param_1[0xf] + fVar3;
        } while (local_40 < param_1[1]);
      }
      local_20 = local_20 + (float)param_1[8];
      local_44 = local_44 + 1;
      local_1c = (float)param_1[9] + local_1c;
      local_18 = (float)param_1[10] + local_18;
      local_14 = (float)param_1[0xb] + local_14;
    } while (local_44 < *param_1);
  }
  return;
}

