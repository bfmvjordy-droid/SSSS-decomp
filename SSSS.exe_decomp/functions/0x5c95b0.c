// rea decompile_all
// name: FUN_005c95b0
// address: 0x5c95b0
// body: available
// range: 0x5c95b0-0x5c997c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c95b0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint local_8;
  
  FUN_00607c90();
  uVar1 = FUN_005c6db0();
  FUN_00607c90();
  local_8 = FUN_005c6dd0();
  iVar2 = *(int *)(in_ECX + 0x3d4);
  iVar4 = 0;
  if (iVar2 == 0) {
    iVar2 = FUN_005c2e50(param_1);
    if (*(int *)(iVar2 + 0x1c) == 0) {
      if (param_3 == 0) {
        FUN_00540c90(0x42c80000,0x42d00000,0);
        local_8 = local_8 | 1 << ((byte)param_2 & 0x1f);
      }
      else {
        FUN_00541ae0(0x42d00000);
        local_8 = local_8 | 1 << ((byte)param_2 & 0x1f);
      }
    }
    else {
      iVar2 = FUN_005c2e50(param_2);
      if (*(int *)(iVar2 + 0x1c) == 0) {
        if (param_3 == 0) {
          FUN_00540c90(0x42c80000,0x42d00000,0);
          local_8 = local_8 | 1 << ((byte)param_1 & 0x1f);
        }
        else {
          FUN_00541ae0(0x42d00000);
          local_8 = local_8 | 1 << ((byte)param_1 & 0x1f);
        }
      }
    }
  }
  else if (iVar2 == 1) {
    param_2 = 0;
    iVar4 = 0;
    iVar2 = 0;
    do {
      if (iVar4 < 2) {
        iVar3 = FUN_005c2e50(iVar4 + *(int *)(in_ECX + 0x3d8) * 4);
        if (*(int *)(iVar3 + 0x1c) != 0) {
          param_2 = param_2 + 1;
        }
      }
      else if (1 < iVar4) {
        iVar3 = FUN_005c2e50(iVar4 + *(int *)(in_ECX + 0x3d8) * 4);
        if (*(int *)(iVar3 + 0x1c) != 0) {
          iVar2 = iVar2 + 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 4);
    if (*(int *)(in_ECX + 0x3d8) == 0) {
      if (param_2 < iVar2) {
        if (param_3 == 0) {
          FUN_00540c90(0x42c80000,0x42d00000,0);
          local_8 = local_8 | 0x200;
        }
        else {
          FUN_00541ae0(0x42d00000);
          local_8 = local_8 | 0x200;
        }
      }
      else if (param_3 == 0) {
        FUN_00540c90(0x42c80000,0x42d00000,0);
        local_8 = local_8 | 0x100;
      }
      else {
        FUN_00541ae0(0x42d00000);
        local_8 = local_8 | 0x100;
      }
    }
    else if (*(int *)(in_ECX + 0x3d8) == 1) {
      if (param_2 < iVar2) {
        if (param_3 == 0) {
          FUN_00540c90(0x42c80000,0x42d00000,0);
          local_8 = local_8 | 0x800;
        }
        else {
          FUN_00541ae0(0x42d00000);
          local_8 = local_8 | 0x800;
        }
      }
      else if (param_3 == 0) {
        FUN_00540c90(0x42c80000,0x42d00000,0);
        local_8 = local_8 | 0x400;
      }
      else {
        FUN_00541ae0(0x42d00000);
        local_8 = local_8 | 0x400;
      }
    }
  }
  else if (iVar2 == 2) {
    param_2 = 0;
    iVar2 = 0;
    do {
      if (iVar2 < 4) {
        iVar3 = FUN_005c2e50(iVar2);
        if (*(int *)(iVar3 + 0x1c) != 0) {
          param_2 = param_2 + 1;
        }
      }
      else if (3 < iVar2) {
        iVar3 = FUN_005c2e50(iVar2);
        if (*(int *)(iVar3 + 0x1c) != 0) {
          iVar4 = iVar4 + 1;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8);
    if (param_2 < iVar4) {
      if (param_3 == 0) {
        FUN_00540c90(0x42c80000,0x42d00000,0);
        local_8 = local_8 | 0x2000;
      }
      else {
        FUN_00541ae0(0x42d00000);
        local_8 = local_8 | 0x2000;
      }
    }
    else {
      if (param_3 == 0) {
        FUN_00540c90(0x42c80000,0x42d00000,0);
      }
      else {
        FUN_00541ae0(0x42d00000);
      }
      local_8 = local_8 | 0x1000;
    }
  }
  FUN_00607c90(uVar1);
  FUN_005c6dc0(uVar1);
  FUN_00607c90(local_8);
  FUN_005c6de0(local_8);
  return;
}

