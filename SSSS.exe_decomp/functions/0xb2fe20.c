// rea decompile_all
// name: FUN_00b2fe20
// address: 0xb2fe20
// body: available
// range: 0xb2fe20-0xb3002f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2fe20(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int local_98;
  int local_94;
  int local_70 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
LAB_00b2fe30:
  local_98 = param_2;
  iVar5 = (param_2 + param_3 >> 1) * 0x40 + param_1;
  local_70[3] = *(undefined4 *)(iVar5 + 0x2c);
  local_70[0] = *(int *)(iVar5 + 0x20);
  local_70[1] = *(undefined4 *)(iVar5 + 0x24);
  local_60 = *(undefined4 *)(iVar5 + 0x30);
  local_5c = *(undefined4 *)(iVar5 + 0x34);
  local_70[2] = *(undefined4 *)(iVar5 + 0x28);
  local_94 = param_3;
LAB_00b2fe8e:
  piVar8 = (int *)(local_98 * 0x40 + 0x20 + param_1);
  do {
    iVar5 = 0;
    piVar6 = piVar8;
LAB_00b2fea4:
    if (local_70[iVar5] <= *piVar6) {
      if (*piVar6 <= local_70[iVar5]) break;
      goto LAB_00b2febd;
    }
    local_98 = local_98 + 1;
    piVar8 = piVar8 + 0x10;
  } while( true );
  iVar5 = iVar5 + 1;
  piVar6 = piVar6 + 1;
  if (2 < iVar5) {
LAB_00b2febd:
    piVar8 = (int *)(local_94 * 0x40 + param_1 + 0x20);
    goto LAB_00b2fec8;
  }
  goto LAB_00b2fea4;
LAB_00b2fec8:
  iVar5 = 0;
  piVar6 = piVar8;
LAB_00b2fed0:
  if (*piVar6 <= local_70[iVar5]) {
    if (local_70[iVar5] <= *piVar6) goto code_r0x00b2fee0;
    goto LAB_00b2fee9;
  }
  local_94 = local_94 + -1;
  piVar8 = piVar8 + -0x10;
  goto LAB_00b2fec8;
code_r0x00b2fee0:
  iVar5 = iVar5 + 1;
  piVar6 = piVar6 + 1;
  if (2 < iVar5) {
LAB_00b2fee9:
    if (local_98 <= local_94) {
      if (local_94 != local_98) {
        iVar5 = local_94 * 0x40 + param_1;
        local_34 = *(undefined4 *)(iVar5 + 0x1c);
        uVar1 = *(undefined4 *)(iVar5 + 0x2c);
        uVar2 = *(undefined4 *)(iVar5 + 0x10);
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        local_30 = *(undefined4 *)(iVar5 + 0x20);
        local_2c = *(undefined4 *)(iVar5 + 0x24);
        local_28 = *(undefined4 *)(iVar5 + 0x28);
        local_20 = *(undefined4 *)(iVar5 + 0x30);
        local_1c = *(undefined4 *)(iVar5 + 0x34);
        iVar7 = param_1 + local_98 * 0x40;
        uVar4 = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 0x10 + local_98 * 0x40);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar7 + 0x14);
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar7 + 0x20);
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar7 + 0x24);
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar7 + 0x28);
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar7 + 0x2c);
        *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar7 + 0x30);
        *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar7 + 0x34);
        *(undefined4 *)(iVar7 + 0x10) = uVar2;
        *(undefined4 *)(iVar7 + 0x14) = uVar4;
        *(undefined4 *)(iVar7 + 0x18) = uVar3;
        *(undefined4 *)(iVar7 + 0x1c) = local_34;
        *(undefined4 *)(iVar7 + 0x20) = local_30;
        *(undefined4 *)(iVar7 + 0x24) = local_2c;
        *(undefined4 *)(iVar7 + 0x28) = local_28;
        *(undefined4 *)(iVar7 + 0x2c) = uVar1;
        *(undefined4 *)(iVar7 + 0x30) = local_20;
        *(undefined4 *)(iVar7 + 0x34) = local_1c;
      }
      local_94 = local_94 + -1;
      local_98 = local_98 + 1;
      if (local_98 <= local_94) goto LAB_00b2fe8e;
    }
    if (param_2 < local_94) {
      FUN_00b2fe20(param_1,param_2,local_94,param_4);
    }
    if (param_3 <= local_98) {
      return;
    }
    param_2 = local_98;
    goto LAB_00b2fe30;
  }
  goto LAB_00b2fed0;
}

