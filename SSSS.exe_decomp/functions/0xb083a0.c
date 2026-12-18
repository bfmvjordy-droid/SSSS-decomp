// rea decompile_all
// name: FUN_00b083a0
// address: 0xb083a0
// body: available
// range: 0xb083a0-0xb0840c inclusive
// range: 0xb08410-0xb08517 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b083a0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 **ppuVar7;
  undefined4 **ppuVar8;
  int local_38;
  int local_34;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined4 *local_24;
  undefined1 local_20 [28];
  
  param_2[1] = 0;
  uVar3 = FUN_00b05d10();
  if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
  }
  *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar3;
  param_2[1] = param_2[1] + 1;
  if (0 < param_1) {
    local_34 = param_1;
    do {
      iVar1 = param_2[1];
      local_38 = 0;
      if (0 < iVar1) {
        do {
          puVar6 = *(undefined4 **)(*param_2 + local_38 * 4);
          FUN_00b080b0(local_2c);
          ppuVar8 = &local_24;
          ppuVar7 = &local_28;
          uVar3 = param_3;
          uVar4 = FUN_00b03a30(local_20);
          iVar5 = FUN_00b07e20(uVar4,ppuVar7,ppuVar8,uVar3);
          puVar2 = local_28;
          if (iVar5 == 3) {
            if (local_28 == (undefined4 *)0x0) {
LAB_00b084e2:
              if (local_24 == (undefined4 *)0x0) goto LAB_00b084f2;
              puVar6 = (undefined4 *)*local_24;
            }
            else {
              if (local_24 == (undefined4 *)0x0) {
                (**(code **)*local_28)(1);
                goto LAB_00b084e2;
              }
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
              }
              *(undefined4 **)(*param_2 + param_2[1] * 4) = puVar2;
              param_2[1] = param_2[1] + 1;
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
              }
              *(undefined4 **)(*param_2 + param_2[1] * 4) = local_24;
              iVar5 = param_2[1];
              param_2[1] = iVar5;
              if (iVar5 != local_38) {
                *(undefined4 *)(*param_2 + local_38 * 4) = *(undefined4 *)(*param_2 + iVar5 * 4);
              }
              if (puVar6 == (undefined4 *)0x0) goto LAB_00b084f2;
              puVar6 = (undefined4 *)*puVar6;
            }
            (*(code *)*puVar6)(1);
          }
LAB_00b084f2:
          local_38 = local_38 + 1;
        } while (local_38 < iVar1);
      }
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  return;
}

