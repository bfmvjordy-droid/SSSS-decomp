// rea decompile_all
// name: FUN_009bc240
// address: 0x9bc240
// body: available
// range: 0x9bc240-0x9bc37c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bc240(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint local_c;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(in_ECX + 4);
  uVar3 = piVar1[4] - 1;
  local_c = 0xffffffff;
  if (-1 < (int)uVar3) {
    piVar6 = (int *)(piVar1[3] + uVar3 * 4);
    do {
      if (param_1 - *piVar6 < *(uint *)(in_ECX + 8)) {
        local_c = uVar3;
        break;
      }
      piVar6 = piVar6 + -1;
      uVar3 = uVar3 - 1;
    } while (-1 < (int)uVar3);
  }
  uVar3 = param_1 + param_2;
  iVar8 = 0;
  iVar4 = piVar1[1] + -1;
  if (-1 < iVar4) {
    puVar7 = (uint *)(*piVar1 + iVar4 * 0xc);
    do {
      if (puVar7[2] == local_c) {
        if (param_1 == puVar7[1]) {
          puVar7[1] = uVar3;
          goto LAB_009bc34c;
        }
        if (uVar3 == *puVar7) {
          *puVar7 = param_1;
          goto LAB_009bc34c;
        }
        if (*puVar7 < param_1) goto LAB_009bc2d5;
      }
      else if ((int)puVar7[2] < (int)local_c) {
LAB_009bc2d5:
        iVar8 = iVar4 + 1;
        break;
      }
      puVar7 = puVar7 + -3;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  iVar2 = piVar1[1];
  iVar4 = iVar2 + 1;
  if ((int)(piVar1[2] & 0x3fffffffU) < iVar4) {
    iVar5 = (piVar1[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    FUN_009afb80(local_4,*(undefined4 *)(in_ECX + 0x24),piVar1,iVar5,0xc);
  }
  iVar5 = iVar8 * 0xc;
  FUN_009d1db0(*piVar1 + iVar5 + 0xc,*piVar1 + iVar5,(iVar2 - iVar8) * 0xc);
  iVar8 = *piVar1;
  piVar1[1] = iVar4;
  *(uint *)(iVar8 + iVar5) = param_1;
  *(uint *)(iVar8 + 4 + iVar5) = uVar3;
  *(uint *)(iVar8 + 8 + iVar5) = local_c;
LAB_009bc34c:
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1[1] == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(*piVar1 + -8 + piVar1[1] * 0xc);
  return;
}

