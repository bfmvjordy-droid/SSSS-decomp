// rea decompile_all
// name: FUN_00bf3220
// address: 0xbf3220
// body: available
// range: 0xbf3220-0xbf3314 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bf3220(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_232 [9];
  undefined1 uStack_229;
  undefined1 auStack_228 [548];
  
  piVar3 = (int *)(**(code **)(*(int *)**(undefined4 **)(in_ECX + 0xc) + 0x3c))();
  iVar2 = *(int *)(in_ECX + 0x10);
  if (*(int *)(iVar2 + 0x10) != 0) {
    pcVar4 = (char *)(**(code **)(*(int *)(*(int *)(iVar2 + 0x10) + 0xc) + 4))
                               (&uStack_229,iVar2,*(undefined4 *)(in_ECX + 8),
                                *(undefined4 *)(in_ECX + 0xc),piVar3,param_1);
    if (*pcVar4 != '\0') {
      iVar5 = (**(code **)(*piVar3 + 0x14))(param_1,auStack_228);
      iVar2 = **(int **)(in_ECX + 0x10);
      (**(code **)(iVar2 + ((uint)*(byte *)(*(byte *)(iVar5 + 8) + 0x1a0 +
                                           (uint)*(byte *)(**(int **)(in_ECX + 8) + 8) * 0x23 +
                                           iVar2) * 5 + 0x2d0) * 4))
                (*(int **)(in_ECX + 8),auStack_232 + -0xe,*(int **)(in_ECX + 0x10),
                 *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
      fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 4);
      if (*(float *)(in_ECX + 4) <= fVar1) {
        fVar1 = *(float *)(in_ECX + 4);
      }
      *(float *)(in_ECX + 4) = fVar1;
    }
  }
  return;
}

