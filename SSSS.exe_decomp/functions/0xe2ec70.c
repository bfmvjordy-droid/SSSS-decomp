// rea decompile_all
// name: FUN_00e2ec70
// address: 0xe2ec70
// body: available
// range: 0xe2ec70-0xe2edb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2ec70(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = FUN_00e2eb40(param_2);
  if (param_3 == 0) {
    if (iVar1 == -1) {
      *param_1 = 1;
      return;
    }
    FUN_009bd090();
    FUN_009bd090();
    iVar2 = *(int *)(in_ECX + 0xc) + -1;
    *(int *)(in_ECX + 0xc) = iVar2;
    if (iVar2 != iVar1) {
      puVar3 = (undefined4 *)(*(int *)(in_ECX + 8) + iVar1 * 8);
      iVar1 = (*(int *)(in_ECX + 8) + iVar2 * 8) - (int)puVar3;
      iVar2 = 2;
      do {
        *puVar3 = *(undefined4 *)(iVar1 + (int)puVar3);
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *param_1 = 0;
      return;
    }
  }
  else {
    if (iVar1 != -1) {
      FUN_009bd0a0(param_3);
      *param_1 = 0;
      return;
    }
    FUN_009bcee0();
    FUN_009bcee0();
    FUN_009bd0a0(param_2);
    FUN_009bd0a0(param_3);
    if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 8),8);
    }
    if (*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 8 != 0) {
      FUN_009bd060(local_8);
      FUN_009bd060(local_4);
    }
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    FUN_009bd090();
    FUN_009bd090();
  }
  *param_1 = 0;
  return;
}

