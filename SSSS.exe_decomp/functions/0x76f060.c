// rea decompile_all
// name: FUN_0076f060
// address: 0x76f060
// body: available
// range: 0x76f060-0x76f119 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_0076f060(int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  fVar4 = (float10)0;
  if (param_1 == 0) {
    return fVar4;
  }
  if (*(short *)(param_1 + 0x12) != 0) goto LAB_0076f105;
  iVar3 = (int)*(short *)(param_1 + 0x10);
  iVar1 = FUN_0076e970(iVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_0076e980(iVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_0076e990(iVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_0076e9a0(iVar3);
        if (iVar1 != 0) {
          uVar5 = 0x5b;
          uVar6 = 1;
          FUN_005065b0(1,0x5b);
          pfVar2 = (float *)FUN_005068c0(uVar6,uVar5);
          fVar4 = (float10)param_2 * (float10)*pfVar2;
          goto LAB_0076f105;
        }
        iVar1 = FUN_0076e9c0(iVar3);
        if (iVar1 == 0) {
          fVar4 = (float10)(float)fVar4;
          goto LAB_0076f105;
        }
        uVar6 = 0x5c;
      }
      else {
        uVar6 = 0x5a;
      }
    }
    else {
      uVar6 = 0x59;
    }
  }
  else {
    uVar6 = 0x58;
  }
  uVar5 = 1;
  FUN_005065b0(1,uVar6);
  pfVar2 = (float *)FUN_005068c0(uVar5,uVar6);
  fVar4 = (float10)*pfVar2 * (float10)param_2;
LAB_0076f105:
  return (float10)*(float *)(param_1 + 0x18) * (float10)param_2 +
         fVar4 + (float10)(int)*(short *)(param_1 + 0x14);
}

