// rea decompile_all
// name: FUN_00684ec0
// address: 0x684ec0
// body: available
// range: 0x684ec0-0x684f29 inclusive
// range: 0x684f30-0x68513c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00684ec0(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int in_ECX;
  uint *puVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12ee9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00683750();
  if (*(int *)(in_ECX + 0x3e0) != 0) {
    uVar4 = 0;
    if (*(int *)(in_ECX + 0x100) != 0) {
      do {
        FUN_006838e0();
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(in_ECX + 0x100));
    }
    uVar4 = 0;
    if (*(int *)(in_ECX + 0x100) != 0) {
      do {
        FUN_00683900();
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(in_ECX + 0x100));
    }
    puVar1 = *(undefined4 **)(in_ECX + 0x3e0);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[-1] == 0) {
        FUN_00404860(puVar1 + -1);
      }
      else {
        (**(code **)*puVar1)(3);
      }
      *(undefined4 *)(in_ECX + 0x3e0) = 0;
    }
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x108);
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      FUN_00404860(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
    *(undefined4 *)(in_ECX + 0x108) = 0;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x134);
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      FUN_00404860(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
    *(undefined4 *)(in_ECX + 0x134) = 0;
  }
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(uint *)(in_ECX + 0x100) = param_1;
  if (param_1 != 0) {
    uVar4 = -(uint)((int)((ulonglong)param_1 * 0x40 >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x40);
    puVar2 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,0,0xffffffff,0);
    local_8 = 0;
    if (puVar2 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3 = puVar2 + 1;
      *puVar2 = param_1;
      _eh_vector_constructor_iterator_(puVar3,0x40,param_1,FUN_00682050,FUN_00682140);
    }
    *(uint **)(in_ECX + 0x108) = puVar3;
    uVar4 = -(uint)((int)((ulonglong)param_1 * 0x2c >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x2c);
    puVar2 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,0,0xffffffff,0);
    local_8 = 1;
    if (puVar2 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3 = puVar2 + 1;
      *puVar2 = param_1;
      _eh_vector_constructor_iterator_(puVar3,0x2c,param_1,FUN_00689700,FUN_00689730);
    }
    *(uint **)(in_ECX + 0x134) = puVar3;
    uVar4 = -(uint)((int)((ulonglong)param_1 * 0x44 >> 0x20) != 0) |
            (uint)((ulonglong)param_1 * 0x44);
    puVar2 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,0,0xffffffff,0);
    local_8 = 2;
    if (puVar2 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3 = puVar2 + 1;
      *puVar2 = param_1;
      _eh_vector_constructor_iterator_(puVar3,0x44,param_1,FUN_00683c30,FUN_00683c80);
    }
    *(uint **)(in_ECX + 0x3e0) = puVar3;
  }
  ExceptionList = local_10;
  return;
}

