// rea decompile_all
// name: FUN_00d32ba0
// address: 0xd32ba0
// body: available
// range: 0xd32ba0-0xd32de4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d32ba0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  float fVar11;
  int in_EAX;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float *pfVar15;
  float *unaff_EDI;
  
  bVar9 = *(byte *)(in_EAX + 6);
  pfVar12 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  bVar10 = *(byte *)(in_EAX + 5);
  *unaff_EDI = *pfVar12;
  unaff_EDI[1] = pfVar12[1];
  unaff_EDI[2] = pfVar12[2];
  unaff_EDI[3] = pfVar12[3];
  unaff_EDI[8] = *(float *)(param_1 + 0x100);
  unaff_EDI[9] = *(float *)(param_1 + 0x104);
  unaff_EDI[10] = *(float *)(param_1 + 0x108);
  pfVar15 = (float *)((uint)bVar10 + param_1);
  pfVar13 = (float *)((uint)bVar9 + param_1);
  unaff_EDI[0xb] = *(float *)(param_1 + 0x10c);
  fVar14 = *pfVar13 - *pfVar15;
  fVar5 = pfVar13[1] - pfVar15[1];
  fVar7 = pfVar13[2] - pfVar15[2];
  fVar1 = *pfVar13 - *pfVar12;
  fVar6 = pfVar13[1] - pfVar12[1];
  fVar11 = pfVar13[2] - pfVar12[2];
  fVar4 = fVar11 * fVar5 - fVar6 * fVar7;
  fVar2 = fVar7 * fVar1 - fVar11 * fVar14;
  fVar3 = fVar6 * fVar14 - fVar1 * fVar5;
  fVar11 = fVar11 * fVar7 + fVar6 * fVar5 + fVar1 * fVar14;
  fVar1 = (pfVar12[2] - pfVar15[2]) * fVar7 +
          (pfVar12[1] - pfVar15[1]) * fVar5 + (*pfVar12 - *pfVar15) * fVar14;
  if ((fVar14 * fVar14 + fVar5 * fVar5 + fVar7 * fVar7) * *(float *)(param_1 + 300) <
      fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
    return 10;
  }
  if (fVar1 < 0.0 || fVar11 < 0.0) {
    return 6;
  }
  fVar1 = fVar1 + fVar11;
  fVar14 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
  fVar11 = fVar14 * (2.0 - fVar14 * fVar1) * fVar11;
  fVar14 = pfVar15[1];
  fVar1 = pfVar13[1];
  fVar2 = pfVar15[2];
  fVar3 = pfVar13[2];
  fVar4 = pfVar15[3];
  fVar5 = pfVar13[3];
  fVar6 = pfVar13[1];
  fVar7 = pfVar13[2];
  fVar8 = pfVar13[3];
  unaff_EDI[4] = *pfVar12 - (fVar11 * (*pfVar15 - *pfVar13) + *pfVar13);
  unaff_EDI[5] = pfVar12[1] - ((fVar14 - fVar1) * fVar11 + fVar6);
  unaff_EDI[6] = pfVar12[2] - ((fVar2 - fVar3) * fVar11 + fVar7);
  unaff_EDI[7] = pfVar12[3] - ((fVar4 - fVar5) * fVar11 + fVar8);
  return 5;
}

