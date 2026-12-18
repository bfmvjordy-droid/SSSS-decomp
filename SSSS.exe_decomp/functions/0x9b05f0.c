// rea decompile_all
// name: FUN_009b05f0
// address: 0x9b05f0
// body: available
// range: 0x9b05f0-0x9b067d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b05f0(int param_1,char param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 0x204);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    piVar2 = *(int **)(in_ECX + 0x200);
    do {
      if (((*piVar2 == param_1) && ((char)piVar2[1] == param_2)) && (piVar2[2] == param_3)) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar3 < iVar1);
  }
  if (*(uint *)(in_ECX + 0x204) == (*(uint *)(in_ECX + 0x208) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x200),0xc);
  }
  iVar1 = *(int *)(in_ECX + 0x204);
  *(int *)(in_ECX + 0x204) = iVar1 + 1;
  piVar2 = (int *)(*(int *)(in_ECX + 0x200) + iVar1 * 0xc);
  *piVar2 = param_1;
  *(char *)(piVar2 + 1) = param_2;
  piVar2[2] = param_3;
  FUN_009b00e0();
  return;
}

