// rea decompile_all
// name: FUN_004c89b0
// address: 0x4c89b0
// body: available
// range: 0x4c89b0-0x4c8b50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c89b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *(int *)(&DAT_01ed96f0 + DAT_01ed96fc * 4);
  iVar2 = FUN_00502860();
  iVar3 = FUN_00e6bbf0();
  if ((0 < iVar2) && (0 < iVar3)) {
    iVar7 = 0;
    iVar8 = 0;
    if ((param_5 & 0xf) != 0) {
      piVar4 = (int *)FUN_00404d30();
      iVar5 = (**(code **)(*piVar4 + 0x50))();
      if ((param_5 & 3) == 1) {
        param_1 = *(int *)(iVar5 + 0x10) - param_1;
      }
      else if ((param_5 & 3) == 2) {
        iVar7 = *(int *)(iVar5 + 0x10) / 2;
      }
      if ((param_5 & 0xc) == 4) {
        param_2 = *(int *)(iVar5 + 0x14) - param_2;
      }
      else if ((param_5 & 0xc) == 8) {
        iVar8 = *(int *)(iVar5 + 0x14) / 2;
      }
    }
    if ((param_5 & 0x30) == 0x10) {
      iVar7 = iVar7 - iVar2;
    }
    else if ((param_5 & 0x30) == 0x20) {
      iVar7 = iVar7 - iVar2 / 2;
    }
    if ((param_5 & 0x300) == 0x100) {
      iVar8 = iVar8 - iVar3;
    }
    else if ((param_5 & 0x300) == 0x200) {
      iVar8 = iVar8 - iVar3 / 2;
    }
    puVar6 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
    *puVar6 = 0x170003;
    puVar6[1] = 0;
    puVar6[2] = 0x6250625;
    puVar6 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
    *puVar6 = 0x190003;
    puVar6[1] = 0;
    puVar6[2] = 0x10101;
    FUN_00443090(&PTR_PTR_01ed96d8,2);
    *(undefined4 *)(iVar1 + 0xe1c) = param_4;
    FUN_00502930((float)(iVar7 + param_1),(float)(iVar8 + param_2),_DAT_01ed9700,param_3);
  }
  return;
}

