// rea decompile_all
// name: FUN_004541a0
// address: 0x4541a0
// body: available
// range: 0x4541a0-0x45439e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004541a0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int in_ECX;
  float *pfVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_68;
  
  sVar4 = *(short *)(in_ECX + 100);
  if (1 < sVar4) {
    iVar9 = param_1 + -1;
    if ((iVar9 < 0) || (sVar4 <= iVar9)) {
      iVar9 = 0;
    }
    else {
      iVar9 = (((*(short *)(in_ECX + 0x66) - iVar9) + (int)*(short *)(in_ECX + 0x68)) %
              (int)*(short *)(in_ECX + 0x68)) * 0x140 + *(int *)(in_ECX + 0x5c);
    }
    if ((param_1 < 0) || (sVar4 <= param_1)) {
      iVar10 = 0;
    }
    else {
      iVar10 = (((*(short *)(in_ECX + 0x66) - param_1) + (int)*(short *)(in_ECX + 0x68)) %
               (int)*(short *)(in_ECX + 0x68)) * 0x140 + *(int *)(in_ECX + 0x5c);
    }
    param_1 = param_1 + 1;
    if ((param_1 < 0) || (sVar4 <= param_1)) {
      iVar11 = 0;
    }
    else {
      iVar11 = (((*(short *)(in_ECX + 0x66) - param_1) + (int)*(short *)(in_ECX + 0x68)) %
               (int)*(short *)(in_ECX + 0x68)) * 0x140 + *(int *)(in_ECX + 0x5c);
    }
    if (((iVar9 != 0) && (iVar10 != 0)) && (iVar11 != 0)) {
      pfVar12 = (float *)(iVar10 + 0x80);
      local_68 = 2;
      do {
        fVar5 = pfVar12[3];
        pfVar1 = (float *)((iVar11 - iVar10) + (int)pfVar12);
        pfVar2 = (float *)((int)pfVar1 + (iVar9 - iVar11));
        fVar7 = pfVar2[3];
        fVar15 = *pfVar12 - *pfVar2;
        fVar17 = pfVar12[1] - pfVar2[1];
        fVar19 = pfVar12[2] - pfVar2[2];
        fVar6 = pfVar1[3];
        fVar8 = pfVar12[3];
        fVar16 = *pfVar1 - *pfVar12;
        fVar18 = pfVar1[1] - pfVar12[1];
        fVar20 = pfVar1[2] - pfVar12[2];
        fVar13 = (float10)FUN_004133b0(fVar17 * fVar17 + fVar15 * fVar15 + fVar19 * fVar19);
        fVar14 = (float10)FUN_004133b0(fVar18 * fVar18 + fVar16 * fVar16 + fVar20 * fVar20);
        fVar3 = (float)((float10)(float)fVar13 / (fVar14 + (float10)(float)fVar13));
        pfVar12[0x10] = (fVar16 - fVar15) * fVar3 + fVar15;
        pfVar12[0x11] = (fVar18 - fVar17) * fVar3 + fVar17;
        pfVar12[0x12] = (fVar20 - fVar19) * fVar3 + fVar19;
        pfVar12[0x13] = ((fVar6 - fVar8) - (fVar5 - fVar7)) * fVar3 + (fVar5 - fVar7);
        pfVar12 = pfVar12 + 4;
        local_68 = local_68 + -1;
      } while (local_68 != 0);
    }
  }
  return;
}

