// rea decompile_all
// name: FUN_006e1c20
// address: 0x6e1c20
// body: available
// range: 0x6e1c20-0x6e1d3c inclusive
// range: 0x6e1d40-0x6e1d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e1c20(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_00607c90();
  uVar5 = 0;
  uVar4 = 0;
  FUN_00528170(0,0);
  FUN_0079e960(uVar4,uVar5);
  FUN_00745290();
  FUN_00745120();
  FUN_0056bcd0();
  FUN_00559300(0);
  FUN_005593d0(0);
  FUN_0051d630(0x18,1);
  FUN_0051d630(0x29,1);
  iVar1 = FUN_00528170();
  if (iVar1 != 0) {
    uVar4 = FUN_005353d0();
    uVar5 = FUN_00535460();
    FUN_00536a50(uVar5);
    FUN_005353c0(uVar4);
    FUN_006538a0(uVar4);
  }
  iVar1 = 0;
  do {
    FUN_00518cc0(iVar1);
    FUN_0053b000();
    FUN_00780190();
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x40490fdb;
    }
    FUN_0078b130(1,&DAT_011acd80 + iVar1 * 0x10,uVar4);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  *(undefined4 *)(in_ECX + 0x33e0) = 0;
  *(undefined4 *)(in_ECX + 0x33dc) = 0;
  if (param_1 == 0) {
    *(int *)(in_ECX + 0x33d8) = *(int *)(in_ECX + 0x33d8) + 1;
    uVar3 = 0;
    piVar2 = &DAT_011ac97c;
    do {
      if (piVar2[-7] == *(int *)(in_ECX + 0x33d4)) {
        uVar3 = uVar3 + 1;
      }
      if (*piVar2 == *(int *)(in_ECX + 0x33d4)) {
        uVar3 = uVar3 + 1;
      }
      piVar2 = piVar2 + 0xe;
    } while ((int)piVar2 < 0x11acc54);
    if (uVar3 <= *(uint *)(in_ECX + 0x33d8)) {
      uVar4 = 0x12;
      goto LAB_006e1d5b;
    }
  }
  uVar4 = 0xc;
LAB_006e1d5b:
  FUN_006dccd0(uVar4);
  FUN_006dadb0(0);
  return;
}

