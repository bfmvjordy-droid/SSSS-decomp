// rea decompile_all
// name: FUN_0091dbf6
// address: 0x91dbf6
// body: available
// range: 0x91dbf6-0x91dd52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091dbf6(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_12c [8];
  undefined4 local_10c;
  undefined4 local_108 [64];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x41);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x40))((*(int **)(param_1 + 0x24))[1]);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (((byte)*(undefined4 *)(param_1 + 0x18) & 7) == 2) {
      local_10c = *(undefined4 *)(param_1 + 0x28);
      puVar6 = &local_10c;
    }
    else {
      puVar6 = (undefined4 *)0x0;
    }
    (**(code **)(**(int **)(param_1 + 0x24) + 0x20))
              ((*(int **)(param_1 + 0x24))[1],iVar1,0xffffffff,puVar6);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x48))
              ((*(int **)(param_1 + 0x24))[1],*(undefined4 *)(param_1 + 0x14));
    FUN_0091f259(local_108,0x100);
    iVar2 = 0;
    if (0 < iVar1) {
      puVar6 = local_108;
      do {
        iVar5 = 0;
        puVar4 = puVar6;
        do {
          if (iVar2 == iVar5) {
            uVar3 = 0x3f800000;
          }
          else {
            uVar3 = 0;
          }
          *puVar4 = uVar3;
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar5 < iVar1);
        local_12c[iVar2] = puVar6;
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 8;
      } while (iVar2 < iVar1);
    }
    (**(code **)(**(int **)(param_1 + 0x24) + 0x4c))
              ((*(int **)(param_1 + 0x24))[1],iVar1,iVar1,local_12c);
    uVar3 = FUN_009215f1(*(undefined4 *)(param_1 + 0x2c),0);
    FUN_00921783(uVar3,*(undefined4 *)(param_1 + 0x78));
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x34))((*(int **)(param_1 + 0x24))[1],uVar3);
    if (iVar1 != 0) {
      FUN_00921621(*(undefined4 *)(param_1 + 0x2c),iVar1);
    }
    (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((*(int **)(param_1 + 0x24))[1]);
    iVar1 = FUN_009215f1(*(undefined4 *)(param_1 + 0x2c),0);
    while (iVar1 != 0) {
      FUN_00921783(iVar1,*(undefined4 *)(param_1 + 0x78));
      iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x38))((*(int **)(param_1 + 0x24))[1],iVar1)
      ;
      if (iVar1 != 0) {
        FUN_00921621(*(undefined4 *)(param_1 + 0x2c),iVar1);
        break;
      }
      iVar1 = FUN_009215f1(*(undefined4 *)(param_1 + 0x2c),0);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
  return;
}

