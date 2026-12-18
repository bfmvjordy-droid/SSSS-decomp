// rea decompile_all
// name: FUN_00c6efc0
// address: 0xc6efc0
// body: available
// range: 0xc6efc0-0xc6f2e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6efc0(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 auStack_100 [8];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d0;
  int iStack_cc;
  float *pfStack_c8;
  float *pfStack_c4;
  undefined4 uStack_b4;
  int *piStack_a0;
  uint uStack_9c;
  uint uStack_98;
  int aiStack_94 [36];
  
  (*(code *)param_1[0x17])(param_1,param_2,param_2[1],8);
  uStack_98 = 0x80000020;
  puVar8 = param_1;
  puVar10 = auStack_100;
  for (iVar6 = 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  param_2[1] = 0;
  uStack_b4 = 0;
  iVar6 = param_1[0x13];
  piStack_a0 = aiStack_94;
  iVar9 = param_1[0xc] - *(int *)(*(int *)(iVar6 + 0x14) + 0xa0);
  iStack_cc = *(int *)(**(int **)(iVar6 + 0x38) + 0xa0) + iVar9;
  pfStack_c4 = (float *)(**(int **)(iVar6 + 0x38) + 0xf0);
  uStack_dc = 0x3f800000;
  aiStack_94[0] = iStack_cc - iVar9;
  iVar11 = *(int *)(iVar6 + 0x3c) + -1;
  uStack_9c = 1;
  uStack_e0 = auStack_100[2];
  iStack_138 = FUN_00ef0f70(*param_2);
  iStack_130 = 0;
  if (0 < iVar11) {
    iStack_134 = 0;
    do {
      iStack_d0 = iStack_cc;
      pfStack_c8 = pfStack_c4;
      iVar4 = *(int *)(*(int *)(iVar6 + 0x38) + 4 + iStack_130 * 4);
      iStack_cc = *(int *)(iVar4 + 0xa0) + iVar9;
      iVar5 = iStack_cc - iVar9;
      if (uStack_9c == (uStack_98 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&piStack_a0,4);
      }
      if (piStack_a0 + uStack_9c != (int *)0x0) {
        piStack_a0[uStack_9c] = iVar5;
      }
      uStack_9c = uStack_9c + 1;
      pfVar7 = (float *)(*(int *)(in_ECX + 0x20) + iStack_134);
      pfStack_c4 = (float *)(iVar4 + 0xf0);
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      fStack_120 = pfStack_c8[0xc] +
                   fVar3 * pfStack_c8[8] + pfStack_c8[4] * fVar2 + *pfStack_c8 * fVar1;
      fStack_11c = pfStack_c8[9] * fVar3 + pfStack_c8[5] * fVar2 + pfStack_c8[1] * fVar1 +
                   pfStack_c8[0xd];
      fStack_118 = pfStack_c8[10] * fVar3 + pfStack_c8[6] * fVar2 + pfStack_c8[2] * fVar1 +
                   pfStack_c8[0xe];
      fStack_114 = fVar3 * pfStack_c8[0xb] + fVar2 * pfStack_c8[7] + pfStack_c8[3] * fVar1 +
                   pfStack_c8[0xf];
      fVar1 = pfVar7[4];
      fVar2 = pfVar7[5];
      fVar3 = pfVar7[6];
      fStack_110 = *(float *)(iVar4 + 0x120) +
                   fVar3 * *(float *)(iVar4 + 0x110) +
                   fVar2 * *(float *)(iVar4 + 0x100) + *pfStack_c4 * fVar1;
      fStack_10c = *(float *)(iVar4 + 0x114) * fVar3 +
                   *(float *)(iVar4 + 0x104) * fVar2 + *(float *)(iVar4 + 0xf4) * fVar1 +
                   *(float *)(iVar4 + 0x124);
      fStack_108 = *(float *)(iVar4 + 0x118) * fVar3 +
                   *(float *)(iVar4 + 0x108) * fVar2 + *(float *)(iVar4 + 0xf8) * fVar1 +
                   *(float *)(iVar4 + 0x128);
      fStack_104 = fVar3 * *(float *)(iVar4 + 0x11c) +
                   fVar2 * *(float *)(iVar4 + 0x10c) + *(float *)(iVar4 + 0xfc) * fVar1 +
                   *(float *)(iVar4 + 300);
      FUN_00eee9b0(&fStack_120,&fStack_110,auStack_100,iStack_138);
      iStack_134 = iStack_134 + 0x30;
      iStack_130 = iStack_130 + 1;
      iStack_138 = iStack_138 + 0x90;
    } while (iStack_130 < iVar11);
  }
  FUN_00eee4a0(iVar11,*(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),
               *(undefined4 *)(in_ECX + 0x48),piStack_a0,iVar9,iStack_138,param_1,param_2);
  uStack_9c = 0;
  if (-1 < (int)uStack_98) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_a0,uStack_98 * 4);
  }
  return;
}

