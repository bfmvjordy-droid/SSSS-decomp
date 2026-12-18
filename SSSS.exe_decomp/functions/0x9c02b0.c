// rea decompile_all
// name: FUN_009c02b0
// address: 0x9c02b0
// body: available
// range: 0x9c02b0-0x9c0368 inclusive
// range: 0x9c0370-0x9c0504 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c02b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 float param_7,undefined4 param_8)

{
  int *in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int in_EDX;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = *(int *)(*in_EAX + in_EDX * 4);
  if (*(int *)(iVar6 + 100) != 0) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0xffffffff;
    local_18 = 0;
    local_14 = 0;
    local_10 = -0x80000000;
    if (0 < param_6) {
      FUN_009afb80(&local_24,&PTR_vftable_01b05524,&local_18,param_6,4);
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar1 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 8);
    }
    FUN_009bf750(iVar6,param_8,param_7 / (float)param_6,param_6,uVar1);
    local_24 = local_14;
    local_30 = 0;
    local_34 = 0;
    uVar4 = 0xffffffff;
    if (0 < local_14) {
      do {
        if (param_6 <= local_34) break;
        iVar6 = *(int *)(local_18 + local_34 * 4);
        uVar7 = uVar4;
        if ((iVar6 != 0) && (*(short *)(iVar6 + 0x88) == 0)) {
          if (iVar6 == local_30) {
          }
          else {
            uVar7 = 0xffffffff;
            iVar8 = iVar6;
            do {
              if ((*(byte *)(iVar8 + 0x8a) & 2) == 0) {
                uVar1 = *(undefined4 *)(iVar8 + 0x7c);
                piVar2 = (int *)FUN_009ddfa0(local_20,uVar1,&local_28);
                if (*piVar2 == 0) {
                  uVar7 = local_28;
                  break;
                }
                piVar2 = (int *)FUN_009ddfa0(local_1c,uVar1,&local_2c);
                if (*piVar2 == 0) {
                  uVar7 = local_2c;
                }
                else {
                  iVar9 = 0;
                  if (0 < *(int *)(param_4 + 0xc)) {
                    do {
                      iVar3 = FUN_009ce5b0(*(uint *)(*(int *)(param_4 + 8) + iVar9 * 8) & 0xfffffffe
                                           ,uVar1);
                      if (iVar3 == 0) {
                        uVar7 = *(uint *)(*(int *)(param_4 + 8) + 4 + iVar9 * 8);
                        FUN_009dde90(&PTR_vftable_01b05524,uVar1,uVar7);
                        goto LAB_009c0463;
                      }
                      iVar9 = iVar9 + 1;
                    } while (iVar9 < *(int *)(param_4 + 0xc));
                  }
                  FUN_009dde90(&PTR_vftable_01b05524,uVar1,uVar7);
                }
              }
              iVar8 = *(int *)(iVar8 + 0x78);
            } while (iVar8 != 0);
LAB_009c0463:
            uVar4 = uVar7 >> 1 & 0x7f7f7f | uVar7 & 0xff000000;
            local_30 = iVar6;
          }
          if (0 < param_3) {
            puVar5 = (uint *)(param_2 + local_34 * 4);
            iVar6 = param_3;
            do {
              *puVar5 = uVar4;
              puVar5 = puVar5 + param_5;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
        }
        local_34 = local_34 + 1;
        uVar4 = uVar7;
      } while (local_34 < local_24);
    }
    local_14 = 0;
    if (-1 < local_10) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 4);
    }
    local_18 = 0;
    local_10 = 0x80000000;
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  return;
}

