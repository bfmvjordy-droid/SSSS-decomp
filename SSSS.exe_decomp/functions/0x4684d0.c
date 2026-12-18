// rea decompile_all
// name: FUN_004684d0
// address: 0x4684d0
// body: available
// range: 0x4684d0-0x468610 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004684d0(undefined1 *param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f25018;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  uVar4 = 0;
  local_14 = uVar1;
  if (((*(uint *)(in_ECX + 0x40) & 2) == 0) && (**(uint **)(in_ECX + 0x24) != 0)) {
    uVar2 = **(uint **)(in_ECX + 0x24);
    if (uVar2 <= *(uint *)(in_ECX + 0x3c)) {
      uVar2 = *(uint *)(in_ECX + 0x3c);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = 0;
    FUN_0040ee20(**(int **)(in_ECX + 0x14),uVar2 - **(int **)(in_ECX + 0x14));
    local_8 = 0;
  }
  else {
    if (((*(uint *)(in_ECX + 0x40) & 4) != 0) || (**(int **)(in_ECX + 0x20) == 0)) {
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = local_4c[0] & 0xffffff00;
      local_8 = 2;
      *(undefined4 *)(param_1 + 0x14) = 0xf;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *param_1 = 0;
      FUN_0040e580(local_4c);
      local_8 = 0xffffffff;
      uVar3 = extraout_EDX_00;
      if (0xf < local_38) {
        if ((&DAT_02480db0)[local_4c[0] >> 0x10] == '\0') {
          FUN_00402b90(local_4c[0]);
          uVar3 = extraout_EDX_02;
        }
        else {
          FUN_00402af0(local_4c[0]);
          uVar3 = extraout_EDX_01;
        }
      }
      goto LAB_004685f1;
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = 0;
    FUN_0040ee20(**(int **)(in_ECX + 0x10),
                 (**(int **)(in_ECX + 0x30) + **(int **)(in_ECX + 0x20)) - **(int **)(in_ECX + 0x10)
                );
    local_8 = 1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0xf;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *param_1 = 0;
  FUN_0040e580(local_30);
  FUN_0040e6c0(uVar1);
  uVar3 = extraout_EDX;
LAB_004685f1:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c),uVar3,uVar4);
  return;
}

