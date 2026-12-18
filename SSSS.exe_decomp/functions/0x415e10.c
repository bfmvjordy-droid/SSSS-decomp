// rea decompile_all
// name: FUN_00415e10
// address: 0x415e10
// body: available
// range: 0x415e10-0x415e2c inclusive
// range: 0x415e30-0x415f1c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00415e10(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  int local_8;
  
  FUN_004042f0(0x40);
  local_8 = 0;
  puVar5 = &DAT_01a70a60;
  do {
    puVar2 = (undefined4 *)0x0;
    if (DAT_026b5e20 == 0) {
      puVar3 = malloc(0x30);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = 0;
        puVar3[2] = 0;
        iVar4 = ((int)puVar3 + 0x1fU & 0xfffffff0) - (int)(puVar3 + 4);
        puVar2 = (undefined4 *)(iVar4 + 0x10 + (int)puVar3);
        *puVar3 = 0xfffffff0;
        puVar3[3] = iVar4;
        puVar2[-1] = iVar4;
      }
    }
    else {
      puVar2 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
    }
    puVar3 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *puVar2 = &PTR_FUN_01a7e9b0;
      puVar3 = puVar2;
    }
    iVar4 = FUN_00412980();
    iVar4 = (**(code **)(**(int **)(iVar4 + 4) + 0x158))(*(int **)(iVar4 + 4),puVar5[2],puVar3 + 1);
    if (iVar4 == 1) {
      piVar1 = (int *)puVar3[1];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        puVar3[1] = 0;
      }
      (**(code **)*puVar3)();
      return;
    }
    puVar3[2] = *puVar5;
    puVar3[3] = local_8;
    if (*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 8)) {
      FUN_004042f0(*(int *)(in_ECX + 8) * 2);
    }
    local_8 = local_8 + 1;
    *(undefined4 **)(*(int *)(in_ECX + 4) + *(int *)(in_ECX + 0xc) * 4) = puVar3;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    puVar5 = puVar5 + 3;
  } while ((int)puVar5 < 0x1a70df0);
  return;
}

