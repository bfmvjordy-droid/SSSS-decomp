// rea decompile_all
// name: FUN_00624f30
// address: 0x624f30
// body: available
// range: 0x624f30-0x625008 inclusive
// range: 0x625010-0x625106 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00624f30(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_f0 [64];
  undefined1 local_b0 [64];
  undefined4 local_70 [17];
  int local_2c;
  undefined4 local_28;
  int local_24;
  short *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_18 = in_ECX + 4;
  local_14 = in_ECX;
  iVar1 = FUN_00622de0();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00622d70();
    puVar5 = local_70;
    for (iVar1 = 0x10; iVar4 = local_14, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar1 = FUN_00622cd0();
    if (iVar1 != 0) {
      FUN_00602210(iVar4 + 0x1f0);
      puVar2 = (undefined4 *)FUN_0041c4f0(local_f0,local_b0);
      iVar4 = local_14;
      puVar5 = local_70;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    local_2c = iVar4 + 0x134;
    local_1c = FUN_006208d0();
    FUN_00620870(0);
    iVar1 = FUN_00622d30();
    iVar4 = 0;
    if (iVar1 == 0) {
      local_18 = 0;
      if (0 < local_1c) {
        local_14 = local_14 + 0x34;
        do {
          iVar1 = local_18;
          FUN_006208a0(local_18);
          FUN_00624d30(local_70);
          FUN_00622e80(iVar1);
          local_24 = FUN_006208e0();
          iVar1 = 0;
          if (0 < local_24) {
            do {
              local_20 = (short *)FUN_00620900(iVar1);
              local_28 = FUN_006208a0(local_18);
              iVar4 = FUN_00620900(iVar1);
              iVar4 = (int)*(short *)(iVar4 + 2);
              FUN_00640690((int)*local_20);
              uVar3 = FUN_00622d90(iVar4);
              FUN_00622bd0(uVar3,iVar4);
              iVar1 = iVar1 + 1;
            } while (iVar1 < local_24);
          }
          local_18 = local_18 + 1;
        } while (local_18 < local_1c);
        return;
      }
    }
    else if (0 < local_1c) {
      do {
        FUN_006208c0(iVar4);
        FUN_0042ba20();
        FUN_006208c0(iVar4);
        FUN_0042ba40();
        FUN_006208c0(iVar4);
        FUN_0042bbb0();
        FUN_006208c0(iVar4);
        FUN_0042bc60(0);
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_1c);
    }
  }
  return;
}

