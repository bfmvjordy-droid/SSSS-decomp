// rea decompile_all
// name: FUN_00b24950
// address: 0xb24950
// body: available
// range: 0xb24950-0xb24a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00b24950(void)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int in_ECX;
  
  pfVar1 = (float *)(in_ECX + 0x70);
  if (DAT_01b057d0 == *(float *)(in_ECX + 0x7c)) {
    fVar5 = 0.0;
    *pfVar1 = 0.0;
    *(undefined4 *)(in_ECX + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    piVar9 = *(int **)(in_ECX + 0x20);
    if (piVar9 != (int *)0x0) {
      fVar6 = fVar5;
      fVar7 = fVar5;
      fVar8 = fVar5;
      do {
        piVar2 = piVar9 + 8;
        iVar3 = piVar9[9];
        iVar4 = piVar9[10];
        piVar9 = (int *)*piVar9;
        fVar7 = fVar7 + *(float *)(in_ECX + 0xe0) + (float)*piVar2 * *(float *)(in_ECX + 0x100);
        *pfVar1 = fVar7;
        fVar6 = fVar6 + *(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)iVar3;
        *(float *)(in_ECX + 0x74) = fVar6;
        fVar5 = fVar5 + *(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)iVar4;
        *(float *)(in_ECX + 0x78) = fVar5;
        fVar8 = fVar8 + *(float *)(in_ECX + 0x10c) * 0.0 + *(float *)(in_ECX + 0xec);
        *(float *)(in_ECX + 0x7c) = fVar8;
      } while (piVar9 != (int *)0x0);
    }
    if (*(int *)(in_ECX + 0x24) != 0) {
      fVar5 = 1.0 / (float)*(int *)(in_ECX + 0x24);
      *pfVar1 = *pfVar1 * fVar5;
      *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x74) * fVar5;
      *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) * fVar5;
      *(float *)(in_ECX + 0x7c) = fVar5 * *(float *)(in_ECX + 0x7c);
    }
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
  return pfVar1;
}

