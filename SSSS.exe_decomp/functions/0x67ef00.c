// rea decompile_all
// name: FUN_0067ef00
// address: 0x67ef00
// body: available
// range: 0x67ef00-0x67effd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0067ef00(uint param_1)

{
  void **ppvVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f129a3;
  local_10 = ExceptionList;
  uVar4 = 0;
  ExceptionList = &local_10;
  ppvVar1 = &local_10;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      FUN_0067ea50(uVar4);
      FUN_0067ea90(uVar4);
      uVar4 = uVar4 + 1;
      ppvVar1 = ExceptionList;
    } while (uVar4 < *(uint *)(in_ECX + 4));
  }
  ExceptionList = ppvVar1;
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_0067ed70(3);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  *(uint *)(in_ECX + 4) = param_1;
  if (param_1 != 0) {
    uVar4 = -(uint)((int)((ulonglong)param_1 * 0x34 >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x34);
    puVar2 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,0,0xffffffff,0);
    local_8 = 0;
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      *puVar2 = param_1;
      puVar2 = puVar2 + 1;
      _eh_vector_constructor_iterator_(puVar2,0x34,param_1,FUN_0067ea20,FUN_0067ea30);
    }
    uVar4 = 0;
    *(uint **)(in_ECX + 8) = puVar2;
    if (param_1 != 0) {
      iVar3 = 0;
      do {
        *(undefined4 *)(iVar3 + 4 + *(int *)(in_ECX + 8)) = 0;
        *(undefined4 *)(iVar3 + 8 + *(int *)(in_ECX + 8)) = 0;
        *(undefined4 *)(iVar3 + 0xc + *(int *)(in_ECX + 8)) = 0;
        *(int *)(iVar3 + 0x2c + *(int *)(in_ECX + 8)) = in_ECX;
        *(uint *)(iVar3 + 0x30 + *(int *)(in_ECX + 8)) = uVar4;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x34;
      } while (uVar4 < param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

