// rea decompile_all
// name: FUN_00403400
// address: 0x403400
// body: available
// range: 0x403400-0x40360c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00403400(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  undefined1 local_30 [4];
  undefined4 local_2c;
  size_t local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  void *local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (undefined4 *)in_EAX[1];
  if (puVar1 != (undefined4 *)0x0) {
    iVar5 = puVar1[3];
    iVar2 = puVar1[iVar5 + 1];
    *in_EAX = iVar2;
    iVar2 = *(int *)(iVar2 + 0x14);
    local_10 = *(uint *)(iVar2 + 0xc);
    local_8 = *(uint *)(iVar2 + 4);
    piVar3 = (int *)(**(code **)(*(int *)*puVar1 + 4))();
    local_14 = piVar3;
    piVar4 = (int *)(**(code **)(**(int **)(in_EAX[1] + 4 + iVar5 * 4) + 4))();
    if ((*in_EAX == 0) ||
       (((iVar5 = *(int *)(*(int *)(*in_EAX + 0x14) + 8), iVar5 != 8 && (iVar5 != 10)) &&
        (iVar5 != 0xc)))) {
      local_c = 0;
      for (; (local_c < local_10 || (local_8 != 0)); local_8 = local_8 >> 1) {
        iVar5 = (**(code **)(*piVar3 + 0x4c))(piVar3,local_c,local_24,0,0x10);
        if (iVar5 == 0) {
          iVar5 = (**(code **)(*piVar4 + 0x4c))(piVar4,local_c,&local_1c,0,0x2000);
          if (iVar5 == 0) {
            sVar7 = local_1c * local_8;
            local_2c = local_20;
            local_28 = sVar7;
            (**(code **)*param_1)(local_30,*(undefined4 *)(in_EAX[1] + 0x14));
            memcpy(local_18,*(void **)(in_EAX[1] + 0x14),sVar7);
            (**(code **)(*piVar4 + 0x50))(piVar4,local_c);
            piVar3 = local_14;
          }
          (**(code **)(*piVar3 + 0x50))(piVar3,local_c);
        }
        local_c = local_c + 1;
      }
    }
    else {
      local_c = 0;
      for (; (local_c < local_10 || ((local_8 & 0xfffffffc) != 0)); local_8 = local_8 >> 1) {
        iVar5 = (**(code **)(*piVar3 + 0x4c))(piVar3,local_c,local_24,0,0x10);
        if (iVar5 == 0) {
          iVar5 = (**(code **)(*piVar4 + 0x4c))(piVar4,local_c,&local_1c,0,0x2000);
          if (iVar5 == 0) {
            sVar7 = (local_8 >> 2) * local_1c;
            local_2c = local_20;
            local_28 = sVar7;
            (**(code **)*param_1)(local_30,*(undefined4 *)(in_EAX[1] + 0x14));
            memcpy(local_18,*(void **)(in_EAX[1] + 0x14),sVar7);
            (**(code **)(*piVar4 + 0x50))(piVar4,local_c);
            piVar3 = local_14;
          }
          (**(code **)(*piVar3 + 0x50))(piVar3,local_c);
        }
        local_c = local_c + 1;
      }
    }
    (**(code **)(*piVar4 + 0x4c))(piVar4,0,&local_1c,0,0x2000);
    (**(code **)(*piVar4 + 0x50))(piVar4,0);
    uVar6 = *(uint *)(in_EAX[1] + 0xc) & 0x80000001;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    *(uint *)(in_EAX[1] + 0xc) = uVar6;
  }
  return;
}

