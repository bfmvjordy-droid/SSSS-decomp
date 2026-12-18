// rea decompile_all
// name: FUN_008b59a0
// address: 0x8b59a0
// body: available
// range: 0x8b59a0-0x8b5a5e inclusive
// range: 0x8b5a60-0x8b5ae5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b59a0(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  uVar1 = *(undefined4 *)(*param_1 + 0x1c);
  *param_2 = 0;
  local_c = 0;
  if (((((param_1[6] != 0) || (local_8 = FUN_008b5820(), local_8 == 0)) && (param_1[2] != 0)) &&
      (piVar3 = (int *)FUN_00894f00(uVar1,4,0,param_1[2] + 1,0,&local_8), local_8 == 0)) &&
     ((param_3 == (int *)0x0 ||
      (local_c = FUN_00893520(uVar1,param_1[5] + param_1[2],&local_8), local_8 == 0)))) {
    iVar2 = param_1[7];
    uVar6 = *(int *)param_1[6] - 1;
    local_10 = 0;
    if ((uint)param_1[5] <= uVar6) {
      uVar6 = 0;
    }
    iVar5 = iVar2;
    if (param_3 != (int *)0x0) {
      iVar5 = local_c;
    }
    *piVar3 = uVar6 + iVar5;
    uVar4 = param_1[2];
    uVar8 = 1;
    if (uVar4 != 0) {
      do {
        uVar7 = *(int *)(param_1[6] + uVar8 * 4) - 1;
        if (((uVar7 == 0) || (uVar7 < uVar6)) || (((uint)param_1[5] <= uVar7 && (uVar8 < uVar4)))) {
          uVar7 = uVar6;
        }
        if (param_3 == (int *)0x0) {
          piVar3[uVar8] = uVar7 + iVar2;
        }
        else {
          iVar5 = uVar7 + local_10 + local_c;
          piVar3[uVar8] = iVar5;
          if (uVar7 != uVar6) {
            memcpy((void *)piVar3[uVar8 - 1],(void *)(uVar6 + iVar2),iVar5 - piVar3[uVar8 - 1]);
            *(undefined1 *)piVar3[uVar8] = 0;
            piVar3[uVar8] = piVar3[uVar8] + 1;
            local_10 = local_10 + 1;
          }
        }
        uVar4 = param_1[2];
        uVar8 = uVar8 + 1;
        uVar6 = uVar7;
      } while (uVar8 <= uVar4);
    }
    *param_2 = piVar3;
    if (param_3 != (int *)0x0) {
      *param_3 = local_c;
    }
  }
  return local_8;
}

