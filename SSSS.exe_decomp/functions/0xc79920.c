// rea decompile_all
// name: FUN_00c79920
// address: 0xc79920
// body: available
// range: 0xc79920-0xc799c9 inclusive
// range: 0xc799d0-0xc79a2c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c79920(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_00c96750((undefined4 *)(param_1 + 0x1e0),*(undefined4 *)(param_2 + 0x4c),
                       *(undefined4 *)(param_2 + 0x50),0xe0);
  if (cVar3 == '\0') {
    *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0xf7 | 4;
    return;
  }
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 0x34),4);
  }
  *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4) = param_2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x28) + -4 + *(int *)(param_1 + 0x2c) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  sVar1 = *(short *)(param_1 + 0x38);
  *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0xfc;
  *(short *)(param_2 + 0x20) = sVar1 + -1;
  iVar4 = 0;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x1e0);
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      FUN_00e7fc50(*(undefined4 *)(param_2 + 0x48),iVar2 + 0xf0);
      (**(code **)(*(int *)(iVar2 + 0xe0) + 0x4c))(&DAT_01b055e0);
      (**(code **)(*(int *)(iVar2 + 0xe0) + 0x50))(&DAT_01b055e0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  FUN_00c74d90(param_1,param_2);
  return;
}

