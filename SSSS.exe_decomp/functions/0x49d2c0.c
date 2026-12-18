// rea decompile_all
// name: FUN_0049d2c0
// address: 0x49d2c0
// body: available
// range: 0x49d2c0-0x49d42d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049d2c0(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  local_8 = FUN_0049c640();
  local_8 = local_8 & uVar1;
  if (*(uint *)(param_1 + 0x24) <= local_8) {
    local_8 = local_8 + (-1 - (uVar1 >> 1));
  }
  puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x10) + local_8 * 8);
  puVar10 = *(undefined4 **)(param_1 + 4);
  if (puVar5 != puVar10) {
    puVar10 = (undefined4 *)**(undefined4 **)(*(int *)(param_1 + 0x10) + local_8 * 8 + 4);
  }
  if (puVar10 != puVar5) {
    uVar1 = param_3[5];
    uVar2 = param_3[4];
    do {
      puVar10 = (undefined4 *)puVar10[1];
      uVar3 = puVar10[6];
      piVar6 = puVar10 + 2;
      if (0xf < (uint)puVar10[7]) {
        piVar6 = (int *)*piVar6;
      }
      uVar9 = uVar2;
      if (uVar3 <= uVar2) {
        uVar9 = uVar3;
      }
      puVar7 = param_3;
      if (0xf < uVar1) {
        puVar7 = (undefined4 *)*param_3;
      }
      iVar4 = FUN_0040e1c0(puVar7,piVar6,uVar9);
      if (((iVar4 != 0) || (uVar3 <= uVar2)) && (-1 < iVar4)) {
        if (uVar1 < 0x10) {
          puVar5 = param_3;
        }
        else {
          puVar5 = (undefined4 *)*param_3;
        }
        iVar4 = FUN_0040e240(0,puVar10[6],puVar5,uVar2);
        if (-1 < iVar4) {
          FUN_0049d6e0(&param_3,param_4);
          *param_2 = (int)puVar10;
          *(undefined1 *)(param_2 + 1) = 0;
          return;
        }
        puVar10 = (undefined4 *)*puVar10;
        break;
      }
    } while (puVar10 != puVar5);
  }
  if (puVar10 != (undefined4 *)*param_4) {
    FUN_0049d750(puVar10,param_4,(undefined4 *)*param_4);
  }
  piVar6 = (int *)(*(int *)(param_1 + 0x10) + local_8 * 8);
  if ((undefined4 *)*piVar6 == *(undefined4 **)(param_1 + 4)) {
    *piVar6 = (int)param_4;
    *(int **)(*(int *)(param_1 + 0x10) + 4 + local_8 * 8) = param_4;
  }
  else {
    piVar8 = param_4;
    if ((undefined4 *)*piVar6 != puVar10) {
      piVar8 = *(int **)piVar6[1];
      piVar6[1] = (int)piVar8;
      if (piVar8 == param_4) goto LAB_0049d410;
      piVar6 = (int *)(*(int *)(param_1 + 0x10) + 4 + local_8 * 8);
      piVar8 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 4 + local_8 * 8) + 4);
    }
    *piVar6 = (int)piVar8;
  }
LAB_0049d410:
  FUN_0049d610(param_1);
  *param_2 = (int)param_4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}

