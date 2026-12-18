// rea decompile_all
// name: FUN_00c789d0
// address: 0xc789d0
// body: available
// range: 0xc789d0-0xc78ad1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c789d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  int *piVar4;
  bool bVar5;
  
  *(int *)(param_2 + 8) = param_1;
  if (*(char *)(param_2 + 0xe8) == '\x05') {
    FUN_00c7da30(param_2);
    return;
  }
  if (*(char *)(param_1 + 0xc4) == '\0') {
    iVar2 = **(int **)(param_1 + 0x28);
  }
  else {
    bVar5 = param_3 == 1;
    if (bVar5) {
      piVar4 = (int *)(param_1 + 0x28);
      iVar2 = FUN_00c783d0(4,0);
      if (iVar2 != 0) {
        FUN_00c7da30(param_2);
        return;
      }
    }
    else {
      piVar4 = (int *)(param_1 + 0x34);
    }
    pvVar3 = TlsGetValue(DAT_022a13a8);
    iVar2 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x84);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00c7deb0(param_1);
    }
    *(byte *)(iVar2 + 0x26) = *(byte *)(iVar2 + 0x26) & 0xf0 | bVar5 * '\x04' | bVar5;
    iVar1 = piVar4[1];
    *(short *)(iVar2 + 0x20) = (short)iVar1;
    *(char *)(iVar2 + 0x24) = (char)iVar1;
    if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
    }
    *(int *)(*piVar4 + piVar4[1] * 4) = iVar2;
    piVar4[1] = piVar4[1] + 1;
  }
  FUN_00c7da30(param_2);
  *(undefined1 *)(iVar2 + 0x24) = *(undefined1 *)(param_2 + 0xd0);
  return;
}

