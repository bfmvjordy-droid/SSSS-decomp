// rea decompile_all
// name: FUN_004d6680
// address: 0x4d6680
// body: available
// range: 0x4d6680-0x4d676c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d6680(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fStack_24;
  undefined1 auStack_20 [28];
  
  fVar11 = *(float *)(unaff_EDI + 0x30) * *(float *)(unaff_ESI + 4);
  fVar8 = (float10)(**(code **)(**(int **)(unaff_ESI + 0x138) + 0x10))();
  fVar1 = *(float *)(unaff_EDI + 0x20);
  fVar9 = (float10)(**(code **)(**(int **)(unaff_ESI + 0x138) + 0x10))();
  fVar2 = *(float *)(unaff_EDI + 0x24);
  fVar10 = (float10)(**(code **)(**(int **)(unaff_ESI + 0x138) + 0x10))();
  fVar3 = *(float *)(unaff_EDI + 0x28);
  pfVar7 = (float *)FUN_0041c140(auStack_20,*(undefined4 *)(unaff_ESI + 4));
  fVar4 = pfVar7[1];
  fVar5 = pfVar7[2];
  fVar6 = pfVar7[3];
  *(float *)(param_1 + 0x20) =
       *(float *)(param_1 + 0x20) + *pfVar7 + ((float)fVar8 - 0.5) * fVar11 * fVar1;
  *(float *)(param_1 + 0x24) =
       *(float *)(param_1 + 0x24) + fVar4 + ((float)fVar9 - 0.5) * fVar11 * fVar2;
  *(float *)(param_1 + 0x28) =
       *(float *)(param_1 + 0x28) + fVar5 + ((float)fVar10 - 0.5) * fVar11 * fVar3;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + fVar6 + fStack_24;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  return;
}

