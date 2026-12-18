// rea decompile_all
// name: FUN_005c2ff0
// address: 0x5c2ff0
// body: available
// range: 0x5c2ff0-0x5c3015 inclusive
// range: 0x5c3020-0x5c3148 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c2ff0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_10;
  undefined4 *local_8;
  
  FUN_00607c90();
  local_8 = (undefined4 *)(in_ECX + 0x1a8);
  local_10 = 0;
  do {
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(*(int *)*local_8 + 0x1c))(1);
    if (local_10 < *(int *)(in_ECX + 0x2a0)) {
      FUN_00541ae0((float)local_10);
      (**(code **)(*(int *)local_8[0x10] + 0x1c))(0);
    }
    else {
      FUN_00541ae0(0x41000000);
      FUN_005c29c0(local_10,1);
      FUN_005c1ba0();
      iVar1 = FUN_005c2e50(local_10);
      uVar3 = *(undefined4 *)(iVar1 + 0x14);
      iVar1 = FUN_005c2e50(local_10);
      iVar1 = FUN_00571b80(*(undefined4 *)(iVar1 + 0x10),uVar3);
      iVar2 = FUN_005c2e50(local_10);
      uVar3 = *(undefined4 *)(iVar2 + 0x14);
      iVar2 = FUN_005c2e50(local_10);
      uVar3 = FUN_00571be0(*(undefined4 *)(iVar2 + 0x10),uVar3);
      if (iVar1 != 0) {
        if (param_1 == 0) {
          FUN_005c1af0(local_10,0xffffffff,0xffffffff,0);
          uVar5 = 0;
          uVar4 = 0xffffffff;
          uVar3 = 0xffffffff;
        }
        else {
          FUN_005c1af0(local_10,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),1);
          uVar5 = *(undefined4 *)(iVar1 + 0xc);
          uVar4 = 0;
        }
        FUN_005c2ae0(local_10,uVar3,uVar4,param_1 != 0,uVar5);
      }
    }
    local_10 = local_10 + 1;
    local_8 = local_8 + 1;
  } while (local_10 < 8);
  return;
}

