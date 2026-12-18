// rea decompile_all
// name: FUN_0093a590
// address: 0x93a590
// body: available
// range: 0x93a590-0x93a6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093a590(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  puVar2 = param_2;
  *param_2 = param_5;
  param_2[1] = *(undefined4 *)(param_3 + 4);
  param_2[0xe] = *(undefined4 *)(param_3 + 0x8c);
  param_2[2] = *(undefined4 *)(param_3 + 8);
  param_2[3] = *(undefined4 *)(param_3 + 0xc);
  param_2[4] = param_6;
  param_2[7] = *(undefined4 *)(param_3 + 0x10);
  param_2[8] = *(undefined4 *)(param_3 + 0x14);
  param_2[9] = *(undefined4 *)(param_3 + 0x18);
  param_2[10] = *(undefined4 *)(param_3 + 0x20);
  param_2[0xb] = *(undefined4 *)(param_3 + 0x24);
  param_2[0xc] = *(undefined4 *)(param_3 + 0x28);
  param_2[0xd] = *(undefined4 *)(param_3 + 0x2c);
  param_2[0xf] = *(undefined4 *)(param_3 + 0x30);
  param_2[0x10] = *(undefined4 *)(param_3 + 0x90);
  param_1 = (*(uint *)(param_3 + 0x8c) & 1) * 0x480 + 0x20 + param_1;
  param_2[5] = *(undefined4 *)(param_1 + 0x20);
  param_2[6] = *(undefined4 *)(param_1 + 0x24);
  param_2[0x11] = *(undefined4 *)(param_1 + 0x420);
  param_2[0x29] = *(undefined4 *)(param_1 + 0x54);
  param_2[0x2a] = *(undefined4 *)(param_1 + 0x30);
  param_2[0x2b] = *(undefined4 *)(param_3 + 0x88);
  param_2[0x15] = 0;
  param_2[0x1a] = 0;
  param_2[0x1f] = 0;
  param_2[0x24] = 0;
  iVar1 = *(int *)(param_3 + 0x40);
  param_2[0x14] = iVar1;
  param_2 = (undefined4 *)0x0;
  if (0 < iVar1) {
    piVar5 = (int *)(param_3 + 0x50);
    piVar4 = puVar2 + 0x17;
    do {
      piVar4[-2] = piVar5[-3];
      *piVar4 = *piVar5;
      piVar4[1] = piVar5[-2];
      iVar1 = piVar5[-1];
      piVar4[2] = iVar1;
      piVar4[-1] = *piVar4 * iVar1;
      param_2 = (undefined4 *)((int)param_2 + 1);
      piVar4 = piVar4 + 5;
      piVar5 = piVar5 + 4;
    } while ((int)param_2 < (int)puVar2[0x14]);
  }
  puVar2[0x12] = *(undefined4 *)(param_3 + 0x94);
  if (param_4 == (undefined4 *)0x0) {
    puVar2[0x13] = 0;
    return;
  }
  puVar2[0x14] = puVar2[0x14] + 1;
  puVar3 = puVar2 + 0x1a;
  if ((puVar2[0x1a] != 0) && (puVar3 = puVar2 + 0x1f, puVar2[0x1f] != 0)) {
    puVar3 = puVar2 + 0x24;
  }
  *puVar3 = *param_4;
  puVar3[2] = param_4[4];
  puVar3[3] = param_4[2];
  iVar1 = param_4[3];
  puVar3[4] = iVar1;
  puVar3[1] = puVar3[2] * iVar1;
  puVar2[0x13] = param_4[0x13];
  return;
}

