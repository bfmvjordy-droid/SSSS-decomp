// rea decompile_all
// name: FUN_00d46970
// address: 0xd46970
// body: available
// range: 0xd46970-0xd46d39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d46970(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  int in_ECX;
  int in_EDX;
  float fVar16;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  if ((*(char *)(in_EDX + 2) != '\0') && (0.0 < *(float *)(in_EDX + 4))) {
    fVar16 = *(float *)(in_ECX + 0x30);
    fVar1 = *(float *)(in_EDX + 4);
    fVar3 = *(float *)(in_ECX + 0x34);
    fVar2 = *(float *)(unaff_ESI + 0x24);
    fVar4 = *(float *)(in_ECX + 0x38);
    iVar5 = *(int *)(unaff_ESI + 0x34);
    pfVar15 = (float *)((uint)*(byte *)(in_EDX + 3) * 0x10 + param_1);
    fVar6 = pfVar15[1];
    fVar7 = *pfVar15;
    fVar8 = pfVar15[2];
    fVar9 = pfVar15[3];
    iVar10 = unaff_EDI[1];
    pfVar15 = (float *)*unaff_EDI;
    iVar11 = *(int *)(unaff_ESI + 0x30);
    *pfVar15 = fVar7;
    pfVar15[1] = fVar6;
    pfVar15[2] = fVar8;
    pfVar15[3] = fVar9;
    fVar9 = fVar16 - *(float *)(iVar11 + 0x70);
    fVar14 = fVar3 - *(float *)(iVar11 + 0x74);
    fVar13 = fVar4 - *(float *)(iVar11 + 0x78);
    fVar16 = fVar16 - *(float *)(iVar5 + 0x70);
    fVar3 = fVar3 - *(float *)(iVar5 + 0x74);
    fVar4 = fVar4 - *(float *)(iVar5 + 0x78);
    fVar12 = fVar8 * fVar14 - fVar6 * fVar13;
    fVar13 = fVar7 * fVar13 - fVar8 * fVar9;
    fVar9 = fVar6 * fVar9 - fVar7 * fVar14;
    fVar14 = fVar6 * fVar4 - fVar8 * fVar3;
    fVar4 = fVar8 * fVar16 - fVar7 * fVar4;
    fVar16 = fVar7 * fVar3 - fVar6 * fVar16;
    pfVar15[4] = *(float *)(iVar11 + 0x40) * fVar12;
    pfVar15[5] = *(float *)(iVar11 + 0x44) * fVar12;
    pfVar15[6] = *(float *)(iVar11 + 0x48) * fVar12;
    pfVar15[7] = *(float *)(iVar11 + 0x4c) * fVar12;
    pfVar15[4] = *(float *)(iVar11 + 0x50) * fVar13 + pfVar15[4];
    pfVar15[5] = *(float *)(iVar11 + 0x54) * fVar13 + pfVar15[5];
    pfVar15[6] = *(float *)(iVar11 + 0x58) * fVar13 + pfVar15[6];
    pfVar15[7] = *(float *)(iVar11 + 0x5c) * fVar13 + pfVar15[7];
    pfVar15[4] = *(float *)(iVar11 + 0x60) * fVar9 + pfVar15[4];
    pfVar15[5] = *(float *)(iVar11 + 100) * fVar9 + pfVar15[5];
    pfVar15[6] = *(float *)(iVar11 + 0x68) * fVar9 + pfVar15[6];
    pfVar15[7] = fVar9 * *(float *)(iVar11 + 0x6c) + pfVar15[7];
    pfVar15[8] = fVar14 * *(float *)(iVar5 + 0x40);
    pfVar15[9] = *(float *)(iVar5 + 0x44) * fVar14;
    pfVar15[10] = *(float *)(iVar5 + 0x48) * fVar14;
    pfVar15[0xb] = fVar14 * *(float *)(iVar5 + 0x4c);
    pfVar15[8] = fVar4 * *(float *)(iVar5 + 0x50) + pfVar15[8];
    pfVar15[9] = *(float *)(iVar5 + 0x54) * fVar4 + pfVar15[9];
    pfVar15[10] = *(float *)(iVar5 + 0x58) * fVar4 + pfVar15[10];
    pfVar15[0xb] = *(float *)(iVar5 + 0x5c) * fVar4 + pfVar15[0xb];
    pfVar15[8] = *(float *)(iVar5 + 0x60) * fVar16 + pfVar15[8];
    pfVar15[9] = *(float *)(iVar5 + 100) * fVar16 + pfVar15[9];
    pfVar15[10] = *(float *)(iVar5 + 0x68) * fVar16 + pfVar15[10];
    pfVar15[0xb] = fVar16 * *(float *)(iVar5 + 0x6c) + pfVar15[0xb];
    fVar16 = *(float *)(iVar11 + 0x3c) + *(float *)(iVar5 + 0x3c);
    fVar3 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar16) {
      fVar3 = fVar16;
    }
    fVar3 = *(float *)(iVar5 + 0x34) * pfVar15[9] * pfVar15[9] +
            *(float *)(iVar11 + 0x34) * pfVar15[5] * pfVar15[5] +
            *(float *)(iVar5 + 0x30) * pfVar15[8] * pfVar15[8] +
            *(float *)(iVar11 + 0x30) * pfVar15[4] * pfVar15[4] +
            *(float *)(iVar11 + 0x38) * pfVar15[6] * pfVar15[6] +
            pfVar15[10] * pfVar15[10] * *(float *)(iVar5 + 0x38) + fVar3;
    pfVar15[0xb] = fVar3;
    fVar16 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                    0x7f000000U - (int)fVar3);
    fVar16 = (2.0 - fVar16 * fVar3) * fVar16;
    fVar16 = (2.0 - fVar16 * fVar3) * fVar16;
    pfVar15[7] = fVar16 * (2.0 - fVar16 * fVar3) * fVar2;
    pfVar15[3] = *(float *)(iVar10 + 4) * *(float *)(unaff_ESI + 0x20);
    pfVar15 = (float *)*unaff_EDI;
    *unaff_EDI = pfVar15 + 0x10;
    pfVar15[0xc] = *(float *)(unaff_ESI + 4) * fVar1;
    *pfVar15 = *pfVar15 + 1.1920929e-07;
    *(undefined1 *)pfVar15 = 9;
    return;
  }
  pfVar15 = (float *)*unaff_EDI;
  *(undefined1 *)(pfVar15 + 1) = 2;
  *pfVar15 = *pfVar15 + 1.1920929e-07;
  *(undefined1 *)pfVar15 = 3;
  *unaff_EDI = pfVar15 + 4;
  return;
}

