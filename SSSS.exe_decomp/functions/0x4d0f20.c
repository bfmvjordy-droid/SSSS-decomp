// rea decompile_all
// name: FUN_004d0f20
// address: 0x4d0f20
// body: available
// range: 0x4d0f20-0x4d10b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004d0f20(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar3 = unaff_EDI[3];
  param_2 = param_1[8] + param_2;
  fVar5 = param_1[3];
  fVar8 = *unaff_EDI - *param_1;
  fVar9 = unaff_EDI[1] - param_1[1];
  fVar10 = unaff_EDI[2] - param_1[2];
  local_20 = param_1[4] - *param_1;
  fStack_1c = param_1[5] - param_1[1];
  fStack_18 = param_1[6] - param_1[2];
  fStack_14 = param_1[7] - param_1[3];
  fVar7 = (float10)FUN_0041c000(&local_20);
  fVar1 = (float)fVar7;
  fVar4 = fVar10 * fStack_18 + fVar9 * fStack_1c + local_20 * fVar8;
  *unaff_ESI = fVar8 - fVar4 * local_20;
  unaff_ESI[1] = fVar9 - fVar4 * fStack_1c;
  unaff_ESI[2] = fVar10 - fVar4 * fStack_18;
  unaff_ESI[3] = (fVar3 - fVar5) - fVar4 * fStack_14;
  fVar7 = (float10)FUN_0041c000(unaff_ESI);
  fVar2 = (float)fVar7;
  if (((param_2 <= fVar2) || (fVar4 <= 0.0)) ||
     (uVar6 = CONCAT22(extraout_var,
                       (ushort)(fVar1 < fVar4) << 8 | (ushort)(NAN(fVar1) || NAN(fVar4)) << 10 |
                       (ushort)(fVar1 == fVar4) << 0xe), fVar1 < fVar4 != 0 || (fVar1 == fVar4) != 0
     )) {
    *unaff_ESI = fVar8;
    unaff_ESI[1] = fVar9;
    unaff_ESI[2] = fVar10;
    unaff_ESI[3] = fVar3 - fVar5;
    fVar7 = (float10)FUN_0041c000(unaff_ESI);
    fVar2 = (float)fVar7;
    uVar6 = CONCAT22(extraout_var_00,
                     (ushort)(param_2 < fVar2) << 8 | (ushort)(NAN(param_2) || NAN(fVar2)) << 10 |
                     (ushort)(param_2 == fVar2) << 0xe);
    if (param_2 < fVar2 != 0 || (param_2 == fVar2) != 0) {
      local_20 = *unaff_EDI;
      fStack_1c = unaff_EDI[1];
      fStack_18 = unaff_EDI[2];
      fStack_14 = unaff_EDI[3];
      fVar1 = param_1[5];
      fVar2 = param_1[6];
      fVar3 = param_1[7];
      *unaff_ESI = local_20 - param_1[4];
      unaff_ESI[1] = fStack_1c - fVar1;
      unaff_ESI[2] = fStack_18 - fVar2;
      unaff_ESI[3] = fStack_14 - fVar3;
      fVar7 = (float10)FUN_0041c000(unaff_ESI);
      fVar2 = (float)fVar7;
      uVar6 = CONCAT22(extraout_var_01,
                       (ushort)(param_2 < fVar2) << 8 | (ushort)(NAN(param_2) || NAN(fVar2)) << 10 |
                       (ushort)(param_2 == fVar2) << 0xe);
      if (param_2 < fVar2 || (param_2 == fVar2) != 0) {
        return uVar6;
      }
    }
  }
  unaff_ESI[4] = param_2 - fVar2;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

