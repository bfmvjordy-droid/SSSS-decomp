// rea decompile_all
// name: FUN_006cbce0
// address: 0x6cbce0
// body: available
// range: 0x6cbce0-0x6cc135 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cbce0(void)

{
  undefined1 *puVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_64;
  undefined1 local_50 [16];
  undefined1 local_40 [28];
  undefined1 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_40 + 0x3c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f15a56;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  puVar1 = local_40 + 0x3c;
  switch(in_ECX[0xab]) {
  case 0:
    local_64 = 0x6cbd34;
    ExceptionList = &local_1c;
    puStack_20 = local_40 + 0x3c;
    iVar2 = FUN_006b8ac0();
    if (iVar2 == 0) {
      ExceptionList = local_1c;
      return;
    }
    local_64 = 0x42e00000;
    FUN_00598390(0x42c60000);
    local_64 = 0x42dc0000;
    FUN_00596d90(0x42c80000);
    local_64 = 0x6cbd89;
    FUN_006ca4b0();
    if ((*(byte *)(in_ECX + 0x89) & 0x20) == 0) {
      puVar1 = puStack_20;
      if (in_ECX[0x95] != 1) break;
      iVar2 = *in_ECX;
      local_24 = (undefined1 *)&local_64;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xb4))(0x40400000);
    }
    else {
      iVar2 = *in_ECX;
      local_24 = (undefined1 *)&local_64;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xb4))(0x41a00000);
    }
    goto LAB_006cbded;
  case 1:
    local_64 = 0x42dc0000;
    ExceptionList = &local_1c;
    puStack_20 = local_40 + 0x3c;
    FUN_00596d90(0x42c80000);
    iVar2 = *in_ECX;
    local_24 = (undefined1 *)&local_64;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar2 + 0xb4))(0x41a00000);
LAB_006cbded:
    in_ECX[0xaf3] = 1;
    local_64 = 0x6cbe02;
    FUN_005954b0();
    puVar1 = puStack_20;
    break;
  case 2:
    local_64 = 0x6cbe5b;
    ExceptionList = &local_1c;
    puStack_20 = local_40 + 0x3c;
    iVar2 = FUN_006caba0();
    if (iVar2 == 0) {
      ExceptionList = local_1c;
      return;
    }
    if ((*(byte *)(in_ECX + 0x89) & 0x20) == 0) {
      local_64 = 0x6cbe77;
      FUN_005954b0();
    }
    local_64 = 0x6cbe82;
    FUN_005db360();
    goto LAB_006cc0f9;
  case 3:
    local_64 = 0x6cbe92;
    ExceptionList = &local_1c;
    puStack_20 = local_40 + 0x3c;
    iVar2 = FUN_006cadf0();
    if (iVar2 == 0) {
      ExceptionList = local_1c;
      return;
    }
    local_64 = 0x6cbea5;
    FUN_006ca380();
    puVar1 = puStack_20;
    break;
  case 4:
    ExceptionList = &local_1c;
    puVar1 = local_40 + 0x3c;
    if ((*(byte *)(in_ECX + 0x89) & 0x20) != 0) {
      local_64 = 1;
      uVar4 = 9;
      uVar3 = 0;
      ExceptionList = &local_1c;
      puStack_20 = local_40 + 0x3c;
      FUN_005ee3d0(0,9);
      FUN_005c6d10(uVar3,uVar4);
      local_64 = 1;
      uVar4 = 0xc;
      uVar3 = 0;
      FUN_005ee3d0(0,0xc);
      FUN_005c6d10(uVar3,uVar4);
      local_64 = 0;
      local_24 = (undefined1 *)FUN_004046a0(0x1a0,0,0xffffffff);
      local_14 = 0;
      if (local_24 == (undefined1 *)0x0) {
        iVar2 = 0;
      }
      else {
        local_64 = 0x6cbefd;
        iVar2 = FUN_0056af60();
      }
      local_14 = 0xffffffff;
      in_ECX[0x7e] = iVar2;
      local_64 = 0x6cbf15;
      FUN_0056b1a0();
      local_64 = in_ECX[0x7e];
      FUN_00508110();
      FUN_004134e0(0,0,0xc0400000,0x3f800000);
      FUN_004134e0(0,0,0,0x3f800000);
      FUN_0056b140(local_50,local_40);
      local_24 = (undefined1 *)FUN_004046a0(400,0,0xffffffff,0);
      local_14 = 1;
      if (local_24 == (undefined1 *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005bc690();
      }
      local_14 = 0xffffffff;
      in_ECX[0x7f] = iVar2;
      FUN_005bc700();
      FUN_00508110(in_ECX[0x7f]);
      local_64 = 0x2c;
      FUN_005bc8c0();
      puVar1 = puStack_20;
    }
    break;
  case 5:
    break;
  case 6:
    local_64 = 0x6cbfe1;
    ExceptionList = &local_1c;
    puStack_20 = local_40 + 0x3c;
    iVar2 = FUN_006cab80();
    if (iVar2 == 0) {
      ExceptionList = local_1c;
      return;
    }
    if ((in_ECX[0x98] == 1) || (in_ECX[0x98] == 2)) {
      local_64 = 0x6cc004;
      FUN_0056b040();
      local_64 = 0x6cc00f;
      FUN_005bc710();
      local_64 = in_ECX[0x7e];
      FUN_00547b70();
      local_64 = in_ECX[0x7f];
      FUN_00547b70();
      local_24 = (undefined1 *)&local_64;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      iVar2 = *in_ECX;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xb4))(0x41a00000);
      in_ECX[0xaf3] = 1;
    }
    local_64 = 0x6cc074;
    FUN_005d4cf0();
    puVar1 = puStack_20;
    break;
  case 7:
    local_64 = 0x6cc084;
    ExceptionList = &local_1c;
    puStack_20 = local_40 + 0x3c;
    iVar2 = FUN_006cab60();
    if (iVar2 == 0) {
      ExceptionList = local_1c;
      return;
    }
    local_64 = 0x6cc097;
    FUN_005da230();
    goto LAB_006cc0f9;
  case 8:
    local_64 = 0x6cc0a4;
    ExceptionList = &local_1c;
    puStack_20 = local_40 + 0x3c;
    iVar2 = FUN_006caba0();
    if (iVar2 == 0) {
      ExceptionList = local_1c;
      return;
    }
    if ((*(byte *)(in_ECX + 0x89) & 0x20) == 0) {
      local_64 = 0x6cc0bc;
      FUN_005954b0();
    }
    local_64 = 0x6cc0c7;
    FUN_005db360();
    goto LAB_006cc0f9;
  default:
    local_64 = 0x6cc0d4;
    ExceptionList = &local_1c;
    iVar2 = FUN_006b8ac0();
    if (iVar2 == 0) {
      ExceptionList = local_1c;
      return;
    }
    local_64 = 0x42e00000;
    FUN_00598390(0x42c60000);
LAB_006cc0f9:
    local_64 = 0x42dc0000;
    FUN_00596d90(0x42c80000);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  local_64 = 6;
  FUN_005ed1c0();
  ExceptionList = local_1c;
  return;
}

