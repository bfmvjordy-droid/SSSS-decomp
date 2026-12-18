// rea decompile_all
// name: FUN_00929770
// address: 0x929770
// body: available
// range: 0x929770-0x9297cc inclusive
// range: 0x9297d0-0x9298a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00929770(float *param_1,float *param_2,int *param_3,int *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  float *local_c;
  uint local_8;
  
  local_c = param_2;
  local_14 = 1;
  local_8 = 0x40;
  local_18 = 7;
  pfVar2 = param_1;
  do {
    if (0 < local_14) {
      pfVar4 = local_c;
      local_10 = local_14;
      pfVar6 = local_c;
      do {
        pfVar6 = pfVar6 + local_8;
        iVar8 = 0;
        if (3 < local_8) {
          iVar7 = (local_8 - 4 >> 2) + 1;
          iVar8 = iVar7 * 4;
          pfVar1 = pfVar2;
          pfVar3 = pfVar4;
          pfVar5 = pfVar6;
          do {
            pfVar4 = pfVar3 + 4;
            pfVar6 = pfVar5 + 4;
            *pfVar3 = pfVar1[1] + *pfVar1;
            pfVar2 = pfVar1 + 8;
            iVar7 = iVar7 + -1;
            *pfVar5 = *pfVar1 - pfVar1[1];
            pfVar3[1] = pfVar1[3] + pfVar1[2];
            pfVar5[1] = pfVar1[2] - pfVar1[3];
            pfVar3[2] = pfVar1[5] + pfVar1[4];
            pfVar5[2] = pfVar1[4] - pfVar1[5];
            pfVar3[3] = pfVar1[7] + pfVar1[6];
            pfVar5[3] = pfVar1[6] - pfVar1[7];
            pfVar1 = pfVar2;
            pfVar3 = pfVar4;
            pfVar5 = pfVar6;
          } while (iVar7 != 0);
        }
        if (iVar8 < (int)local_8) {
          iVar8 = local_8 - iVar8;
          pfVar1 = pfVar2;
          pfVar3 = pfVar4;
          pfVar5 = pfVar6;
          do {
            pfVar2 = pfVar1 + 2;
            pfVar4 = pfVar3 + 1;
            pfVar6 = pfVar5 + 1;
            iVar8 = iVar8 + -1;
            *pfVar3 = pfVar1[1] + *pfVar1;
            *pfVar5 = *pfVar1 - pfVar1[1];
            pfVar1 = pfVar2;
            pfVar3 = pfVar4;
            pfVar5 = pfVar6;
          } while (iVar8 != 0);
        }
        pfVar4 = pfVar4 + local_8;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    local_14 = local_14 * 2;
    local_8 = (int)local_8 >> 1;
    local_18 = local_18 + -1;
    pfVar6 = pfVar2 + -0x80;
    pfVar2 = local_c;
    local_c = pfVar6;
  } while (local_18 != 0);
  *param_3 = (int)param_2;
  *param_4 = (int)param_1;
  return;
}

