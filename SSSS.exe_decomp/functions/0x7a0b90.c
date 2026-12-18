// rea decompile_all
// name: FUN_007a0b90
// address: 0x7a0b90
// body: available
// range: 0x7a0b90-0x7a0dc6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007a0b90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined1 local_b0 [16];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_80;
  float local_78;
  float local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_38;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f192db;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_28 = FUN_00746120();
  iVar4 = 0;
  if (local_28 != 0) {
    FUN_0064fb20();
    local_14 = 0;
    puVar1 = (undefined4 *)FUN_00632dc0();
    local_a0 = *puVar1;
    local_9c = puVar1[1];
    local_98 = puVar1[2];
    local_94 = puVar1[3];
    iVar2 = FUN_00633130(0);
    if (iVar2 == 4) {
      puVar1 = (undefined4 *)FUN_0061e810(local_b0,0);
      local_a0 = *puVar1;
      local_9c = puVar1[1];
      local_98 = puVar1[2];
      local_94 = puVar1[3];
      iVar4 = 1;
    }
    else if (iVar2 == 6) {
      puVar1 = &param_1;
      uVar3 = FUN_0061e830(0);
      local_24 = FUN_00655f00(uVar3,puVar1);
      if (local_24 != 0) {
        puVar1 = (undefined4 *)FUN_00632dc0();
        local_a0 = *puVar1;
        local_9c = puVar1[1];
        local_98 = puVar1[2];
        local_94 = puVar1[3];
        iVar2 = FUN_00632c20();
        if (iVar2 == 1) {
          FUN_00640b00();
          iVar2 = FUN_00632c00();
          if (0 < iVar2) {
            do {
              iVar2 = iVar4;
              FUN_00640b00(iVar4);
              uVar3 = FUN_00633100(iVar2);
              iVar2 = FUN_00619870();
              if (iVar2 == 5) {
                uVar3 = FUN_007a0b90(param_1,uVar3,param_3,local_24,param_5,param_6);
                FUN_0064f910();
                ExceptionList = local_1c;
                return uVar3;
              }
              iVar4 = iVar4 + 1;
              FUN_00640b00();
              iVar2 = FUN_00632c00();
            } while (iVar4 < iVar2);
          }
        }
      }
      iVar4 = iVar4 + 1;
    }
    local_68 = 4;
    local_64 = FUN_00633600(iVar4);
    fVar5 = (float10)FUN_0061e790(iVar4 + 1);
    local_80 = (float)fVar5;
    fVar5 = (float10)FUN_0061e790(iVar4 + 2);
    local_78 = (float)fVar5;
    fVar5 = (float10)FUN_0061e790(iVar4 + 3);
    local_74 = (float)fVar5;
    iVar2 = FUN_00632c20();
    if (iVar4 + 4 < iVar2) {
      local_38 = FUN_00633600(iVar4 + 4);
    }
    uVar6 = 0;
    uVar3 = 0;
    puVar1 = &local_a0;
    FUN_007a0670(puVar1,0,0);
    FUN_007a06d0(puVar1,uVar3,uVar6);
    FUN_0064f910();
  }
  ExceptionList = local_1c;
  return 1;
}

