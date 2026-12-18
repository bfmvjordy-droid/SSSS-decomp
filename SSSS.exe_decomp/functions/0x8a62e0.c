// rea decompile_all
// name: FUN_008a62e0
// address: 0x8a62e0
// body: available
// range: 0x8a62e0-0x8a632c inclusive
// range: 0x8a6330-0x8a640e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a62e0(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  short *psVar4;
  uint uVar5;
  int local_8;
  
  puVar2 = (undefined4 *)FUN_00893520(param_1,0x9c0,&local_8);
  if (local_8 != 0) {
    *param_3 = (int)puVar2;
    return local_8;
  }
  *puVar2 = param_1;
  puVar2[0x35] = (uint)*(ushort *)(param_2 + 0x78);
  piVar3 = puVar2 + 0x38;
  psVar4 = (short *)(param_2 + 0x80);
  for (uVar5 = (uint)*(byte *)(param_2 + 0x7c); uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar3 = (int)*psVar4;
    piVar3 = piVar3 + 3;
    psVar4 = psVar4 + 1;
  }
  puVar2[0x34] = *(byte *)(param_2 + 0x7c) + 1;
  puVar2[2] = (uint)*(ushort *)(param_2 + 0x7a);
  piVar3 = puVar2 + 5;
  psVar4 = (short *)(param_2 + 0x9a);
  for (uVar5 = (uint)*(byte *)(param_2 + 0x7d); uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar3 = (int)*psVar4;
    piVar3 = piVar3 + 3;
    psVar4 = psVar4 + 1;
  }
  puVar2[1] = *(byte *)(param_2 + 0x7d) + 1;
  FUN_008a5ea0(*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),param_2 + 0x28,
               *(undefined4 *)(param_2 + 0x74),0);
  FUN_008a5ea0(*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),param_2 + 0x58,
               *(undefined4 *)(param_2 + 0x74),1);
  puVar2[0x26b] = *(undefined4 *)(param_2 + 0x6c);
  puVar2[0x26c] = *(undefined4 *)(param_2 + 0x70);
  uVar1 = *(undefined4 *)(param_2 + 0x74);
  puVar2[0x32] = 0;
  puVar2[0x33] = 0;
  puVar2[0x65] = 0;
  puVar2[0x66] = 0;
  puVar2[0x26e] = uVar1;
  *param_3 = (int)puVar2;
  return local_8;
}

