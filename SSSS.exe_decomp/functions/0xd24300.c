// rea decompile_all
// name: FUN_00d24300
// address: 0xd24300
// body: available
// range: 0xd24300-0xd24601 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d24300(int *param_1,float param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  LPVOID pvVar9;
  float *pfVar10;
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float *pfStack_30;
  int iStack_2c;
  
  iVar8 = (**(code **)(*param_1 + 0x30))();
  pvVar9 = TlsGetValue(DAT_022a13a8);
  pfVar10 = *(float **)((int)pvVar9 + 0xc);
  uVar13 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar9 + 8) < (int)uVar13) ||
     (*(uint *)((int)pvVar9 + 0x10) < (int)pfVar10 + uVar13)) {
    pfVar10 = (float *)FUN_009bc150(uVar13);
  }
  else {
    *(uint *)((int)pvVar9 + 0xc) = (int)pfVar10 + uVar13;
  }
  (**(code **)(*param_1 + 0x34))(pfVar10);
  if (*(uint *)(iStack_2c + 0xc) == (*(uint *)(iStack_2c + 0x10) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(iStack_2c + 8),0x6c);
  }
  pfVar11 = (float *)(*(int *)(iStack_2c + 0xc) * 0x6c + *(int *)(iStack_2c + 8));
  *(int *)(iStack_2c + 0xc) = *(int *)(iStack_2c + 0xc) + 1;
  *pfVar11 = param_2;
  if (0 < param_4) {
    iStack_2c = param_4;
    do {
      pfStack_30 = pfVar11 + 2;
      if (iVar8 < 1) {
        fVar4 = 0.0;
        fVar5 = 0.0;
      }
      else {
        fVar1 = *param_3;
        fVar2 = param_3[1];
        fVar3 = param_3[2];
        iVar15 = 1;
        fVar5 = fVar1 * *pfVar10 + pfVar10[1] * fVar2 + pfVar10[2] * fVar3;
        fVar4 = fVar5 - pfVar10[3];
        fVar5 = fVar5 + pfVar10[3];
        if (1 < iVar8) {
          if (3 < iVar8 + -1) {
            iVar14 = (iVar8 - 5U >> 2) + 1;
            pfVar12 = pfVar10 + 10;
            iVar15 = iVar14 * 4 + 1;
            do {
              fVar6 = pfVar12[-4] * fVar3 + pfVar12[-5] * fVar2 + pfVar12[-6] * fVar1;
              fVar7 = fVar6 - pfVar12[-3];
              fVar6 = fVar6 + pfVar12[-3];
              if (fVar7 < fVar4) {
                fVar4 = fVar7;
              }
              if (fVar5 < fVar6) {
                fVar5 = fVar6;
              }
              fVar7 = *pfVar12 * fVar3 + pfVar12[-1] * fVar2 + pfVar12[-2] * fVar1;
              fVar6 = fVar7 - pfVar12[1];
              fVar7 = fVar7 + pfVar12[1];
              if (fVar6 < fVar4) {
                fVar4 = fVar6;
              }
              if (fVar5 < fVar7) {
                fVar5 = fVar7;
              }
              fVar6 = pfVar12[4] * fVar3 + pfVar12[3] * fVar2 + pfVar12[2] * fVar1;
              fVar7 = fVar6 - pfVar12[5];
              fVar6 = fVar6 + pfVar12[5];
              if (fVar7 < fVar4) {
                fVar4 = fVar7;
              }
              if (fVar5 < fVar6) {
                fVar5 = fVar6;
              }
              fVar6 = pfVar12[8] * fVar3 + pfVar12[7] * fVar2 + pfVar12[6] * fVar1;
              fVar7 = fVar6 - pfVar12[9];
              fVar6 = fVar6 + pfVar12[9];
              if (fVar7 < fVar4) {
                fVar4 = fVar7;
              }
              if (fVar5 < fVar6) {
                fVar5 = fVar6;
              }
              pfVar12 = pfVar12 + 0x10;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
          if (iVar15 < iVar8) {
            pfVar12 = pfVar10 + iVar15 * 4 + 2;
            iVar15 = iVar8 - iVar15;
            do {
              fVar7 = *pfVar12 * fVar3 + pfVar12[-1] * fVar2 + pfVar12[-2] * fVar1;
              fVar6 = fVar7 - pfVar12[1];
              fVar7 = fVar7 + pfVar12[1];
              if (fVar6 < fVar4) {
                fVar4 = fVar6;
              }
              if (fVar5 < fVar7) {
                fVar5 = fVar7;
              }
              pfVar12 = pfVar12 + 4;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
      }
      pfVar11[1] = fVar4;
      param_3 = param_3 + 8;
      iStack_2c = iStack_2c + -1;
      *pfStack_30 = fVar5;
      pfVar11 = pfStack_30;
    } while (iStack_2c != 0);
  }
  pvVar9 = TlsGetValue(DAT_022a13a8);
  uVar13 = in_ECX + 0xfU & 0xfffffff0;
  if (((*(int *)((int)pvVar9 + 8) < in_ECX) ||
      (uVar13 + (int)pfVar10 != *(int *)((int)pvVar9 + 0xc))) ||
     (*(float **)((int)pvVar9 + 0x14) == pfVar10)) {
    FUN_009bc380(pfVar10,uVar13);
    return;
  }
  *(float **)((int)pvVar9 + 0xc) = pfVar10;
  return;
}

