// rea decompile_all
// name: FUN_00452380
// address: 0x452380
// body: available
// range: 0x452380-0x4523c9 inclusive
// range: 0x4523d0-0x4525df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00452380(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int local_18;
  int local_14;
  int local_10;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = *(int *)(param_2 + 0xa78);
    local_10 = 0;
    if (0 < *(short *)(*(int *)(param_1 + 0x9c) + 0xc)) {
      local_14 = 0;
      do {
        iVar6 = *(int *)(param_1 + 0x98) + local_14;
        if (((~(*(uint *)(iVar6 + 0x70) >> 0x1d) & 1) != 0) && (1 < *(short *)(iVar6 + 100))) {
          local_18 = 0;
          if (((*(byte *)(param_2 + 0xa70) & 2) != 0) && (iVar2 != 0)) {
            sVar1 = *(short *)(*(int *)(iVar6 + 0x7c) + 0x6c);
            if ((sVar1 < 0) || (*(int *)(iVar2 + 0xc) <= (int)sVar1)) {
              FUN_0043e7e0();
              uVar7 = 0x32;
              iVar4 = param_2;
              FUN_00414670(param_2,0x32);
              FUN_0041c560(iVar4,uVar7);
              iVar4 = FUN_00416120();
              uVar7 = *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4);
              puVar5 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
              *puVar5 = 0x380002;
              puVar5[1] = uVar7;
            }
            else {
              local_18 = FUN_00432180((int)sVar1);
              if (local_18 != 0) {
                uVar3 = FUN_0042fdf0(local_18,param_2,0xffffffff,0);
                if ((uVar3 & 2) != 0) goto LAB_004525b4;
                FUN_0042fd40(local_18,3);
              }
            }
          }
          FUN_00454a40(param_2,iVar6);
          uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x7c) + 100);
          if (*(short *)(*(int *)(iVar6 + 0x7c) + 0x9c) < 3) {
            switch(uVar7) {
            default:
              FUN_0045d9f0(iVar6);
              break;
            case 0x43:
              FUN_0045dc90(iVar6);
              break;
            case 0x45:
              FUN_0045dad0(iVar6);
              break;
            case 0x47:
              FUN_0045dd80(iVar6);
              break;
            case 0x4d:
              FUN_0045dbb0(iVar6);
              break;
            case 0x4f:
              FUN_0045de60(iVar6);
              break;
            case 199:
              FUN_0045df40(iVar6);
              break;
            case 0xcf:
              FUN_0045e020(iVar6);
            }
          }
          else {
            switch(uVar7) {
            default:
              FUN_0045cff0(iVar6);
              break;
            case 0x43:
              FUN_0045d3b0(iVar6);
              break;
            case 0x45:
              FUN_0045d130(iVar6);
              break;
            case 0x47:
              FUN_0045d4f0(iVar6);
              break;
            case 0x4d:
              FUN_0045d270(iVar6);
              break;
            case 0x4f:
              FUN_0045d630(iVar6);
              break;
            case 199:
              FUN_0045d770(iVar6);
              break;
            case 0xcf:
              FUN_0045d8b0(iVar6);
            }
          }
          if (((*(byte *)(param_2 + 0xa70) & 2) != 0) && (local_18 != 0)) {
            FUN_004307c0(local_18,param_2);
          }
        }
LAB_004525b4:
        local_14 = local_14 + 0x80;
        local_10 = local_10 + 1;
      } while (local_10 < *(short *)(*(int *)(param_1 + 0x9c) + 0xc));
    }
  }
  return;
}

