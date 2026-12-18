// rea decompile_all
// name: FUN_00532bd0
// address: 0x532bd0
// body: available
// range: 0x532bd0-0x532e46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00532bd0(undefined1 param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined1 local_c [4];
  int *local_8;
  
  local_8 = (int *)FUN_0052b7a0();
  uVar6 = 0;
  FUN_0052c130(&param_1);
  FUN_0052c160(local_c);
  cVar2 = FUN_0052b8b0(local_c);
  do {
    if (cVar2 == '\0') {
      return uVar6;
    }
    puVar3 = (undefined4 *)FUN_0052b880();
    uVar1 = *puVar3;
    switch(uVar1) {
    case 1:
      iVar5 = (**(code **)(*local_8 + 0x14))();
      break;
    case 2:
      iVar5 = (**(code **)(*local_8 + 0x18))();
      break;
    case 3:
      iVar5 = (**(code **)(*local_8 + 0x1c))(*(undefined4 *)(param_2 + 0xc));
      break;
    case 4:
      iVar5 = (**(code **)(*local_8 + 0x20))(*(undefined4 *)(param_2 + 0xc));
      break;
    case 5:
    case 6:
      iVar5 = (**(code **)(*local_8 + 0x28))(*(undefined4 *)(param_2 + 0xc));
      break;
    case 7:
      uVar4 = FUN_0052a970(0xd);
      iVar5 = FUN_00504080(uVar4);
      iVar5 = (**(code **)(*local_8 + 0x2c))(iVar5 + -1);
      break;
    case 8:
      iVar5 = (**(code **)(*local_8 + 0x30))();
      if (iVar5 != 0) goto switchD_00532c28_default;
      goto LAB_00532e11;
    case 9:
      iVar5 = (**(code **)(*local_8 + 0x24))(0);
      if (iVar5 == 0) goto switchD_00532c28_default;
      iVar5 = (**(code **)(*local_8 + 0x24))(1);
      bVar7 = iVar5 != 0;
      goto LAB_00532e13;
    case 10:
      iVar5 = (**(code **)(*local_8 + 0x24))(0);
      if (iVar5 == 0) goto LAB_00532e11;
      goto switchD_00532c28_default;
    case 0xb:
      iVar5 = (**(code **)(*local_8 + 0x44))(param_2);
      break;
    case 0xc:
      iVar5 = (**(code **)(*local_8 + 0x48))(param_2);
      break;
    case 0xd:
      iVar5 = (**(code **)(*local_8 + 0x4c))(param_2);
      break;
    case 0xe:
      iVar5 = (**(code **)(*local_8 + 0x50))(param_2);
      break;
    case 0xf:
      iVar5 = (**(code **)(*local_8 + 0x54))(param_2);
      break;
    case 0x10:
      iVar5 = (**(code **)(*local_8 + 0x58))(param_2);
      break;
    case 0x11:
      iVar5 = (**(code **)(*local_8 + 0x5c))(param_2);
      break;
    case 0x12:
      iVar5 = (**(code **)(*local_8 + 0x60))(param_2);
      break;
    case 0x13:
      iVar5 = (**(code **)(*local_8 + 100))(param_2);
      break;
    case 0x14:
      iVar5 = (**(code **)(*local_8 + 0x68))(param_2);
      break;
    case 0x15:
      iVar5 = (**(code **)(*local_8 + 0x6c))(param_2);
      break;
    case 0x16:
      iVar5 = (**(code **)(*local_8 + 0x38))(*(undefined4 *)(param_2 + 0xc));
      break;
    case 0x17:
      iVar5 = (**(code **)(*local_8 + 0x3c))(*(undefined4 *)(param_2 + 0xc));
      goto LAB_00532e01;
    case 0x18:
      iVar5 = (**(code **)(*local_8 + 0x40))();
LAB_00532e01:
      if (iVar5 == 0) {
        iVar5 = FUN_00529d60();
        break;
      }
      goto LAB_00532e11;
    default:
      goto switchD_00532c28_default;
    }
    if (iVar5 != 0) {
LAB_00532e11:
      bVar7 = false;
LAB_00532e13:
      FUN_00532b20(uVar1,bVar7);
      uVar6 = 1;
    }
switchD_00532c28_default:
    FUN_0052b890();
    cVar2 = FUN_0052b8b0(local_c);
  } while( true );
}

