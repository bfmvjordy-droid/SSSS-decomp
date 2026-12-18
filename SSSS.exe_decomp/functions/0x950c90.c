// rea decompile_all
// name: FUN_00950c90
// address: 0x950c90
// body: available
// range: 0x950c90-0x950d8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00950c90(void *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  void *local_18;
  size_t local_14;
  void *local_10;
  size_t local_c;
  int local_8;
  
  iVar1 = *(int *)(unaff_EBX + 0xc68);
  piVar2 = *(int **)(unaff_EBX + 0x1b34 + iVar1 * 0xc);
  local_8 = unaff_EBX + iVar1 * 0xc;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))(piVar2,0,param_2,&local_10);
    memcpy(local_10,param_1,local_c);
    (**(code **)(*piVar2 + 0x20))(piVar2,1,&local_10);
    if ((int)local_c < param_2) {
      (**(code **)(*piVar2 + 0x18))(piVar2,0,param_2 - local_c,&local_18);
      memcpy(local_18,(void *)(local_c + (int)param_1),local_14);
      (**(code **)(*piVar2 + 0x20))(piVar2,1,&local_18);
    }
    if (*(code **)(local_8 + 0x1b38) != (code *)0x0) {
      (**(code **)(local_8 + 0x1b38))(*(undefined4 *)(unaff_EBX + (iVar1 * 3 + 0x6cf) * 4),iVar1);
    }
  }
  if ((iVar1 == 3) && (*(int *)(unaff_EBX + 0x1b64) != 0)) {
    if (*(int *)(unaff_EBX + 0xc0c) != 0) {
      FUN_0094d7a0(&DAT_0185d418);
    }
    FUN_0094d7a0(param_1);
  }
  return;
}

