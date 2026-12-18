// rea decompile_all
// name: FUN_004b12b0
// address: 0x4b12b0
// body: available
// range: 0x4b12b0-0x4b1407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b12b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  puVar3 = param_2 + 0x10;
  puVar1 = param_1 + 0x10;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar1 = param_1 + 0x20;
  iVar2 = (int)param_2 - (int)param_1;
  puVar3 = param_2 + 0x30;
  iVar4 = 2;
  do {
    *puVar1 = *(undefined4 *)(iVar2 + (int)puVar1);
    puVar1[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar1);
    puVar1[2] = *(undefined4 *)(iVar2 + 8 + (int)puVar1);
    puVar1[3] = *(undefined4 *)(iVar2 + 0xc + (int)puVar1);
    puVar1[8] = puVar3[-8];
    puVar1[9] = puVar3[-7];
    puVar1[10] = puVar3[-6];
    puVar1[0xb] = puVar3[-5];
    puVar1[0x10] = *puVar3;
    puVar1[0x11] = puVar3[1];
    puVar1[0x12] = puVar3[2];
    puVar1[0x13] = puVar3[3];
    puVar1[0x18] = puVar3[8];
    puVar1[0x19] = puVar3[9];
    puVar1[0x1a] = puVar3[10];
    puVar1[0x1b] = puVar3[0xb];
    puVar1[0x20] = puVar3[0x10];
    puVar1[0x21] = puVar3[0x11];
    puVar1[0x22] = puVar3[0x12];
    puVar1[0x23] = puVar3[0x13];
    puVar1 = puVar1 + 4;
    puVar3 = puVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  return;
}

