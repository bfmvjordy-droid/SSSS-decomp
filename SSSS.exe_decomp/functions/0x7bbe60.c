// rea decompile_all
// name: FUN_007bbe60
// address: 0x7bbe60
// body: available
// range: 0x7bbe60-0x7bc0bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bbe60(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_34 [28];
  uint *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19a3b;
  local_10 = ExceptionList;
  if (param_1 < 0x13) {
    iVar6 = param_1 * 0x1c0 + in_ECX;
    if (*(int *)(iVar6 + 0x2c) == 0) {
      if (*(int *)(iVar6 + 0x30) == 0) {
        return;
      }
      ExceptionList = &local_10;
      param_1 = FUN_00503c10(9);
      local_14 = FUN_00503c50(9);
    }
    else {
      ExceptionList = &local_10;
      param_1 = FUN_00503c10(9);
      local_14 = FUN_00503c50(9);
    }
    if (param_1 != 0) {
      if (*(int *)(iVar6 + 0x80) != 0) {
        FUN_007bb430(3);
        *(undefined4 *)(iVar6 + 0x80) = 0;
      }
      uVar2 = *(uint *)(param_1 + 0x10);
      *(undefined4 *)(iVar6 + 0x8c) = 0;
      *(undefined4 *)(iVar6 + 0x88) = 0;
      *(uint *)(iVar6 + 0x84) = uVar2;
      if (0 < (int)uVar2) {
        uVar3 = -(uint)((int)((ulonglong)uVar2 * 0x38 >> 0x20) != 0) |
                (uint)((ulonglong)uVar2 * 0x38);
        local_18 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar3) | uVar3 + 4,0,0xffffffff,0);
        puVar4 = (uint *)0x0;
        local_8 = 0;
        if (local_18 != (uint *)0x0) {
          puVar4 = local_18 + 1;
          *local_18 = uVar2;
          _eh_vector_constructor_iterator_(puVar4,0x38,uVar2,FUN_007bb0b0,thunk_FUN_0040e6c0);
        }
        *(uint **)(iVar6 + 0x80) = puVar4;
        iVar5 = 0;
        local_8 = 0xffffffff;
        if (0 < *(int *)(iVar6 + 0x84)) {
          iVar7 = 0;
          do {
            FUN_004139c0(iVar7 + 0x1c + *(int *)(iVar6 + 0x80),0x14);
            *(undefined4 *)(iVar7 + 0x30 + *(int *)(iVar6 + 0x80)) = 2;
            *(undefined4 *)(iVar7 + 0x34 + *(int *)(iVar6 + 0x80)) = 0;
            iVar5 = iVar5 + 1;
            iVar7 = iVar7 + 0x38;
          } while (iVar5 < *(int *)(iVar6 + 0x84));
        }
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        iVar5 = FUN_004d0e90(0);
        uVar3 = local_14 - (iVar5 - param_1);
        FUN_0040e660();
        local_8 = 1;
        uVar1 = FUN_004d0e90(0);
        FUN_0044ced0(uVar1);
        uVar2 = FUN_0040e790();
        if (uVar3 <= uVar2) {
          FUN_0040e7c0(uVar3,0xffffffff);
          FUN_0040c290(&DAT_011c63b0);
          local_14 = 0;
          if (0 < *(int *)(iVar6 + 0x84)) {
            do {
              FUN_0040e560(local_34);
              iVar5 = FUN_0046bb70(&DAT_011c63b4,0);
              if (iVar5 != -1) {
                FUN_0040e7c0(iVar5,0xffffffff);
                FUN_0040e7c0(0,iVar5 + 1);
              }
              local_14 = local_14 + 1;
            } while (local_14 < *(int *)(iVar6 + 0x84));
          }
        }
        local_8 = 0xffffffff;
        FUN_0040e6c0();
      }
      FUN_007715f0(param_1);
    }
  }
  ExceptionList = local_10;
  return;
}

