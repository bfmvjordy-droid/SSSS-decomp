// rea decompile_all
// name: FUN_00ab3730
// address: 0xab3730
// body: available
// range: 0xab3730-0xab3799 inclusive
// range: 0xab37a0-0xab37d9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab3730(undefined4 param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined2 *puVar4;
  undefined4 in_ECX;
  int *unaff_EBX;
  int iVar5;
  
  FUN_00e737c0(in_EAX,in_ECX);
  FUN_00e737c0(param_1,in_ECX);
  piVar1 = (int *)FUN_00e73810();
  FUN_00e73990();
  iVar2 = FUN_009dbcd0();
  piVar1[2] = iVar2;
  piVar1[1] = iVar2;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(iVar2 * 2);
  iVar5 = 0;
  *piVar1 = iVar2;
  if (0 < piVar1[1]) {
    do {
      puVar4 = (undefined2 *)FUN_00e738e0(iVar5);
      *(undefined2 *)(*piVar1 + iVar5 * 2) = *puVar4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < piVar1[1]);
  }
  (**(code **)(*unaff_EBX + 0x14))(*piVar1,piVar1[2] * 2,0x1b);
  piVar1[2] = piVar1[2] | 0x80000000;
  return;
}

