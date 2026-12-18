// rea decompile_all
// name: FUN_00e1fe20
// address: 0xe1fe20
// body: available
// range: 0xe1fe20-0xe1fe77 inclusive
// range: 0xe1fe80-0xe1ff2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e1fe20(int param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  iVar3 = param_2;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x30))();
  iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc4);
  if (iVar2 < 1) {
    return 0;
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x1c) + 0x20);
  if ('\0' < (char)bVar1) {
    param_2 = (uint)bVar1;
    puVar4 = (undefined4 *)(param_4 + 0x20);
    iVar6 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x4c) + iVar6;
      puVar4[-8] = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x50 + iVar6);
      puVar4[-7] = *(undefined4 *)(iVar5 + 0x54);
      puVar4[-6] = *(undefined4 *)(iVar5 + 0x58);
      puVar4[-5] = *(undefined4 *)(iVar5 + 0x5c);
      puVar4[-4] = *(undefined4 *)(iVar5 + 0x60);
      puVar4[-3] = *(undefined4 *)(iVar5 + 100);
      puVar4[-2] = *(undefined4 *)(iVar5 + 0x68);
      puVar4[-1] = *(undefined4 *)(iVar5 + 0x6c);
      *puVar4 = *(undefined4 *)(in_ECX + 0xc);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar3 + 0x10;
      }
      puVar4[1] = iVar5;
      puVar4[4] = *(undefined4 *)(iVar3 + 0x20);
      puVar4[5] = param_3;
      *(undefined1 *)(puVar4 + 0xb) = 0;
      puVar4[6] = *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc0);
      puVar4[7] = iVar2;
      puVar4[8] = param_5;
      puVar4[9] = 1;
      puVar4[10] = 0;
      iVar6 = iVar6 + 0xe0;
      puVar4 = puVar4 + 0x14;
      param_5 = param_5 + 0x60;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return (int)(char)bVar1;
}

