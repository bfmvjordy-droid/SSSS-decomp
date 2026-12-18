// rea decompile_all
// name: FUN_004266e0
// address: 0x4266e0
// body: available
// range: 0x4266e0-0x426709 inclusive
// range: 0x426710-0x426a1d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004266e0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  
  iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
  for (; -1 < param_1; param_1 = (int)*(short *)(iVar6 + 4 + param_1 * 0x50)) {
    iVar12 = *(int *)(in_ECX + 0x20);
    iVar13 = param_1 * 0x40;
    if ((*(uint *)(iVar13 + iVar12) & 0x70000000) == 0) {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
      iVar8 = *(int *)(in_ECX + 0x1c);
      iVar15 = param_1 * 0x30;
      sVar5 = *(short *)(iVar15 + iVar7);
      pfVar14 = (float *)(iVar8 + iVar15);
      if ((*(uint *)(iVar13 + iVar12) & 0x10000) == 0) {
        if ((*(byte *)(iVar13 + iVar12) & 1) == 0) {
          iVar17 = iVar15 + 0x10 + iVar7;
        }
        else {
          iVar17 = iVar13 + 0x10 + iVar12;
        }
        FUN_004135f0(iVar17,sVar5 * 0x40 + *(int *)(in_ECX + 0x30));
      }
      else {
        *pfVar14 = *(float *)(iVar13 + 0x10 + iVar12);
        pfVar14[1] = *(float *)(iVar13 + 0x14 + iVar12);
        pfVar14[2] = *(float *)(iVar13 + 0x18 + iVar12);
        pfVar14[3] = *(float *)(iVar13 + 0x1c + iVar12);
      }
      if ((*(uint *)(iVar13 + iVar12) & 0x20000) == 0) {
        if ((*(byte *)(iVar13 + iVar12) & 2) == 0) {
          pfVar16 = (float *)FUN_004299c0(iVar15 + 0x20 + iVar7);
          pfVar14[4] = *pfVar16;
          pfVar14[5] = pfVar16[1];
          pfVar14[6] = pfVar16[2];
          pfVar14[7] = pfVar16[3];
        }
        else {
          pfVar16 = (float *)(iVar13 + 0x20 + iVar12);
          FUN_00429b10(*pfVar16 * 0.017453292,pfVar16[1] * 0.017453292,pfVar16[2] * 0.017453292);
          pfVar16 = (float *)FUN_004299c0(pfVar14 + 4);
          pfVar14[4] = *pfVar16;
          pfVar14[5] = pfVar16[1];
          pfVar14[6] = pfVar16[2];
          pfVar14[7] = pfVar16[3];
        }
      }
      else {
        pfVar16 = (float *)(iVar13 + 0x20 + iVar12);
        FUN_00429b10(*pfVar16 * 0.017453292,pfVar16[1] * 0.017453292,pfVar16[2] * 0.017453292);
      }
      if ((*(uint *)(iVar13 + iVar12) & 0x40000) == 0) {
        pfVar16 = (float *)(iVar8 + 0x20 + sVar5 * 0x30);
        if ((*(uint *)(iVar13 + iVar12) & 4) == 0) {
          pfVar14[8] = *pfVar16;
          pfVar14[9] = pfVar16[1];
          pfVar14[10] = pfVar16[2];
          pfVar14[0xb] = pfVar16[3];
        }
        else {
          fVar9 = pfVar16[1];
          fVar10 = pfVar16[2];
          fVar11 = pfVar16[3];
          pfVar1 = (float *)(iVar13 + 0x30 + iVar12);
          fVar2 = pfVar1[1];
          fVar3 = pfVar1[2];
          fVar4 = pfVar1[3];
          pfVar14[8] = *pfVar16 * *pfVar1;
          pfVar14[9] = fVar9 * fVar2;
          pfVar14[10] = fVar10 * fVar3;
          pfVar14[0xb] = fVar11 * fVar4;
        }
      }
      else {
        iVar7 = iVar13 + 0x30 + iVar12;
        pfVar14[8] = *(float *)(iVar13 + 0x30 + iVar12);
        pfVar14[9] = *(float *)(iVar7 + 4);
        pfVar14[10] = *(float *)(iVar7 + 8);
        pfVar14[0xb] = *(float *)(iVar7 + 0xc);
      }
      pfVar16 = (float *)(*(int *)(in_ECX + 0x30) + iVar13);
      FUN_004298a0(pfVar14 + 4);
      fVar2 = pfVar14[8];
      fVar3 = pfVar14[9];
      fVar4 = pfVar14[10];
      *pfVar16 = fVar2 * *pfVar16;
      pfVar16[1] = fVar2 * pfVar16[1];
      pfVar16[2] = fVar2 * pfVar16[2];
      pfVar16[3] = fVar2 * pfVar16[3];
      pfVar16[4] = fVar3 * pfVar16[4];
      pfVar16[5] = fVar3 * pfVar16[5];
      pfVar16[6] = fVar3 * pfVar16[6];
      pfVar16[7] = fVar3 * pfVar16[7];
      pfVar16[8] = fVar4 * pfVar16[8];
      pfVar16[9] = fVar4 * pfVar16[9];
      pfVar16[10] = fVar4 * pfVar16[10];
      pfVar16[0xb] = fVar4 * pfVar16[0xb];
      pfVar16[0xc] = *pfVar14;
      pfVar16[0xd] = pfVar14[1];
      pfVar16[0xe] = pfVar14[2];
      pfVar16[0xf] = pfVar14[3];
      *(uint *)(iVar13 + iVar12) = *(uint *)(iVar13 + iVar12) | 0x80000000;
      iVar12 = (int)*(short *)(iVar6 + 2 + param_1 * 0x50);
      if (-1 < iVar12) {
        FUN_004266e0(iVar12);
      }
    }
  }
  return;
}

