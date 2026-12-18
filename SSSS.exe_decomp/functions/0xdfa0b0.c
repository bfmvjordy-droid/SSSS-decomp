// rea decompile_all
// name: FUN_00dfa0b0
// address: 0xdfa0b0
// body: available
// range: 0xdfa0b0-0xdfa3b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfa0b0(undefined4 param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  
  iVar3 = *(int *)(*param_3 + 0x10);
  iVar7 = *(int *)(*param_3 + 0x14);
  if (*(char *)(iVar3 + 0x18) == '\x01') {
    iVar6 = *(char *)(iVar3 + 0x10) + iVar3;
  }
  else {
    iVar6 = 0;
  }
  if (iVar6 == *(int *)(param_2 + 0x10)) {
    fVar1 = DAT_01b055d0;
    if (*(char *)(iVar7 + 0x18) == '\x01') {
      iVar7 = *(char *)(iVar7 + 0x10) + iVar7;
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    if (*(char *)(iVar3 + 0x18) == '\x01') {
      iVar7 = *(char *)(iVar3 + 0x10) + iVar3;
    }
    else {
      iVar7 = 0;
    }
    fVar1 = DAT_01b055f0;
  }
  cVar2 = *(char *)(iVar7 + 0xe8);
  if (((cVar2 == '\x05') || (cVar2 == '\x04')) || (cVar2 == '\a')) {
    return;
  }
  fVar10 = 0.0;
  if (*(float *)(param_2 + 0x60) <= 0.0) {
    FUN_00ca0d60(param_4,iVar7,*(undefined4 *)(*(int *)(param_2 + 0x10) + 200),&DAT_01b055e0);
    return;
  }
  iVar3 = param_5[1];
  local_30 = 0.0;
  local_2c = 0.0;
  iVar7 = 0;
  local_28 = 0.0;
  fVar4 = fVar10;
  fVar5 = fVar10;
  if (0 < iVar3) {
    do {
      iVar6 = (**(code **)(*param_4 + 0x30))(*(undefined2 *)(*param_5 + iVar7 * 2));
      iVar7 = iVar7 + 1;
      local_30 = *(float *)(iVar6 + 0x10) + local_30;
      local_2c = *(float *)(iVar6 + 0x14) + local_2c;
      local_28 = *(float *)(iVar6 + 0x18) + local_28;
      fVar10 = local_28;
      fVar4 = local_30;
      fVar5 = local_2c;
    } while (iVar7 < iVar3);
  }
  fVar9 = 0.0;
  fVar4 = fVar1 * fVar4;
  fVar5 = fVar5 * fVar1;
  fVar10 = fVar10 * fVar1;
  fVar1 = *(float *)(*(int *)(param_2 + 0x10) + 0x1ac);
  fVar8 = fVar9;
  if (fVar1 != 0.0) {
    fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
    fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
    fVar8 = fVar8 * (2.0 - fVar8 * fVar1);
  }
  fVar1 = fVar10 * fVar10 + fVar5 * fVar5 + fVar4 * fVar4;
  if (fVar1 <= 0.0) {
    fVar1 = *(float *)(param_2 + 0x58) * *(float *)(param_2 + 0x58) +
            *(float *)(param_2 + 0x50) * *(float *)(param_2 + 0x50) +
            *(float *)(param_2 + 0x54) * *(float *)(param_2 + 0x54);
    if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
      fVar9 = SQRT(fVar1);
    }
    fVar8 = fVar8 * fVar9;
  }
  else {
    fVar9 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar9 = (2.0 - fVar9 * fVar1) * fVar9;
    fVar9 = (2.0 - fVar9 * fVar1) * fVar9;
    fVar8 = fVar9 * (2.0 - fVar9 * fVar1) *
            fVar8 * (*(float *)(param_2 + 0x54) * fVar5 + *(float *)(param_2 + 0x50) * fVar4 +
                    *(float *)(param_2 + 0x58) * fVar10);
  }
  fVar1 = *(float *)(param_2 + 0x60);
  fStack_20 = DAT_01b055f0;
  uStack_18 = DAT_01b055f8;
  uStack_1c = DAT_01b055f4;
  fStack_14 = DAT_01b055fc;
  if (fVar1 < fVar8) {
    fVar10 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
    fVar10 = (2.0 - fVar10 * fVar1) * fVar10;
    fStack_14 = (2.0 - fVar10 * fVar1) * fVar10 * fVar8;
  }
  FUN_00ca0d60(param_4,*(int *)(param_2 + 0x10),*(undefined4 *)(*(int *)(param_2 + 0x10) + 200),
               &fStack_20);
  return;
}

