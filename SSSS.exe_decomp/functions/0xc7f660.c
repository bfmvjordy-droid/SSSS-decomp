// rea decompile_all
// name: FUN_00c7f660
// address: 0xc7f660
// body: available
// range: 0xc7f660-0xc7f742 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7f660(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00ed83e0(&local_c);
  param_1 = 0;
  if (0 < local_8) {
    do {
      pcVar1 = *(char **)(local_c + param_1 * 8);
      pcVar2 = *(code **)((uint)(byte)pcVar1[1] * 0x40 + 0x19f8 + *param_2);
      if (pcVar2 != (code *)0x0) {
        iVar3 = *(int *)(pcVar1 + 0x10);
        iVar4 = *(int *)(pcVar1 + 0x14);
        if (*(char *)(*(char *)(iVar3 + 0x10) + 0xe8 + iVar3) == '\x05') {
          uVar5 = *(undefined4 *)(*(char *)(iVar4 + 0x10) + 200 + iVar4);
        }
        else {
          uVar5 = *(undefined4 *)(*(char *)(iVar3 + 0x10) + 200 + iVar3);
        }
        pcVar6 = pcVar1 + 0x30;
        if (*pcVar1 != '\x04') {
          pcVar6 = pcVar1 + 0x20;
        }
        (*pcVar2)(pcVar1,pcVar6,iVar3,iVar4,param_2,*(undefined4 *)(pcVar1 + 8),uVar5);
      }
      param_1 = param_1 + 1;
    } while (param_1 < local_8);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 8);
  }
  return;
}

