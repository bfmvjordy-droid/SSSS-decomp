// rea decompile_all
// name: FUN_00625110
// address: 0x625110
// body: available
// range: 0x625110-0x62525c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00625110(void)

{
  int iVar1;
  undefined4 *puVar2;
  short *psVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined4 local_60 [16];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_14 = in_ECX + 4;
  local_18 = in_ECX;
  iVar1 = FUN_00622de0();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00622d70();
    puVar6 = local_60;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar1 = FUN_00622cd0();
    if (iVar1 == 0) {
      FUN_00413a50();
    }
    else {
      FUN_00602210(local_18 + 0x1f0);
      puVar2 = (undefined4 *)FUN_0041c4f0(local_e0,local_a0);
      puVar6 = local_60;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    FUN_00624ea0(local_60);
    local_1c = FUN_00622de0();
    local_14 = 0;
    if (0 < local_1c) {
      do {
        FUN_00622e80(local_14);
        local_20 = FUN_006208e0();
        iVar1 = 0;
        if (0 < local_20) {
          do {
            psVar3 = (short *)FUN_00620900(iVar1);
            FUN_00640690((int)*psVar3);
            puVar8 = local_a0;
            puVar7 = local_e0;
            FUN_006198e0(puVar7,puVar8);
            uVar4 = FUN_0041c4f0(puVar7,puVar8);
            iVar5 = FUN_00620900(iVar1);
            FUN_00623240(local_14,(int)*(short *)(iVar5 + 2),uVar4);
            iVar1 = iVar1 + 1;
          } while (iVar1 < local_20);
        }
        local_14 = local_14 + 1;
      } while (local_14 < local_1c);
    }
  }
  return;
}

