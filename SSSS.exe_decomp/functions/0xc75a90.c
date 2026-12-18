// rea decompile_all
// name: FUN_00c75a90
// address: 0xc75a90
// body: available
// range: 0xc75a90-0xc75b72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c75a90(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_414;
  int local_410;
  int *local_408;
  undefined4 auStack_400 [256];
  
  sVar1 = *(short *)(in_ECX + 0x18);
  *(short *)(in_ECX + 0x18) = sVar1 + -1;
  if (sVar1 == 0) {
    uVar2 = *(ushort *)(*(char *)(param_1 + 0x10) + 0xa6 + param_1);
    uVar3 = *(ushort *)(*(char *)(param_2 + 0x10) + 0xa6 + param_2);
    iVar5 = *(char *)(param_1 + 0x10) + param_1;
    iVar6 = *(char *)(param_2 + 0x10) + param_2;
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
    local_414 = param_1;
    local_410 = param_2;
    *(ushort *)(in_ECX + 0x18) = uVar3;
    local_408 = param_4;
    iVar4 = ((*param_4 - (int)param_4) + -0x10) / 0x30 + -1;
    while (-1 < iVar4) {
      iVar4 = iVar4 + -1;
      auStack_400[iVar4] = 0;
    }
    FUN_00c754f0(*(undefined4 *)(in_ECX + 0xc),&local_414);
    if (*(short *)(iVar5 + 0x204) != 0) {
      FUN_00c78280(iVar5,&local_414);
    }
    if (*(short *)(iVar6 + 0x204) != 0) {
      FUN_00c78280(iVar6,&local_414);
    }
  }
  return;
}

