// rea decompile_all
// name: FUN_00870ad0
// address: 0x870ad0
// body: available
// range: 0x870ad0-0x870c98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00870ad0(undefined4 param_1,char param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = FUN_0080c120();
  piVar1 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar1);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  piVar1 = *(int **)(local_8 + 0x20);
  pfVar4 = (float *)FUN_0082b350();
  (**(code **)(*piVar1 + 0x40))(*(undefined4 *)(local_8 + 0xcc),in_ECX + 0x1a8);
  local_10 = *(float *)(in_ECX + 0x1a4) * 0.5;
  *pfVar4 = local_10;
  fVar5 = (float10)FUN_00870a40(param_1,0xffffffff);
  local_14 = (float)((float10)1 / fVar5);
  local_c = 1.5707964;
  if ((char)param_1 != '\0') {
    local_c = 2.0;
  }
  pfVar4[1] = local_14 / local_c;
  FUN_0086af00(&local_18,param_1);
  pfVar4[2] = local_18;
  pfVar4[3] = local_14;
  fVar2 = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  if (param_2 != '\0') {
    if (*(char *)(in_ECX + 0x310) != '\0') {
      fVar2 = *(float *)(in_ECX + 0x314) + *(float *)(in_ECX + 0x314);
    }
    local_18 = fVar2 * 0.001;
    local_14 = fVar2 * -0.001;
  }
  pfVar4[4] = local_10;
  pfVar4[5] = local_10;
  pfVar4[6] = local_18;
  pfVar4[7] = local_14;
  if (*(char *)(in_ECX + 0x111) != '\0') {
    fVar2 = *(float *)(*(int *)(in_ECX + 0x32c) + 0x78) * 0.5;
    fVar3 = fVar2 * 1.5;
    fVar2 = 1.0 / (fVar2 - fVar3);
    pfVar4[10] = fVar2;
    pfVar4[0xb] = 0.0 - fVar2 * fVar3;
  }
  (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(local_8 + 0xf0),pfVar4,4);
  return;
}

