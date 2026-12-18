// rea decompile_all
// name: FUN_004ba240
// address: 0x4ba240
// body: available
// range: 0x4ba240-0x4ba4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ba240(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_c;
  int local_8;
  
  iVar1 = DAT_026b5f3c;
  local_c = 0;
  if (*(short *)(param_1 + 0x20) != 0) {
    do {
      uVar4 = *(uint *)(*(int *)(param_1 + 0x14) + local_c * 4);
      if (uVar4 >> 0x18 == *(uint *)(iVar1 + 0x1c)) {
        if (*(byte *)((uVar4 & 0xfffff) + *(int *)(iVar1 + 0xc)) == ((byte)(uVar4 >> 0x14) & 0xf)) {
          local_8 = (uVar4 & 0xfffff) * 0x10 + *(int *)(iVar1 + 4);
        }
        else {
          local_8 = 0;
        }
      }
      else {
        local_8 = 0;
      }
      iVar2 = FUN_00412980();
      iVar2 = **(int **)(iVar2 + 8);
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x9e4));
      if (*(int *)(iVar2 + 0x9d4) == *(int *)(iVar2 + 0x9d0)) {
        FUN_004044a0(*(int *)(iVar2 + 0x9d0) * 2);
      }
      *(int *)(*(int *)(iVar2 + 0x9cc) + *(int *)(iVar2 + 0x9dc) * 4) = local_8;
      if (*(int *)(iVar2 + 0x9e0) == 0) {
        *(uint *)(iVar2 + 0x9dc) = (*(int *)(iVar2 + 0x9dc) + 1U) % *(uint *)(iVar2 + 0x9d0);
      }
      else {
        *(uint *)(iVar2 + 0x9dc) = *(int *)(iVar2 + 0x9d0) - 1U & *(int *)(iVar2 + 0x9dc) + 1U;
      }
      *(int *)(iVar2 + 0x9d4) = *(int *)(iVar2 + 0x9d4) + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x9e4));
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x30));
      if ((uVar4 >> 0x18 == *(uint *)(iVar1 + 0x1c)) && (*(int *)(iVar1 + 0x18) != 0)) {
        uVar3 = uVar4 & 0xfffff;
        uVar4 = uVar4 >> 0x14 & 0xf;
        if (*(byte *)(uVar3 + *(int *)(iVar1 + 0xc)) == uVar4) {
          *(undefined1 *)(uVar3 + *(int *)(iVar1 + 0x10)) = 0;
          *(byte *)(uVar3 + *(int *)(iVar1 + 0xc)) = (char)uVar4 + 1U & 0xf;
          *(uint *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x2c) * 4) = uVar3;
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
          *(uint *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x14) - 1U & *(int *)(iVar1 + 0x2c) + 1U;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x30));
      local_c = local_c + 1;
    } while (local_c < (int)(uint)*(ushort *)(param_1 + 0x20));
  }
  iVar1 = DAT_026b5f38;
  uVar4 = *(uint *)(param_1 + 0x10);
  if (uVar4 >> 0x18 == *(uint *)(DAT_026b5f38 + 0x1c)) {
    if (*(byte *)((uVar4 & 0xfffff) + *(int *)(DAT_026b5f38 + 0xc)) == ((byte)(uVar4 >> 0x14) & 0xf)
       ) {
      param_1 = *(int *)(DAT_026b5f38 + 4) + (uVar4 & 0xfffff) * 0x14;
    }
    else {
      param_1 = 0;
    }
  }
  else {
    param_1 = 0;
  }
  iVar2 = FUN_00412980();
  iVar2 = **(int **)(iVar2 + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x9b4));
  if (*(int *)(iVar2 + 0x9a4) == *(int *)(iVar2 + 0x9a0)) {
    FUN_004044a0(*(int *)(iVar2 + 0x9a0) * 2);
  }
  *(int *)(*(int *)(iVar2 + 0x99c) + *(int *)(iVar2 + 0x9ac) * 4) = param_1;
  if (*(int *)(iVar2 + 0x9b0) == 0) {
    *(uint *)(iVar2 + 0x9ac) = (*(int *)(iVar2 + 0x9ac) + 1U) % *(uint *)(iVar2 + 0x9a0);
  }
  else {
    *(uint *)(iVar2 + 0x9ac) = *(int *)(iVar2 + 0x9a0) - 1U & *(int *)(iVar2 + 0x9ac) + 1U;
  }
  *(int *)(iVar2 + 0x9a4) = *(int *)(iVar2 + 0x9a4) + 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x9b4));
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x30));
  if ((uVar4 >> 0x18 == *(uint *)(iVar1 + 0x1c)) && (*(int *)(iVar1 + 0x18) != 0)) {
    uVar3 = uVar4 & 0xfffff;
    uVar4 = uVar4 >> 0x14 & 0xf;
    if (*(byte *)(*(int *)(iVar1 + 0xc) + uVar3) == uVar4) {
      *(undefined1 *)(uVar3 + *(int *)(iVar1 + 0x10)) = 0;
      *(byte *)(uVar3 + *(int *)(iVar1 + 0xc)) = (char)uVar4 + 1U & 0xf;
      *(uint *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0x2c) * 4) = uVar3;
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
      *(uint *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x14) - 1U & *(int *)(iVar1 + 0x2c) + 1U;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x30));
  return;
}

