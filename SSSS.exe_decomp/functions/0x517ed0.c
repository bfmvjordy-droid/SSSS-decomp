// rea decompile_all
// name: FUN_00517ed0
// address: 0x517ed0
// body: available
// range: 0x517ed0-0x5180d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00517ed0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 local_40 [4];
  float local_3c;
  undefined1 local_30 [4];
  float local_2c;
  int local_18;
  int local_14;
  
  iVar2 = *(int *)(in_ECX + 0xc);
  local_18 = iVar2;
  FUN_005152a0(10);
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (iVar1 == 0) {
    if (*(short *)(iVar2 + 8) == 0) {
      FUN_00513e20(*(undefined2 *)(iVar2 + 4));
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)*(byte *)(iVar2 + 2) * 4;
      return 0;
    }
    FUN_00515140(*(undefined2 *)(iVar2 + 6));
    FUN_00517440(0,*(undefined2 *)(in_ECX + 0x48));
    FUN_00514110(2);
    *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
    return 0;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return 0;
    }
    iVar2 = FUN_00513970();
    FUN_00513970();
    piVar3 = (int *)FUN_005151f0();
    local_14 = *piVar3;
    if ((iVar2 != 0) && (local_14 != 0)) {
      FUN_00785e80(local_30,1);
      FUN_00785e80(local_40,1);
      if (((-1.0 <= local_2c - local_3c) ||
          ((iVar2 = FUN_005163d0(4), iVar2 == 0 || (iVar2 = FUN_0077bf50(), iVar2 == 0)))) &&
         (iVar2 = FUN_005163d0(8), iVar2 == 0)) {
        local_14 = iVar2;
        iVar2 = FUN_005163d0(3);
        if (iVar2 != 0) {
          local_14 = 1;
        }
        iVar2 = FUN_005163d0(4);
        if (((iVar2 != 0) && (iVar2 = FUN_0077bf50(), iVar2 == 0)) || (local_14 != 0)) {
          FUN_00517440(0,*(undefined2 *)(in_ECX + 0x48));
          return 0;
        }
      }
    }
    iVar2 = local_18;
    FUN_00513e20(*(undefined2 *)(local_18 + 4));
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)*(byte *)(iVar2 + 2) * 4;
    return 0;
  }
  iVar2 = FUN_00513970();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_005163d0(3);
  if (iVar2 != 0) {
    *(undefined4 *)(in_ECX + 0x2c) = 2;
    return 0;
  }
  iVar2 = FUN_005163d0(1);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00517440(0,*(undefined2 *)(in_ECX + 0x48));
  FUN_00514110(2);
  return 0;
}

