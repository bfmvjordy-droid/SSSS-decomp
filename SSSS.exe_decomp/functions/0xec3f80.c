// rea decompile_all
// name: FUN_00ec3f80
// address: 0xec3f80
// body: available
// range: 0xec3f80-0xec40ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00ec3f80(float param_1,float *param_2,int *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float *in_ECX;
  float fVar6;
  int local_c;
  int local_8;
  int *local_4;
  
  local_8 = 0;
  local_c = 0;
  local_4 = (int *)((int)param_1 + 0x18);
  do {
    piVar3 = (int *)*local_4;
    pfVar4 = (float *)piVar3[3];
    fVar6 = pfVar4[0x11];
    if (fVar6 == 0.0) {
      pfVar5 = (float *)pfVar4[4];
      fVar6 = 1.4013e-45;
      fVar1 = *pfVar4 * (*param_2 - *pfVar5) + pfVar4[1] * (param_2[1] - pfVar5[1]) +
              pfVar4[2] * (param_2[2] - pfVar5[2]);
      if (fVar1 <= *in_ECX) {
        if (fVar1 + 1e-07 <= *in_ECX) {
          fVar6 = 2.8026e-45;
        }
        else {
          *in_ECX = fVar1 + 1e-07;
          fVar6 = 2.8026e-45;
        }
      }
      else if (fVar1 < in_ECX[1]) {
        in_ECX[1] = fVar1;
      }
      fVar1 = in_ECX[1];
      fVar2 = *in_ECX;
      if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
        fVar6 = 5.60519e-45;
      }
      pfVar4[0x11] = fVar6;
      if (fVar6 != 1.4013e-45) {
        if (fVar6 != 5.60519e-45) goto LAB_00ec405a;
        local_8 = 2;
        goto LAB_00ec4091;
      }
      local_8 = FUN_00ec3f80(pfVar4,param_2,param_3,param_4);
      if (local_8 == 2) goto LAB_00ec4091;
    }
    else {
LAB_00ec405a:
      if (fVar6 == 2.8026e-45) {
        *(int **)(*piVar3 + 0x30) = piVar3;
        *param_3 = *param_3 + 1;
        *param_4 = (int)piVar3;
      }
    }
    local_4 = local_4 + 4;
    local_c = local_c + 1;
    if (2 < local_c) {
LAB_00ec4091:
      *(undefined4 *)((int)param_1 + 0x40) = 0x7f7fffee;
      if ((int)in_ECX[3] < 100) {
        in_ECX[(int)in_ECX[3] + 0x378] = param_1;
        in_ECX[3] = (float)((int)in_ECX[3] + 1);
        return local_8;
      }
      return 2;
    }
  } while( true );
}

