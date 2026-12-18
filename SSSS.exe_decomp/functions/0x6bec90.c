// rea decompile_all
// name: FUN_006bec90
// address: 0x6bec90
// body: available
// range: 0x6bec90-0x6bed6a inclusive
// range: 0x6bed70-0x6bee21 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_006bec90(undefined4 *param_1,float param_2)

{
  float10 fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  undefined4 uVar9;
  
  iVar2 = (int)param_2;
  uVar7 = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0;
  iVar3 = FUN_00607c90();
  if (iVar3 == 0) {
    return param_1;
  }
  uVar9 = 0x1a;
  FUN_00506da0(0x1a);
  iVar3 = FUN_00506c10(uVar9);
  if (iVar3 == 0) {
    return param_1;
  }
  uVar4 = FUN_0053be20(iVar3,param_2);
  param_2 = 0.0;
  if (uVar4 != 0) {
    do {
      iVar5 = FUN_0053be70(iVar3,iVar2,uVar7);
      if (((iVar2 != 0) && (2 < iVar2 - 2U)) ||
         ((1.1920929e-07 < *(float *)(iVar5 + 0xc) &&
          (iVar6 = FUN_00722a50(*(int *)(iVar5 + 4) + -1), iVar6 == 0)))) {
        param_2 = *(float *)(iVar5 + 0xc) + param_2;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4);
  }
  FUN_00722050();
  fVar8 = (float10)FUN_00721f20();
  fVar1 = (float10)param_2;
  uVar7 = 0;
  param_2 = 0.0;
  if (uVar4 != 0) {
    while ((((iVar5 = FUN_0053be70(iVar3,iVar2,uVar7), iVar2 == 0 || (iVar2 - 2U < 3)) &&
            ((*(float *)(iVar5 + 0xc) <= 1.1920929e-07 ||
             (iVar6 = FUN_00722a50(*(int *)(iVar5 + 4) + -1), iVar6 != 0)))) ||
           ((param_2 = *(float *)(iVar5 + 0xc) + param_2, uVar7 != uVar4 - 1 &&
            (param_2 <= (float)(fVar8 * fVar1 - (float10)0.0001)))))) {
      uVar7 = uVar7 + 1;
      if (uVar4 <= uVar7) {
        return param_1;
      }
    }
    switch(iVar2) {
    case 0:
    case 2:
    case 3:
    case 4:
      uVar9 = *(undefined4 *)(iVar5 + 4);
      *param_1 = 1;
      param_1[1] = uVar9;
      return param_1;
    case 1:
    case 5:
    case 6:
    case 7:
      uVar9 = *(undefined4 *)(iVar5 + 8);
      *param_1 = 2;
      param_1[1] = uVar9;
    }
  }
  return param_1;
}

