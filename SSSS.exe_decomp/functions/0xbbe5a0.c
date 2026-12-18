// rea decompile_all
// name: FUN_00bbe5a0
// address: 0xbbe5a0
// body: available
// range: 0xbbe5a0-0xbbe696 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbe5a0(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))(param_1,param_2,param_3);
  iVar5 = 0;
  if (3 < param_2) {
    iVar4 = (param_2 - 4U >> 2) + 1;
    iVar5 = iVar4 * 4;
    pfVar3 = (float *)(param_3 + 0x18);
    do {
      iVar4 = iVar4 + -1;
      fVar1 = *(float *)(in_ECX + 0x24);
      fVar2 = *(float *)(in_ECX + 0x28);
      pfVar3[-6] = *(float *)(in_ECX + 0x20) + pfVar3[-6];
      pfVar3[-5] = fVar1 + pfVar3[-5];
      pfVar3[-4] = fVar2 + pfVar3[-4];
      fVar1 = *(float *)(in_ECX + 0x24);
      fVar2 = *(float *)(in_ECX + 0x28);
      pfVar3[-2] = *(float *)(in_ECX + 0x20) + pfVar3[-2];
      pfVar3[-1] = pfVar3[-1] + fVar1;
      *pfVar3 = *pfVar3 + fVar2;
      fVar1 = *(float *)(in_ECX + 0x24);
      fVar2 = *(float *)(in_ECX + 0x28);
      pfVar3[2] = *(float *)(in_ECX + 0x20) + pfVar3[2];
      pfVar3[3] = pfVar3[3] + fVar1;
      pfVar3[4] = fVar2 + pfVar3[4];
      fVar1 = *(float *)(in_ECX + 0x24);
      fVar2 = *(float *)(in_ECX + 0x28);
      pfVar3[6] = *(float *)(in_ECX + 0x20) + pfVar3[6];
      pfVar3[7] = fVar1 + pfVar3[7];
      pfVar3[8] = fVar2 + pfVar3[8];
      pfVar3 = pfVar3 + 0x10;
    } while (iVar4 != 0);
  }
  if (iVar5 < param_2) {
    param_2 = param_2 - iVar5;
    pfVar3 = (float *)(param_3 + 8 + iVar5 * 0x10);
    do {
      param_2 = param_2 + -1;
      fVar1 = *(float *)(in_ECX + 0x24);
      fVar2 = *(float *)(in_ECX + 0x28);
      pfVar3[-2] = pfVar3[-2] + *(float *)(in_ECX + 0x20);
      pfVar3[-1] = pfVar3[-1] + fVar1;
      *pfVar3 = fVar2 + *pfVar3;
      pfVar3[1] = pfVar3[1];
      pfVar3 = pfVar3 + 4;
    } while (param_2 != 0);
  }
  return;
}

