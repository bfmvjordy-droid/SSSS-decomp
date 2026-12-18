// rea decompile_all
// name: FUN_005bcac0
// address: 0x5bcac0
// body: available
// range: 0x5bcac0-0x5bcc01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005bcac0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 uVar4;
  undefined1 local_60 [60];
  undefined4 local_24;
  int local_14;
  
  FUN_00607c90();
  *(undefined4 *)(in_ECX + 0x164) = 0;
  switch(*(undefined4 *)(in_ECX + 0x160)) {
  case 1:
    *(undefined4 *)(in_ECX + 0x160) = 2;
    break;
  case 2:
    cVar1 = FUN_005bc840();
    if (cVar1 == '\0') {
      FUN_006045a0(*(undefined4 *)(in_ECX + 0x184));
      iVar2 = FUN_00528170();
      if (iVar2 != 0) {
        FUN_005bc800(0);
      }
      *(undefined4 *)(in_ECX + 0x164) = 1;
      *(undefined4 *)(in_ECX + 0x160) = 3;
    }
    break;
  case 3:
    FUN_005bc780();
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x160) = 5;
  }
  if ((((*(int *)(in_ECX + 0x164) != 0) && (local_14 = FUN_00528170(), local_14 != 0)) &&
      (iVar2 = FUN_00608c30(), iVar2 != 0)) &&
     (iVar2 = FUN_00536a50(*(undefined4 *)(in_ECX + 0x184)), iVar2 != 0)) {
    iVar2 = FUN_005353c0();
    if (iVar2 != 0) {
      FUN_00413a50();
      FUN_005bcaa0(*(undefined4 *)(in_ECX + 0x180));
      FUN_00519850(in_ECX + 0x170);
      local_24 = 0x3f800000;
      FUN_006518b0(local_60);
    }
    uVar4 = 2;
    fVar3 = (float10)FUN_00503f80(2);
    FUN_007a0270((float)fVar3,uVar4);
  }
  FUN_00545fa0();
  return;
}

