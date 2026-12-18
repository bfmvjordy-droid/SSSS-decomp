// rea decompile_all
// name: FUN_00bdd030
// address: 0xbdd030
// body: available
// range: 0xbdd030-0xbdd180 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bdd030(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  int in_ECX;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  
  uVar13 = param_1[1];
  iVar12 = uVar13 - 1;
  pfVar11 = (float *)*param_1;
  if (-1 < iVar12) {
    if (3 < (int)uVar13) {
      uVar13 = uVar13 >> 2;
      iVar12 = iVar12 + uVar13 * -4;
      puVar9 = param_2;
      pfVar10 = pfVar11;
      do {
        fVar1 = pfVar10[1];
        param_2 = puVar9 + 0x10;
        fVar2 = *(float *)(in_ECX + 0x14);
        pfVar11 = pfVar10 + 0x10;
        uVar13 = uVar13 - 1;
        fVar3 = *pfVar10;
        fVar4 = *(float *)(in_ECX + 0x10);
        fVar5 = pfVar10[2];
        fVar6 = *(float *)(in_ECX + 0x18);
        fVar7 = *(float *)(in_ECX + 0x1c);
        fVar8 = pfVar10[3];
        *puVar9 = *(undefined4 *)(in_ECX + 0x10);
        puVar9[1] = *(undefined4 *)(in_ECX + 0x14);
        puVar9[2] = *(undefined4 *)(in_ECX + 0x18);
        puVar9[3] = (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7) - fVar8;
        fVar1 = pfVar10[4];
        fVar2 = *(float *)(in_ECX + 0x10);
        fVar3 = pfVar10[5];
        fVar4 = *(float *)(in_ECX + 0x14);
        fVar5 = pfVar10[6];
        fVar6 = *(float *)(in_ECX + 0x18);
        fVar7 = *(float *)(in_ECX + 0x1c);
        fVar8 = pfVar10[7];
        puVar9[4] = *(undefined4 *)(in_ECX + 0x10);
        puVar9[5] = *(undefined4 *)(in_ECX + 0x14);
        puVar9[6] = *(undefined4 *)(in_ECX + 0x18);
        puVar9[7] = (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7) - fVar8;
        fVar1 = pfVar10[8];
        fVar2 = *(float *)(in_ECX + 0x10);
        fVar3 = pfVar10[9];
        fVar4 = *(float *)(in_ECX + 0x14);
        fVar5 = pfVar10[10];
        fVar6 = *(float *)(in_ECX + 0x18);
        fVar7 = *(float *)(in_ECX + 0x1c);
        fVar8 = pfVar10[0xb];
        puVar9[8] = *(undefined4 *)(in_ECX + 0x10);
        puVar9[9] = *(undefined4 *)(in_ECX + 0x14);
        puVar9[10] = *(undefined4 *)(in_ECX + 0x18);
        puVar9[0xb] = (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7) - fVar8;
        fVar1 = pfVar10[0xc];
        fVar2 = *(float *)(in_ECX + 0x10);
        fVar3 = pfVar10[0xd];
        fVar4 = *(float *)(in_ECX + 0x14);
        fVar5 = pfVar10[0xe];
        fVar6 = *(float *)(in_ECX + 0x18);
        fVar7 = *(float *)(in_ECX + 0x1c);
        fVar8 = pfVar10[0xf];
        puVar9[0xc] = *(undefined4 *)(in_ECX + 0x10);
        puVar9[0xd] = *(undefined4 *)(in_ECX + 0x14);
        puVar9[0xe] = *(undefined4 *)(in_ECX + 0x18);
        puVar9[0xf] = (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7) - fVar8;
        puVar9 = param_2;
        pfVar10 = pfVar11;
      } while (uVar13 != 0);
    }
    if (-1 < iVar12) {
      pfVar10 = pfVar11 + 2;
      puVar9 = param_2 + 2;
      do {
        fVar1 = pfVar10[-1];
        fVar2 = *(float *)(in_ECX + 0x14);
        iVar12 = iVar12 + -1;
        fVar3 = pfVar10[-2];
        fVar4 = *(float *)(in_ECX + 0x10);
        fVar5 = *pfVar10;
        fVar6 = *(float *)(in_ECX + 0x18);
        fVar7 = *(float *)(in_ECX + 0x1c);
        fVar8 = pfVar10[1];
        *(undefined4 *)((int)pfVar10 + (int)param_2 + (-8 - (int)pfVar11)) =
             *(undefined4 *)(in_ECX + 0x10);
        puVar9[-1] = *(undefined4 *)(in_ECX + 0x14);
        *puVar9 = *(undefined4 *)(in_ECX + 0x18);
        puVar9[1] = (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7) - fVar8;
        pfVar10 = pfVar10 + 4;
        puVar9 = puVar9 + 4;
      } while (-1 < iVar12);
    }
  }
  return;
}

