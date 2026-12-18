// rea decompile_all
// name: FUN_0076f1a0
// address: 0x76f1a0
// body: available
// range: 0x76f1a0-0x76f313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0076f1a0(float *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  uint local_8;
  
  if (param_1 != (float *)0x0) {
    *param_1 = 0.0;
  }
  if (*(int *)(in_ECX + 0xc40) == 0) {
    return 0;
  }
  local_8 = 0;
  fVar5 = (float10)FUN_0076ea00();
  param_3 = (float)fVar5;
  bVar2 = 0;
  if (param_5 == 0) {
    FUN_0076e960();
  }
  uVar3 = FUN_0076e950();
  do {
    if (uVar3 == 0) {
      fVar5 = (float10)param_3;
LAB_0076f2c4:
      if ((param_1 == (float *)0x0) || (local_8 == 0)) {
        return -(uint)bVar2 & local_8;
      }
      *param_1 = (float)fVar5;
      return -(uint)bVar2 & local_8;
    }
    if ((param_2 == *(short *)(uVar3 + 0x10)) &&
       ((0x7fff < *(ushort *)(uVar3 + 0x24) ||
        (iVar4 = FUN_005151e0(), iVar4 == *(short *)(uVar3 + 0x24))))) {
      if (param_6 != 0) {
        fVar5 = (float10)0;
        bVar2 = 1;
        local_8 = uVar3;
        goto LAB_0076f2c4;
      }
      uVar1 = *(uint *)(uVar3 + 0x20);
      if (((((uVar1 & 3) == 0) || (((uVar1 & 1) != 0 && (param_4 != 0)))) ||
          (((uVar1 & 2) != 0 && (param_4 == 0)))) &&
         ((((uVar1 & 0xc) == 0 || (((uVar1 & 4) != 0 && (iVar4 = FUN_00514060(), iVar4 != 0)))) ||
          (((*(byte *)(uVar3 + 0x20) & 8) != 0 && (iVar4 = FUN_00514060(), iVar4 == 0)))))) {
        fVar6 = (float10)FUN_00780a70(uVar3,param_4,1);
        fVar7 = (float10)FUN_0076e9f0();
        fVar5 = (float10)(float)fVar6;
        if ((!NAN(fVar5) && !NAN(fVar7)) && fVar5 < fVar7 != (fVar5 == fVar7)) {
          bVar2 = 1;
          local_8 = uVar3;
          goto LAB_0076f2c4;
        }
        if (fVar5 < (float10)param_3) {
          param_3 = (float)fVar6;
          local_8 = uVar3;
        }
      }
    }
    uVar3 = FUN_0076e950();
  } while( true );
}

