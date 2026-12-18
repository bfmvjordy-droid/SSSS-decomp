// rea decompile_all
// name: FUN_0077af60
// address: 0x77af60
// body: available
// range: 0x77af60-0x77b0d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0077af60(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int local_8;
  
  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar4 = 0;
  iVar3 = -1;
  if (in_ECX[10] == 0) {
    iVar4 = *in_ECX;
    iVar3 = 0;
  }
  if (in_ECX[0x2a] == 0) {
    iVar4 = in_ECX[1];
    iVar3 = 1;
  }
  if (in_ECX[0x4a] == 0) {
    iVar4 = in_ECX[2];
    iVar3 = 2;
  }
  if (in_ECX[0x6a] == 0) {
    iVar4 = in_ECX[3];
    iVar3 = 3;
  }
  if (in_ECX[0x8a] == 0) {
    iVar4 = in_ECX[4];
    iVar3 = 4;
  }
  if (in_ECX[0xaa] == 0) {
    iVar4 = in_ECX[5];
    iVar3 = 5;
  }
  if (in_ECX[0xca] == 0) {
    iVar4 = in_ECX[6];
    iVar3 = 6;
  }
  if (in_ECX[0xea] == 0) {
    iVar4 = in_ECX[7];
    iVar3 = 7;
  }
  if (in_ECX[0x10a] == 0) {
    iVar4 = in_ECX[8];
    iVar3 = 8;
  }
  if (in_ECX[0x12a] == 0) {
    iVar4 = in_ECX[9];
    iVar3 = 9;
  }
  if (iVar4 != 0) {
    local_8 = 0x20;
    if ((0 < (int)param_2) && (local_8 = (int)param_2, 0x20 < (int)param_2)) {
      local_8 = 0x20;
    }
    if (0 < local_8) {
      param_2 = in_ECX + iVar3 * 0x20 + 10;
      do {
        iVar4 = FUN_00432760(0,0xffffffff,0,0);
        *param_2 = iVar4;
        FUN_004319d0(param_1);
        param_2 = param_2 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    param_2 = (int *)FUN_0077aa10();
    if (0 < (int)param_2) {
      param_1 = in_ECX + iVar3 * 0x20 + 10;
      do {
        uVar1 = FUN_0077adc0();
        piVar2 = (int *)FUN_0077ab10(uVar1);
        FUN_004139c0(piVar2,0xc);
        iVar4 = *param_1;
        param_1 = param_1 + 1;
        param_2 = (int *)((int)param_2 + -1);
        *piVar2 = iVar4;
        piVar2[2] = iVar3;
      } while (param_2 != (int *)0x0);
    }
    FUN_0077aeb0();
  }
  return iVar3;
}

