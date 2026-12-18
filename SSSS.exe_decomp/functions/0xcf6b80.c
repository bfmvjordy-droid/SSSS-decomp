// rea decompile_all
// name: FUN_00cf6b80
// address: 0xcf6b80
// body: available
// range: 0xcf6b80-0xcf6dbc inclusive
// range: 0xcf6dc0-0xcf6fcc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf6b80(ushort param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ushort uVar11;
  int iVar12;
  ushort uVar13;
  int *in_ECX;
  float *pfVar14;
  ushort uVar15;
  int iVar16;
  
  uVar1 = param_1;
  if (param_1 != 0) {
    iVar12 = *in_ECX;
    uVar15 = *(ushort *)((uint)param_1 * 0x20 + 0x1c + iVar12);
    pfVar14 = (float *)((uint)param_1 * 0x20 + iVar12);
    if (uVar15 != 0) {
      do {
        _param_1 = (uint)uVar15;
        iVar16 = _param_1 * 0x20;
        if (*(short *)(iVar12 + 0x1c + iVar16) == 0) {
          piVar2 = (int *)*param_2;
          fVar8 = *(float *)(iVar12 + iVar16) * (float)piVar2[8];
          fVar9 = (float)piVar2[9] * *(float *)(iVar12 + 4 + iVar16);
          fVar10 = (float)piVar2[10] * *(float *)(iVar12 + 8 + iVar16);
          fVar5 = *(float *)(iVar12 + 0x10 + iVar16) * (float)piVar2[8];
          fVar6 = *(float *)(iVar12 + 0x14 + iVar16) * (float)piVar2[9];
          fVar7 = *(float *)(iVar12 + 0x18 + iVar16) * (float)piVar2[10];
          if (fVar8 <= fVar5) {
            fVar5 = fVar8;
          }
          if (fVar9 <= fVar6) {
            fVar6 = fVar9;
          }
          if (fVar10 <= fVar7) {
            fVar7 = fVar10;
          }
          uVar13 = *(ushort *)(iVar12 + 0x1e + iVar16);
          piVar3 = (int *)piVar2[1];
          iVar12 = *piVar2;
          uVar4 = piVar3[1];
          fVar7 = fVar6 + fVar5 + fVar7;
          fVar5 = DAT_01b05790 * fVar7;
          fVar6 = DAT_01b05794 * fVar7;
          fVar7 = fVar7 * DAT_01b05798;
          if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
          }
          *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar12 + (uint)uVar13 * 8);
          piVar3[1] = piVar3[1] + 1;
          if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
          }
          pfVar14 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
          *pfVar14 = fVar5;
          pfVar14[1] = fVar6;
          pfVar14[2] = fVar7;
          pfVar14[3] = (float)(uVar4 | 0x3f000000);
          piVar2[3] = piVar2[3] + 1;
        }
        iVar12 = *in_ECX;
        uVar13 = *(ushort *)(iVar12 + 0x1c + iVar16);
        if (uVar13 == 0) {
          uVar13 = *(ushort *)(iVar12 + 0xc + iVar16);
          while (uVar11 = uVar13, uVar11 != uVar1) {
            uVar15 = (ushort)_param_1;
            if (*(ushort *)((uint)uVar11 * 0x20 + 0x1e + iVar12) != uVar15) break;
            _param_1 = (uint)uVar11;
            uVar15 = uVar11;
            uVar13 = *(ushort *)((uint)uVar11 * 0x20 + 0xc + iVar12);
          }
          if (uVar11 == 0) {
            uVar13 = uVar15;
          }
          else {
            uVar13 = *(ushort *)((uint)uVar11 * 0x20 + 0x1e + iVar12);
          }
          if ((uVar11 == uVar1) && (uVar13 == uVar15)) {
            uVar13 = 0;
          }
        }
        uVar15 = uVar13;
        if (uVar13 == 0) {
          return;
        }
      } while( true );
    }
    param_2 = (int *)*param_2;
    fVar5 = pfVar14[4] * (float)param_2[8];
    if (*pfVar14 * (float)param_2[8] <= pfVar14[4] * (float)param_2[8]) {
      fVar5 = *pfVar14 * (float)param_2[8];
    }
    fVar6 = pfVar14[5] * (float)param_2[9];
    if (pfVar14[1] * (float)param_2[9] <= pfVar14[5] * (float)param_2[9]) {
      fVar6 = pfVar14[1] * (float)param_2[9];
    }
    fVar7 = pfVar14[6] * (float)param_2[10];
    if (pfVar14[2] * (float)param_2[10] <= pfVar14[6] * (float)param_2[10]) {
      fVar7 = pfVar14[2] * (float)param_2[10];
    }
    uVar1 = *(ushort *)((int)pfVar14 + 0x1e);
    piVar2 = (int *)param_2[1];
    iVar12 = *param_2;
    uVar4 = piVar2[1];
    fVar7 = fVar6 + fVar5 + fVar7;
    fVar5 = DAT_01b05790 * fVar7;
    fVar6 = DAT_01b05794 * fVar7;
    fVar7 = fVar7 * DAT_01b05798;
    if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
    }
    *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar12 + (uint)uVar1 * 8);
    piVar2[1] = piVar2[1] + 1;
    if (param_2[3] == (param_2[4] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_2 + 2,0x10);
    }
    pfVar14 = (float *)(param_2[3] * 0x10 + param_2[2]);
    *pfVar14 = fVar5;
    pfVar14[1] = fVar6;
    pfVar14[2] = fVar7;
    pfVar14[3] = (float)(uVar4 | 0x3f000000);
    param_2[3] = param_2[3] + 1;
  }
  return;
}

