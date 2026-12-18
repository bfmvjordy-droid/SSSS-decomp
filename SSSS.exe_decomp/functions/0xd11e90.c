// rea decompile_all
// name: FUN_00d11e90
// address: 0xd11e90
// body: available
// range: 0xd11e90-0xd1218a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d11e90(undefined1 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  int *in_ECX;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (in_ECX[0x10] != 0) {
    *(int *)(in_ECX[0x10] + 0x10) = in_ECX[0x11];
    if (-1 < in_ECX[0x18]) {
      iVar10 = in_ECX[0x18] * 0x40 + *(int *)(*in_ECX + 0x20);
      if ((*(uint *)(iVar10 + 0xc) & 2) != 0) {
        if ((*(uint *)(iVar10 + 0xc) & 4) != 0) {
          fVar11 = *(float *)(iVar10 + 0x20);
          fVar12 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                          0x7f000000U - (int)fVar11);
          fVar12 = (2.0 - fVar12 * fVar11) * fVar12;
          fVar12 = (2.0 - fVar12 * fVar11) * fVar12;
          fVar1 = *(float *)(iVar10 + 0x24);
          fVar13 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                          0x7f000000U - (int)fVar1);
          fVar13 = (2.0 - fVar13 * fVar1) * fVar13;
          fVar13 = (2.0 - fVar13 * fVar1) * fVar13;
          fVar2 = *(float *)(iVar10 + 0x28);
          fVar14 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                          0x7f000000U - (int)fVar2);
          fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
          fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
          fVar3 = *(float *)(iVar10 + 0x2c);
          fVar15 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                          0x7f000000U - (int)fVar3);
          pfVar7 = (float *)in_ECX[0x10];
          fVar15 = (2.0 - fVar15 * fVar3) * fVar15;
          fVar15 = (2.0 - fVar15 * fVar3) * fVar15;
          *pfVar7 = *pfVar7 * fVar12 * (2.0 - fVar12 * fVar11);
          pfVar7[1] = pfVar7[1] * fVar13 * (2.0 - fVar13 * fVar1);
          pfVar7[2] = fVar14 * (2.0 - fVar14 * fVar2) * pfVar7[2];
          pfVar7[3] = fVar15 * (2.0 - fVar15 * fVar3) * pfVar7[3];
          pfVar7 = (float *)in_ECX[0x10];
          fVar11 = pfVar7[2] * pfVar7[2] + *pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1];
          fVar1 = 0.0;
          if (0.0 < fVar11) {
            fVar1 = fVar11 * 0.5;
            fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
            fVar11 = fVar11 * 1.5 - fVar11 * fVar1 * fVar11 * fVar11;
            fVar11 = fVar11 * 1.5 - fVar11 * fVar1 * fVar11 * fVar11;
            fVar1 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar1;
          }
          *pfVar7 = fVar1 * *pfVar7;
          pfVar7[1] = pfVar7[1] * fVar1;
          pfVar7[2] = fVar1 * pfVar7[2];
          pfVar7[3] = fVar1 * pfVar7[3];
        }
        pfVar7 = (float *)in_ECX[0x10];
        fVar11 = *(float *)(iVar10 + 0x1c);
        fVar8 = fVar11 * fVar11 - _DAT_01b056e0;
        fVar9 = *(float *)(iVar10 + 0x18) * pfVar7[2] +
                *(float *)(iVar10 + 0x14) * pfVar7[1] + *(float *)(iVar10 + 0x10) * *pfVar7;
        fVar1 = *(float *)(iVar10 + 0x14);
        fVar2 = *(float *)(iVar10 + 0x18);
        fVar3 = *(float *)(iVar10 + 0x1c);
        fVar15 = *(float *)(iVar10 + 0x18);
        fVar14 = *pfVar7;
        fVar13 = *(float *)(iVar10 + 0x10);
        fVar12 = *(float *)(iVar10 + 0x10);
        fVar4 = pfVar7[1];
        fVar5 = *pfVar7;
        fVar6 = *(float *)(iVar10 + 0x14);
        *pfVar7 = ((*(float *)(iVar10 + 0x14) * pfVar7[2] - *(float *)(iVar10 + 0x18) * pfVar7[1]) *
                   fVar11 + *(float *)(iVar10 + 0x10) * fVar9 + fVar8 * *pfVar7) * 2.0;
        pfVar7[1] = ((fVar15 * fVar14 - fVar13 * pfVar7[2]) * fVar11 +
                    fVar9 * fVar1 + fVar8 * pfVar7[1]) * 2.0;
        pfVar7[2] = ((fVar12 * fVar4 - fVar5 * fVar6) * fVar11 + fVar2 * fVar9 + fVar8 * pfVar7[2])
                    * 2.0;
        pfVar7[3] = (fVar11 * 0.0 + fVar9 * fVar3 + pfVar7[3] * fVar8) * 2.0;
      }
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}

