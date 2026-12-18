// rea decompile_all
// name: FUN_00454e60
// address: 0x454e60
// body: available
// range: 0x454e60-0x4550b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00454e60(int param_1)

{
  short sVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar10;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_14;
  int local_10;
  float local_c;
  int local_8;
  
  if (*(int *)(unaff_ESI + 0x6c) == 0) {
    if ((*(uint *)(unaff_ESI + 0x70) & 0x10000) != 0) {
      return;
    }
  }
  else if ((*(uint *)(unaff_ESI + 0x70) & 0x200) != 0) goto LAB_00454e8f;
  *(int *)(unaff_ESI + 0x58) = *(int *)(unaff_ESI + 0x58) + param_1;
LAB_00454e8f:
  sVar1 = *(short *)(*(int *)(unaff_ESI + 0x7c) + 0x6e);
  if (sVar1 < 2) {
    local_8 = (int)sVar1;
  }
  else {
    local_8 = 2;
  }
  local_14 = 0;
  if (0 < local_8) {
    fVar10 = (float10)0;
    iVar6 = 0xe4;
    fVar7 = (float10)1.0;
    fVar8 = (float10)1.52587890625e-05;
    fVar9 = (float10)0;
    do {
      iVar4 = *(int *)(unaff_ESI + 0x7c);
      if ((((*(int *)(iVar4 + 0x70) == 0) || (*(short *)(iVar4 + 0x6e) <= local_14)) ||
          (iVar5 = *(int *)(*(int *)(iVar4 + 0x70) + iVar4 + local_14 * 4), iVar5 == 0)) ||
         (iVar5 = iVar5 + iVar4, iVar5 == 0)) {
        return;
      }
      sVar1 = *(short *)(iVar5 + 10);
      local_28 = (float)fVar10;
      local_24 = (float)fVar10;
      local_20 = (float)fVar7;
      local_1c = (float)fVar7;
      if (sVar1 == 0) {
        local_28 = *(float *)(iVar5 + 0xc);
        local_24 = *(float *)(iVar5 + 0x10);
        local_20 = *(float *)(iVar5 + 0x14);
        local_1c = *(float *)(iVar5 + 0x18);
      }
      else if (sVar1 == 1) {
        uVar2 = *(uint *)(unaff_ESI + 0x58);
        local_28 = (float)((float10)(float)((float10)(uVar2 & 0xffff) * fVar8 +
                                           (float10)((int)uVar2 >> 0x10)) *
                           (float10)*(float *)(iVar5 + 0xc) + fVar9);
        local_24 = (float)((float10)(float)((float10)(uVar2 & 0xffff) * fVar8 +
                                           (float10)((int)uVar2 >> 0x10)) *
                           (float10)*(float *)(iVar5 + 0x10) + fVar9);
      }
      else if (sVar1 == 2) {
        iVar4 = FUN_00454b70(iVar5 + 0xc,*(undefined4 *)(unaff_ESI + 0x58));
        fVar7 = extraout_ST0;
        fVar8 = extraout_ST1;
        if (iVar4 != 0) {
          local_28 = *(float *)(iVar4 + 4);
          local_24 = *(float *)(iVar4 + 8);
          local_20 = *(float *)(iVar4 + 0xc);
          local_1c = *(float *)(iVar4 + 0x10);
        }
      }
      local_c = local_1c;
      if ((*(uint *)(unaff_ESI + 0x70) & 0x20000) == 0) {
        local_c = local_1c / (float)(*(short *)(unaff_ESI + 100) + -1);
      }
      iVar4 = (int)*(short *)(unaff_ESI + 100);
      local_10 = 0;
      if (0 < iVar4) {
        do {
          if ((local_10 < 0) || (iVar4 <= local_10)) {
            iVar4 = 0;
          }
          else {
            iVar4 = (((*(short *)(unaff_ESI + 0x66) - local_10) + (int)*(short *)(unaff_ESI + 0x68))
                    % (int)*(short *)(unaff_ESI + 0x68)) * 0x140 + *(int *)(unaff_ESI + 0x5c);
          }
          iVar5 = local_10 + 1;
          *(float *)(iVar6 + -4 + iVar4) = local_28;
          fVar3 = (float)local_10 * local_c + local_24;
          *(float *)(iVar6 + iVar4) = fVar3;
          *(float *)(iVar6 + 0x10 + iVar4) = fVar3;
          *(float *)(iVar6 + 0xc + iVar4) = local_28 + local_20;
          iVar4 = (int)*(short *)(unaff_ESI + 100);
          local_10 = iVar5;
        } while (iVar5 < iVar4);
        fVar9 = (float10)0;
        fVar8 = (float10)1.52587890625e-05;
      }
      local_14 = local_14 + 1;
      iVar6 = iVar6 + 8;
    } while (local_14 < local_8);
  }
  return;
}

