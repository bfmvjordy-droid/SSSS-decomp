// rea decompile_all
// name: FUN_00454cc0
// address: 0x454cc0
// body: available
// range: 0x454cc0-0x454e58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00454cc0(int param_1,int param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST1;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  int local_10;
  int local_c;
  
  iVar3 = (int)*(short *)(param_2 + 2);
  local_c = 0;
  if (0 < iVar3) {
    fVar9 = (float10)1.52587890625e-05;
    local_10 = 0;
    do {
      if (((*(int *)(param_2 + 4) == 0) || (iVar3 <= local_c)) ||
         (iVar3 = local_10 + *(int *)(param_2 + 4), iVar3 == 0)) {
        pbVar7 = (byte *)0x0;
      }
      else {
        pbVar7 = (byte *)(iVar3 + param_2);
      }
      iVar3 = *(int *)(param_3 + (uint)*pbVar7 * 4);
      if ((*(byte *)(param_2 + 1) & 0x10) != 0) {
        if (*(int *)(pbVar7 + 8) == 0) {
          pbVar4 = (byte *)0x0;
        }
        else {
          pbVar4 = pbVar7 + *(int *)(pbVar7 + 8);
        }
        sVar1 = *(short *)(pbVar4 + (uint)*(ushort *)(pbVar7 + 6) * 2 + -2);
        if (sVar1 * 0x10000 < iVar3) {
          iVar3 = iVar3 + (short)(((short)((uint)iVar3 >> 0x10) / sVar1) * sVar1) * -0x10000;
        }
      }
      pbVar4 = (byte *)0x0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      fVar10 = (float10)FUN_00455350(&local_24,iVar3);
      if (*(int *)(pbVar7 + 0xc) != 0) {
        pbVar4 = pbVar7 + *(int *)(pbVar7 + 0xc);
      }
      uVar2 = *(ushort *)(pbVar7 + 2);
      uVar8 = uVar2 & 0xf;
      if ((uVar2 & 0xf0) == 0) {
        *(undefined4 *)(param_1 + (uVar8 + (uint)pbVar7[1] * 4) * 4) =
             *(undefined4 *)(pbVar4 + local_24 * 4);
      }
      else if ((uVar2 & 0xf0) == 0x10) {
        uVar5 = *(int *)(param_3 + (uint)*pbVar7 * 4) - local_1c;
        uVar6 = local_18 - local_1c;
        if (uVar6 == 0) {
          fVar11 = extraout_ST1;
        }
        else {
          fVar11 = (float10)(float)((float10)(uVar5 & 0xffff) * fVar9 +
                                   (float10)((int)uVar5 >> 0x10)) /
                   (float10)(float)((float10)(uVar6 & 0xffff) * fVar9 +
                                   (float10)((int)uVar6 >> 0x10));
        }
        local_14 = (float)((float10)(float)fVar11 * (float10)*(float *)(pbVar4 + local_20 * 4) +
                          (fVar10 - (float10)(float)fVar11) *
                          (float10)*(float *)(pbVar4 + local_24 * 4));
        *(float *)(param_1 + (uVar8 + (uint)pbVar7[1] * 4) * 4) = local_14;
      }
      iVar3 = (int)*(short *)(param_2 + 2);
      local_10 = local_10 + 0x10;
      local_c = local_c + 1;
    } while (local_c < iVar3);
  }
  return;
}

