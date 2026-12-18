// rea decompile_all
// name: FUN_00c45580
// address: 0xc45580
// body: available
// range: 0xc45580-0xc4570c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00c45580(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  int in_ECX;
  uint uVar5;
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  if (*(int *)(in_ECX + 0x8c) != 0) {
    local_4 = param_2;
    local_c[0] = 1;
    local_8 = param_1;
    FUN_00c45190(local_c);
    return (int *)0x0;
  }
  FUN_00c56130(in_ECX,param_1[4]);
  if (piVar2[6] == 0) {
    iVar3 = (**(code **)(*piVar2 + 0x18))();
    piVar2[6] = iVar3;
  }
  param_1 = (int *)0x0;
  FUN_00e7e5f0(&param_1,&param_1,piVar2 + 0x3c);
  *(undefined4 *)((int)piVar2 + 0xea) = 0;
  *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + 1;
  *(undefined1 *)(in_ECX + 0x95) = 0;
  piVar2[0x34] = *(int *)(in_ECX + 0x108);
  FUN_0060bc10();
  FUN_00c789d0();
  param_2 = (uint)*(byte *)(in_ECX + 0x32d);
  uVar4 = (ushort)*(byte *)(in_ECX + 0x32e);
  uVar5 = param_2;
  if ((*(byte *)(in_ECX + 0x32f) & 3) < (*(byte *)((int)piVar2 + 0xe9) & 3)) {
    uVar5 = ~param_2;
  }
  if (*(byte *)(in_ECX + 0x32f) < *(byte *)((int)piVar2 + 0xe9)) {
    uVar4 = ~uVar4;
  }
  *(ushort *)((int)piVar2 + 0xea) =
       *(ushort *)((int)piVar2 + 0xea) & 0x3fff | (ushort)(uVar5 << 0xe);
  *(ushort *)(piVar2 + 0x3b) = *(ushort *)(piVar2 + 0x3b) & 0x3fff | uVar4 << 0xe;
  *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
  *(undefined1 *)(in_ECX + 0x95) = 1;
  FUN_00c7a690();
  FUN_00c74180();
  FUN_00c77ab0(piVar2);
  piVar1 = (int *)(in_ECX + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(in_ECX + 0x94) == '\0')) {
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  return piVar2;
}

