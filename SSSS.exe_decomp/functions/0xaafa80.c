// rea decompile_all
// name: FUN_00aafa80
// address: 0xaafa80
// body: available
// range: 0xaafa80-0xaafb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aafa80(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_14;
  
  FUN_00e737c0(param_1,"heights");
  FUN_00e737c0(param_2,"heights");
  piVar2 = (int *)FUN_00e73960(0);
  iVar3 = FUN_00e73960(0);
  iVar4 = piVar2[1];
  iVar5 = 0;
  *(int *)(iVar3 + 4) = iVar4;
  iVar3 = *piVar2;
  if (0 < iVar4) {
    do {
      fVar1 = (float)*(int *)(iVar3 + iVar5 * 4);
      if (*(int *)(iVar3 + iVar5 * 4) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      iVar6 = iVar5 + 1;
      local_14 = (undefined1)(int)ROUND(fVar1 * 2.3283064e-10 * 255.0);
      *(undefined1 *)(iVar5 + iVar3) = local_14;
      iVar5 = iVar6;
    } while (iVar6 < iVar4);
  }
  FUN_00e737c0(param_1,"localToMapScale");
  FUN_00e737c0(param_2,"localToMapScale");
  iVar4 = FUN_00e73920(0);
  fVar1 = *(float *)(iVar4 + 0xc);
  iVar4 = FUN_00e73920(0);
  *(float *)(iVar4 + 0xc) = fVar1 * 5.9371814e-08;
  return;
}

