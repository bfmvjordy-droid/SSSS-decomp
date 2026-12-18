// rea decompile_all
// name: FUN_00b1a330
// address: 0xb1a330
// body: available
// range: 0xb1a330-0xb1a3c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00b1a330(void)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int in_ECX;
  
  pfVar1 = (float *)(in_ECX + 0x60);
  if (DAT_01b057d0 == *(float *)(in_ECX + 0x6c)) {
    fVar3 = 0.0;
    *pfVar1 = 0.0;
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    piVar6 = *(int **)(in_ECX + 0x20);
    if (piVar6 != (int *)0x0) {
      fVar4 = fVar3;
      fVar5 = fVar3;
      do {
        *pfVar1 = *pfVar1 + (float)piVar6[4];
        fVar4 = (float)piVar6[5] + fVar4;
        *(float *)(in_ECX + 100) = fVar4;
        fVar3 = (float)piVar6[6] + fVar3;
        *(float *)(in_ECX + 0x68) = fVar3;
        pfVar2 = (float *)(piVar6 + 7);
        piVar6 = (int *)*piVar6;
        fVar5 = *pfVar2 + fVar5;
        *(float *)(in_ECX + 0x6c) = fVar5;
      } while (piVar6 != (int *)0x0);
    }
    if (*(int *)(in_ECX + 0x24) != 0) {
      fVar3 = 1.0 / (float)*(int *)(in_ECX + 0x24);
      *pfVar1 = *pfVar1 * fVar3;
      *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) * fVar3;
      *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) * fVar3;
      *(float *)(in_ECX + 0x6c) = fVar3 * *(float *)(in_ECX + 0x6c);
    }
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  return pfVar1;
}

