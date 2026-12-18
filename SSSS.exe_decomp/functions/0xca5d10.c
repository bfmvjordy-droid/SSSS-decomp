// rea decompile_all
// name: FUN_00ca5d10
// address: 0xca5d10
// body: available
// range: 0xca5d10-0xca623c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca5d10(int param_1,int param_2,int param_3,int param_4)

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
  float fVar14;
  undefined1 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *in_ECX;
  
  *in_ECX = param_1;
  iVar16 = *(int *)(param_1 + 0xc);
  in_ECX[1] = iVar16;
  in_ECX[2] = param_2;
  in_ECX[3] = param_3;
  uVar15 = FUN_00ee9190(iVar16);
  *(undefined1 *)(in_ECX + 0x55) = uVar15;
  *(undefined2 *)((int)in_ECX + 0x155) = 0;
  *(undefined1 *)(in_ECX + 0x56) = 0;
  in_ECX[0x50] = DAT_01b055f0;
  in_ECX[0x51] = DAT_01b055f0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  iVar16 = (**(code **)(*(int *)in_ECX[1] + 0x10))();
  if (iVar16 == 1) {
    *(undefined1 *)((int)in_ECX + 0x155) = 1;
  }
  else if (iVar16 == 2) {
    *(undefined2 *)((int)in_ECX + 0x155) = 0x101;
  }
  else if (iVar16 == 7) {
    *(undefined1 *)((int)in_ECX + 0x156) = 1;
  }
  *(byte *)((int)in_ECX + 0x155) =
       *(byte *)((int)in_ECX + 0x155) & *(char *)(param_4 + 0x3f) != '\0';
  *(byte *)((int)in_ECX + 0x156) =
       *(byte *)((int)in_ECX + 0x156) & *(char *)(param_4 + 0x3e) != '\0';
  if ((char)in_ECX[0x55] != '\0') {
    FUN_00c6e510(in_ECX + 4,in_ECX + 8);
    fVar10 = (float)in_ECX[4] - *(float *)(param_2 + 0x20);
    fVar13 = (float)in_ECX[5] - *(float *)(param_2 + 0x24);
    fVar11 = (float)in_ECX[6] - *(float *)(param_2 + 0x28);
    fVar1 = *(float *)(param_2 + 0x2c);
    fVar2 = *(float *)(param_2 + 0x3c);
    fVar14 = fVar2 * fVar2 - _DAT_01b056e0;
    fVar12 = *(float *)(param_2 + 0x38) * fVar11 +
             *(float *)(param_2 + 0x34) * fVar13 + *(float *)(param_2 + 0x30) * fVar10;
    fVar3 = *(float *)(param_2 + 0x34);
    fVar4 = *(float *)(param_2 + 0x38);
    fVar5 = *(float *)(param_2 + 0x3c);
    fVar6 = *(float *)(param_2 + 0x30);
    fVar7 = *(float *)(param_2 + 0x38);
    fVar8 = *(float *)(param_2 + 0x34);
    fVar9 = *(float *)(param_2 + 0x30);
    in_ECX[4] = (int)(((*(float *)(param_2 + 0x38) * fVar13 - *(float *)(param_2 + 0x34) * fVar11) *
                       fVar2 + *(float *)(param_2 + 0x30) * fVar12 + fVar14 * fVar10) * 2.0);
    in_ECX[5] = (int)(((fVar6 * fVar11 - fVar7 * fVar10) * fVar2 + fVar3 * fVar12 + fVar14 * fVar13)
                     * 2.0);
    in_ECX[6] = (int)(((fVar8 * fVar10 - fVar9 * fVar13) * fVar2 + fVar4 * fVar12 + fVar11 * fVar14)
                     * 2.0);
    in_ECX[7] = (int)((fVar2 * 0.0 + fVar12 * fVar5 + fVar14 * ((float)in_ECX[7] - fVar1)) * 2.0);
    fVar11 = (float)in_ECX[8] - *(float *)(param_3 + 0x20);
    fVar13 = (float)in_ECX[9] - *(float *)(param_3 + 0x24);
    fVar12 = (float)in_ECX[10] - *(float *)(param_3 + 0x28);
    fVar1 = *(float *)(param_3 + 0x2c);
    fVar2 = *(float *)(param_3 + 0x3c);
    fVar14 = fVar2 * fVar2 - _DAT_01b056e0;
    fVar10 = *(float *)(param_3 + 0x38) * fVar12 +
             fVar13 * *(float *)(param_3 + 0x34) + *(float *)(param_3 + 0x30) * fVar11;
    fVar3 = *(float *)(param_3 + 0x34);
    fVar4 = *(float *)(param_3 + 0x38);
    fVar5 = *(float *)(param_3 + 0x3c);
    fVar6 = *(float *)(param_3 + 0x30);
    fVar7 = *(float *)(param_3 + 0x38);
    fVar8 = *(float *)(param_3 + 0x34);
    fVar9 = *(float *)(param_3 + 0x30);
    in_ECX[8] = (int)(((*(float *)(param_3 + 0x38) * fVar13 - fVar12 * *(float *)(param_3 + 0x34)) *
                       fVar2 + *(float *)(param_3 + 0x30) * fVar10 + fVar14 * fVar11) * 2.0);
    in_ECX[9] = (int)(((fVar6 * fVar12 - fVar7 * fVar11) * fVar2 + fVar10 * fVar3 + fVar13 * fVar14)
                     * 2.0);
    in_ECX[10] = (int)(((fVar8 * fVar11 - fVar9 * fVar13) * fVar2 + fVar4 * fVar10 + fVar12 * fVar14
                       ) * 2.0);
    in_ECX[0xb] = (int)((fVar2 * 0.0 + fVar5 * fVar10 + fVar14 * ((float)in_ECX[0xb] - fVar1)) * 2.0
                       );
  }
  if ((*(char *)((int)in_ECX + 0x155) != '\0') || (*(char *)((int)in_ECX + 0x156) != '\0')) {
    if (iVar16 != 1) {
      if (iVar16 == 2) {
        iVar16 = in_ECX[1];
        in_ECX[0x1c] = *(int *)(iVar16 + 0x20);
        in_ECX[0x1d] = *(int *)(iVar16 + 0x24);
        in_ECX[0x1e] = *(int *)(iVar16 + 0x28);
        in_ECX[0x1f] = *(int *)(iVar16 + 0x2c);
        in_ECX[0x20] = *(int *)(iVar16 + 0x60);
        in_ECX[0x21] = *(int *)(iVar16 + 100);
        in_ECX[0x22] = *(int *)(iVar16 + 0x68);
        in_ECX[0x23] = *(int *)(iVar16 + 0x6c);
        if (*(char *)(iVar16 + 0xe2) != '\0') {
          in_ECX[0x2c] = *(int *)(iVar16 + 0x20);
          in_ECX[0x2d] = *(int *)(iVar16 + 0x24);
          in_ECX[0x2e] = *(int *)(iVar16 + 0x28);
          in_ECX[0x2f] = *(int *)(iVar16 + 0x2c);
          in_ECX[0x24] = *(int *)(iVar16 + 0x40);
          in_ECX[0x25] = *(int *)(iVar16 + 0x44);
          in_ECX[0x26] = *(int *)(iVar16 + 0x48);
          in_ECX[0x27] = *(int *)(iVar16 + 0x4c);
          in_ECX[0x28] = *(int *)(iVar16 + 0x80);
          in_ECX[0x29] = *(int *)(iVar16 + 0x84);
          in_ECX[0x2a] = *(int *)(iVar16 + 0x88);
          in_ECX[0x2b] = *(int *)(iVar16 + 0x8c);
          fVar1 = (*(float *)(iVar16 + 0xec) - *(float *)(iVar16 + 0xe8)) * 0.5;
          in_ECX[0x52] = (int)fVar1;
          in_ECX[0x53] = (int)-(fVar1 + *(float *)(iVar16 + 0xe8));
          return;
        }
      }
      else {
        if (iVar16 != 7) {
          return;
        }
        iVar16 = in_ECX[1];
        if (*(char *)(iVar16 + 0x132) != '\0') {
          *(undefined1 *)((int)in_ECX + 0x157) = 1;
          iVar17 = (*(byte *)(iVar16 + 0x133) + 2) * 0x10;
          iVar18 = iVar17 + iVar16;
          in_ECX[0x24] = *(int *)(iVar17 + iVar16);
          in_ECX[0x25] = *(int *)(iVar18 + 4);
          in_ECX[0x26] = *(int *)(iVar18 + 8);
          in_ECX[0x27] = *(int *)(iVar18 + 0xc);
          iVar17 = (*(byte *)(iVar16 + 0x134) + 6) * 0x10;
          iVar18 = iVar17 + iVar16;
          in_ECX[0x28] = *(int *)(iVar17 + iVar16);
          in_ECX[0x29] = *(int *)(iVar18 + 4);
          in_ECX[0x2a] = *(int *)(iVar18 + 8);
          in_ECX[0x2b] = *(int *)(iVar18 + 0xc);
          in_ECX[0x52] = *(int *)(iVar16 + 0x13c);
          in_ECX[0x53] = 0;
          return;
        }
      }
      *(undefined1 *)((int)in_ECX + 0x156) = 0;
      return;
    }
    iVar16 = in_ECX[1];
    in_ECX[0x1c] = *(int *)(iVar16 + 0x20);
    in_ECX[0x1d] = *(int *)(iVar16 + 0x24);
    in_ECX[0x1e] = *(int *)(iVar16 + 0x28);
    in_ECX[0x1f] = *(int *)(iVar16 + 0x2c);
    in_ECX[0x20] = *(int *)(iVar16 + 0x60);
    in_ECX[0x21] = *(int *)(iVar16 + 100);
    in_ECX[0x22] = *(int *)(iVar16 + 0x68);
    in_ECX[0x23] = *(int *)(iVar16 + 0x6c);
  }
  return;
}

