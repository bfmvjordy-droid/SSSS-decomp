// rea decompile_all
// name: FUN_00c69400
// address: 0xc69400
// body: available
// range: 0xc69400-0xc6956c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c69400(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *(int *)(param_3 + 0x8c) = *(int *)(param_3 + 0x8c) + 1;
  fVar5 = (float10)FUN_00c44fb0();
  fVar2 = (float)fVar5;
  fVar6 = (float10)FUN_00c44fc0();
  local_1c = (float)fVar6;
  fVar6 = fVar6 - (float10)fVar2;
  local_18 = (float)fVar6;
  fVar5 = (float10)0;
  if (fVar5 != fVar6) {
    fVar5 = (float10)1 / fVar6;
  }
  iVar4 = *(int *)(param_3 + 0x70);
  local_14 = (float)fVar5;
  *(float *)(iVar4 + 0x50) = fVar2;
  *(float *)(iVar4 + 0x54) = local_1c;
  *(float *)(iVar4 + 0x58) = local_18;
  *(float *)(iVar4 + 0x5c) = local_14;
  local_20 = fVar2;
  if ((param_4 & 1) != 0) {
    iVar4 = 0;
    if (0 < param_2) {
      do {
        iVar3 = *(int *)(param_1 + iVar4 * 4);
        if (*(char *)(iVar3 + 0xe8) != '\x05') {
          fVar5 = (float10)FUN_00c44fb0(iVar3 + 0xf0);
          FUN_00e7f8e0((float)fVar5);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_2);
    }
    FUN_00c97710(&local_20,param_1,param_2,0xe0);
    FUN_00c7f810(*(undefined4 *)(param_3 + 0x70),param_1,param_2);
  }
  if ((param_4 & 2) != 0) {
    FUN_00c67d30(param_1,param_2,param_3);
  }
  if ((param_4 & 4) == 0) {
    if ((param_4 & 1) != 0) {
      (**(code **)(*in_ECX + 0x34))(param_1,param_2,param_3,2);
    }
  }
  else {
    FUN_00c69390(param_1,param_2,*(undefined4 *)(param_3 + 0x70),0);
  }
  piVar1 = (int *)(param_3 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_3 + 0x94) == '\0')) {
    if (*(int *)(param_3 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(param_3 + 0x9c) == 1) && (*(int *)(param_3 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  return;
}

