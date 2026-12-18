// rea decompile_all
// name: FUN_00d0a890
// address: 0xd0a890
// body: available
// range: 0xd0a890-0xd0ac46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_00d0a890(undefined1 *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  int in_ECX;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_ac;
  undefined1 local_a8 [4];
  LPVOID local_a4;
  int local_80 [16];
  float *local_40;
  float local_3c;
  int local_20;
  
  pvVar11 = TlsGetValue(DAT_022a7d4c);
  puVar7 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar7 = "TtSCS::castRay";
    uVar8 = rdtsc();
    puVar7[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar11 + 4) = puVar7 + 3;
  }
  local_ac = *(undefined4 *)(param_3 + 0x10);
  local_a4 = pvVar11;
  FUN_00d0d9b0(in_ECX,param_2,param_3);
  FUN_00d1b810(local_a8,in_ECX + 0x40,param_2,param_2 + 0x10,local_80,&local_ac);
  if (local_40 == (float *)0x0) {
    *param_1 = 0;
  }
  else {
    local_40[4] = local_3c;
    if (local_20 < 0) {
      *param_1 = 0;
    }
    else {
      iVar12 = local_20 * 0x40 + *(int *)(local_80[0] + 0x20);
      if ((*(uint *)(iVar12 + 0xc) & 2) != 0) {
        if ((*(uint *)(iVar12 + 0xc) & 4) != 0) {
          fVar17 = *(float *)(iVar12 + 0x20);
          fVar13 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                          0x7f000000U - (int)fVar17);
          fVar13 = (2.0 - fVar13 * fVar17) * fVar13;
          fVar13 = (2.0 - fVar13 * fVar17) * fVar13;
          fVar1 = *(float *)(iVar12 + 0x24);
          fVar14 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                          0x7f000000U - (int)fVar1);
          fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
          fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
          fVar2 = *(float *)(iVar12 + 0x28);
          fVar15 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                          0x7f000000U - (int)fVar2);
          fVar15 = (2.0 - fVar15 * fVar2) * fVar15;
          fVar15 = (2.0 - fVar15 * fVar2) * fVar15;
          fVar3 = *(float *)(iVar12 + 0x2c);
          fVar16 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                          0x7f000000U - (int)fVar3);
          fVar16 = (2.0 - fVar16 * fVar3) * fVar16;
          fVar16 = (2.0 - fVar16 * fVar3) * fVar16;
          *local_40 = *local_40 * fVar13 * (2.0 - fVar13 * fVar17);
          local_40[1] = fVar14 * (2.0 - fVar14 * fVar1) * local_40[1];
          local_40[2] = fVar15 * (2.0 - fVar15 * fVar2) * local_40[2];
          local_40[3] = fVar16 * (2.0 - fVar16 * fVar3) * local_40[3];
          fVar17 = local_40[2] * local_40[2] + *local_40 * *local_40 + local_40[1] * local_40[1];
          fVar1 = 0.0;
          if (0.0 < fVar17) {
            fVar1 = fVar17 * 0.5;
            fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
            fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
            fVar17 = fVar17 * 1.5 - fVar17 * fVar1 * fVar17 * fVar17;
            fVar1 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar1;
          }
          *local_40 = *local_40 * fVar1;
          local_40[1] = local_40[1] * fVar1;
          local_40[2] = local_40[2] * fVar1;
          local_40[3] = fVar1 * local_40[3];
          pvVar11 = local_a4;
        }
        fVar17 = *(float *)(iVar12 + 0x1c);
        fVar9 = fVar17 * fVar17 - _DAT_01b056e0;
        fVar10 = *(float *)(iVar12 + 0x18) * local_40[2] +
                 *(float *)(iVar12 + 0x14) * local_40[1] + *(float *)(iVar12 + 0x10) * *local_40;
        fVar1 = *(float *)(iVar12 + 0x14);
        fVar2 = *(float *)(iVar12 + 0x18);
        fVar3 = *(float *)(iVar12 + 0x1c);
        fVar16 = *(float *)(iVar12 + 0x18);
        fVar15 = *local_40;
        fVar14 = *(float *)(iVar12 + 0x10);
        fVar13 = *(float *)(iVar12 + 0x10);
        fVar4 = local_40[1];
        fVar5 = *local_40;
        fVar6 = *(float *)(iVar12 + 0x14);
        *local_40 = ((*(float *)(iVar12 + 0x14) * local_40[2] -
                     *(float *)(iVar12 + 0x18) * local_40[1]) * fVar17 +
                    *(float *)(iVar12 + 0x10) * fVar10 + *local_40 * fVar9) * 2.0;
        local_40[1] = ((fVar16 * fVar15 - fVar14 * local_40[2]) * fVar17 +
                      fVar10 * fVar1 + fVar9 * local_40[1]) * 2.0;
        local_40[2] = ((fVar13 * fVar4 - fVar5 * fVar6) * fVar17 +
                      fVar2 * fVar10 + fVar9 * local_40[2]) * 2.0;
        local_40[3] = (fVar17 * 0.0 + fVar10 * fVar3 + local_40[3] * fVar9) * 2.0;
      }
      *param_1 = 1;
    }
  }
  puVar7 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar7 = &DAT_0186626c;
    uVar8 = rdtsc();
    puVar7[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar11 + 4) = puVar7 + 3;
  }
  return param_1;
}

