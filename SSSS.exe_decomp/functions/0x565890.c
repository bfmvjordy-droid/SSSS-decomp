// rea decompile_all
// name: FUN_00565890
// address: 0x565890
// body: available
// range: 0x565890-0x565b8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00565890(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *local_8;
  
  FUN_00607c90();
  FUN_005141c0();
  iVar1 = FUN_00564400();
  if (iVar1 == 0) {
    iVar1 = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x208) = 0;
    *(undefined4 *)(in_ECX + 0x1a8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1c4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1e0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1ac) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1c8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1e4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1b0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1cc) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1e8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1b4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1d0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1ec) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1b8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1d4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1f0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1bc) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1d8) = 0xffffffff;
    *(undefined4 *)(in_ECX + 500) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1c0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1dc) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1f8) = 0xffffffff;
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 1:
      local_8 = &DAT_01ad899c;
      break;
    case 2:
      local_8 = &DAT_01ad8964;
      break;
    case 3:
      local_8 = &DAT_01ad8980;
      break;
    case 4:
      local_8 = &DAT_01ad89b8;
      break;
    default:
      FUN_00518cc0(param_1);
      iVar3 = FUN_005644c0();
      if (iVar3 == 1) {
        *(undefined4 *)(in_ECX + 0x208) = 1;
      }
      local_8 = &DAT_01ad8948;
      if (*(int *)(in_ECX + 0x208) == 0) {
        local_8 = &DAT_01ad892c;
      }
      break;
    case 6:
      iVar3 = FUN_00564510();
      if (iVar3 == 2) {
        local_8 = &DAT_01ad89d4;
      }
      else {
        local_8 = &DAT_01ad89f0;
      }
      break;
    case 7:
      iVar3 = FUN_005644f0();
      if (iVar3 == 0) {
        local_8 = &DAT_01ad8a28;
      }
      else {
        local_8 = &DAT_01ad8a0c;
      }
    }
    do {
      piVar4 = (int *)FUN_00564410(local_8[iVar1]);
      if (piVar4 != (int *)0x0) {
        if (*piVar4 - 4U < 2) {
          iVar3 = FUN_005644d0(param_1);
          *(int *)(in_ECX + 0x1a8 + *(int *)(in_ECX + 0x1fc) * 4) = iVar3 + piVar4[2];
        }
        else {
          *(int *)(in_ECX + 0x1a8 + *(int *)(in_ECX + 0x1fc) * 4) = piVar4[2];
        }
        if (*piVar4 < 0x10) {
          *(int *)(in_ECX + 0x1c4 + *(int *)(in_ECX + 0x1fc) * 4) = piVar4[3];
          *(int *)(in_ECX + 0x1e0 + *(int *)(in_ECX + 0x1fc) * 4) = piVar4[1];
          *(int *)(in_ECX + 0x1fc) = *(int *)(in_ECX + 0x1fc) + 1;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 7);
    FUN_00564bc0(0);
    FUN_00568f90(1);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x88))(param_1);
    FUN_0056a8c0(0x2003,0,0);
    uVar5 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(1,DAT_01ad8a48,uVar2,uVar5);
    uVar5 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(2,DAT_01ad8a4c,uVar2,uVar5);
    uVar5 = 0;
    uVar2 = FUN_00547b90(0);
    FUN_0056aeb0(0x2000,DAT_01ad8a44,uVar2,uVar5);
    *(undefined4 *)(in_ECX + 0x1a0) = param_1;
    FUN_005643e0(1);
    FUN_005ee3d0();
    FUN_005eda80();
    uVar6 = (uint)(*(int *)(in_ECX + 0x1a0) != 0);
    FUN_005ee3d0(uVar6);
    FUN_005ee950(uVar6);
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x14))(0);
    *(undefined4 *)(in_ECX + 0x1a4) = 0;
    *(undefined4 *)(in_ECX + 0x204) = 0;
  }
  return;
}

