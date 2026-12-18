// rea decompile_all
// name: FUN_006e80a0
// address: 0x6e80a0
// body: available
// range: 0x6e80a0-0x6e82fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e80a0(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_00607c90();
  if (param_1 < 2) {
    uVar1 = FUN_006dcc00(0);
    FUN_00726530(uVar1);
    uVar1 = FUN_006dcc00(0);
    FUN_00726340(0,uVar1);
    uVar1 = FUN_006dcc00(1);
    FUN_00726340(1,uVar1);
    uVar1 = FUN_006dcc00(2);
    FUN_00726340(2,uVar1);
    uVar1 = FUN_006dcc00(3);
    FUN_00726340(3,uVar1);
    uVar1 = FUN_006dcc00(4);
    FUN_00726340(4,uVar1);
    uVar1 = FUN_006dcc00(5);
    FUN_00726340(5,uVar1);
    uVar1 = FUN_006dcc00(0xb);
    FUN_00726340(6,uVar1);
    FUN_007296e0();
    uVar2 = FUN_00727c30();
    uVar3 = FUN_007254d0(0);
    if (uVar2 <= uVar3) {
      uVar5 = 0;
      uVar1 = 0x17a;
      FUN_007296e0(0x17a,0);
      FUN_007289a0(uVar1,uVar5);
    }
    FUN_007296e0();
    uVar2 = FUN_00727c30();
    uVar3 = FUN_007254d0(1);
    if (uVar2 <= uVar3) {
      uVar5 = 0;
      uVar1 = 0x17b;
      FUN_007296e0(0x17b,0);
      FUN_007289a0(uVar1,uVar5);
    }
    FUN_007296e0();
    uVar2 = FUN_00727c30();
    uVar3 = FUN_007254d0(2);
    if (uVar2 <= uVar3) {
      uVar5 = 0;
      uVar1 = 0x17c;
      FUN_007296e0(0x17c,0);
      FUN_007289a0(uVar1,uVar5);
    }
    FUN_007296e0();
    uVar2 = FUN_00727c30();
    uVar3 = FUN_007254d0(3);
    if (uVar2 <= uVar3) {
      uVar5 = 0;
      uVar1 = 0x17d;
      FUN_007296e0(0x17d,0);
      FUN_007289a0(uVar1,uVar5);
    }
    FUN_007296e0();
    uVar2 = FUN_00727c30();
    uVar3 = FUN_007254d0(4);
    if (uVar2 <= uVar3) {
      uVar5 = 0;
      uVar1 = 0x17e;
      FUN_007296e0(0x17e,0);
      FUN_007289a0(uVar1,uVar5);
    }
    FUN_007296e0();
    uVar2 = FUN_00727c30();
    uVar3 = FUN_007254d0(5);
    if (uVar2 <= uVar3) {
      uVar5 = 0;
      uVar1 = 0x17f;
      FUN_007296e0(0x17f,0);
      FUN_007289a0(uVar1,uVar5);
    }
    iVar4 = FUN_007254d0(3);
    if (iVar4 != 0) {
      iVar4 = FUN_006dcc00(3);
      if (iVar4 != 0) {
        iVar4 = FUN_00518cc0(param_1);
        if (iVar4 != 0) {
          iVar4 = FUN_005644c0();
          if (iVar4 == 0) {
            uVar1 = FUN_00526ea0();
            uVar1 = FUN_00526e90(uVar1);
            iVar4 = FUN_00723330(uVar1);
            if (iVar4 != 0) {
              uVar1 = FUN_005644b0();
              uVar1 = FUN_00526ea0(uVar1);
              uVar1 = FUN_00526e90(uVar1);
              iVar4 = FUN_00504c10(uVar1);
              iVar4 = iVar4 + 0x180;
              uVar1 = 0;
              FUN_007296e0(iVar4,0);
              FUN_007289a0(iVar4,uVar1);
            }
          }
        }
      }
    }
  }
  return;
}

