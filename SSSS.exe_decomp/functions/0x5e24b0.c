// rea decompile_all
// name: FUN_005e24b0
// address: 0x5e24b0
// body: available
// range: 0x5e24b0-0x5e27ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e24b0(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 *local_c;
  undefined4 *local_8;
  
  *(undefined4 *)(in_ECX + 0x3a0) = 0;
  *(undefined4 *)(in_ECX + 0x3a4) = 0;
  local_8 = (undefined4 *)(in_ECX + 0x178);
  *(undefined4 *)(in_ECX + 0x3a8) = 0;
  *(undefined4 *)(in_ECX + 0x3ac) = 0;
  *(undefined4 *)(in_ECX + 0x3b0) = 0;
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x178) + 0x78))();
  *(float *)(in_ECX + 0x3b0) = (float)fVar5;
  fVar5 = (float10)FUN_00543a90();
  *(float *)(in_ECX + 0x3a8) = (float)fVar5;
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x38c)) {
    local_c = (undefined4 *)(in_ECX + 0x300);
    do {
      iVar3 = FUN_005e1a50(iVar4);
      if (*(int *)(iVar3 + 0x2c) == 0) {
        iVar3 = FUN_005e1a50(iVar4);
        iVar3 = *(int *)(iVar3 + 0x1c);
      }
      else {
        FUN_005e1a50(iVar4);
        iVar3 = FUN_0044ad40();
      }
      if (iVar3 == 0) {
        fVar5 = (float10)FUN_00543a90();
      }
      else {
        FUN_00543a90();
        FUN_00543a90();
        fVar6 = (float10)FUN_00543a90();
        piVar2 = *(int **)(in_ECX + 0x340);
        fVar7 = (float10)(**(code **)(*(int *)local_c[-1] + 0x74))();
        fVar8 = (float10)(**(code **)(*piVar2 + 0x74))();
        fVar9 = (float10)(**(code **)(*(int *)*local_c + 0x74))();
        fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x350) + 0x74))();
        fVar5 = fVar5 + (float10)(float)(fVar9 + (float10)(float)((float10)(float)fVar6 +
                                                                  (float10)(float)fVar6 +
                                                                 fVar8 + (float10)(float)fVar7));
      }
      if ((float10)*(float *)(in_ECX + 0x3a8) < fVar5) {
        *(float *)(in_ECX + 0x3a8) = (float)fVar5;
      }
      fVar5 = (float10)(**(code **)(*(int *)*local_8 + 0x78))();
      local_c = local_c + 2;
      iVar4 = iVar4 + 1;
      local_8 = local_8 + 1;
      *(float *)(in_ECX + 0x3ac) = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x3ac));
    } while (iVar4 < *(int *)(in_ECX + 0x38c));
  }
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
  fVar1 = *(float *)(in_ECX + 0x3a8);
  fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x340) + 0x74))();
  *(float *)(in_ECX + 0x3a0) =
       (float)(fVar6 + (float10)(float)(fVar5 + fVar5 + (float10)fVar1) +
              (float10)*(float *)(in_ECX + 0x3a0));
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x344) + 0x78))();
  fVar1 = *(float *)(in_ECX + 0x3ac);
  fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x174) + 0x78))();
  fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x348) + 0x78))();
  fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x34c) + 0x78))();
  *(float *)(in_ECX + 0x3a4) =
       (float)(fVar8 + (float10)(float)(fVar7 + (float10)(float)(fVar6 + (float10)(float)(fVar5 + (
                                                  float10)fVar1))) +
              (float10)*(float *)(in_ECX + 0x3a4));
  if (480.0 < *(float *)(in_ECX + 0x3a0)) {
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x340) + 0x74))();
    fVar1 = *(float *)(in_ECX + 0x3a8);
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x2fc) + 0x74))();
    fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x300) + 0x74))();
    fVar7 = (float10)(float)((float10)(float)((float10)fVar1 - fVar5) - fVar6) - fVar7;
  }
  else {
    *(undefined4 *)(in_ECX + 0x3a0) = 0x43f00000;
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x33c) + 0x74))();
    fVar1 = *(float *)(in_ECX + 0x3a0);
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x340) + 0x74))();
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x2fc) + 0x74))();
    fVar9 = (float10)(**(code **)(**(int **)(in_ECX + 0x300) + 0x74))();
    fVar7 = (float10)(**(code **)(**(int **)(in_ECX + 0x350) + 0x74))();
    fVar7 = (float10)(float)((float10)(float)((float10)(float)((float10)(float)((float10)fVar1 -
                                                                               (fVar5 + fVar5)) -
                                                              fVar6) - fVar8) - fVar9) - fVar7;
  }
  *(float *)(in_ECX + 0x3b4) = (float)(fVar7 * (float10)0.5);
  if (*(float *)(in_ECX + 0x3a4) <= 164.0) {
    *(undefined4 *)(in_ECX + 0x3a4) = 0x43240000;
    return;
  }
  return;
}

