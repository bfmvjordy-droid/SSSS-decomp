// rea decompile_all
// name: FUN_007d8d40
// address: 0x7d8d40
// body: available
// range: 0x7d8d40-0x7d8e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007d8d40(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int in_ECX;
  undefined4 local_3c [4];
  undefined4 local_2c;
  char *local_24;
  undefined4 local_20 [4];
  undefined4 local_10;
  char *local_8;
  
  FUN_007d8390(0);
  iVar1 = FUN_007d8220();
  if (iVar1 == 1) {
    FUN_007d8390(5);
  }
  else {
    if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
      if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x18))();
        *(undefined4 *)(in_ECX + 0x18) = 0;
      }
    }
    *(undefined4 *)(in_ECX + 8) = 1;
    *(int *)(in_ECX + 0x40) = param_3;
    *(undefined4 *)(in_ECX + 0x10) = param_4;
    *(undefined4 *)(in_ECX + 0x14) = param_5;
    if (param_3 == 0) {
      iVar1 = FUN_00466fb0(0,0xffffffff,0,0);
      *(int *)(in_ECX + 0x18) = iVar1;
      if (iVar1 != 0) {
        FUN_00438f90();
        local_3c[0] = 0;
        FUN_007d8460(in_ECX,FUN_007d8aa0);
        local_2c = param_1;
        local_24 = "SysSavIO::auto_save";
        iVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 8))(local_3c);
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
    else {
      iVar1 = FUN_00466fb0(0,0xffffffff,0,0);
      *(int *)(in_ECX + 0x18) = iVar1;
      if (iVar1 != 0) {
        FUN_00438f90();
        local_20[0] = 0;
        FUN_007d8460(in_ECX,&LAB_007d81d0);
        local_10 = param_1;
        local_8 = "SysSavIO::list_save";
        iVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 8))(local_20);
        if (iVar1 == 0) {
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}

