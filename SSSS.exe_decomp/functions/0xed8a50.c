// rea decompile_all
// name: FUN_00ed8a50
// address: 0xed8a50
// body: available
// range: 0xed8a50-0xed8bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed8a50(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  int local_20;
  
  local_20 = 0;
  pfVar4 = (float *)&DAT_0246fa54;
  do {
    fVar7 = (float10)3.1415927;
    fVar5 = (float10)0;
    fVar6 = (float10)local_20 * (float10)(float)0x3e567750 - fVar7;
    if (fVar5 <= fVar6) {
      fVar5 = (float10)fcos(fVar6);
      pfVar4[-1] = (float)fVar5;
      fVar5 = (float10)fsin(fVar6);
      *pfVar4 = (float)fVar5;
      fVar6 = fVar6 + (float10)param_1;
      fVar1 = (float)fVar6;
      fVar2 = (float)fVar6;
      fVar3 = (float)fVar7;
      if (fVar2 <= (float)fVar7) {
        fVar3 = fVar2;
      }
      fVar5 = (float10)fcos((float10)fVar3);
      pfVar4[1] = (float)fVar5;
      fVar5 = (float10)3.1415927 - (float10)param_2;
      if (fVar5 <= (float10)fVar1) {
        fVar2 = (float)(float10)3.1415927;
        if (fVar1 <= fVar2) {
          fVar2 = fVar1;
        }
        fVar5 = (float10)fcos((float10)fVar2);
        pfVar4[2] = (float)fVar5;
      }
      else {
        fVar5 = (float10)fcos(fVar5);
        pfVar4[2] = (float)fVar5;
      }
      pfVar4[3] = -1.0;
      pfVar4[4] = 0.0;
    }
    else {
      fVar8 = (fVar7 - ABS(fVar6)) - (float10)param_1;
      fVar1 = (float)fVar8;
      pfVar4[-1] = 1.0;
      *pfVar4 = (float)fVar5;
      if (fVar8 <= (float10)param_2) {
        fVar2 = (float)fVar5;
        if ((float)fVar5 < fVar1) {
          fVar2 = fVar1;
        }
        fVar5 = (float10)fcos((float10)fVar2);
        pfVar4[1] = (float)fVar5;
      }
      else {
        fVar5 = (float10)fcos((float10)param_2);
        pfVar4[1] = (float)fVar5;
      }
      fVar2 = 0.0;
      if (0.0 < fVar1) {
        fVar2 = fVar1;
      }
      fVar5 = (float10)fcos((float10)fVar2);
      pfVar4[2] = (float)fVar5;
      fVar5 = (float10)(float)(fVar7 - ABS(fVar6));
      fVar6 = (float10)fcos(fVar5);
      pfVar4[3] = (float)fVar6;
      fVar5 = (float10)fsin(fVar5);
      pfVar4[4] = (float)fVar5;
    }
    local_20 = local_20 + 1;
    pfVar4 = pfVar4 + 6;
  } while ((int)pfVar4 < 0x246fd3c);
  return;
}

