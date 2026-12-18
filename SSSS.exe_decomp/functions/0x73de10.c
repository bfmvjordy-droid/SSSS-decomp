// rea decompile_all
// name: FUN_0073de10
// address: 0x73de10
// body: available
// range: 0x73de10-0x73df47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0073de10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  undefined4 local_c;
  
  FUN_00745290();
  FUN_00732930();
  local_14[0] = param_1[0xc];
  iVar1 = FUN_00744a10();
  if (iVar1 != -1) {
    iVar2 = FUN_007444f0(iVar1);
    local_c = FUN_00768f90();
    FUN_00768960(iVar2,param_1,3);
    *(undefined4 *)(iVar2 + 0x18e) = 0x20003;
    *(undefined4 *)(iVar2 + 0x168) = param_1[0x16];
    if (*(int *)(iVar2 + 0xf0) != 0) {
      puVar3 = (undefined4 *)FUN_00519bb0();
      *(undefined4 *)(iVar2 + 0x90) = *puVar3;
      *(undefined4 *)(iVar2 + 0x94) = puVar3[1];
      *(undefined4 *)(iVar2 + 0x98) = puVar3[2];
      *(undefined4 *)(iVar2 + 0x9c) = 0;
    }
    *(undefined2 *)(iVar2 + 0x182) = 0xb;
    uVar4 = FUN_00742cd0(0xb);
    *(undefined4 *)(iVar2 + 0x108) = uVar4;
    uVar4 = FUN_00742cf0((int)*(short *)(iVar2 + 0x182));
    *(ushort *)(iVar2 + 0x196) = *(ushort *)(iVar2 + 0x196) | 0x30;
    *(undefined4 *)(iVar2 + 0x104) = uVar4;
    *(undefined4 *)(iVar2 + 0x80) = *param_1;
    *(undefined4 *)(iVar2 + 0x84) = param_1[1];
    *(undefined4 *)(iVar2 + 0x88) = param_1[2];
    *(undefined4 *)(iVar2 + 0x8c) = param_1[3];
    *(undefined4 *)(iVar2 + 0xa0) = param_1[4];
    *(undefined4 *)(iVar2 + 0xa4) = param_1[5];
    *(undefined4 *)(iVar2 + 0xa8) = param_1[6];
    *(undefined4 *)(iVar2 + 0xac) = param_1[7];
    FUN_0076aab0(iVar1,local_14,2,iVar2);
  }
  return iVar1;
}

