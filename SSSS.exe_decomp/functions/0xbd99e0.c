// rea decompile_all
// name: FUN_00bd99e0
// address: 0xbd99e0
// body: available
// range: 0xbd99e0-0xbd9a6d inclusive
// range: 0xbd9a70-0xbd9c04 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00bd99e0(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  int extraout_ECX;
  char cVar11;
  char extraout_DL;
  uint uVar12;
  float *pfVar13;
  float10 fVar14;
  char cStack_6d;
  undefined4 uStack_6c;
  undefined4 *local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  float local_54 [20];
  
  piVar7 = (int *)FUN_00bd9780();
  local_60 = param_1 >> 1 & 0x7fff;
  local_64 = param_1 >> 0x10;
  uVar12 = 0;
  if (param_2 == (undefined4 *)0x0) {
    local_68 = (undefined4 *)0x0;
    pfVar13 = local_54 + 3;
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x10);
    param_2[1] = 0xffff0001;
    *(undefined2 *)(param_2 + 2) = 0x402;
    param_2[4] = uVar1;
    *(undefined2 *)((int)param_2 + 10) = 0;
    param_2[3] = 0;
    *param_2 = hkpTriangleShape::vftable;
    *(undefined2 *)(param_2 + 5) = 0;
    *(undefined1 *)((int)param_2 + 0x16) = 6;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    local_68 = param_2;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
    pfVar13 = local_54 + 3;
  }
  while( true ) {
    local_5c = ((int)uVar12 >> 1) + local_60;
    local_58 = (uVar12 & 1) + local_64;
    pcVar2 = *(code **)(*piVar7 + 0x54);
    pfVar13[-2] = (float)local_5c;
    fVar14 = (float10)(*pcVar2)(local_5c,local_58);
    pfVar13[-1] = (float)fVar14;
    uVar12 = uVar12 + 1;
    *pfVar13 = (float)local_58;
    pfVar13[1] = 0.0;
    pfVar13[-2] = (float)piVar7[0x10] * pfVar13[-2];
    pfVar13[-1] = pfVar13[-1] * (float)piVar7[0x11];
    *pfVar13 = *pfVar13 * (float)piVar7[0x12];
    pfVar13[1] = (float)piVar7[0x13] * pfVar13[1];
    if (3 < (int)uVar12) break;
    pfVar13 = pfVar13 + 4;
  }
  (**(code **)(*piVar7 + 0x58))((int)&uStack_6c + 3);
  iVar5 = local_58;
  uVar12 = (uint)(cStack_6d != '\0');
  param_1 = param_1 & 1;
  uVar9 = ~uVar12 & param_1;
  *(float *)(uStack_6c + 0x20) = local_54[uVar9 * 0xc];
  *(float *)(uStack_6c + 0x24) = local_54[uVar9 * 0xc + 1];
  fVar3 = local_54[uVar9 * 0xc + 3];
  *(float *)(uStack_6c + 0x28) = local_54[uVar9 * 0xc + 2];
  *(float *)(uStack_6c + 0x2c) = fVar3;
  iVar10 = (uVar12 + 1) * param_1;
  *(float *)(uStack_6c + 0x30) = local_54[iVar10 * 4 + 4];
  *(float *)(uStack_6c + 0x34) = local_54[iVar10 * 4 + 5];
  fVar3 = local_54[iVar10 * 4 + 7];
  iVar8 = uVar12 - param_1;
  *(float *)(uStack_6c + 0x38) = local_54[iVar10 * 4 + 6];
  *(float *)(uStack_6c + 0x40) = local_54[iVar8 * 4 + 8];
  fVar4 = local_54[iVar8 * 4 + 10];
  *(float *)(uStack_6c + 0x3c) = fVar3;
  fVar3 = local_54[iVar8 * 4 + 0xb];
  *(float *)(uStack_6c + 0x44) = local_54[iVar8 * 4 + 9];
  *(float *)(uStack_6c + 0x48) = fVar4;
  *(float *)(uStack_6c + 0x4c) = fVar3;
  cVar11 = (-(*(int *)(local_58 + 0x18) != 0) & 0xfaU) + 6;
  uVar6 = 0;
  if (*(int *)(local_58 + 0x18) != 0) {
    iVar8 = FUN_00bd9780();
    uVar6 = *(undefined2 *)
             (*(int *)(extraout_ECX + 0x24) +
             (((*(int *)(iVar8 + 0x28) + -1) * (int)local_68 + local_64) * 2 | param_1) * 2);
    cVar11 = extraout_DL;
  }
  *(undefined2 *)(uStack_6c + 0x14) = uVar6;
  *(char *)(uStack_6c + 0x16) = cVar11;
  *(bool *)(uStack_6c + 0x17) =
       0.0 < *(float *)(iVar5 + 0x28) * *(float *)(iVar5 + 0x28) +
             *(float *)(iVar5 + 0x20) * *(float *)(iVar5 + 0x20) +
             *(float *)(iVar5 + 0x24) * *(float *)(iVar5 + 0x24);
  *(undefined4 *)(uStack_6c + 0x50) = *(undefined4 *)(iVar5 + 0x20);
  *(undefined4 *)(uStack_6c + 0x54) = *(undefined4 *)(iVar5 + 0x24);
  *(undefined4 *)(uStack_6c + 0x58) = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(uStack_6c + 0x5c) = *(undefined4 *)(iVar5 + 0x2c);
  return uStack_6c;
}

