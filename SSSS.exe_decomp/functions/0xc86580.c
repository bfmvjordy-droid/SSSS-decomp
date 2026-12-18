// rea decompile_all
// name: FUN_00c86580
// address: 0xc86580
// body: available
// range: 0xc86580-0xc866a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c86580(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  fVar3 = param_2[1] - *param_2;
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(in_ECX + 8);
  *(float *)(param_1 + 0x1e4) = *(float *)(in_ECX + 8) + fVar3;
  *(float *)(param_1 + 0x1e8) = fVar3;
  *(float *)(param_1 + 0x1ec) = 1.0 / fVar3;
  fVar3 = *(float *)(param_1 + 0x1e0) - *param_2;
  iVar5 = *(int *)(param_1 + 8);
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) + fVar3;
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(param_1 + 0x1e0);
  if (*(float *)(iVar5 + 0x20) != -1.0) {
    *(float *)(*(int *)(param_1 + 8) + 0x20) = *(float *)(*(int *)(param_1 + 8) + 0x20) + fVar3;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar5 * 4);
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x50)) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x4c) + iVar4 * 4);
          iVar4 = iVar4 + 1;
          *(float *)(iVar2 + 0x13c) = *(float *)(iVar2 + 0x13c) + fVar3;
        } while (iVar4 < *(int *)(iVar1 + 0x50));
      }
      FUN_00c7f350(iVar1,param_2[1],*(undefined4 *)(param_1 + 0x1e4),*(undefined4 *)(param_1 + 0x70)
                  );
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x2c));
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x4c))(fVar3);
  *param_2 = *(float *)(param_1 + 0x1e0);
  param_2[1] = *(float *)(param_1 + 0x1e4);
  param_2[2] = *(float *)(param_1 + 0x1e8);
  param_2[3] = *(float *)(param_1 + 0x1ec);
  iVar5 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(param_1 + 0x1e4);
  *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(param_1 + 0x1ec);
  return;
}

