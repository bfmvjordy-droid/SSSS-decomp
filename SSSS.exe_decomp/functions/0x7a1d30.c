// rea decompile_all
// name: FUN_007a1d30
// address: 0x7a1d30
// body: available
// range: 0x7a1d30-0x7a1e4c inclusive
// range: 0x7a1e50-0x7a1ec2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a1d30(float *param_1)

{
  float *in_ECX;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_10;
  int local_8;
  
  *in_ECX = *param_1 + *in_ECX;
  in_ECX[1] = (float)((int)in_ECX[1] + (int)param_1[1]);
  in_ECX[2] = (float)((int)in_ECX[2] + (int)param_1[2]);
  in_ECX[3] = (float)((int)in_ECX[3] + (int)param_1[3]);
  in_ECX[4] = (float)((int)in_ECX[4] + (int)param_1[4]);
  in_ECX[5] = (float)((int)in_ECX[5] + (int)param_1[5]);
  in_ECX[6] = (float)((int)in_ECX[6] + (int)param_1[6]);
  iVar6 = (int)param_1 - (int)in_ECX;
  local_10 = 2;
  pfVar1 = param_1 + 0x65;
  pfVar3 = in_ECX;
  do {
    pfVar4 = pfVar3 + 99;
    piVar7 = (int *)((int)pfVar3 + iVar6 + 0x20);
    pfVar2 = pfVar3 + 7;
    local_8 = 0x17;
    do {
      *pfVar2 = (float)((int)*pfVar2 + *(int *)(iVar6 + (int)pfVar2));
      pfVar2[0x2e] = (float)((int)pfVar2[0x2e] + piVar7[0x2d]);
      pfVar2[1] = (float)((int)pfVar2[1] + *piVar7);
      pfVar2[0x2f] = (float)((int)pfVar2[0x2f] + piVar7[0x2e]);
      pfVar2 = pfVar2 + 2;
      piVar7 = piVar7 + 2;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    *pfVar4 = (float)((int)*pfVar4 + *(int *)((int)pfVar4 + iVar6));
    pfVar3[100] = pfVar1[-1] + pfVar3[100];
    pfVar3[0x65] = pfVar3[0x65] + *pfVar1;
    pfVar3[0x66] = pfVar1[1] + pfVar3[0x66];
    pfVar3[0x67] = (float)((int)pfVar3[0x67] + (int)pfVar1[2]);
    pfVar3[0x68] = (float)((int)pfVar3[0x68] + (int)pfVar1[3]);
    pfVar3[0x69] = (float)((uint)pfVar3[0x69] | (uint)pfVar1[4]);
    local_10 = local_10 + -1;
    pfVar1 = pfVar1 + 99;
    pfVar3 = pfVar4;
  } while (local_10 != 0);
  pfVar1 = param_1 + 0xce;
  pfVar3 = in_ECX + 0xcd;
  iVar5 = 0x17;
  do {
    *pfVar3 = (float)((int)*pfVar3 + *(int *)((int)pfVar3 + iVar6));
    pfVar3[0x2e] = (float)((int)pfVar3[0x2e] + (int)pfVar1[0x2d]);
    pfVar3[1] = (float)((int)pfVar3[1] + (int)*pfVar1);
    pfVar3[0x2f] = (float)((int)pfVar3[0x2f] + (int)pfVar1[0x2e]);
    pfVar3 = pfVar3 + 2;
    pfVar1 = pfVar1 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  in_ECX[0x129] = (float)((int)in_ECX[0x129] + (int)param_1[0x129]);
  in_ECX[0x12a] = (float)((int)in_ECX[0x12a] + (int)param_1[0x12a]);
  in_ECX[299] = (float)((int)in_ECX[299] + (int)param_1[299]);
  in_ECX[300] = (float)((int)in_ECX[300] + (int)param_1[300]);
  in_ECX[0x12d] = (float)((int)in_ECX[0x12d] + (int)param_1[0x12d]);
  return;
}

