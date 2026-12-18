// rea decompile_all
// name: FUN_00910eb3
// address: 0x910eb3
// body: available
// range: 0x910eb3-0x910f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00910eb3(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float10 extraout_ST0;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x38) = *puVar2;
  fVar1 = (float)puVar2[1];
  if (0.0 <= fVar1) {
    if (fVar1 == 0.0) {
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      goto LAB_00910ef5;
    }
    fVar1 = 1.0 / fVar1;
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0x3c) = fVar1;
LAB_00910ef5:
  iVar3 = FUN_00e6bc26();
  *(uint *)(param_1 + 0x40) = (uint)(iVar3 * *(int *)(param_1 + 0x2c)) / 1000;
  iVar4 = FUN_00e6bc26();
  iVar3 = 8;
  *(uint *)(param_1 + 0x44) = (uint)(iVar4 * *(int *)(param_1 + 0x2c)) / 1000;
  *(undefined4 *)(param_1 + 0x48) = puVar2[4];
  pfVar5 = (float *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x4c) = puVar2[5];
  do {
    pfVar5[-1] = (float)extraout_ST0;
    pfVar5[-2] = 0.0;
    *pfVar5 = (float)extraout_ST0;
    pfVar5[2] = 0.0;
    pfVar5[1] = (float)extraout_ST0;
    pfVar5[3] = 0.0;
    pfVar5 = pfVar5 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

