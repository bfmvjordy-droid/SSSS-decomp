// rea decompile_all
// name: FUN_00c56130
// address: 0xc56130
// body: available
// range: 0xc56130-0xc561fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c56130(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    FUN_00bb70d0();
  }
  piVar4 = param_2;
  if ((((param_1 != 0) && (param_2 != (int *)0x0)) &&
      (bVar1 = *(byte *)(param_2 + 2), bVar1 != 0x10)) && (bVar1 != 0x11)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x78) + 0x110 + (uint)bVar1 * 4);
    bVar3 = false;
    if ((uVar2 & 0x40000) == 0) {
      if ((uVar2 & 0x400000) == 0) {
        return;
      }
      piVar5 = (int *)(**(code **)(*param_2 + 0x3c))();
      bVar3 = true;
    }
    else {
      piVar5 = (int *)(**(code **)(*param_2 + 0x3c))();
    }
    pcVar6 = (char *)FUN_00c57440(&param_1);
    if ((*pcVar6 == '\0') || (!bVar3)) {
      if ((char)piVar4[2] == '\b') {
        iVar7 = piVar4[7];
      }
      else {
        iVar7 = (**(code **)(*piVar5 + 4))();
      }
      FUN_00bb7140(iVar7);
      *(undefined4 *)(in_ECX + 0x30) = 1;
      *(undefined4 *)(in_ECX + 0x40) = 0;
      if (*(char *)(in_ECX + 0xe8) == '\x05') {
        FUN_00c55d30();
      }
    }
  }
  return;
}

