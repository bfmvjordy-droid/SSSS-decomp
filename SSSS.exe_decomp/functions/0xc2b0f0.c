// rea decompile_all
// name: FUN_00c2b0f0
// address: 0xc2b0f0
// body: available
// range: 0xc2b0f0-0xc2b227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c2b0f0(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *local_c;
  ushort *local_8;
  int local_4;
  
  switch(*param_2) {
  case 2:
  case 6:
  case 10:
  case 0xe:
    uVar10 = *(undefined4 *)(param_2 + 8);
    puVar6 = param_2 + 0x20;
    break;
  default:
    goto switchD_00c2b10d_caseD_3;
  case 4:
  case 0xc:
    uVar10 = *(undefined4 *)(param_2 + 8);
    puVar6 = param_2 + 0x30;
  }
  (**(code **)((uint)(byte)param_2[1] * 0x40 + 0x19e4 + param_3))
            (param_2,puVar6,uVar10,param_4,param_3);
switchD_00c2b10d_caseD_3:
  local_8 = (ushort *)(param_2 + 4);
  local_c = (int *)(param_2 + 0x10);
  local_4 = 2;
  do {
    iVar3 = *local_c;
    uVar2 = *local_8;
    uVar8 = (uint)uVar2;
    piVar1 = (int *)(iVar3 + 0x50);
    uVar4 = *(int *)(iVar3 + 0x54) - 1;
    *(uint *)(iVar3 + 0x54) = uVar4;
    if (uVar4 != uVar8) {
      puVar5 = (undefined4 *)(*piVar1 + uVar8 * 8);
      iVar7 = (*piVar1 + uVar4 * 8) - (int)puVar5;
      iVar9 = 2;
      do {
        *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
        puVar5 = puVar5 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if ((int)uVar8 < *(int *)(iVar3 + 0x54)) {
      iVar7 = *(int *)(*piVar1 + uVar8 * 8);
      *(ushort *)(iVar7 + 4 + (uint)(*(int *)(iVar7 + 0x10) != iVar3) * 2) = uVar2;
    }
    uVar4 = *(int *)(iVar3 + 0x54) + 3;
    uVar4 = uVar4 | uVar4 >> 0x10;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 2;
    iVar7 = (uVar4 >> 1 | uVar4) + 1;
    if (iVar7 < (int)(*(uint *)(iVar3 + 0x58) & 0x3fffffff)) {
      FUN_009afcb0(&PTR_vftable_01b05524,piVar1,8,0,iVar7);
    }
    local_c = local_c + 1;
    local_8 = local_8 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  FUN_00c2ad80(param_1,param_2);
  return;
}

