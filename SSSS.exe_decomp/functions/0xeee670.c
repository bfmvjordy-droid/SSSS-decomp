// rea decompile_all
// name: FUN_00eee670
// address: 0xeee670
// body: available
// range: 0xeee670-0xeee6a8 inclusive
// range: 0xeee6b0-0xeee904 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eee670(int param_1,float param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int in_EAX;
  float *pfVar14;
  int in_ECX;
  int iVar15;
  int iVar16;
  float fVar17;
  float *pfVar18;
  int *piVar19;
  int local_60;
  float local_54;
  float local_50;
  float local_4c;
  
  local_50 = 0.0;
  local_4c = 0.0;
  local_60 = 0;
  if (0 < param_1) {
    pfVar14 = (float *)(in_EAX + 0x48);
    pfVar18 = (float *)(in_ECX + 8);
    while( true ) {
      piVar19 = param_3 + 1;
      fVar17 = pfVar14[-0xe];
      fVar1 = pfVar14[-0xd];
      iVar15 = *piVar19 + param_4;
      iVar16 = *param_3 + param_4;
      fVar2 = pfVar14[-0xc];
      fVar3 = pfVar14[-10];
      fVar4 = pfVar14[-9];
      fVar5 = pfVar14[-8];
      fVar6 = *(float *)(iVar16 + 0x30);
      fVar7 = *(float *)(iVar16 + 0x34);
      fVar8 = *(float *)(iVar16 + 0x38);
      fVar9 = *(float *)(iVar15 + 0x30);
      fVar10 = *(float *)(iVar15 + 0x34);
      fVar11 = *(float *)(iVar15 + 0x38);
      fVar12 = *(float *)(iVar15 + 0x3c) + *(float *)(iVar16 + 0x3c);
      fVar13 = _DAT_01b0580c;
      if (_DAT_01b0580c < fVar12) {
        fVar13 = fVar12;
      }
      local_54 = 0.0;
      if (local_60 < param_1 + -1) {
        iVar15 = *piVar19 + param_4;
        fVar12 = *(float *)(iVar15 + 0x3c);
        local_54 = (*pfVar14 * pfVar14[-8] * *(float *)(iVar15 + 0x38) -
                   fVar12 * pfVar14[-0x10] * pfVar14[-4]) +
                   (*(float *)(iVar15 + 0x34) * pfVar14[-1] * pfVar14[-9] -
                   pfVar14[-0x11] * pfVar14[-5] * fVar12) +
                   (*(float *)(iVar15 + 0x30) * pfVar14[-2] * pfVar14[-10] -
                   fVar12 * pfVar14[-0x12] * pfVar14[-6]);
      }
      pfVar18[-2] = local_50;
      fVar17 = (fVar3 * fVar3 * fVar9 + fVar17 * fVar17 * fVar6 +
                fVar10 * fVar4 * fVar4 + fVar7 * fVar1 * fVar1 +
                fVar8 * fVar2 * fVar2 + fVar11 * fVar5 * fVar5 + fVar13 + param_2) -
               local_50 * local_4c;
      fVar1 = DAT_01b057f0;
      if (DAT_01b057f0 < fVar17) {
        fVar1 = fVar17;
      }
      pfVar18[-1] = fVar1;
      fVar17 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      local_60 = local_60 + 1;
      pfVar14 = pfVar14 + 0xc;
      fVar17 = (2.0 - fVar17 * fVar1) * fVar17;
      fVar17 = (2.0 - fVar17 * fVar1) * fVar17;
      local_4c = fVar17 * (2.0 - fVar17 * fVar1) * local_54;
      *pfVar18 = local_4c;
      local_50 = local_54;
      if (param_1 <= local_60) break;
      pfVar18 = pfVar18 + 3;
      param_3 = piVar19;
    }
  }
  return;
}

