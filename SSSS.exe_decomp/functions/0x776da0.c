// rea decompile_all
// name: FUN_00776da0
// address: 0x776da0
// body: available
// range: 0x776da0-0x776e74 inclusive
// range: 0x776e80-0x777059 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00776da0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f189de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_00528170();
  *(uint *)(in_ECX + 0x1d02c) = *(uint *)(in_ECX + 0x1d02c) ^ 1;
  *(undefined4 *)(in_ECX + 0x1d048) = 0;
  FUN_004139c0(in_ECX + 0x1d050,0x5000);
  iVar4 = *(int *)(in_ECX + 0x1d02c);
  if (*(int *)(in_ECX + 0x1d030 + iVar4 * 4) != 0) {
    FUN_007763c0();
    iVar2 = FUN_00776360();
    if (0 < iVar2) {
      iVar3 = FUN_005353d0();
      if (*(int *)(in_ECX + 0x1d038 + iVar4 * 4) != 0) {
        if (iVar3 != 0) {
          FUN_00c451b0();
          FUN_00c4b1f0(*(undefined4 *)(in_ECX + 0x1d030 + *(int *)(in_ECX + 0x1d02c) * 4));
          FUN_00c451c0();
        }
        local_14 = 0;
        if (0 < iVar2) {
          do {
            iVar4 = local_14;
            FUN_007763c0(local_14);
            FUN_00776350(iVar4);
            iVar3 = 0;
            FUN_007763b0();
            iVar4 = FUN_007763f0();
            if (0 < iVar4) {
              do {
                FUN_00776370(iVar3);
                FUN_00536040();
                iVar3 = iVar3 + 1;
                iVar4 = FUN_007763f0();
              } while (iVar3 < iVar4);
            }
            local_14 = local_14 + 1;
          } while (local_14 < iVar2);
        }
      }
      if (*(int *)(in_ECX + 0x1d030 + *(int *)(in_ECX + 0x1d02c) * 4) != 0) {
        puVar1 = *(undefined4 **)(in_ECX + 0x1d030 + *(int *)(in_ECX + 0x1d02c) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(undefined4 *)(in_ECX + 0x1d030 + *(int *)(in_ECX + 0x1d02c) * 4) = 0;
      }
      iVar4 = FUN_007767b0(0x44);
      local_8 = 0;
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00c5a870();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x1d030 + *(int *)(in_ECX + 0x1d02c) * 4) = uVar5;
    }
  }
  *(undefined4 *)(in_ECX + 0x1d038 + *(int *)(in_ECX + 0x1d02c) * 4) = 0;
  if (*(int *)(in_ECX + 0x1d040) == 0) {
    *(undefined4 *)(in_ECX + 0x1d044) = 0;
    ExceptionList = local_10;
    return;
  }
  FUN_007763c0();
  iVar4 = FUN_00776360();
  if (iVar4 < 1) {
    *(undefined4 *)(in_ECX + 0x1d044) = 0;
    ExceptionList = local_10;
    return;
  }
  FUN_005353d0();
  if (*(int *)(in_ECX + 0x1d044) != 0) {
    FUN_00c451b0();
    FUN_00c4b1f0(*(undefined4 *)(in_ECX + 0x1d040));
    FUN_00c451c0();
  }
  if (*(undefined4 **)(in_ECX + 0x1d040) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x1d040))(1);
    *(undefined4 *)(in_ECX + 0x1d040) = 0;
  }
  iVar4 = FUN_007767b0(0x44);
  local_8 = 1;
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0x1d044) = 0;
    *(undefined4 *)(in_ECX + 0x1d040) = 0;
    ExceptionList = local_10;
    return;
  }
  uVar5 = FUN_00c5a870();
  *(undefined4 *)(in_ECX + 0x1d044) = 0;
  *(undefined4 *)(in_ECX + 0x1d040) = uVar5;
  ExceptionList = local_10;
  return;
}

