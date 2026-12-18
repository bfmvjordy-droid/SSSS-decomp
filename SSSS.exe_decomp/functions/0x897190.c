// rea decompile_all
// name: FUN_00897190
// address: 0x897190
// body: available
// range: 0x897190-0x897272 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00897190(undefined4 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  byte *in_EAX;
  int iVar4;
  undefined *puVar5;
  
  if ((in_EAX == (byte *)0x0) || (bVar1 = *in_EAX, bVar1 == 0)) {
    return 0;
  }
  if (param_2 == 8) {
    puVar5 = &DAT_018344e0;
  }
  else if (param_2 == 0x10) {
    puVar5 = &DAT_01834520;
  }
  else {
    param_2 = 10;
    puVar5 = &DAT_01834500;
  }
  if (bVar1 == 0x2d) {
    in_EAX = in_EAX + 1;
  }
  if ((*in_EAX == 0x30) && ((in_EAX[1] == 0x78 || (in_EAX[1] == 0x58)))) {
    param_2._0_2_ = 0x10;
    puVar5 = &DAT_01834520;
    in_EAX = in_EAX + 2;
  }
  iVar4 = (int)(char)*in_EAX;
  sVar3 = 0;
  bVar2 = puVar5[iVar4 >> 3] & (byte)(1 << (*in_EAX & 7));
  while (bVar2 != 0) {
    sVar3 = (ushort)(byte)(&DAT_01834460)[iVar4] + (short)param_2 * sVar3;
    in_EAX = in_EAX + 1;
    iVar4 = (int)(char)*in_EAX;
    bVar2 = puVar5[iVar4 >> 3] & (byte)(1 << (*in_EAX & 7));
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = in_EAX;
  }
  iVar4 = (int)sVar3;
  if (bVar1 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}

