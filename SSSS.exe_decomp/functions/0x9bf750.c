// rea decompile_all
// name: FUN_009bf750
// address: 0x9bf750
// body: available
// range: 0x9bf750-0x9bf76c inclusive
// range: 0x9bf770-0x9bf8e6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bf750(int param_1,float param_2,float param_3,int param_4,int param_5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *unaff_ESI;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  int local_54;
  double local_50;
  
  piVar5 = *(int **)(param_1 + 0x60);
  iVar7 = *piVar5;
  iVar3 = 0;
  if (iVar7 != 0) {
    piVar6 = piVar5;
    do {
      if (*(short *)(iVar7 + 0x88) != 2) break;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 1;
      if (*(int *)(param_1 + 100) <= iVar3) {
        iVar7 = 0;
        break;
      }
      iVar7 = *piVar6;
    } while (iVar7 != 0);
  }
  iVar3 = piVar5[*(int *)(param_1 + 100) + -1];
  iVar4 = *(int *)(param_1 + 100) + -1;
  if (iVar3 != 0) {
    piVar5 = piVar5 + iVar4;
    while (*(short *)(iVar3 + 0x88) == 2) {
      piVar5 = piVar5 + -1;
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        return;
      }
      iVar3 = *piVar5;
      if (iVar3 == 0) {
        return;
      }
    }
    if (iVar7 != 0) {
      dVar1 = *(double *)(iVar7 + 0x70);
      fVar8 = (float10)0;
      local_50 = (double)fVar8;
      local_54 = param_4;
      while ((local_54 != 0 && (fVar8 < (float10)((float)dVar1 - param_2)))) {
        fVar8 = fVar8 + (float10)param_3;
        local_50 = (double)fVar8;
        if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524);
          fVar8 = (float10)local_50;
        }
        *(undefined4 *)(*unaff_ESI + unaff_ESI[1] * 4) = 0;
        unaff_ESI[1] = unaff_ESI[1] + 1;
        local_54 = local_54 + -1;
      }
      fVar9 = ((float10)*(float *)(iVar3 + param_5 * 4) + (float10)*(double *)(iVar3 + 0x70)) -
              (float10)param_2;
      dVar1 = (double)fVar9;
      dVar2 = *(double *)(iVar7 + 0x70);
      iVar7 = 0;
      *(double *)(param_1 + 0x70) = dVar2;
      *(float *)(param_1 + param_5 * 4) =
           (float)((((float10)param_2 + fVar9) - (float10)dVar2) + (float10)1.0);
      if (local_54 != 0) {
        while (fVar8 < fVar9) {
          iVar7 = FUN_009bf240(param_1,iVar7,(double)(fVar8 + (float10)param_2),param_5);
          if (iVar7 != 0) {
            if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524);
            }
            *(int *)(*unaff_ESI + unaff_ESI[1] * 4) = iVar7;
            unaff_ESI[1] = unaff_ESI[1] + 1;
          }
          local_54 = local_54 + -1;
          fVar8 = (float10)param_3 + (float10)local_50;
          local_50 = (double)fVar8;
          if (local_54 == 0) {
            return;
          }
          fVar9 = (float10)dVar1;
        }
      }
    }
  }
  return;
}

