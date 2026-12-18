// rea decompile_all
// name: FUN_00b6f110
// address: 0xb6f110
// body: available
// range: 0xb6f110-0xb6f2dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b6f110(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  fVar11 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x20);
  fVar16 = *(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x10);
  fVar12 = *(float *)(iVar2 + 0x28) - *(float *)(iVar1 + 0x28);
  fVar17 = *(float *)(iVar3 + 0x20) - *(float *)(iVar1 + 0x20);
  fVar14 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
  fVar15 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
  fVar13 = fVar15 * fVar16 - fVar12 * fVar14;
  fVar12 = fVar12 * fVar17 - fVar15 * fVar11;
  fVar11 = fVar14 * fVar11 - fVar16 * fVar17;
  fVar11 = fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11;
  if (0.0 < fVar11) {
    fVar11 = SQRT(fVar11);
  }
  else {
    fVar11 = 0.0;
  }
  *(float *)(in_ECX + 0x24) = fVar11 + *(float *)(in_ECX + 0x24);
  FUN_00b52430(param_1,&local_20,1);
  iVar1 = *(int *)(param_1 + 8 + param_2 * 4);
  uVar4 = *(undefined4 *)(iVar1 + 0x28);
  uVar5 = *(undefined4 *)(iVar1 + 0x2c);
  uVar6 = *(undefined4 *)(iVar1 + 0x20);
  uVar7 = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(in_ECX + 0x1c);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  fVar11 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x20);
  fVar16 = *(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x10);
  fVar12 = *(float *)(iVar2 + 0x28) - *(float *)(iVar1 + 0x28);
  fVar17 = *(float *)(iVar3 + 0x20) - *(float *)(iVar1 + 0x20);
  fVar14 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
  fVar15 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
  fVar13 = fVar15 * fVar16 - fVar14 * fVar12;
  fVar12 = fVar12 * fVar17 - fVar15 * fVar11;
  fVar11 = fVar14 * fVar11 - fVar16 * fVar17;
  fVar11 = fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11;
  if (0.0 < fVar11) {
    fVar11 = SQRT(fVar11);
  }
  else {
    fVar11 = 0.0;
  }
  FUN_00b52430(param_1,&local_30,1);
  iVar1 = *(int *)(param_1 + 8 + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x20) = uVar6;
  *(undefined4 *)(iVar1 + 0x24) = uVar7;
  *(undefined4 *)(iVar1 + 0x28) = uVar4;
  *(undefined4 *)(iVar1 + 0x2c) = uVar5;
  bVar8 = NAN(DAT_01b057f0);
  bVar9 = DAT_01b057f0 < fVar11;
  bVar10 = DAT_01b057f0 == fVar11;
  if (bVar9) {
    fVar12 = local_28 * local_18 + local_2c * local_1c + local_30 * local_20;
    if (*(float *)(in_ECX + 0x20) <= fVar12) {
      fVar12 = *(float *)(in_ECX + 0x20);
    }
    *(float *)(in_ECX + 0x20) = fVar12;
    *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) + fVar11;
  }
  return CONCAT31((int3)(CONCAT22((short)((uint)iVar1 >> 0x10),
                                  (ushort)bVar9 << 8 | (ushort)(bVar8 || NAN(fVar11)) << 10 |
                                  (ushort)bVar10 << 0xe) >> 8),1);
}

