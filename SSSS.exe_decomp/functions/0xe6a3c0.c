// rea decompile_all
// name: FUN_00e6a3c0
// address: 0xe6a3c0
// body: available
// range: 0xe6a3c0-0xe6a99d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e6a3c0(byte *param_1,int param_2,int param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = *(float *)(param_1 + 0x60);
  fVar3 = *(float *)(param_1 + 100);
  fVar4 = *(float *)(param_1 + 0x68);
  if (param_3 == 0) {
    return;
  }
  pfVar5 = (float *)(param_2 + 0x30);
  do {
    fVar6 = pfVar5[0x19] * *(float *)(param_1 + 0x70) + pfVar5[0x18];
    pfVar5[0x18] = fVar6;
    if (fVar6 <= 1.0) {
      fVar6 = *(float *)(param_1 + 0x70);
      fVar7 = *(float *)(param_1 + 0x24);
      fVar8 = *(float *)(param_1 + 0x28);
      fVar9 = *(float *)(param_1 + 0x2c);
      pfVar5[-8] = fVar6 * pfVar5[-4] + *(float *)(param_1 + 0x20) + pfVar5[-8];
      pfVar5[-7] = fVar6 * pfVar5[-3] + fVar7 + pfVar5[-7];
      pfVar5[-6] = fVar6 * pfVar5[-2] + fVar8 + pfVar5[-6];
      pfVar5[-5] = fVar6 * pfVar5[-1] + fVar9 + pfVar5[-5];
      fVar6 = *(float *)(param_1 + 0x70);
      *pfVar5 = fVar6 * pfVar5[4] + *pfVar5;
      pfVar5[1] = fVar6 * pfVar5[5] + pfVar5[1];
      pfVar5[2] = fVar6 * pfVar5[6] + pfVar5[2];
      pfVar5[3] = fVar6 * pfVar5[7] + pfVar5[3];
    }
    else {
      pfVar5[0x18] = 0.0;
      fVar6 = *(float *)(param_1 + 0x24);
      fVar7 = *(float *)(param_1 + 0x28);
      fVar8 = *(float *)(param_1 + 0x2c);
      pfVar5[-8] = pfVar5[-0xc] + *(float *)(param_1 + 0x20);
      pfVar5[-7] = pfVar5[-0xb] + fVar6;
      pfVar5[-6] = pfVar5[-10] + fVar7;
      pfVar5[-5] = pfVar5[-9] + fVar8;
    }
    fVar6 = *pfVar5;
    if (fVar6 <= 6.283184) {
      if (fVar6 < -6.283184) {
        *pfVar5 = fVar6 + 6.283184;
      }
    }
    else {
      *pfVar5 = fVar6 - 6.283184;
    }
    fVar6 = pfVar5[1];
    if (fVar6 <= 6.283184) {
      if (fVar6 < -6.283184) {
        pfVar5[1] = fVar6 + 6.283184;
      }
    }
    else {
      pfVar5[1] = fVar6 - 6.283184;
    }
    fVar6 = pfVar5[2];
    if (fVar6 <= 6.283184) {
      if (fVar6 < -6.283184) {
        pfVar5[2] = fVar6 + 6.283184;
      }
    }
    else {
      pfVar5[2] = fVar6 - 6.283184;
    }
LAB_00e6a62f:
    do {
      bVar1 = false;
      if ((*param_1 & 1) != 0) {
        fVar6 = pfVar5[-8];
        if (fVar6 <= fVar2 * 0.5) {
          if (0.0 - fVar2 * 0.5 <= fVar6) goto LAB_00e6a6f1;
          fVar6 = fVar6 + *(float *)(param_1 + 0x60);
          fVar7 = pfVar5[-7];
          fVar8 = pfVar5[-6];
          fVar9 = pfVar5[-5];
        }
        else {
          fVar6 = fVar6 - *(float *)(param_1 + 0x60);
          fVar7 = pfVar5[-7];
          fVar8 = pfVar5[-6];
          fVar9 = pfVar5[-5];
        }
        bVar1 = true;
        pfVar5[-8] = fVar6;
        pfVar5[-7] = fVar7;
        pfVar5[-6] = fVar8;
        pfVar5[-5] = fVar9;
      }
LAB_00e6a6f1:
      if ((*param_1 & 2) != 0) {
        fVar6 = pfVar5[-7];
        if (fVar6 <= fVar3 * 0.5) {
          if (0.0 - fVar3 * 0.5 <= fVar6) goto LAB_00e6a833;
          fVar6 = fVar6 + *(float *)(param_1 + 100);
          fVar7 = pfVar5[-8];
          fVar8 = pfVar5[-6];
          fVar9 = pfVar5[-5];
        }
        else {
          fVar6 = fVar6 - *(float *)(param_1 + 100);
          fVar7 = pfVar5[-8];
          fVar8 = pfVar5[-6];
          fVar9 = pfVar5[-5];
        }
        bVar1 = true;
        pfVar5[-8] = fVar7;
        pfVar5[-7] = fVar6;
        pfVar5[-6] = fVar8;
        pfVar5[-5] = fVar9;
      }
LAB_00e6a833:
      if ((*param_1 & 4) != 0) {
        fVar6 = pfVar5[-6];
        if (fVar4 * 0.5 < fVar6) {
          fVar7 = *(float *)(param_1 + 0x68);
          pfVar5[-8] = pfVar5[-8];
          pfVar5[-7] = pfVar5[-7];
          pfVar5[-6] = fVar6 - fVar7;
          pfVar5[-5] = pfVar5[-5];
          goto LAB_00e6a62f;
        }
        if (fVar6 < 0.0 - fVar4 * 0.5) {
          fVar7 = *(float *)(param_1 + 0x68);
          pfVar5[-8] = pfVar5[-8];
          pfVar5[-7] = pfVar5[-7];
          pfVar5[-6] = fVar6 + fVar7;
          pfVar5[-5] = pfVar5[-5];
          goto LAB_00e6a62f;
        }
      }
    } while (bVar1);
    pfVar5 = pfVar5 + 0x28;
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      return;
    }
  } while( true );
}

