// rea decompile_all
// name: FUN_00765090
// address: 0x765090
// body: available
// range: 0x765090-0x7651db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00765090(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_14 [2];
  int local_c;
  undefined4 local_8;
  
  FUN_00745290();
  local_8 = FUN_00768f90();
  FUN_00732930();
  local_14[0] = param_1[0xc];
  local_c = FUN_00744a10();
  if (local_c == -1) {
    return -1;
  }
  iVar1 = FUN_007444f0(local_c);
  FUN_00768960(iVar1,param_1,0);
  *(undefined4 *)(iVar1 + 0xf8) = 0;
  *(undefined4 *)(iVar1 + 0xe4) = 0;
  uVar2 = FUN_00742ca0();
  *(undefined4 *)(iVar1 + 0x108) = uVar2;
  *(undefined2 *)(iVar1 + 0x18e) = 0xc;
  *(undefined4 *)(iVar1 + 0x80) = *param_1;
  *(undefined4 *)(iVar1 + 0x84) = param_1[1];
  *(undefined4 *)(iVar1 + 0x88) = param_1[2];
  *(undefined4 *)(iVar1 + 0x8c) = param_1[3];
  *(undefined2 *)(iVar1 + 0x182) = 0x18;
  if ((*(byte *)(*(int *)(in_ECX + 0x44) + 0xc) & 1) == 0) {
    if (*(int *)(iVar1 + 0xf0) == 0) goto LAB_0076519e;
    iVar3 = FUN_0077bb80();
    if (iVar3 != 0) {
      iVar3 = iVar3 + -2;
      goto LAB_00765170;
    }
  }
  else {
    if (*(int *)(iVar1 + 0xf0) == 0) goto LAB_0076519e;
    iVar3 = FUN_0077bb80();
LAB_00765170:
    if (iVar3 == 0) {
      *(undefined2 *)(iVar1 + 0x182) = 0x18;
      goto LAB_0076519e;
    }
    if (iVar3 == 1) {
      *(undefined2 *)(iVar1 + 0x182) = 0x18;
      goto LAB_0076519e;
    }
  }
  *(undefined2 *)(iVar1 + 0x182) = 0x18;
LAB_0076519e:
  uVar2 = FUN_00742cb0(0x18);
  iVar3 = local_c;
  *(undefined4 *)(iVar1 + 0x104) = uVar2;
  uVar2 = param_1[0x16];
  *(ushort *)(iVar1 + 0x198) = *(ushort *)(iVar1 + 0x198) | 1;
  *(undefined4 *)(iVar1 + 0x168) = uVar2;
  FUN_0076b000(local_c,local_14,0,iVar1);
  return iVar3;
}

