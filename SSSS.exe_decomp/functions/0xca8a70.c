// rea decompile_all
// name: FUN_00ca8a70
// address: 0xca8a70
// body: available
// range: 0xca8a70-0xca8d05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ca8a70(void)

{
  float fVar1;
  float *in_ECX;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (*(char *)(in_ECX + 0x1e) != '\0') {
    fVar8 = (float10)in_ECX[6] * (float10)in_ECX[6] +
            (float10)in_ECX[4] * (float10)in_ECX[4] + (float10)in_ECX[5] * (float10)in_ECX[5];
    if ((fVar8 <= (float10)0) || (fVar8 = SQRT(fVar8), fVar8 <= (float10)0)) {
      fVar3 = (float10)DAT_01b057cc;
      fVar5 = (float10)DAT_01b057c8;
      fVar8 = (float10)DAT_01b057c4;
      fVar6 = (float10)DAT_01b057c0;
    }
    else {
      fVar3 = (float10)fcos((float10)_DAT_01b056e0 * fVar8);
      fVar4 = (float10)fsin((float10)_DAT_01b056e0 * fVar8);
      fVar2 = (float)fVar8;
      fVar5 = (float10)(float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                              0x7f000000U - (int)fVar2);
      fVar6 = (float10)2.0;
      fVar5 = (fVar6 - fVar5 * fVar8) * fVar5;
      fVar5 = (fVar6 - fVar5 * fVar8) * fVar5;
      fVar5 = fVar5 * (fVar6 - fVar5 * fVar8);
      fVar6 = fVar5 * (float10)in_ECX[4] * fVar4;
      fVar8 = (float10)in_ECX[5] * fVar4 * fVar5;
      fVar5 = fVar5 * (float10)(float)((float10)in_ECX[6] * fVar4);
    }
    fVar2 = in_ECX[0xc];
    fVar4 = (float10)in_ECX[0xf];
    fVar1 = in_ECX[0xd];
    fVar7 = (float10)in_ECX[0xe];
    in_ECX[0xc] = (float)(fVar4 * fVar6 +
                         (float10)(float)(fVar3 * (float10)fVar2 +
                                         (float10)(float)(fVar7 * fVar8 - (float10)fVar1 * fVar5)));
    in_ECX[0xd] = (float)(fVar4 * fVar8 +
                         (float10)(float)((float10)fVar1 * fVar3 +
                                         (float10)(float)(fVar5 * (float10)fVar2 - fVar7 * fVar6)));
    in_ECX[0xe] = (float)(fVar5 * fVar4 +
                         (float10)(float)(fVar3 * fVar7 +
                                         (float10)(float)((float10)fVar1 * fVar6 -
                                                         (float10)fVar2 * fVar8)));
    in_ECX[0xf] = (float)(fVar3 * fVar4 -
                         ((float10)fVar2 * fVar6 + (float10)fVar1 * fVar8 + fVar5 * fVar7));
    fVar2 = in_ECX[0xf] * in_ECX[0xf] +
            in_ECX[0xe] * in_ECX[0xe] + in_ECX[0xc] * in_ECX[0xc] + in_ECX[0xd] * in_ECX[0xd];
    fVar1 = fVar2 * 0.5;
    fVar2 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar1 * fVar2 * fVar2;
    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar1;
    in_ECX[0xc] = in_ECX[0xc] * fVar2;
    in_ECX[0xd] = in_ECX[0xd] * fVar2;
    in_ECX[0xe] = in_ECX[0xe] * fVar2;
    in_ECX[0xf] = fVar2 * in_ECX[0xf];
    in_ECX[8] = in_ECX[8] + *in_ECX;
    in_ECX[9] = in_ECX[1] + in_ECX[9];
    in_ECX[10] = in_ECX[2] + in_ECX[10];
    in_ECX[0xb] = in_ECX[3] + in_ECX[0xb];
  }
  return;
}

