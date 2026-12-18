// rea decompile_all
// name: FUN_0091a52d
// address: 0x91a52d
// body: available
// range: 0x91a52d-0x91a6d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091a52d(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  uint in_EAX;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *in_ECX;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  
  puVar9 = (undefined4 *)*in_ECX;
  *(undefined4 *)(param_2 + 0x10) = *puVar9;
  uVar15 = 0;
  if (param_3 != 0) {
    uVar10 = in_EAX + 0x4000;
    while ((int)in_EAX < 0) {
      in_EAX = in_EAX + param_1;
      pfVar14 = (float *)(param_2 + ((int)uVar10 >> 0xc) * 4);
      fVar2 = *pfVar14;
      *(float *)(*param_4 + uVar15 * 4) =
           (pfVar14[1] - fVar2) * (float)(uVar10 & 0xfff) * 0.00024414062 + fVar2;
      uVar15 = uVar15 + 1;
      if (param_3 <= uVar15) break;
      uVar10 = uVar10 + param_1;
    }
  }
  uVar10 = uVar15 + (param_3 - uVar15 & 0xfffffffc);
  if (uVar15 < uVar10) {
    param_2 = ((uVar10 - uVar15) - 1 >> 2) + 1;
    iVar1 = uVar15 * 4;
    uVar15 = uVar15 + param_2 * 4;
    pfVar14 = (float *)(*param_4 + 8 + iVar1);
    do {
      uVar13 = in_EAX & 0xfff;
      uVar10 = in_EAX + param_1;
      uVar16 = in_EAX >> 0xc;
      fVar2 = (float)puVar9[uVar16];
      uVar11 = uVar10 + param_1;
      fVar3 = (float)puVar9[uVar10 >> 0xc];
      fVar4 = (float)(puVar9 + (uVar10 >> 0xc))[1];
      uVar12 = uVar11 + param_1;
      fVar5 = (float)puVar9[uVar11 >> 0xc];
      fVar6 = (float)(puVar9 + (uVar11 >> 0xc))[1];
      in_EAX = uVar12 + param_1;
      fVar7 = (float)puVar9[uVar12 >> 0xc];
      fVar8 = (float)(puVar9 + (uVar12 >> 0xc))[1];
      pfVar14[-2] = ((float)(puVar9 + uVar16)[1] - fVar2) * (float)uVar13 * 0.00024414062 + fVar2;
      pfVar14[-1] = (fVar4 - fVar3) * (float)(uVar10 & 0xfff) * 0.00024414062 + fVar3;
      *pfVar14 = (fVar6 - fVar5) * (float)(uVar11 & 0xfff) * 0.00024414062 + fVar5;
      param_2 = param_2 + -1;
      pfVar14[1] = (fVar8 - fVar7) * (float)(uVar12 & 0xfff) * 0.00024414062 + fVar7;
      pfVar14 = pfVar14 + 4;
    } while (param_2 != 0);
  }
  if (uVar15 < param_3) {
    param_3 = param_3 - uVar15;
    pfVar14 = (float *)(*param_4 + uVar15 * 4);
    do {
      fVar2 = (float)puVar9[in_EAX >> 0xc];
      *pfVar14 = ((float)(puVar9 + (in_EAX >> 0xc))[1] - fVar2) * (float)(in_EAX & 0xfff) *
                 0.00024414062 + fVar2;
      pfVar14 = pfVar14 + 1;
      param_3 = param_3 + -1;
      in_EAX = in_EAX + param_1;
    } while (param_3 != 0);
  }
  return;
}

