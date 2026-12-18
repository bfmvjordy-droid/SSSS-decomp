// rea decompile_all
// name: FUN_00d43600
// address: 0xd43600
// body: available
// range: 0xd43600-0xd43873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d43600(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int in_EDX;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  float local_8;
  
  if ((*(char *)(in_EDX + 2) == '\0') || (*(float *)(in_EDX + 8) == 0.0)) {
    pfVar13 = (float *)*param_3;
    *(char *)(pfVar13 + 1) = *(char *)(in_EDX + 4) * '\x02';
    *pfVar13 = *pfVar13 + 1.1920929e-07;
    *(undefined1 *)pfVar13 = 3;
    *param_3 = pfVar13 + 4;
    return;
  }
  fVar1 = *(float *)(in_EDX + 8);
  pfVar13 = (float *)*param_3;
  bVar4 = *(byte *)(in_EDX + 4);
  iVar5 = param_3[1];
  param_2 = (uint)*(byte *)(in_EDX + 3) * 0x10 + param_2;
  local_8 = 0.0;
  if (bVar4 != 0) {
    pfVar14 = (float *)(param_2 + 4);
    pfVar11 = pfVar13 + 5;
    do {
      iVar6 = *(int *)(param_1 + 0x30);
      fVar8 = -pfVar14[-1];
      iVar7 = *(int *)(param_1 + 0x34);
      fVar9 = -*pfVar14;
      fVar10 = -pfVar14[1];
      fVar12 = *pfVar14;
      fVar2 = pfVar14[1];
      fVar3 = pfVar14[-1];
      *pfVar13 = *(float *)(iVar6 + 0x40) * fVar3;
      pfVar11[-4] = *(float *)(iVar6 + 0x44) * fVar3;
      pfVar11[-3] = *(float *)(iVar6 + 0x48) * fVar3;
      pfVar11[-2] = fVar3 * *(float *)(iVar6 + 0x4c);
      *pfVar13 = *(float *)(iVar6 + 0x50) * fVar12 + *pfVar13;
      pfVar11[-4] = *(float *)(iVar6 + 0x54) * fVar12 + pfVar11[-4];
      pfVar11[-3] = *(float *)(iVar6 + 0x58) * fVar12 + pfVar11[-3];
      pfVar11[-2] = *(float *)(iVar6 + 0x5c) * fVar12 + pfVar11[-2];
      *pfVar13 = *(float *)(iVar6 + 0x60) * fVar2 + *pfVar13;
      pfVar11[-4] = *(float *)(iVar6 + 100) * fVar2 + pfVar11[-4];
      pfVar11[-3] = *(float *)(iVar6 + 0x68) * fVar2 + pfVar11[-3];
      pfVar11[-2] = fVar2 * *(float *)(iVar6 + 0x6c) + pfVar11[-2];
      pfVar11[-1] = *(float *)(iVar7 + 0x40) * fVar8;
      *pfVar11 = *(float *)(iVar7 + 0x44) * fVar8;
      pfVar11[1] = *(float *)(iVar7 + 0x48) * fVar8;
      pfVar11[2] = *(float *)(iVar7 + 0x4c) * fVar8;
      pfVar11[-1] = fVar9 * *(float *)(iVar7 + 0x50) + pfVar11[-1];
      *pfVar11 = *(float *)(iVar7 + 0x54) * fVar9 + *pfVar11;
      pfVar11[1] = *(float *)(iVar7 + 0x58) * fVar9 + pfVar11[1];
      pfVar11[2] = fVar9 * *(float *)(iVar7 + 0x5c) + pfVar11[2];
      pfVar11[-1] = fVar10 * *(float *)(iVar7 + 0x60) + pfVar11[-1];
      *pfVar11 = *(float *)(iVar7 + 100) * fVar10 + *pfVar11;
      pfVar11[1] = *(float *)(iVar7 + 0x68) * fVar10 + pfVar11[1];
      pfVar11[2] = fVar10 * *(float *)(iVar7 + 0x6c) + pfVar11[2];
      fVar2 = *(float *)(iVar7 + 0x38) * pfVar11[1] * pfVar11[1] +
              *(float *)(iVar6 + 0x38) * pfVar11[-3] * pfVar11[-3] +
              *(float *)(iVar7 + 0x34) * *pfVar11 * *pfVar11 +
              *(float *)(iVar6 + 0x34) * pfVar11[-4] * pfVar11[-4] +
              pfVar11[-1] * pfVar11[-1] * *(float *)(iVar7 + 0x30) +
              *(float *)(iVar6 + 0x30) * *pfVar13 * *pfVar13 + DAT_01b057f0;
      fVar12 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                      0x7f000000U - (int)fVar2);
      fVar12 = (2.0 - fVar12 * fVar2) * fVar12;
      fVar12 = (2.0 - fVar12 * fVar2) * fVar12;
      pfVar11[-2] = fVar12 * (2.0 - fVar12 * fVar2);
      pfVar11[2] = *(float *)((int)pfVar14 + (iVar5 - param_2)) * *(float *)(param_1 + 0x20);
      pfVar11[3] = *(float *)(param_1 + 4) * fVar1;
      *pfVar13 = *pfVar13 + 1.1920929e-07;
      pfVar11[4] = local_8;
      local_8 = (float)((int)local_8 + 1);
      *(undefined1 *)pfVar13 = 0xe;
      pfVar13 = pfVar13 + 0xc;
      pfVar11 = pfVar11 + 0xc;
      pfVar14 = pfVar14 + 4;
    } while ((int)local_8 < (int)(uint)bVar4);
  }
  *param_3 = pfVar13;
  return;
}

