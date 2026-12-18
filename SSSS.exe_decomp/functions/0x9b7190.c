// rea decompile_all
// name: FUN_009b7190
// address: 0x9b7190
// body: available
// range: 0x9b7190-0x9b72ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


ushort FUN_009b7190(float param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  float *in_ECX;
  byte bVar7;
  ushort uVar8;
  
  fVar2 = (in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]) - DAT_01b055f0;
  uVar8 = (ushort)(param_1 < fVar2) << 8 | (ushort)(NAN(param_1) || NAN(fVar2)) << 10 |
          (ushort)(param_1 == fVar2) << 0xe;
  if (param_1 >= fVar2) {
    fVar2 = (in_ECX[6] * in_ECX[6] + in_ECX[4] * in_ECX[4] + in_ECX[5] * in_ECX[5]) - DAT_01b055f0;
    uVar8 = (ushort)(fVar2 < param_1) << 8 | (ushort)(NAN(fVar2) || NAN(param_1)) << 10 |
            (ushort)(fVar2 == param_1) << 0xe;
    if (fVar2 < param_1 || (fVar2 == param_1) != 0) {
      fVar2 = (in_ECX[10] * in_ECX[10] + in_ECX[8] * in_ECX[8] + in_ECX[9] * in_ECX[9]) -
              DAT_01b055f0;
      uVar8 = (ushort)(param_1 < fVar2) << 8 | (ushort)(NAN(param_1) || NAN(fVar2)) << 10 |
              (ushort)(param_1 == fVar2) << 0xe;
      if (param_1 >= fVar2) {
        fVar5 = ABS((in_ECX[6] * in_ECX[1] - in_ECX[2] * in_ECX[5]) - in_ECX[8]);
        fVar4 = ABS((in_ECX[2] * in_ECX[4] - in_ECX[6] * *in_ECX) - in_ECX[9]);
        fVar3 = ABS((in_ECX[5] * *in_ECX - in_ECX[1] * in_ECX[4]) - in_ECX[10]);
        fVar2 = ABS(-in_ECX[0xb]);
        bVar1 = (!NAN(fVar5) && !NAN(param_1)) && fVar5 < param_1 != (fVar5 == param_1);
        if ((NAN(fVar4) || NAN(param_1)) || fVar4 < param_1 == (fVar4 == param_1)) {
          bVar7 = 0;
        }
        else {
          bVar7 = 2;
        }
        if ((NAN(fVar3) || NAN(param_1)) || fVar3 < param_1 == (fVar3 == param_1)) {
          bVar6 = 0;
        }
        else {
          bVar6 = 4;
        }
        if ((NAN(fVar2) || NAN(param_1)) || fVar2 < param_1 == (fVar2 == param_1)) {
          return (ushort)((byte)(bVar6 | bVar7 | bVar1) == 7);
        }
        return (ushort)((byte)(bVar6 | bVar7 | bVar1) == 7);
      }
    }
  }
  return uVar8;
}

