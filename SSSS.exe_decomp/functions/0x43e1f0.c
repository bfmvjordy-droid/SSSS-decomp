// rea decompile_all
// name: FUN_0043e1f0
// address: 0x43e1f0
// body: available
// range: 0x43e1f0-0x43e207 inclusive
// range: 0x43e210-0x43e2b9 inclusive
// range: 0x43e2c0-0x43e610 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043e1f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  int local_8;
  
  puVar3 = (undefined4 *)(in_ECX + 0x240);
  local_8 = 0;
  do {
    iVar1 = *(int *)(&DAT_01a7f0b0 + local_8);
    puVar2 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
    *puVar2 = 0x280008;
    puVar2[1] = iVar1 << 0x10 | 1;
    puVar2[4] = *puVar3;
    puVar2[5] = puVar3[1];
    puVar2[6] = puVar3[2];
    puVar2[7] = puVar3[3];
    iVar1 = *(int *)(&DAT_01a7f0c0 + local_8);
    puVar2 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
    *puVar2 = 0x2b0008;
    puVar2[1] = iVar1 << 0x10 | 1;
    puVar2[4] = *puVar3;
    puVar2[5] = puVar3[1];
    puVar2[6] = puVar3[2];
    puVar2[7] = puVar3[3];
    local_8 = local_8 + 4;
    puVar3 = puVar3 + 4;
  } while (local_8 < 0x10);
  puVar3 = (undefined4 *)(in_ECX + 0x280);
  local_8 = 0;
  do {
    iVar1 = *(int *)(&DAT_01a7f0d0 + local_8);
    puVar2 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
    *puVar2 = 0x280008;
    puVar2[1] = iVar1 << 0x10 | 1;
    puVar2[4] = *puVar3;
    puVar2[5] = puVar3[1];
    puVar2[6] = puVar3[2];
    puVar2[7] = puVar3[3];
    iVar1 = *(int *)(&DAT_01a7f0e0 + local_8);
    puVar2 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
    *puVar2 = 0x2b0008;
    puVar2[1] = iVar1 << 0x10 | 1;
    puVar2[4] = *puVar3;
    puVar2[5] = puVar3[1];
    puVar2[6] = puVar3[2];
    puVar2[7] = puVar3[3];
    local_8 = local_8 + 4;
    puVar3 = puVar3 + 4;
  } while (local_8 < 0x10);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x280008;
  puVar3[1] = 0x370001;
  puVar3[4] = *(undefined4 *)(in_ECX + 0x2d0);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x2d4);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x2d8);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x2dc);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x2b0008;
  puVar3[1] = 0x3b0001;
  puVar3[4] = *(undefined4 *)(in_ECX + 0x2d0);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x2d4);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x2d8);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x2dc);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x280008;
  puVar3[1] = 0x390001;
  puVar3[4] = *(undefined4 *)(in_ECX + 0x2f0);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x2f4);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x2f8);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x2fc);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x280008;
  puVar3[1] = 0x3a0001;
  puVar3[4] = *(undefined4 *)(in_ECX + 0x300);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x304);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x308);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x30c);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x280008;
  puVar3[1] = 0x3b0001;
  puVar3[4] = *(undefined4 *)(in_ECX + 0x310);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x314);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x318);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x31c);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x2b0008;
  puVar3[1] = 0x3d0001;
  puVar3[4] = *(undefined4 *)(in_ECX + 0x2f0);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x2f4);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x2f8);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x2fc);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x2b0008;
  puVar3[1] = 0x3e0001;
  puVar3[4] = *(undefined4 *)(in_ECX + 0x300);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x304);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x308);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x30c);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x2b0008;
  puVar3[1] = 0x3f0001;
  puVar3[4] = *(undefined4 *)(in_ECX + 0x310);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x314);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x318);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x31c);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x280008;
  puVar3[1] = 0x380001;
  puVar3[4] = *(undefined4 *)(in_ECX + 800);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x324);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x328);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x32c);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x6b0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x2b0008;
  puVar3[1] = 0x3c0001;
  puVar3[4] = *(undefined4 *)(in_ECX + 800);
  puVar3[5] = *(undefined4 *)(in_ECX + 0x324);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x328);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x32c);
  return;
}

