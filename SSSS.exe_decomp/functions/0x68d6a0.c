// rea decompile_all
// name: FUN_0068d6a0
// address: 0x68d6a0
// body: available
// range: 0x68d6a0-0x68d7f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068d6a0(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13523;
  local_10 = ExceptionList;
  if (in_ECX != param_1) {
    ExceptionList = &local_10;
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
    strncpy((char *)(in_ECX + 0x18),(char *)(param_1 + 0x18),0x20);
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
    puVar1 = *(undefined4 **)(in_ECX + 0x44);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[-1] == 0) {
        FUN_00404860(puVar1 + -1);
      }
      else {
        (**(code **)*puVar1)(3);
      }
      *(undefined4 *)(in_ECX + 0x44) = 0;
    }
    uVar2 = *(uint *)(in_ECX + 8);
    if (uVar2 != 0) {
      uVar5 = -(uint)((int)((ulonglong)uVar2 * 0x40 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x40)
      ;
      puVar4 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,0,0xffffffff,0);
      local_8 = 0;
      if (puVar4 == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        *puVar4 = uVar2;
        puVar4 = puVar4 + 1;
        _eh_vector_constructor_iterator_
                  (puVar4,0x40,uVar2,(_func_void_void_ptr *)&LAB_0068d410,FUN_0068d0f0);
      }
      iVar6 = 0;
      *(uint **)(in_ECX + 0x44) = puVar4;
      param_1 = 0;
      if (*(int *)(in_ECX + 0x38) != 0) {
        do {
          FUN_0068d0a0(*(int *)(iVar3 + 0x44) + iVar6);
          param_1 = param_1 + 1;
          iVar6 = iVar6 + 0x40;
        } while (param_1 < *(uint *)(in_ECX + 0x38));
      }
    }
    FUN_00689e10(iVar3 + 0x48);
    *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(iVar3 + 0x9c);
    *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(iVar3 + 0xa0);
  }
  ExceptionList = local_10;
  return;
}

