// rea decompile_all
// name: FUN_00e4b530
// address: 0xe4b530
// body: available
// range: 0xe4b530-0xe4b5c9 inclusive
// range: 0xe4b5d0-0xe4b5eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4b530(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  
  if (in_ECX[4] != 0) {
    in_ECX[4] = 0;
    piVar1 = *(int **)(in_ECX[3] + 0xc);
    in_ECX[9] = 0;
    if (-1 < in_ECX[10]) {
      (**(code **)(*piVar1 + 0x10))(in_ECX[8],in_ECX[10] * 8);
    }
    in_ECX[8] = 0;
    in_ECX[10] = -0x80000000;
  }
  iVar2 = param_2;
  if ((int)(in_ECX[7] & 0x3fffffffU) < param_2) {
    iVar3 = (in_ECX[7] & 0x3fffffffU) * 2;
    if (iVar3 <= param_2) {
      iVar3 = param_2;
    }
    FUN_009afb80(&param_2,*(undefined4 *)(in_ECX[3] + 0xc),in_ECX + 5,iVar3,4);
  }
  iVar3 = iVar2 - in_ECX[6];
  if (0 < iVar3) {
    puVar4 = (undefined4 *)(in_ECX[5] + in_ECX[6] * 4);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  iVar3 = 0;
  in_ECX[6] = iVar2;
  if (0 < iVar2) {
    do {
      (**(code **)(*in_ECX + 0x48))(iVar3,(int)*(short *)(param_1 + iVar3 * 2));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

