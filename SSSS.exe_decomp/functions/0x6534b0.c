// rea decompile_all
// name: FUN_006534b0
// address: 0x6534b0
// body: available
// range: 0x6534b0-0x65376d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006534b0(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_1d0 [4];
  undefined4 local_1cc;
  undefined1 local_105;
  undefined1 local_100 [4];
  undefined4 local_fc;
  undefined1 local_35;
  int local_2c;
  undefined1 local_25;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f11ae4;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00413a50();
  iVar4 = 0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  local_24 = *(int *)(*(int *)(in_ECX + 0x24) + 0x20);
  if (*(int *)(in_ECX + 0x38) == 0) {
    if (*(int *)(in_ECX + 0x16c) != 0) {
      if (*(int *)(in_ECX + 0x168) != 0) {
        FUN_00536040();
      }
      FUN_00c6a0d0();
      local_1cc = *(undefined4 *)(in_ECX + 0x16c);
      FUN_0063c390(5);
      local_105 = *(undefined1 *)(in_ECX + 0x170);
      local_2c = FUN_0063db80(0x220);
      local_14 = 1;
      if (local_2c == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_00c58b40(local_1d0);
      }
      local_14 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x168) = uVar1;
    }
    if (0 < local_24) {
      do {
        FUN_00650030(iVar4);
        FUN_00641370();
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_24);
    }
    local_24 = FUN_00651590();
    if (iVar4 < local_24) {
      do {
        piVar2 = (int *)FUN_00650030(iVar4);
        if (*piVar2 != 0) {
          piVar2 = (int *)FUN_00650030(iVar4);
          if (*piVar2 != 0) {
            FUN_006516a0(1);
          }
          puVar3 = (undefined4 *)FUN_00650030(iVar4);
          *puVar3 = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_24);
    }
  }
  else {
    FUN_00651530();
    if (*(int *)(in_ECX + 0x16c) != 0) {
      if (*(int *)(in_ECX + 0x168) != 0) {
        FUN_00c45710(&local_25,*(int *)(in_ECX + 0x168));
        FUN_00536040();
      }
      FUN_00c6a0d0();
      local_fc = *(undefined4 *)(in_ECX + 0x16c);
      FUN_0063c390(5);
      local_35 = *(undefined1 *)(in_ECX + 0x170);
      local_2c = FUN_0063db80(0x220);
      local_14 = 0;
      if (local_2c == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_00c58b40(local_100);
      }
      local_14 = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x168) = uVar1;
      FUN_00c45580(uVar1,1);
    }
    if (0 < local_24) {
      do {
        FUN_00650030(iVar4);
        FUN_00641170(0,1,0);
        FUN_00650030(iVar4);
        FUN_00641370();
        FUN_00650030(iVar4);
        FUN_006410f0(in_ECX,0,0);
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_24);
    }
    local_24 = FUN_00651590();
    if (iVar4 < local_24) {
      do {
        piVar2 = (int *)FUN_00650030(iVar4);
        if (*piVar2 != 0) {
          piVar2 = (int *)FUN_00650030(iVar4);
          if (*piVar2 != 0) {
            FUN_006516a0(1);
          }
          puVar3 = (undefined4 *)FUN_00650030(iVar4);
          *puVar3 = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_24);
    }
    FUN_00651540();
  }
  ExceptionList = local_1c;
  return 1;
}

