// rea decompile_all
// name: FUN_008f3aa0
// address: 0x8f3aa0
// body: available
// range: 0x8f3aa0-0x8f3c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f3aa0(undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  short *psVar7;
  uint *puVar8;
  undefined4 local_18 [5];
  
  puVar3 = param_2;
  iVar4 = param_2[0xac];
  if ((iVar4 - 1U < 0x40) && (0 < iVar4)) {
    puVar6 = param_2;
    do {
      if ((puVar6[1] != 0x7fffffff) && ((short)*puVar6 != -1)) {
        FUN_008e7a73(param_1,*puVar6,puVar6[1]);
      }
      puVar6 = puVar6 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = param_2[0xad];
  if ((iVar4 - 1U < 8) && (0 < iVar4)) {
    puVar6 = param_2 + 0x81;
    do {
      if (*(char *)((int)puVar6 + -2) != '\0') {
        FUN_008e7fa7(param_1,*(undefined2 *)(puVar6 + -1),*puVar6);
      }
      if (*(char *)((int)puVar6 + -1) != '\0') {
        FUN_008e7fcd(param_1,*(undefined2 *)(puVar6 + -1),puVar6[1]);
      }
      puVar6 = puVar6 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = param_2[0xae];
  if ((iVar4 - 1U < 0x10) && (0 < iVar4)) {
    psVar7 = (short *)(param_2 + 0x98);
    param_2 = (undefined4 *)iVar4;
    do {
      sVar1 = *psVar7;
      if (sVar1 != -1) {
        FUN_008e391b(sVar1,local_18);
        FUN_008e9c58(param_1,sVar1,local_18[0]);
      }
      psVar7 = psVar7 + 1;
      param_2 = (undefined4 *)((int)param_2 + -1);
    } while (param_2 != (undefined4 *)0x0);
  }
  iVar4 = puVar3[0xaf];
  if ((iVar4 - 1U < 8) && (0 < iVar4)) {
    psVar7 = (short *)(puVar3 + 0xa0);
    do {
      if (*psVar7 != -1) {
        FUN_008e9a3a(param_1,*psVar7,0);
      }
      psVar7 = psVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = puVar3[0xb2];
  if (puVar3[0xb1] != 0) {
    FUN_008e9ccb(param_1,puVar3[0xb1]);
  }
  if (iVar4 != 0) {
    FUN_008e9ced(param_1,iVar4);
  }
  iVar4 = puVar3[0xb0];
  if (0 < iVar4) {
    puVar8 = puVar3 + 0xa4;
    do {
      uVar2 = *puVar8;
      if ((short)(uVar2 >> 0x10) != -1) {
        FUN_008e83ce(param_1,uVar2 >> 0x10,uVar2);
      }
      puVar8 = puVar8 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = puVar3[0xbc];
  if ((iVar4 - 1U < 8) && (0 < iVar4)) {
    piVar5 = puVar3 + 0xb3;
    do {
      if (*piVar5 != 0) {
        FUN_008e8375(param_1,*piVar5);
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_008e7919(param_1);
  return;
}

