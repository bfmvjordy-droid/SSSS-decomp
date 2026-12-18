// rea decompile_all
// name: FUN_00b34540
// address: 0xb34540
// body: available
// range: 0xb34540-0xb34820 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b34540(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar2 = DAT_01b055e0;
  fVar4 = (float10)DAT_01b055f0;
  fVar5 = (float10)DAT_01b05600;
  fVar6 = (float10)*param_1 * fVar5 - fVar4;
  fVar7 = (float10)param_1[1] * fVar5 - fVar4;
  fVar8 = fVar7 + fVar6;
  fVar9 = fVar7 - fVar6;
  fVar10 = (float10)0;
  fVar11 = (float10)0;
  if ((NAN(fVar10) || NAN(fVar7)) || fVar10 < fVar7 == (fVar10 == fVar7)) {
    if (fVar6 < fVar11) {
      if (fVar8 < (float10)DAT_01b055d0) {
        iVar3 = 0;
        fVar9 = fVar8 + fVar5;
        param_1 = (float *)DAT_01b055d0;
        fVar7 = fVar6 + fVar4;
      }
      else {
        iVar3 = 0xf;
        fVar9 = -fVar8;
        param_1 = (float *)DAT_01b055f0;
      }
      fVar1 = (float)fVar9;
      fVar10 = (float10)(float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                               0x7f000000U - (int)fVar1);
      fVar11 = (float10)2.0;
      fVar10 = (fVar11 - fVar10 * fVar9) * fVar10;
      fVar10 = (fVar11 - fVar10 * fVar9) * fVar10;
      fVar10 = (fVar11 - fVar10 * fVar9) * fVar10 * fVar7;
      fVar7 = fVar10 + fVar5;
      if (iVar3 != 0) {
        fVar7 = fVar5 - fVar10;
      }
    }
    else {
      if (fVar9 < (float10)DAT_01b055d0) {
        fVar9 = fVar9 + fVar5;
        param_1 = (float *)DAT_01b055d0;
        fVar6 = fVar7 + fVar4;
      }
      else {
        fVar9 = -fVar9;
        param_1 = (float *)DAT_01b055f0;
      }
      fVar1 = (float)fVar9;
      fVar10 = (float10)(float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                               0x7f000000U - (int)fVar1);
      fVar11 = (float10)2.0;
      fVar10 = (fVar11 - fVar10 * fVar9) * fVar10;
      fVar10 = (fVar11 - fVar10 * fVar9) * fVar10;
      fVar7 = (fVar11 - fVar10 * fVar9) * fVar10 * fVar6 + (float10)_DAT_01b05610;
    }
  }
  else if ((!NAN(fVar11) && !NAN(fVar6)) && fVar11 < fVar6 != (fVar11 == fVar6)) {
    if ((NAN(fVar8) || NAN(fVar4)) || fVar8 < fVar4 == (fVar8 == fVar4)) {
      fVar9 = fVar5 - fVar8;
      param_1 = (float *)DAT_01b055d0;
      fVar7 = fVar4 - fVar6;
    }
    else {
      param_1 = (float *)DAT_01b055f0;
      fVar9 = fVar8;
    }
    fVar1 = (float)fVar9;
    fVar10 = (float10)(float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                             0x7f000000U - (int)fVar1);
    fVar11 = (float10)2.0;
    fVar10 = (fVar11 - fVar10 * fVar9) * fVar10;
    fVar10 = (fVar11 - fVar10 * fVar9) * fVar10;
    fVar7 = (fVar11 - fVar10 * fVar9) * fVar10 * fVar7;
  }
  else {
    if ((NAN(fVar9) || NAN(fVar4)) || fVar9 < fVar4 == (fVar9 == fVar4)) {
      iVar3 = 0;
      fVar9 = fVar5 - fVar9;
      param_1 = (float *)DAT_01b055d0;
      fVar6 = fVar4 - fVar7;
    }
    else {
      iVar3 = 0xf;
      param_1 = (float *)DAT_01b055f0;
    }
    fVar1 = (float)fVar9;
    fVar10 = (float10)(float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                             0x7f000000U - (int)fVar1);
    fVar11 = (float10)2.0;
    fVar10 = (fVar11 - fVar10 * fVar9) * fVar10;
    fVar10 = (fVar11 - fVar10 * fVar9) * fVar10;
    fVar6 = (fVar11 - fVar10 * fVar9) * fVar10 * fVar6;
    fVar7 = fVar6 + fVar4;
    if (iVar3 != 0) {
      fVar7 = fVar4 - fVar6;
    }
  }
  fVar10 = (float10)0;
  fVar11 = fVar7 * (float10)_DAT_01b058f0;
  if (fVar10 == fVar9) {
    fVar11 = fVar10;
  }
  fVar5 = fVar5 - fVar9 * fVar9;
  if ((NAN(fVar5) || NAN(fVar10)) || fVar5 < fVar10 == (fVar5 == fVar10)) {
    fVar10 = SQRT(fVar5);
  }
  fVar5 = (float10)fcos(fVar11);
  *param_2 = (float)(fVar5 * fVar10 * fVar9);
  fVar11 = (float10)fsin(fVar11);
  param_2[1] = (float)(fVar11 * fVar10 * fVar9);
  param_2[2] = (float)((fVar4 - fVar9 * fVar9) * (float10)(float)param_1);
  param_2[3] = fVar2;
  return;
}

