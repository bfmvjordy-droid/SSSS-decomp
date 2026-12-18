// rea decompile_all
// name: FUN_00a17670
// address: 0xa17670
// body: available
// range: 0xa17670-0xa1782e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00a17670(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,undefined4 *param_6
            )

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 uVar17;
  
  dVar1 = *(double *)(param_1 + 0x20);
  dVar2 = *(double *)(param_1 + 0x28);
  dVar3 = *(double *)(param_1 + 0x30);
  dVar4 = *(double *)(param_1 + 0x38);
  dVar5 = *(double *)(param_2 + 0x20);
  dVar6 = *(double *)(param_2 + 0x28);
  dVar7 = *(double *)(param_2 + 0x30);
  dVar8 = *(double *)(param_2 + 0x38);
  dVar9 = *(double *)(param_3 + 0x20);
  dVar10 = *(double *)(param_3 + 0x28);
  dVar11 = *(double *)(param_3 + 0x30);
  dVar12 = *(double *)(param_3 + 0x38);
  dVar13 = *(double *)(param_4 + 0x20);
  dVar14 = *(double *)(param_4 + 0x28);
  dVar15 = *(double *)(param_4 + 0x30);
  dVar16 = *(double *)(param_4 + 0x38);
  dVar1 = (dVar8 * dVar3 - dVar4 * dVar7) * (dVar9 * dVar14 - dVar10 * dVar13) +
          (dVar8 * dVar2 - dVar4 * dVar6) * (dVar11 * dVar13 - dVar15 * dVar9) +
          (dVar8 * dVar1 - dVar4 * dVar5) * (dVar15 * dVar10 - dVar14 * dVar11) +
          (dVar16 * dVar11 - dVar12 * dVar15) * (dVar6 * dVar1 - dVar5 * dVar2) +
          (dVar16 * dVar10 - dVar14 * dVar12) * (dVar3 * dVar5 - dVar1 * dVar7) +
          (dVar9 * dVar16 - dVar12 * dVar13) * (dVar7 * dVar2 - dVar3 * dVar6);
  if (0.0 <= dVar1) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0xf;
  }
  *param_5 = uVar17;
  *param_6 = 0;
  if (1.0000000116860974e-07 <= ABS(dVar1)) {
    return 1;
  }
  return 0;
}

