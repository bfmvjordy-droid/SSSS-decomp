// rea decompile_all
// name: FUN_00efb400
// address: 0xefb400
// body: available
// range: 0xefb400-0xefb6a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efb400(float *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5)

{
  float fVar1;
  short *psVar2;
  short *psVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_1c;
  
  puVar5 = param_2;
  if (param_3[1] == 0) {
    fVar1 = *(float *)(*param_4 + 4);
  }
  else if (param_4[1] == 0) {
    fVar1 = *(float *)(*param_3 + 4);
  }
  else {
    fVar1 = *(float *)(*param_4 + 4);
    if (*(float *)(*param_3 + 4) <= *(float *)(*param_4 + 4)) {
      fVar1 = *(float *)(*param_3 + 4);
    }
  }
  psVar2 = (short *)param_2[1];
  local_1c = 0;
  if (0 < param_3[1]) {
    do {
      fVar4 = *(float *)(*param_3 + 4 + local_1c * 8) - fVar1;
      if (*param_1 < fVar4) break;
      psVar3 = *(short **)(*param_3 + local_1c * 8);
      fVar4 = fVar4 + (float)param_2[4];
      uVar7 = (uint)*(ushort *)*param_2;
      iVar8 = 0;
      if (0 < param_5[1]) {
        puVar6 = (undefined4 *)*param_5;
        do {
          if (((*(short *)*puVar6 == *psVar3) && (*(short *)puVar6[1] == *psVar2)) &&
             (puVar6[3] == uVar7)) {
            puVar6 = (undefined4 *)(*param_5 + iVar8 * 0x14);
            if (*(float *)(*param_5 + 0x10 + iVar8 * 0x14) < fVar4) {
              *puVar6 = psVar3;
              puVar6[1] = psVar2;
              puVar6[2] = param_2;
              puVar6[3] = uVar7;
              puVar6[4] = fVar4;
            }
            goto LAB_00efb556;
          }
          iVar8 = iVar8 + 1;
          puVar6 = puVar6 + 5;
        } while (iVar8 < param_5[1]);
      }
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_5,0x14);
      }
      puVar6 = (undefined4 *)(*param_5 + param_5[1] * 0x14);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = psVar3;
        puVar6[1] = psVar2;
        puVar6[2] = param_2;
        puVar6[3] = uVar7;
        puVar6[4] = fVar4;
      }
      param_5[1] = param_5[1] + 1;
LAB_00efb556:
      local_1c = local_1c + 1;
    } while (local_1c < param_3[1]);
  }
  psVar2 = (short *)*param_2;
  param_2 = (undefined4 *)0x0;
  if (0 < param_4[1]) {
    while( true ) {
      fVar4 = *(float *)(*param_4 + 4 + (int)param_2 * 8) - fVar1;
      if (*param_1 < fVar4) break;
      psVar3 = *(short **)(*param_4 + (int)param_2 * 8);
      fVar4 = fVar4 + (float)puVar5[4];
      uVar9 = (uint)*(ushort *)puVar5[1];
      uVar7 = param_5[1];
      iVar8 = 0;
      if (0 < (int)uVar7) {
        puVar6 = (undefined4 *)*param_5;
        do {
          if (((*(short *)*puVar6 == *psVar2) && (*(short *)puVar6[1] == *psVar3)) &&
             (puVar6[3] == uVar9)) {
            puVar6 = (undefined4 *)(*param_5 + iVar8 * 0x14);
            if (*(float *)(*param_5 + 0x10 + iVar8 * 0x14) < fVar4) {
              *puVar6 = psVar2;
              puVar6[1] = psVar3;
              puVar6[2] = puVar5;
              puVar6[3] = uVar9;
              puVar6[4] = fVar4;
            }
            goto LAB_00efb650;
          }
          iVar8 = iVar8 + 1;
          puVar6 = puVar6 + 5;
        } while (iVar8 < (int)uVar7);
      }
      if (uVar7 == (param_5[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_5,0x14);
      }
      puVar6 = (undefined4 *)(*param_5 + param_5[1] * 0x14);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = psVar2;
        puVar6[1] = psVar3;
        puVar6[2] = puVar5;
        puVar6[3] = uVar9;
        puVar6[4] = fVar4;
      }
      param_5[1] = param_5[1] + 1;
LAB_00efb650:
      param_2 = (undefined4 *)((int)param_2 + 1);
      if (param_4[1] <= (int)param_2) {
        return;
      }
    }
  }
  return;
}

