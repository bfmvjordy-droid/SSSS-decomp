// rea decompile_all
// name: FUN_00912476
// address: 0x912476
// body: available
// range: 0x912476-0x9124df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00912476(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  
  FUN_009241a6(param_2,param_3 << 2);
  FUN_009241a6(param_1,param_3 << 2);
  if (param_3 != 0) {
    puVar9 = (undefined4 *)(param_1 + 0x20);
    puVar11 = (undefined4 *)(param_2 + 0x30);
    iVar10 = (param_3 - 1U >> 4) + 1;
    do {
      uVar2 = puVar11[-8];
      uVar3 = puVar11[-7];
      uVar4 = puVar11[-6];
      uVar5 = puVar11[-5];
      puVar1 = (undefined4 *)((param_2 - param_1) + -0x20 + (int)puVar9);
      uVar6 = puVar1[1];
      uVar7 = puVar1[2];
      uVar8 = puVar1[3];
      puVar9[-8] = *puVar1;
      puVar9[-7] = uVar6;
      puVar9[-6] = uVar7;
      puVar9[-5] = uVar8;
      puVar9[-4] = uVar2;
      puVar9[-3] = uVar3;
      puVar9[-2] = uVar4;
      puVar9[-1] = uVar5;
      uVar2 = *puVar11;
      uVar3 = puVar11[1];
      uVar4 = puVar11[2];
      uVar5 = puVar11[3];
      uVar6 = puVar11[-3];
      uVar7 = puVar11[-2];
      uVar8 = puVar11[-1];
      *puVar9 = puVar11[-4];
      puVar9[1] = uVar6;
      puVar9[2] = uVar7;
      puVar9[3] = uVar8;
      puVar9[4] = uVar2;
      puVar9[5] = uVar3;
      puVar9[6] = uVar4;
      puVar9[7] = uVar5;
      puVar11 = puVar11 + 0x10;
      puVar9 = puVar9 + 0x10;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return;
}

