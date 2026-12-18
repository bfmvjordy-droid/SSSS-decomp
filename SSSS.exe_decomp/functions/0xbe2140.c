// rea decompile_all
// name: FUN_00be2140
// address: 0xbe2140
// body: available
// range: 0xbe2140-0xbe23ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00be2140(float *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  float *pfVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  int local_54;
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = "TtrcMultiSpher";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  iVar11 = 0;
  local_54 = 0;
  if (0 < param_3) {
    pfVar9 = (float *)(param_2 + 4);
    param_4 = param_4 - (int)param_5;
    do {
      fVar3 = *param_1 - pfVar9[-1];
      fVar12 = param_1[1] - *pfVar9;
      fVar6 = param_1[2] - pfVar9[1];
      fVar5 = (param_1[4] - pfVar9[-1]) - fVar3;
      fVar10 = (param_1[5] - *pfVar9) - fVar12;
      fVar7 = (param_1[6] - pfVar9[1]) - fVar6;
      fVar4 = fVar3 * fVar5 + fVar10 * fVar12 + fVar7 * fVar6;
      fVar4 = fVar4 + fVar4;
      if (NAN(fVar4) || 0.0 < fVar4 == (fVar4 == 0.0)) {
        fVar5 = fVar5 * fVar5 + fVar10 * fVar10 + fVar7 * fVar7;
        fVar12 = fVar4 * fVar4 -
                 fVar5 * _DAT_01b05620 *
                 ((fVar6 * fVar6 + fVar12 * fVar12 + fVar3 * fVar3) - pfVar9[2] * pfVar9[2]);
        if (0.0 < fVar12) {
          fVar3 = fVar12 * 0.5;
          fVar10 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
          fVar10 = fVar10 * 1.5 - fVar10 * fVar3 * fVar10 * fVar10;
          fVar10 = fVar10 * 1.5 - fVar10 * fVar3 * fVar10 * fVar10;
          fVar4 = (-fVar4 - (fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar3) * fVar12) *
                  _DAT_01b056e0;
          if ((fVar4 < fVar5) && (0.0 <= fVar4)) {
            fVar12 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                            0x7f000000U - (int)fVar5);
            local_54 = local_54 + 1;
            fVar12 = (2.0 - fVar12 * fVar5) * fVar12;
            fVar12 = (2.0 - fVar12 * fVar5) * fVar12;
            *(float *)((int)param_5 + param_4) = fVar12 * (2.0 - fVar12 * fVar5) * fVar4;
            *param_5 = iVar11;
            param_5 = param_5 + 1;
          }
        }
      }
      iVar11 = iVar11 + 1;
      pfVar9 = pfVar9 + 4;
    } while (iVar11 < param_3);
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  return local_54;
}

