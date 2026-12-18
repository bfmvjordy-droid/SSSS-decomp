// rea decompile_all
// name: FUN_00780930
// address: 0x780930
// body: available
// range: 0x780930-0x780a61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00780930(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    uVar8 = 0x8a;
    uVar5 = 1;
    FUN_005065b0(1,0x8a);
    pfVar4 = (float *)FUN_005068c0(uVar5,uVar8);
    fVar6 = (float10)FUN_00524530();
    uVar5 = 0x1001;
  }
  else {
    if (param_1 != 1) {
      if (param_1 != 2) {
        return (float10)0;
      }
      FUN_005065b0();
      piVar3 = (int *)FUN_005067e0(1,0x35);
      iVar2 = *piVar3;
      pfVar4 = (float *)FUN_005068c0(1,0x34);
      fVar1 = *pfVar4;
      fVar6 = (float10)fVar1;
      if (*(int *)(in_ECX + 0xd40) < iVar2) {
        pfVar4 = (float *)FUN_005068c0(1,0x33);
        fVar6 = (float10)*pfVar4;
        if (0 < *(int *)(in_ECX + 0xd40)) {
          fVar6 = (float10)FUN_0048db80(*pfVar4,fVar1,(float)*(int *)(in_ECX + 0xd40) / (float)iVar2
                                       );
        }
      }
      fVar7 = (float10)FUN_00524530();
      fVar6 = (float10)FUN_00429570((float)fVar6,0,0x3f800000);
      fVar6 = fVar6 * (float10)(float)fVar7;
      uVar5 = 0xe;
      goto LAB_00780a4c;
    }
    uVar8 = 0xa6;
    uVar5 = 1;
    FUN_005065b0(1,0xa6);
    pfVar4 = (float *)FUN_005068c0(uVar5,uVar8);
    fVar6 = (float10)FUN_00524530();
    uVar5 = 0x1006;
  }
  fVar6 = fVar6 * (float10)*pfVar4;
LAB_00780a4c:
  fVar7 = (float10)FUN_0077f9d0(uVar5);
  return fVar7 * (float10)(float)fVar6;
}

