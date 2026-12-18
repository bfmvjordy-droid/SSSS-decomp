// rea decompile_all
// name: FUN_005af0b0
// address: 0x5af0b0
// body: available
// range: 0x5af0b0-0x5af325 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005af0b0(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  int local_10;
  int local_c;
  undefined **local_8;
  
  switch(param_1) {
  case 0:
    local_8 = &PTR_s_POS_rank00_0117c018;
    local_c = 0xd;
    goto LAB_005af173;
  case 1:
    local_8 = &PTR_s_POS_rank01_0117c288;
    local_c = 0xe;
    FUN_007e1f90();
    uVar5 = 0x51;
    break;
  case 2:
    local_8 = &PTR_s_POS_rank02_0117c510;
    local_c = 0xd;
    FUN_007e1f90();
    uVar5 = 0x4f;
    break;
  case 3:
    local_8 = &PTR_s_POS_rank_title00_0117c6c8;
    local_c = 1;
    FUN_007e1f90();
    uVar5 = 0x52;
    break;
  case 4:
    local_8 = &PTR_s_POS_rank_title01_0117c8a0;
    local_c = 1;
    FUN_007e1f90();
    uVar5 = 0x50;
    break;
  default:
    goto switchD_005af0d9_default;
  }
  FUN_007e3510(4,uVar5,0,0,0,0,0);
LAB_005af173:
  if (*(int *)(in_ECX + 0x19c) == param_1) {
    local_10 = 0;
    puVar2 = (undefined4 *)(in_ECX + 0x164);
    local_8 = local_8 + 5;
    do {
      if (local_10 < local_c) {
        FUN_00508100();
        if (*local_8 == (undefined *)0x0) {
          FUN_00540c90(local_8[-4],local_8[-3],0);
        }
        else {
          FUN_00540c50(0);
        }
        FUN_00509f90(*local_8 != (undefined *)0x0);
        (**(code **)(*(int *)*puVar2 + 0x1c))(local_8[1] != (undefined *)0x0);
      }
      local_10 = local_10 + 1;
      puVar2 = puVar2 + 1;
      local_8 = local_8 + 8;
    } while (local_10 < 0xe);
  }
  else {
    FUN_005466c0();
    piVar3 = (int *)(in_ECX + 0x164);
    iVar1 = 0xe;
    do {
      if (*piVar3 != 0) {
        FUN_005466c0();
      }
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    puVar2 = (undefined4 *)(in_ECX + 0x164);
    ppuVar4 = local_8 + 7;
    local_10 = 0;
    do {
      if (local_10 < local_c) {
        (**(code **)(*(int *)*puVar2 + 0x5c))(*(undefined4 *)(in_ECX + 0x160),ppuVar4[-7]);
        if (-1 < (int)*ppuVar4) {
          (**(code **)(*(int *)*puVar2 + 0x54))
                    (*(undefined4 *)(in_ECX + 0x160),local_8[(int)*ppuVar4 * 8]);
        }
        FUN_00508110(*puVar2);
        FUN_00508100();
        if (ppuVar4[-2] == (undefined *)0x0) {
          FUN_00540c90(ppuVar4[-6],ppuVar4[-5],0);
        }
        else {
          FUN_00540c50(0);
        }
        FUN_00509f90(ppuVar4[-2] != (undefined *)0x0);
        (**(code **)(*(int *)*puVar2 + 0x1c))(ppuVar4[-1] != (undefined *)0x0);
      }
      else {
        FUN_00508100();
        (**(code **)(*(int *)*puVar2 + 0x1c))(0);
        FUN_00508110(*puVar2);
      }
      local_10 = local_10 + 1;
      puVar2 = puVar2 + 1;
      ppuVar4 = ppuVar4 + 8;
    } while (local_10 < 0xe);
  }
  *(int *)(in_ECX + 0x19c) = param_1;
  *(undefined4 *)(in_ECX + 0x1a0) = 1;
switchD_005af0d9_default:
  return;
}

