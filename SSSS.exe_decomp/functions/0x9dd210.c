// rea decompile_all
// name: FUN_009dd210
// address: 0x9dd210
// body: available
// range: 0x9dd210-0x9dd2c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009dd210(char *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  char *pcVar4;
  uint uVar5;
  
  cVar3 = *param_1;
  uVar1 = 0;
  if (cVar3 != '\0') {
    pcVar4 = param_1;
    do {
      iVar2 = (int)cVar3;
      cVar3 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      uVar1 = iVar2 + uVar1 * 0x1f;
    } while (cVar3 != '\0');
  }
  uVar1 = uVar1 & 0x7fffffff;
  if (in_ECX[2] < in_ECX[1] * 2) {
    FUN_009dd790(in_ECX[2] * 2 + 2);
  }
  uVar5 = in_ECX[2] & uVar1;
  iVar2 = uVar5 * 0xc;
  if (*(int *)(iVar2 + *in_ECX) != -1) {
    do {
      if ((*(uint *)(iVar2 + *in_ECX) == uVar1) &&
         (iVar2 = FUN_009ce570(param_1,*(undefined4 *)(iVar2 + 4 + *in_ECX)), iVar2 == 0))
      goto LAB_009dd29f;
      uVar5 = uVar5 + 1 & in_ECX[2];
      iVar2 = uVar5 * 0xc;
    } while (*(int *)(iVar2 + *in_ECX) != -1);
  }
  in_ECX[1] = in_ECX[1] + 1;
LAB_009dd29f:
  iVar2 = uVar5 * 0xc;
  *(uint *)(iVar2 + *in_ECX) = uVar1;
  *(char **)(iVar2 + 4 + *in_ECX) = param_1;
  *(undefined4 *)(iVar2 + 8 + *in_ECX) = param_2;
  return;
}

