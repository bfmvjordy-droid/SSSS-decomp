// rea decompile_all
// name: FUN_00beb9f0
// address: 0xbeb9f0
// body: available
// range: 0xbeb9f0-0xbeba09 inclusive
// range: 0xbeba10-0xbebab1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00beb9f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x20d8)) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 0x20d4) + iVar4 * 8) == param_1) &&
         (*(int *)(*(int *)(in_ECX + 0x20d4) + 4 + iVar4 * 8) == param_2)) {
        *(int *)(in_ECX + 0x20d8) = *(int *)(in_ECX + 0x20d8) + -1;
        puVar3 = (undefined4 *)(iVar4 * 8 + *(int *)(in_ECX + 0x20d4));
        iVar2 = (*(int *)(in_ECX + 0x20d8) - iVar4) * 8;
        if (0 < iVar2) {
          iVar2 = (iVar2 - 1U >> 2) + 1;
          do {
            *puVar3 = puVar3[2];
            puVar3 = puVar3 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        iVar4 = iVar4 + -1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x20d8));
  }
  FUN_00beab60(param_1,param_2,0);
  if (*(uint *)(in_ECX + 0x20d8) == (*(uint *)(in_ECX + 0x20dc) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x20d4),8);
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0x20d4) + *(int *)(in_ECX + 0x20d8) * 8);
  *(int *)(in_ECX + 0x20d8) = *(int *)(in_ECX + 0x20d8) + 1;
  piVar1[1] = param_2;
  *piVar1 = param_1;
  return;
}

