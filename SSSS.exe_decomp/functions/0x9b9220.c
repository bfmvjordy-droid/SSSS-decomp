// rea decompile_all
// name: FUN_009b9220
// address: 0x9b9220
// body: available
// range: 0x9b9220-0x9b941b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009b9220(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  float *in_ECX;
  byte bVar8;
  
  fVar1 = param_1[4];
  if ((int)(param_1[7] * in_ECX[7] +
           in_ECX[6] * param_1[6] + in_ECX[5] * param_1[5] + param_1[4] * in_ECX[4]) < 0) {
    fVar1 = -fVar1;
    fVar2 = -param_1[5];
    fVar3 = -param_1[6];
    fVar4 = -param_1[7];
  }
  else {
    fVar2 = param_1[5];
    fVar3 = param_1[6];
    fVar4 = param_1[7];
  }
  fVar5 = ABS(in_ECX[5] - fVar2);
  fVar2 = ABS(in_ECX[6] - fVar3);
  if ((NAN(fVar5) || NAN(param_2)) || fVar5 < param_2 == (fVar5 == param_2)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 2;
  }
  if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  if (param_2 < ABS(in_ECX[7] - fVar4)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 8;
  }
  if ((byte)(bVar6 | bVar7 | bVar8 | ABS(in_ECX[4] - fVar1) <= param_2) == 0xf) {
    fVar3 = ABS(*in_ECX - *param_1);
    fVar2 = ABS(in_ECX[1] - param_1[1]);
    fVar1 = ABS(in_ECX[2] - param_1[2]);
    if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
      bVar8 = 0;
    }
    else {
      bVar8 = 2;
    }
    if ((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2)) {
      bVar7 = 0;
    }
    else {
      bVar7 = 4;
    }
    if ((byte)(bVar7 | bVar8 |
              ((!NAN(fVar3) && !NAN(param_2)) && fVar3 < param_2 != (fVar3 == param_2))) == 7) {
      fVar3 = ABS(in_ECX[8] - param_1[8]);
      fVar2 = ABS(in_ECX[9] - param_1[9]);
      fVar1 = ABS(in_ECX[10] - param_1[10]);
      if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
        bVar8 = 0;
      }
      else {
        bVar8 = 2;
      }
      if ((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2)) {
        bVar7 = 0;
      }
      else {
        bVar7 = 4;
      }
      if ((byte)(bVar7 | bVar8 |
                ((!NAN(fVar3) && !NAN(param_2)) && fVar3 < param_2 != (fVar3 == param_2))) == 7) {
        return 1;
      }
    }
  }
  return 0;
}

