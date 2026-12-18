// rea decompile_all
// name: FUN_008d70b3
// address: 0x8d70b3
// body: available
// range: 0x8d70b3-0x8d7251 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d70b3(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 local_1c;
  int local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  iVar2 = FUN_008fd1e3();
  iVar3 = FUN_008fd1e9();
  if (iVar2 != iVar3) {
    thunk_FUN_008db20c();
    local_10 = DAT_01ff3d5c;
    if (DAT_01ff3d5c != (int *)0x0) {
      do {
        for (local_c = *(int **)(*local_10 + 0x9c); local_c != (int *)0x0;
            local_c = (int *)local_c[1]) {
          iVar2 = *local_c;
          if (*(int *)(iVar2 + 0x74) != 0) {
            uVar7 = 0;
            local_1c._0_4_ = 0;
            local_1c._4_4_ = 0;
            local_8 = 0;
            if (*(char *)(*(int *)(iVar2 + 0x74) + 0x25) == '\0') {
              uVar7 = FUN_008f4679(iVar2,&local_1c,&local_8);
              iVar3 = FUN_008d6ad4(uVar7);
              if (iVar3 == 0) {
                uVar7 = FUN_008d5c00(iVar2);
              }
              else {
                uVar1 = *(uint *)(*(int *)(iVar2 + 0x74) + 0x38);
                local_1c = CONCAT44(local_1c._4_4_,(uint)local_1c);
                if (((uVar1 != 0) &&
                    (local_1c = CONCAT44(local_1c._4_4_,(uint)local_1c), -1 < local_1c._4_4_)) &&
                   ((0 < local_1c._4_4_ ||
                    (local_1c = CONCAT44(local_1c._4_4_,(uint)local_1c), uVar1 < (uint)local_1c))))
                {
                  iVar3 = *(int *)(iVar2 + 0x74);
                  uVar1 = *(uint *)(iVar3 + 0x34);
                  iVar6 = *(int *)(iVar3 + 0x38) - uVar1;
                  local_14 = (uint)local_1c - uVar1;
                  iVar4 = local_1c._4_4_ - (uint)((uint)local_1c < uVar1);
LAB_008d71ee:
                  lVar8 = __allrem(local_14,iVar4,iVar6,0);
                  local_1c = lVar8 + (ulonglong)*(uint *)(iVar3 + 0x34);
                }
LAB_008d7204:
                uVar7 = FUN_00e6bbf0();
              }
              lVar8 = local_1c;
            }
            else {
              iVar3 = FUN_008f4c15(iVar2);
              lVar8 = CONCAT44(local_1c._4_4_,(uint)local_1c);
              if (iVar3 != 0) {
                uVar5 = FUN_008f4679(iVar3,&local_1c,&local_8);
                iVar3 = FUN_008d6ad4(uVar5);
                lVar8 = CONCAT44(local_1c._4_4_,(uint)local_1c);
                if (iVar3 != 0) {
                  uVar1 = *(uint *)(*(int *)(iVar2 + 0x74) + 0x38);
                  local_1c = CONCAT44(local_1c._4_4_,(uint)local_1c);
                  if (((uVar1 != 0) &&
                      (local_1c = CONCAT44(local_1c._4_4_,(uint)local_1c), -1 < local_1c._4_4_)) &&
                     ((0 < local_1c._4_4_ || (local_1c = lVar8, uVar1 < (uint)local_1c)))) {
                    iVar3 = *(int *)(iVar2 + 0x74);
                    uVar1 = *(uint *)(iVar3 + 0x34);
                    iVar6 = *(int *)(iVar3 + 0x38) - uVar1;
                    local_14 = (uint)local_1c - uVar1;
                    iVar4 = local_1c._4_4_ - (uint)((uint)local_1c < uVar1);
                    goto LAB_008d71ee;
                  }
                  goto LAB_008d7204;
                }
              }
            }
            local_1c._0_4_ = (uint)lVar8;
            FUN_008fd68f(*(undefined4 *)(iVar2 + 0x74),uVar7,(uint)local_1c);
            local_1c = lVar8;
          }
        }
        local_10 = (int *)local_10[1];
      } while (local_10 != (int *)0x0);
      local_10 = (int *)0x0;
      local_c = (int *)0x0;
    }
    thunk_FUN_008db21f();
  }
  return;
}

