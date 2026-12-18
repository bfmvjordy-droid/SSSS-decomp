// rea decompile_all
// name: FUN_00cca560
// address: 0xcca560
// body: available
// range: 0xcca560-0xcca59e inclusive
// range: 0xcca5a0-0xcca9c0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cca560(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int *in_ECX;
  float *pfVar13;
  int iVar14;
  
  iVar5 = param_1;
  if (param_1 != 0) {
    iVar12 = *in_ECX;
    iVar14 = *(int *)(param_1 * 0x30 + 0x24 + iVar12);
    pfVar13 = (float *)(param_1 * 0x30 + iVar12);
    if (iVar14 != 0) {
      param_1 = iVar14;
      while( true ) {
        if (*(int *)(iVar12 + 0x24 + param_1 * 0x30) == 0) {
          piVar1 = (int *)*param_2;
          fVar6 = (float)piVar1[8] * *(float *)(iVar12 + param_1 * 0x30);
          fVar7 = (float)piVar1[9] * *(float *)(iVar12 + 4 + param_1 * 0x30);
          fVar8 = (float)piVar1[10] * *(float *)(iVar12 + 8 + param_1 * 0x30);
          fVar4 = (float)piVar1[8] * *(float *)(iVar12 + 0x10 + param_1 * 0x30);
          fVar9 = (float)piVar1[9] * *(float *)(iVar12 + 0x14 + param_1 * 0x30);
          fVar10 = (float)piVar1[10] * *(float *)(iVar12 + 0x18 + param_1 * 0x30);
          if (fVar6 <= fVar4) {
            fVar4 = fVar6;
          }
          if (fVar7 <= fVar9) {
            fVar9 = fVar7;
          }
          if (fVar8 <= fVar10) {
            fVar10 = fVar8;
          }
          piVar2 = (int *)piVar1[1];
          iVar14 = *piVar1;
          iVar12 = *(int *)(iVar12 + 0x28 + param_1 * 0x30);
          uVar3 = piVar2[1];
          fVar10 = fVar9 + fVar4 + fVar10;
          fVar6 = DAT_01b05790 * fVar10;
          fVar7 = DAT_01b05794 * fVar10;
          fVar10 = fVar10 * DAT_01b05798;
          if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
          }
          *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar14 + iVar12 * 8);
          piVar2[1] = piVar2[1] + 1;
          if (piVar1[3] == (piVar1[4] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar1 + 2,0x10);
          }
          pfVar13 = (float *)(piVar1[3] * 0x10 + piVar1[2]);
          *pfVar13 = fVar6;
          pfVar13[1] = fVar7;
          pfVar13[2] = fVar10;
          pfVar13[3] = (float)(uVar3 | 0x3f000000);
          piVar1[3] = piVar1[3] + 1;
        }
        iVar12 = *in_ECX;
        iVar14 = *(int *)(iVar12 + 0x24 + param_1 * 0x30);
        if (iVar14 == 0) {
          iVar14 = *(int *)(iVar12 + 0x20 + param_1 * 0x30);
          while ((iVar11 = iVar14, iVar11 != iVar5 &&
                 (*(int *)(iVar12 + 0x28 + iVar11 * 0x30) == param_1))) {
            param_1 = iVar11;
            iVar14 = *(int *)(iVar12 + 0x20 + iVar11 * 0x30);
          }
          if (iVar11 == 0) {
            iVar14 = param_1;
          }
          else {
            iVar14 = *(int *)(iVar12 + 0x28 + iVar11 * 0x30);
          }
          if ((iVar11 == iVar5) && (iVar14 == param_1)) {
            iVar14 = 0;
          }
        }
        if (iVar14 == 0) break;
        param_1 = iVar14;
      }
      return;
    }
    param_2 = (int *)*param_2;
    fVar6 = (float)param_2[8] * pfVar13[4];
    if ((float)param_2[8] * *pfVar13 <= (float)param_2[8] * pfVar13[4]) {
      fVar6 = (float)param_2[8] * *pfVar13;
    }
    fVar7 = pfVar13[5] * (float)param_2[9];
    if (pfVar13[1] * (float)param_2[9] <= pfVar13[5] * (float)param_2[9]) {
      fVar7 = pfVar13[1] * (float)param_2[9];
    }
    fVar8 = pfVar13[6] * (float)param_2[10];
    if (pfVar13[2] * (float)param_2[10] <= pfVar13[6] * (float)param_2[10]) {
      fVar8 = pfVar13[2] * (float)param_2[10];
    }
    fVar4 = pfVar13[10];
    piVar1 = (int *)param_2[1];
    iVar5 = *param_2;
    uVar3 = piVar1[1];
    fVar8 = fVar7 + fVar6 + fVar8;
    fVar6 = DAT_01b05790 * fVar8;
    fVar7 = DAT_01b05794 * fVar8;
    fVar8 = fVar8 * DAT_01b05798;
    if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
    }
    *(undefined4 *)(*piVar1 + piVar1[1] * 4) = *(undefined4 *)(iVar5 + (int)fVar4 * 8);
    piVar1[1] = piVar1[1] + 1;
    if (param_2[3] == (param_2[4] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_2 + 2,0x10);
    }
    pfVar13 = (float *)(param_2[3] * 0x10 + param_2[2]);
    *pfVar13 = fVar6;
    pfVar13[1] = fVar7;
    pfVar13[2] = fVar8;
    pfVar13[3] = (float)(uVar3 | 0x3f000000);
    param_2[3] = param_2[3] + 1;
  }
  return;
}

