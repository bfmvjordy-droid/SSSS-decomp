// rea decompile_all
// name: FUN_00b99c80
// address: 0xb99c80
// body: available
// range: 0xb99c80-0xb99e22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b99c80(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  
  iVar6 = 0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  if (0 < param_1[1] + -3) {
    pfVar5 = (float *)(*param_1 + 0x20);
    pfVar4 = (float *)(*param_1 + 0x18);
    do {
      if (((pfVar4[9] * DAT_01b055f0 + pfVar4[8] * fVar3 + pfVar4[7] * fVar2 + pfVar5[4] * fVar1 <
            *(float *)(in_ECX + 0x3c) ||
           pfVar4[1] * DAT_01b055f0 + fVar3 * *pfVar4 + pfVar4[-1] * fVar2 + pfVar5[-4] * fVar1 <
           *(float *)(in_ECX + 0x3c)) ||
          pfVar4[5] * DAT_01b055f0 + pfVar4[4] * fVar3 + fVar1 * *pfVar5 + pfVar4[3] * fVar2 <
          *(float *)(in_ECX + 0x3c)) ||
          pfVar5[-5] * DAT_01b055f0 + pfVar5[-6] * fVar3 + pfVar5[-7] * fVar2 + pfVar5[-8] * fVar1 <
          *(float *)(in_ECX + 0x3c)) {
        return 0;
      }
      iVar6 = iVar6 + 4;
      pfVar5 = pfVar5 + 0x10;
      pfVar4 = pfVar4 + 0x10;
    } while (iVar6 < param_1[1] + -3);
  }
  if (iVar6 < param_1[1]) {
    pfVar5 = (float *)(iVar6 * 0x10 + *param_1);
    do {
      if (pfVar5[3] * DAT_01b055f0 + pfVar5[2] * fVar3 + pfVar5[1] * fVar2 + *pfVar5 * fVar1 <
          *(float *)(in_ECX + 0x3c)) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      pfVar5 = pfVar5 + 4;
    } while (iVar6 < param_1[1]);
  }
  return 1;
}

