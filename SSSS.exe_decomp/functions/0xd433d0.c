// rea decompile_all
// name: FUN_00d433d0
// address: 0xd433d0
// body: available
// range: 0xd433d0-0xd435f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d433d0(float *param_1,undefined4 *param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int in_EAX;
  float *pfVar14;
  float fVar15;
  float *pfVar16;
  float local_c;
  float *local_4;
  
  iVar7 = (int)param_1[3];
  pfVar16 = (float *)*param_1;
  pfVar8 = (float *)*param_2;
  local_c = 0.0;
  if (iVar7 < 1) {
    *param_2 = pfVar8;
    return;
  }
  fVar2 = param_1[2];
  iVar9 = *(int *)(in_EAX + 0x34);
  fVar3 = *(float *)(in_EAX + 4);
  iVar10 = *(int *)(in_EAX + 0x30);
  fVar4 = *(float *)(in_EAX + 0x20);
  piVar1 = (int *)(param_1 + 1);
  pfVar14 = pfVar8 + 5;
  param_1 = pfVar8;
  local_4 = (float *)((*piVar1 - (int)pfVar16) + 4 + (int)pfVar16);
  while( true ) {
    fVar11 = -*pfVar16;
    fVar12 = -pfVar16[1];
    fVar13 = -pfVar16[2];
    fVar5 = *pfVar16;
    fVar15 = pfVar16[1];
    fVar6 = pfVar16[2];
    *param_1 = *(float *)(iVar10 + 0x60) * fVar6 +
               *(float *)(iVar10 + 0x50) * fVar15 + *(float *)(iVar10 + 0x40) * fVar5;
    pfVar14[-4] = fVar6 * *(float *)(iVar10 + 100) +
                  *(float *)(iVar10 + 0x44) * fVar5 + *(float *)(iVar10 + 0x54) * fVar15;
    pfVar14[-3] = *(float *)(iVar10 + 0x68) * fVar6 +
                  *(float *)(iVar10 + 0x48) * fVar5 + *(float *)(iVar10 + 0x58) * fVar15;
    pfVar14[-2] = fVar6 * *(float *)(iVar10 + 0x6c) +
                  *(float *)(iVar10 + 0x5c) * fVar15 + *(float *)(iVar10 + 0x4c) * fVar5;
    pfVar14[-1] = fVar13 * *(float *)(iVar9 + 0x60) +
                  fVar11 * *(float *)(iVar9 + 0x40) + *(float *)(iVar9 + 0x50) * fVar12;
    *pfVar14 = fVar13 * *(float *)(iVar9 + 100) +
               *(float *)(iVar9 + 0x44) * fVar11 + *(float *)(iVar9 + 0x54) * fVar12;
    pfVar14[1] = *(float *)(iVar9 + 0x68) * fVar13 +
                 *(float *)(iVar9 + 0x58) * fVar12 + *(float *)(iVar9 + 0x48) * fVar11;
    pfVar14[2] = fVar13 * *(float *)(iVar9 + 0x6c) +
                 *(float *)(iVar9 + 0x5c) * fVar12 + *(float *)(iVar9 + 0x4c) * fVar11;
    pfVar16 = pfVar16 + 4;
    fVar5 = pfVar14[1] * pfVar14[1] * *(float *)(iVar9 + 0x38) +
            *(float *)(iVar10 + 0x38) * pfVar14[-3] * pfVar14[-3] +
            *(float *)(iVar9 + 0x34) * *pfVar14 * *pfVar14 +
            *(float *)(iVar10 + 0x34) * pfVar14[-4] * pfVar14[-4] +
            *(float *)(iVar9 + 0x30) * pfVar14[-1] * pfVar14[-1] +
            *(float *)(iVar10 + 0x30) * *param_1 * *param_1 + DAT_01b057f0;
    fVar15 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                    0x7f000000U - (int)fVar5);
    pfVar14[4] = local_c;
    local_c = (float)((int)local_c + 1);
    fVar15 = (2.0 - fVar15 * fVar5) * fVar15;
    fVar15 = (2.0 - fVar15 * fVar5) * fVar15;
    pfVar14[-2] = fVar15 * (2.0 - fVar15 * fVar5);
    pfVar14[2] = *local_4 * fVar4;
    pfVar14[3] = fVar2 * fVar3;
    *param_1 = *param_1 + 1.1920929e-07;
    *(undefined1 *)param_1 = 0xe;
    if (iVar7 <= (int)local_c) break;
    pfVar14 = pfVar14 + 0xc;
    param_1 = param_1 + 0xc;
    local_4 = local_4 + 4;
  }
  *param_2 = param_1 + 0xc;
  return;
}

