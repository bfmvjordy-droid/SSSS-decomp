// rea decompile_all
// name: FUN_00c464e0
// address: 0xc464e0
// body: available
// range: 0xc464e0-0xc465da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c464e0(int *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x90) + *(int *)(in_ECX + 0x8c) != 0) {
    local_8[0] = 0xf;
    local_4 = param_1;
    FUN_00c45190(local_8);
    return;
  }
  *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
  FUN_00c744a0();
  FUN_00c7e3f0();
  FUN_00c7aae0();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x118)) {
    piVar2 = *(int **)(in_ECX + 0x114);
    do {
      if ((int *)*piVar2 == param_1) goto LAB_00c4655f;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x118));
  }
  iVar1 = -1;
LAB_00c4655f:
  *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
  if (*(int *)(in_ECX + 0x118) != iVar1) {
    *(undefined4 *)(*(int *)(in_ECX + 0x114) + iVar1 * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x114) + *(int *)(in_ECX + 0x118) * 4);
  }
  param_1[2] = 0;
  if (*(short *)((int)param_1 + 6) == 0) {
    (**(code **)(*param_1 + 0x3c))();
  }
  FUN_00536040();
  piVar2 = (int *)(in_ECX + 0x8c);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(in_ECX + 0x94) == '\0')) {
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  return;
}

