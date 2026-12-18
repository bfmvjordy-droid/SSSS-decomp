// rea decompile_all
// name: FUN_00ca16f0
// address: 0xca16f0
// body: available
// range: 0xca16f0-0xca178e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca16f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar1 = (param_2 + param_3) * 4;
  uVar3 = (iVar1 + 0x34) * param_1 + 0x3fU & 0xfffffff0;
  TlsGetValue(DAT_022a13a8);
  uVar4 = FUN_00ca1600(uVar3);
  puVar2 = (undefined2 *)(**(code **)((int)((ulonglong)uVar4 >> 0x20) + 4))((int)uVar4);
  *(undefined1 *)(puVar2 + 4) = (undefined1)param_1;
  *(undefined1 *)((int)puVar2 + 9) = (undefined1)param_2;
  puVar2[6] = (undefined2)param_3;
  puVar2[1] = (short)uVar3;
  puVar2[3] = (short)param_1;
  *(char *)(puVar2 + 5) = (char)iVar1 + '\x14';
  *(undefined4 *)(puVar2 + 0xe) = 0;
  *(undefined4 *)(puVar2 + 8) = 0x30000;
  *(undefined4 *)(puVar2 + 0xb) = 0;
  puVar2[0xd] = 0;
  puVar2[10] = 0;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined4 *)(puVar2 + 0x12) = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0;
  *(undefined4 *)(puVar2 + 0x16) = 0;
  *puVar2 = 0x1e;
  puVar2[2] = 0;
  return;
}

