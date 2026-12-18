// rea decompile_all
// name: FUN_004abb40
// address: 0x4abb40
// body: available
// range: 0x4abb40-0x4abd6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004abb40(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  memset((void *)(in_ECX + 0x298),0,0x4c);
  *(undefined4 *)(in_ECX + 0x48c) = *param_1;
  *(undefined4 *)(in_ECX + 0x490) = 1;
  *(undefined4 *)(in_ECX + 0x494) = 0x40;
  if (param_1[1] == 0) {
    *(undefined4 *)(in_ECX + 0x490) = 1;
  }
  else if (param_1[1] == 1) {
    *(undefined4 *)(in_ECX + 0x490) = 2;
  }
  (**(code **)(**(int **)(in_ECX + 0x498) + 0x38))
            (*(int **)(in_ECX + 0x498),*(undefined4 *)(in_ECX + 0x48c),
             *(undefined4 *)(in_ECX + 0x490),in_ECX + 0x4a0);
  uVar4 = param_1[4];
  uVar1 = param_1[5];
  if ((uVar4 != 0) || (uVar1 != 0)) {
    if (*(uint *)(in_ECX + 0x564) < ((uVar4 | 0xfffffe00) << 8 | uVar1)) {
      *(undefined4 *)(in_ECX + 0x490) = 2;
    }
    if (*(uint *)(in_ECX + 0x56c) < ((uVar4 | 0xffffff00) << 8 | uVar1)) {
      *(undefined4 *)(in_ECX + 0x490) = 2;
    }
    (**(code **)(**(int **)(in_ECX + 0x498) + 0x38))
              (*(int **)(in_ECX + 0x498),*(undefined4 *)(in_ECX + 0x48c),
               *(undefined4 *)(in_ECX + 0x490),in_ECX + 0x4a0);
  }
  uVar4 = *(uint *)(in_ECX + 0x4bc) & 0x10000;
  if ((uVar4 == 0) || (*(uint *)(in_ECX + 0x564) < 0xfffe0101)) {
    *(undefined4 *)(in_ECX + 0x494) = 0x20;
  }
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    *(uint *)(in_ECX + 0x494) = *(uint *)(in_ECX + 0x494) | 4;
  }
  if (*(int *)(in_ECX + 0x490) == 1) {
    *(undefined4 *)(in_ECX + 0x298) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x298) = 1;
  }
  if ((uVar4 == 0) || (*(uint *)(in_ECX + 0x564) < 0xfffe0101)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(in_ECX + 0x2e0) = uVar2;
  *(uint *)(in_ECX + 0x2a0) = (uint)*(byte *)(in_ECX + 0x564);
  *(uint *)(in_ECX + 0x29c) = (uint)*(byte *)(in_ECX + 0x565);
  *(uint *)(in_ECX + 0x2a8) = (uint)*(byte *)(in_ECX + 0x56c);
  *(uint *)(in_ECX + 0x2a4) = (uint)*(byte *)(in_ECX + 0x56d);
  *(undefined4 *)(in_ECX + 0x2b0) = *(undefined4 *)(in_ECX + 0x4fc);
  *(undefined4 *)(in_ECX + 0x2ac) = *(undefined4 *)(in_ECX + 0x4f8);
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x498) + 0x28))
                    (*(int **)(in_ECX + 0x498),*(undefined4 *)(in_ECX + 0x48c),
                     *(int *)(in_ECX + 0x490),0x16,2,3,0x4b);
  *(uint *)(in_ECX + 0x2b4) = (uint)(-1 < iVar3);
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x498) + 0x28))
                    (*(int **)(in_ECX + 0x498),*(undefined4 *)(in_ECX + 0x48c),
                     *(undefined4 *)(in_ECX + 0x490),0x16,0,1,0x434f5441);
  puVar6 = &DAT_01a80ec8;
  puVar5 = (undefined4 *)(in_ECX + 700);
  *(uint *)(in_ECX + 0x2b8) = (uint)(-1 < iVar3);
  do {
    uVar2 = FUN_004abdd0(*puVar6,puVar6[1],0x4b);
    *puVar5 = uVar2;
    puVar6 = puVar6 + 2;
    puVar5 = puVar5 + 1;
  } while ((int)puVar6 < 0x1a80f10);
  return 0;
}

