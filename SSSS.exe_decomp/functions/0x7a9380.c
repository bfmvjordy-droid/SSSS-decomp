// rea decompile_all
// name: FUN_007a9380
// address: 0x7a9380
// body: available
// range: 0x7a9380-0x7a9542 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a9380(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = FUN_00404940();
  FUN_00449880();
  iVar2 = *(int *)(unaff_ESI + 0xc);
  if ((iVar2 != -1) && (iVar2 != 0)) {
    uVar1 = FUN_004495b0(iVar2);
    puVar4 = &local_10;
    if (param_1 == 0) {
      puVar3 = &local_c;
      FUN_00412980(puVar3,puVar4);
      FUN_004138b0(puVar3,puVar4);
      FUN_00413990();
      iVar2 = FUN_007a30a0();
      if (iVar2 != 0) {
        iVar2 = FUN_007a24d0();
        if (iVar2 != 0) {
          if (*(int *)(unaff_ESI + 4) != 0) {
LAB_007a9402:
            FUN_007a2500(&local_10,&local_c);
            FUN_007a7d10(&local_28,uVar1,local_10,local_c);
            goto LAB_007a947d;
          }
          if (*(int *)(unaff_ESI + 8) != 0) {
            iVar2 = FUN_007a24e0();
            if (iVar2 != 0) goto LAB_007a9402;
          }
        }
      }
      FUN_007a7cd0(&local_28,uVar1);
    }
    else {
      puVar3 = &local_c;
      FUN_00412980(puVar4,puVar3);
      FUN_004138b0(puVar4,puVar3);
      FUN_00413990();
      local_18 = 0x3f800000;
      local_14 = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = local_10;
      local_1c = local_c;
    }
LAB_007a947d:
    FUN_00410630(&local_28);
  }
  iVar2 = *(int *)(unaff_ESI + 0x14);
  if ((iVar2 != -1) && (iVar2 != 0)) {
    uVar1 = FUN_004495b0(iVar2);
    FUN_00413990();
    puVar4 = &local_10;
    puVar3 = &local_c;
    FUN_00412980(puVar3,puVar4);
    FUN_004138b0(puVar3,puVar4);
    if (*(int *)(unaff_ESI + 0xc) == 0) {
      iVar2 = FUN_007a30a0();
      if (iVar2 != 0) {
        iVar2 = FUN_007a24d0();
        if (iVar2 != 0) {
          if (*(int *)(unaff_ESI + 4) != 0) {
LAB_007a94ed:
            FUN_007a2500(&local_c,&local_10);
            FUN_007a7d10(&local_28,uVar1,local_c,local_10);
            FUN_00410630(&local_28);
            return;
          }
          if (*(int *)(unaff_ESI + 8) != 0) {
            iVar2 = FUN_007a24e0();
            if (iVar2 != 0) goto LAB_007a94ed;
          }
        }
      }
      FUN_007a7cd0(&local_28,uVar1);
      FUN_00410630(&local_28);
    }
  }
  return;
}

