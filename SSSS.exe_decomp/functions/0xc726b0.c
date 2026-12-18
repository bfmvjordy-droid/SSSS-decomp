// rea decompile_all
// name: FUN_00c726b0
// address: 0xc726b0
// body: available
// range: 0xc726b0-0xc72764 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c726b0(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  
  FUN_009ad420();
  piVar3 = (int *)(*(int *)(in_ECX + 0xc) + 0x88);
  *piVar3 = *piVar3 + 1;
  if (*(uint *)(in_ECX + 0x20) == (*(uint *)(in_ECX + 0x24) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x1c),0x10);
  }
  piVar3 = (int *)(*(int *)(in_ECX + 0x20) * 0x10 + *(int *)(in_ECX + 0x1c));
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
  piVar3[2] = param_3;
  *piVar3 = param_1;
  piVar3[1] = param_2;
  piVar3[3] = param_4;
  if (*(short *)(param_1 + 6) != 0) {
    puVar1 = (uint *)(param_1 + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar4 = uVar2;
      }
      else {
        uVar4 = *puVar1;
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  if (*(short *)(param_2 + 6) != 0) {
    puVar1 = (uint *)(param_2 + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar4 = uVar2;
      }
      else {
        uVar4 = *puVar1;
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  FUN_009ad460();
  return;
}

