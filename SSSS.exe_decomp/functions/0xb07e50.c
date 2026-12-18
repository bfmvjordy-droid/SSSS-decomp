// rea decompile_all
// name: FUN_00b07e50
// address: 0xb07e50
// body: available
// range: 0xb07e50-0xb07fda inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b07e50(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int in_ECX;
  int *piVar13;
  float *pfVar14;
  undefined1 local_34 [48];
  
  if (param_1 == 0) {
    iVar8 = *(int *)(in_ECX + 8);
    iVar9 = *(int *)(iVar8 + 0x24);
    iVar10 = param_2[1];
    iVar1 = iVar10 + iVar9;
    if ((int)(param_2[2] & 0x3fffffffU) < iVar1) {
      iVar11 = (param_2[2] & 0x3fffffffU) * 2;
      if (iVar11 <= iVar1) {
        iVar11 = iVar1;
      }
      FUN_009afb80(local_34,&PTR_vftable_01b05524,param_2,iVar11,0x10);
    }
    param_2[1] = param_2[1] + iVar9;
    piVar12 = *(int **)(iVar8 + 0x20);
    piVar13 = (int *)(iVar10 * 0x10 + *param_2);
    if (piVar12 != (int *)0x0) {
      do {
        *piVar13 = piVar12[4];
        piVar13[1] = piVar12[5];
        piVar13[2] = piVar12[6];
        piVar13[3] = piVar12[7];
        piVar12 = (int *)*piVar12;
        piVar13 = piVar13 + 4;
      } while (piVar12 != (int *)0x0);
      return;
    }
  }
  else {
    iVar8 = *(int *)(in_ECX + 8);
    iVar9 = *(int *)(iVar8 + 0x24);
    iVar10 = param_2[1];
    iVar1 = iVar10 + iVar9;
    if ((int)(param_2[2] & 0x3fffffffU) < iVar1) {
      iVar11 = (param_2[2] & 0x3fffffffU) * 2;
      if (iVar11 <= iVar1) {
        iVar11 = iVar1;
      }
      FUN_009afb80(local_34,&PTR_vftable_01b05524,param_2,iVar11,0x10);
    }
    param_2[1] = param_2[1] + iVar9;
    piVar12 = *(int **)(iVar8 + 0x20);
    if (piVar12 != (int *)0x0) {
      pfVar14 = (float *)(iVar10 * 0x10 + *param_2);
      do {
        iVar1 = piVar12[9];
        iVar9 = piVar12[10];
        fVar2 = *(float *)(iVar8 + 0x104);
        fVar3 = *(float *)(iVar8 + 0x108);
        fVar4 = *(float *)(iVar8 + 0x10c);
        fVar5 = *(float *)(iVar8 + 0xe4);
        fVar6 = *(float *)(iVar8 + 0xe8);
        fVar7 = *(float *)(iVar8 + 0xec);
        *pfVar14 = *(float *)(iVar8 + 0xe0) + *(float *)(iVar8 + 0x100) * (float)piVar12[8];
        pfVar14[1] = (float)iVar1 * fVar2 + fVar5;
        pfVar14[2] = (float)iVar9 * fVar3 + fVar6;
        pfVar14[3] = fVar4 * 0.0 + fVar7;
        piVar12 = (int *)*piVar12;
        pfVar14 = pfVar14 + 4;
      } while (piVar12 != (int *)0x0);
    }
  }
  return;
}

