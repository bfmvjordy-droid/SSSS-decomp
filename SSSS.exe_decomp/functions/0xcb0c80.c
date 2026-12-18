// rea decompile_all
// name: FUN_00cb0c80
// address: 0xcb0c80
// body: available
// range: 0xcb0c80-0xcb0d6c inclusive
// range: 0xcb0d70-0xcb0e2d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cb0c80(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_8;
  int local_4;
  
  if (in_ECX[0x4c] != 0) {
                    /* WARNING: Could not recover jumptable at 0x00cb0c9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[0x4c] + 0x40))();
    return;
  }
  param_1[1] = 0;
  local_4 = 5;
  do {
    local_8 = in_ECX + 8;
    iVar4 = in_ECX[0xe];
    if (iVar4 != 0) {
      iVar6 = iVar4 * 0x30;
      iVar5 = *(int *)(iVar6 + 0x24 + *local_8);
      if (iVar5 == 0) {
        if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_1,0x20);
        }
        iVar4 = param_1[1];
        param_1[1] = iVar4 + 1;
        puVar2 = (undefined4 *)(iVar4 * 0x20 + *param_1);
        iVar4 = *local_8 + iVar6;
        *puVar2 = *(undefined4 *)(*local_8 + iVar6);
        puVar2[1] = *(undefined4 *)(iVar4 + 4);
        puVar2[2] = *(undefined4 *)(iVar4 + 8);
        puVar2[3] = *(undefined4 *)(iVar4 + 0xc);
        puVar2[4] = *(undefined4 *)(iVar4 + 0x10);
        puVar2[5] = *(undefined4 *)(iVar4 + 0x14);
        puVar2[6] = *(undefined4 *)(iVar4 + 0x18);
        puVar2[7] = *(undefined4 *)(iVar4 + 0x1c);
      }
      else {
        do {
          iVar6 = iVar5 * 0x30;
          if (*(int *)(iVar6 + 0x24 + *local_8) == 0) {
            if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_1,0x20);
            }
            iVar3 = param_1[1];
            param_1[1] = iVar3 + 1;
            puVar2 = (undefined4 *)(iVar3 * 0x20 + *param_1);
            iVar3 = *local_8 + iVar6;
            *puVar2 = *(undefined4 *)(*local_8 + iVar6);
            puVar2[1] = *(undefined4 *)(iVar3 + 4);
            puVar2[2] = *(undefined4 *)(iVar3 + 8);
            puVar2[3] = *(undefined4 *)(iVar3 + 0xc);
            puVar2[4] = *(undefined4 *)(iVar3 + 0x10);
            puVar2[5] = *(undefined4 *)(iVar3 + 0x14);
            puVar2[6] = *(undefined4 *)(iVar3 + 0x18);
            puVar2[7] = *(undefined4 *)(iVar3 + 0x1c);
          }
          iVar3 = *local_8;
          iVar7 = *(int *)(iVar3 + 0x24 + iVar6);
          if (iVar7 == 0) {
            iVar6 = *(int *)(iVar3 + 0x20 + iVar6);
            while ((iVar1 = iVar6, iVar1 != iVar4 &&
                   (*(int *)(iVar3 + 0x28 + iVar1 * 0x30) == iVar5))) {
              iVar6 = *(int *)(iVar3 + 0x20 + iVar1 * 0x30);
              iVar5 = iVar1;
            }
            if (iVar1 == 0) {
              iVar7 = iVar5;
            }
            else {
              iVar7 = *(int *)(iVar3 + 0x28 + iVar1 * 0x30);
            }
            if ((iVar1 == iVar4) && (iVar7 == iVar5)) {
              iVar7 = 0;
            }
          }
          iVar5 = iVar7;
        } while (iVar7 != 0);
      }
    }
    local_4 = local_4 + -1;
    in_ECX = local_8;
  } while (local_4 != 0);
  return;
}

