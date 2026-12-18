// rea decompile_all
// name: FUN_00cfbec0
// address: 0xcfbec0
// body: available
// range: 0xcfbec0-0xcfc0d6 inclusive
// range: 0xcfc0e0-0xcfc159 inclusive
// range: 0xcfc160-0xcfc206 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00cfbec0(float *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  int *in_ECX;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  ushort uVar20;
  int iVar21;
  
  uVar18 = 0;
  iVar21 = 0;
  if (0 < in_ECX[3]) {
    iVar19 = 0;
    do {
      pfVar14 = (float *)(in_ECX[2] + iVar19);
      fVar5 = *(float *)(in_ECX[2] + iVar19) * *param_1;
      fVar6 = param_1[1] * pfVar14[1];
      fVar7 = param_1[2] * pfVar14[2];
      fVar8 = *pfVar14 * param_1[4];
      fVar9 = param_1[5] * pfVar14[1];
      fVar10 = param_1[6] * pfVar14[2];
      fVar11 = fVar8;
      if (fVar5 <= fVar8) {
        fVar11 = fVar5;
      }
      fVar12 = fVar9;
      if (fVar6 <= fVar9) {
        fVar12 = fVar6;
      }
      fVar13 = fVar10;
      if (fVar7 <= fVar10) {
        fVar13 = fVar7;
      }
      if (fVar8 < fVar5) {
        fVar8 = fVar5;
      }
      if (fVar9 < fVar6) {
        fVar9 = fVar6;
      }
      if (fVar10 < fVar7) {
        fVar10 = fVar7;
      }
      fVar5 = fVar12 + fVar11 + fVar13 + pfVar14[3];
      if ((int)((fVar9 + fVar8 + fVar10 + pfVar14[3]) * fVar5) < 0) {
        uVar15 = 2;
      }
      else if (0.0 < fVar5) {
        uVar15 = 0;
      }
      else {
        uVar15 = 1;
      }
      uVar18 = uVar18 | uVar15;
      if (uVar15 == 0) {
        return 0;
      }
      iVar21 = iVar21 + 1;
      iVar19 = iVar19 + 0x10;
    } while (iVar21 < in_ECX[3]);
  }
  if ((uVar18 & 2) != 0) {
    return 1;
  }
  uVar1 = *(ushort *)(param_1 + 9);
  piVar2 = (int *)in_ECX[1];
  if (uVar1 != 0) {
    iVar21 = *piVar2;
    uVar17 = *(ushort *)((uint)uVar1 * 0x20 + 0x1c + iVar21);
    uVar18 = (uint)uVar17;
    if (uVar17 == 0) {
      uVar1 = *(ushort *)((uint)uVar1 * 0x20 + 0x1e + iVar21);
      piVar2 = (int *)((int *)*in_ECX)[1];
      iVar21 = *(int *)*in_ECX;
      if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
      }
      *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar21 + (uint)uVar1 * 8);
      piVar2[1] = piVar2[1] + 1;
    }
    else if (uVar17 != 0) {
      do {
        uVar17 = (ushort)uVar18;
        iVar19 = uVar18 * 0x20;
        if (*(short *)(iVar21 + 0x1c + iVar19) == 0) {
          iVar3 = *(int *)*in_ECX;
          uVar20 = *(ushort *)(iVar21 + 0x1e + iVar19);
          piVar4 = (int *)((int *)*in_ECX)[1];
          if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
          }
          *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar3 + (uint)uVar20 * 8);
          piVar4[1] = piVar4[1] + 1;
        }
        iVar21 = *piVar2;
        uVar20 = *(ushort *)(iVar21 + 0x1c + iVar19);
        uVar15 = (uint)uVar20;
        if (uVar20 == 0) {
          uVar20 = *(ushort *)(iVar21 + 0xc + iVar19);
          uVar16 = (uint)uVar20;
          if (uVar20 != uVar1) {
            do {
              uVar15 = uVar16;
              uVar16 = uVar15;
              if (*(short *)(uVar15 * 0x20 + 0x1e + iVar21) != (short)uVar18) break;
              uVar17 = *(ushort *)(uVar15 * 0x20 + 0xc + iVar21);
              uVar16 = (uint)uVar17;
              uVar18 = uVar15;
            } while (uVar17 != uVar1);
            uVar17 = (ushort)uVar18;
          }
          if ((ushort)uVar16 == 0) {
            uVar20 = uVar17;
          }
          else {
            uVar20 = *(ushort *)(uVar16 * 0x20 + 0x1e + iVar21);
          }
          uVar15 = (uint)uVar20;
          if (((ushort)uVar16 == uVar1) && (uVar20 == uVar17)) {
            uVar15 = 0;
          }
        }
        uVar18 = uVar15;
        if ((short)uVar15 == 0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}

