// rea decompile_all
// name: FUN_008f4362
// address: 0x8f4362
// body: available
// range: 0x8f4362-0x8f452b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f4362(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = param_1;
  FUN_0091f259(param_3,(param_2 * 6 + 0x254) * param_1 + 0x10);
  uVar5 = param_3 + 7U & 0xfffffff8;
  iVar4 = 0;
  DAT_01ff457c = 0;
  DAT_01ff4580 = 0;
  DAT_01ff4584 = 0;
  DAT_01ff4574 = param_1;
  param_1 = 0;
  DAT_01ff4578 = uVar5;
  if (0 < iVar8) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + 0x14 + DAT_01ff4578) = 0;
      *(undefined4 *)(iVar2 + 0x18 + DAT_01ff4578) = 0;
      *(uint *)(DAT_01ff4578 + iVar2 + 0x14) = DAT_01ff4578 + iVar2;
      *(undefined4 *)(iVar2 + 0x20 + DAT_01ff4578) = 0;
      *(undefined4 *)(iVar2 + 0x24 + DAT_01ff4578) = 0;
      *(uint *)(DAT_01ff4578 + iVar2 + 0x20) = DAT_01ff4578 + iVar2;
      if (iVar4 == 0) {
        iVar7 = iVar2 + DAT_01ff4578;
        iVar4 = iVar7 + 0x20;
        DAT_01ff457c = iVar4;
      }
      else {
        *(undefined4 *)(iVar2 + 0x24 + DAT_01ff4578) = 0;
        *(uint *)(iVar4 + 4) = iVar2 + 0x20 + DAT_01ff4578;
        iVar7 = iVar2 + DAT_01ff4578;
        iVar4 = iVar7 + 0x20;
      }
      DAT_01ff4584 = DAT_01ff4584 + 1;
      param_1 = param_1 + 1;
      *(int *)(iVar7 + 0x68) = iVar7;
      iVar2 = iVar2 + 0x88;
    } while (param_1 < DAT_01ff4574);
    DAT_01ff4580 = iVar4;
  }
  iVar4 = 0;
  puVar6 = (undefined4 *)(uVar5 + DAT_01ff4574 * 0x88);
  DAT_01ff4590 = (undefined4 *)0x0;
  DAT_01ff4594 = (undefined4 *)0x0;
  DAT_01ff4598 = 0;
  DAT_01ff4588 = iVar8;
  _DAT_01ff458c = puVar6;
  if (0 < iVar8) {
    puVar3 = (undefined4 *)0x0;
    puVar1 = puVar6;
    param_1 = iVar8;
    do {
      DAT_01ff4594 = puVar1;
      *DAT_01ff4594 = 0;
      DAT_01ff4594[1] = 0;
      if (puVar3 == (undefined4 *)0x0) {
        DAT_01ff4590 = DAT_01ff4594;
      }
      else {
        DAT_01ff4594[1] = 0;
        puVar3[1] = DAT_01ff4594;
      }
      DAT_01ff4598 = DAT_01ff4598 + 1;
      param_1 = param_1 + -1;
      puVar3 = DAT_01ff4594;
      puVar1 = DAT_01ff4594 + 2;
    } while (param_1 != 0);
  }
  puVar6 = puVar6 + iVar8 * 2;
  iVar8 = 0;
  if (0 < DAT_01ff4574) {
    iVar2 = 0;
    do {
      *(undefined4 **)(iVar2 + 0x10 + DAT_01ff4578) = puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + param_2 * 2);
      iVar8 = iVar8 + 1;
      iVar2 = iVar2 + 0x88;
    } while (iVar8 < DAT_01ff4574);
  }
  uVar5 = (int)puVar6 + 7U & 0xfffffff8;
  iVar8 = 0;
  if (0 < DAT_01ff4574) {
    do {
      *(uint *)(iVar4 + 0x48 + DAT_01ff4578) = uVar5;
      uVar5 = uVar5 + param_2 * 4 + 0x1c4;
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + 0x88;
    } while (iVar8 < DAT_01ff4574);
  }
  return;
}

