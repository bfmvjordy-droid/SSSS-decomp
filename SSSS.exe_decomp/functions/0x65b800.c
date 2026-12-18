// rea decompile_all
// name: FUN_0065b800
// address: 0x65b800
// body: available
// range: 0x65b800-0x65bb00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0065b800(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (param_2 == 0) {
    FUN_00412980();
    FUN_00404980(0);
  }
  FUN_00404940();
  iVar2 = FUN_0064ffc0();
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_24 = param_3 & 0xffffeff7;
  local_20 = FUN_00434fa0();
  local_1c = FUN_00434f90();
  local_18 = 0;
  FUN_00659630(&local_24);
  puVar5 = param_4;
  if (param_4 != (undefined4 *)0x0) {
    iVar3 = FUN_0064ffe0(iVar2);
    *(undefined4 *)(iVar3 + 0x10) = *puVar5;
    *(undefined1 *)(iVar3 + 0x14) = *(undefined1 *)(puVar5 + 1);
    iVar3 = FUN_0064ffe0(iVar2);
    iVar4 = FUN_0064ffe0(iVar2);
    *(int *)(iVar4 + 0xc) = iVar3 + 0x10;
  }
  puVar5 = param_4;
  local_8 = param_3 & 0x100;
  if (local_8 == 0) {
    if ((param_3 & 4) != 0) {
      local_24 = param_3 & 0xffffcff3;
      FUN_00659630(&local_24);
      if (puVar5 != (undefined4 *)0x0) {
        iVar3 = FUN_0064ffe0(iVar2);
        *(undefined4 *)(iVar3 + 0x10) = *puVar5;
        *(undefined1 *)(iVar3 + 0x14) = *(undefined1 *)(puVar5 + 1);
        iVar3 = FUN_0064ffe0(iVar2);
        iVar4 = FUN_0064ffe0(iVar2);
        *(int *)(iVar4 + 0xc) = iVar3 + 0x10;
        puVar5 = param_4;
      }
    }
    if ((param_3 & 8) != 0) {
      local_24 = param_3 & 0xffffcffa;
      FUN_00659630(&local_24);
      if (puVar5 != (undefined4 *)0x0) {
        iVar3 = FUN_0064ffe0(iVar2);
        *(undefined4 *)(iVar3 + 0x10) = *puVar5;
        *(undefined1 *)(iVar3 + 0x14) = *(undefined1 *)(puVar5 + 1);
        iVar3 = FUN_0064ffe0(iVar2);
        iVar4 = FUN_0064ffe0(iVar2);
        *(int *)(iVar4 + 0xc) = iVar3 + 0x10;
      }
    }
  }
  if ((*(uint *)(local_c + 0x88) & 0x80000000) != 0) {
    FUN_0065a900(0);
    *(uint *)(local_c + 0x88) = *(uint *)(local_c + 0x88) & 0x7fffffff;
  }
  iVar3 = FUN_00650000();
  if (iVar3 == 0) {
    puVar5 = (undefined4 *)FUN_00653b60(&param_4);
    param_2 = *puVar5;
    param_4 = (undefined4 *)FUN_00653b40(&param_4);
    param_4 = (undefined4 *)*param_4;
    cVar1 = FUN_00653c00(&param_2);
    while (cVar1 != '\0') {
      puVar5 = (undefined4 *)FUN_006500a0();
      iVar3 = FUN_00640fd0();
      if ((iVar3 != 0) && (FUN_006429e0(*puVar5,FUN_00642e50,iVar2), local_8 == 0)) {
        iVar3 = iVar2;
        if ((param_3 & 4) != 0) {
          iVar3 = iVar2 + 1;
          FUN_006429e0(*puVar5,FUN_00642e50,iVar3);
        }
        if ((param_3 & 8) != 0) {
          FUN_006429e0(*puVar5,FUN_00642e50,iVar3 + 1);
        }
      }
      FUN_006500b0();
      cVar1 = FUN_00653c00(&param_2);
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_00653b00(&param_4);
    param_2 = *puVar5;
    param_4 = (undefined4 *)FUN_00653ae0(&param_4);
    param_4 = (undefined4 *)*param_4;
    cVar1 = FUN_00653be0(&param_2);
    if (cVar1 != '\0') {
      while( true ) {
        iVar3 = FUN_00650070();
        piVar6 = (int *)(iVar3 + 4);
        if (*piVar6 == 0) break;
        FUN_006429e0(*piVar6,FUN_00642e50,iVar2);
        if (local_8 == 0) {
          iVar3 = iVar2;
          if ((param_3 & 4) != 0) {
            iVar3 = iVar2 + 1;
            FUN_006429e0(*piVar6,FUN_00642e50,iVar3);
          }
          if ((param_3 & 8) != 0) {
            FUN_006429e0(*piVar6,FUN_00642e50,iVar3 + 1);
          }
        }
        FUN_00650080();
        cVar1 = FUN_00653be0(&param_2);
        if (cVar1 == '\0') {
          return;
        }
      }
    }
  }
  return;
}

