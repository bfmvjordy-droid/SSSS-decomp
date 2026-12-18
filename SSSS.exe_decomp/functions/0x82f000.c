// rea decompile_all
// name: FUN_0082f000
// address: 0x82f000
// body: available
// range: 0x82f000-0x82f322 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0082f000(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *local_8;
  
  iVar7 = 0;
  if (3 < (int)param_1) {
    local_8 = (int *)(in_ECX + 0x216ac);
    puVar4 = (undefined4 *)(param_5 + 4);
    puVar2 = (undefined4 *)(param_3 + 0xc);
    puVar5 = (undefined4 *)(param_4 + 8);
    puVar3 = (undefined4 *)(param_6 + 0x10);
    do {
      if (local_8[-1] == 0) {
        uVar1 = puVar4[-1];
        puVar3[-4] = *(undefined4 *)(param_2 + iVar7 * 4);
        puVar3[-3] = uVar1;
        uVar1 = puVar2[-3];
        puVar3[-2] = *(undefined4 *)(param_2 + iVar7 * 4);
        puVar3[-1] = uVar1;
        uVar1 = puVar4[-1];
        *puVar3 = puVar5[-2];
        puVar3[1] = uVar1;
        uVar1 = puVar2[-3];
        puVar3[2] = puVar5[-2];
        puVar3[3] = uVar1;
      }
      if (*local_8 == 0) {
        uVar1 = *puVar4;
        puVar3[4] = *(undefined4 *)((param_2 - param_5) + (int)puVar4);
        puVar3[5] = uVar1;
        uVar1 = *(undefined4 *)((param_3 - param_5) + (int)puVar4);
        puVar3[6] = *(undefined4 *)((param_2 - param_5) + (int)puVar4);
        puVar3[7] = uVar1;
        uVar1 = *puVar4;
        puVar3[8] = *(undefined4 *)((param_4 - param_5) + (int)puVar4);
        puVar3[9] = uVar1;
        uVar1 = *(undefined4 *)((param_3 - param_5) + (int)puVar4);
        puVar3[10] = *(undefined4 *)((param_4 - param_5) + (int)puVar4);
        puVar3[0xb] = uVar1;
      }
      if (local_8[1] == 0) {
        uVar1 = puVar4[1];
        puVar3[0xc] = *(undefined4 *)((int)puVar5 + (param_2 - param_4));
        puVar3[0xd] = uVar1;
        uVar1 = *(undefined4 *)((int)puVar5 + (param_3 - param_4));
        puVar3[0xe] = *(undefined4 *)((int)puVar5 + (param_2 - param_4));
        puVar3[0xf] = uVar1;
        uVar1 = puVar4[1];
        puVar3[0x10] = *puVar5;
        puVar3[0x11] = uVar1;
        uVar1 = *(undefined4 *)((int)puVar5 + (param_3 - param_4));
        puVar3[0x12] = *puVar5;
        puVar3[0x13] = uVar1;
      }
      if (local_8[2] == 0) {
        uVar1 = puVar4[2];
        puVar3[0x14] = *(undefined4 *)((int)puVar2 + (param_2 - param_3));
        puVar3[0x15] = uVar1;
        uVar1 = *puVar2;
        puVar3[0x16] = *(undefined4 *)((int)puVar2 + (param_2 - param_3));
        puVar3[0x17] = uVar1;
        uVar1 = puVar4[2];
        puVar3[0x18] = puVar5[1];
        puVar3[0x19] = uVar1;
        uVar1 = *puVar2;
        puVar3[0x1a] = puVar5[1];
        puVar3[0x1b] = uVar1;
      }
      local_8 = local_8 + 4;
      iVar7 = iVar7 + 4;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 4;
      puVar2 = puVar2 + 4;
      puVar3 = puVar3 + 0x20;
    } while (iVar7 < (int)param_1 + -3);
  }
  if (iVar7 < (int)param_1) {
    puVar2 = (undefined4 *)(iVar7 * 0x20 + 0x10 + param_6);
    puVar4 = (undefined4 *)(param_5 + iVar7 * 4);
    iVar6 = (int)param_1 - iVar7;
    param_1 = (int *)(in_ECX + 0x216a8 + iVar7 * 4);
    do {
      if (*param_1 == 0) {
        uVar1 = *puVar4;
        puVar2[-4] = *(undefined4 *)((param_2 - param_5) + (int)puVar4);
        puVar2[-3] = uVar1;
        uVar1 = *(undefined4 *)((param_3 - param_5) + (int)puVar4);
        puVar2[-2] = *(undefined4 *)((param_2 - param_5) + (int)puVar4);
        puVar2[-1] = uVar1;
        uVar1 = *puVar4;
        *puVar2 = *(undefined4 *)((param_4 - param_5) + (int)puVar4);
        puVar2[1] = uVar1;
        uVar1 = *(undefined4 *)((param_3 - param_5) + (int)puVar4);
        puVar2[2] = *(undefined4 *)((param_4 - param_5) + (int)puVar4);
        puVar2[3] = uVar1;
      }
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 1;
      puVar2 = puVar2 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return 0;
}

