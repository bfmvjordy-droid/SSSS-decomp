// rea decompile_all
// name: FUN_0044e6d0
// address: 0x44e6d0
// body: available
// range: 0x44e6d0-0x44e8f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0044e6d0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xc);
  for (local_c = 0; (iVar1 != 0 && (local_c < param_2)); local_c = local_c + iVar2 * iVar3) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
    if (*(int *)(param_1 + 0xc) == 0) {
      puVar6 = *(undefined4 **)(param_1 + 4);
    }
    else {
      uVar7 = *(int *)(param_1 + 0x10) + 1;
      if (*(int *)(param_1 + 0x18) == 0) {
        uVar7 = uVar7 % *(uint *)(param_1 + 8);
      }
      else {
        uVar7 = *(int *)(param_1 + 8) - 1U & uVar7;
      }
      *(uint *)(param_1 + 0x10) = uVar7;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
    iVar1 = DAT_026b5f38;
    iVar2 = puVar6[1];
    uVar7 = puVar6[4];
    iVar3 = puVar6[2];
    iVar4 = FUN_0044d110(*puVar6,iVar3,puVar6[3]);
    if (iVar4 != 0) {
      if (uVar7 >> 0x18 == *(uint *)(iVar1 + 0x1c)) {
        if (*(byte *)((uVar7 & 0xfffff) + *(int *)(iVar1 + 0xc)) == ((byte)(uVar7 >> 0x14) & 0xf)) {
          local_8 = *(int *)(iVar1 + 4) + (uVar7 & 0xfffff) * 0x14;
        }
        else {
          local_8 = 0;
        }
      }
      else {
        local_8 = 0;
      }
      iVar4 = FUN_00412980();
      iVar4 = **(int **)(iVar4 + 8);
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar4 + 0x9b4));
      if (*(int *)(iVar4 + 0x9a4) == *(int *)(iVar4 + 0x9a0)) {
        FUN_004044a0(*(int *)(iVar4 + 0x9a0) * 2);
      }
      *(int *)(*(int *)(iVar4 + 0x99c) + *(int *)(iVar4 + 0x9ac) * 4) = local_8;
      if (*(int *)(iVar4 + 0x9b0) == 0) {
        *(uint *)(iVar4 + 0x9ac) = (*(int *)(iVar4 + 0x9ac) + 1U) % *(uint *)(iVar4 + 0x9a0);
      }
      else {
        *(uint *)(iVar4 + 0x9ac) = *(int *)(iVar4 + 0x9a0) - 1U & *(int *)(iVar4 + 0x9ac) + 1U;
      }
      *(int *)(iVar4 + 0x9a4) = *(int *)(iVar4 + 0x9a4) + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 0x9b4));
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x30));
      if ((uVar7 >> 0x18 == *(uint *)(iVar1 + 0x1c)) && (*(int *)(iVar1 + 0x18) != 0)) {
        uVar5 = uVar7 & 0xfffff;
        uVar7 = uVar7 >> 0x14 & 0xf;
        if (*(byte *)(uVar5 + *(int *)(iVar1 + 0xc)) == uVar7) {
          *(undefined1 *)(uVar5 + *(int *)(iVar1 + 0x10)) = 0;
          *(byte *)(uVar5 + *(int *)(iVar1 + 0xc)) = (char)uVar7 + 1U & 0xf;
          *(uint *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x2c) * 4) = uVar5;
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
          *(uint *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x14) - 1U & *(int *)(iVar1 + 0x2c) + 1U;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x30));
    }
    iVar1 = *(int *)(param_1 + 0xc);
  }
  return;
}

