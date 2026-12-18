// rea decompile_all
// name: FUN_00e421a0
// address: 0xe421a0
// body: available
// range: 0xe421a0-0xe4225b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e421a0(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  
  if (in_ECX[2] < in_ECX[1] * 2) {
    FUN_00e42ed0(&param_1,param_1,in_ECX[2] * 2 + 2);
  }
  iVar2 = *in_ECX;
  uVar6 = (param_2 >> 4) * -0x61c8864f & in_ECX[2];
  iVar4 = uVar6 * 0x18;
  iVar3 = *(int *)(iVar2 + iVar4);
  iVar5 = 1;
  do {
    if (iVar3 == -1) {
LAB_00e4221d:
      in_ECX[1] = in_ECX[1] + iVar5;
      iVar3 = uVar6 * 0x18;
      *(uint *)(iVar2 + iVar3) = param_2;
      *(int *)(iVar2 + 4 + iVar3) = param_3;
      puVar1 = (undefined4 *)(iVar3 + 8 + *in_ECX);
      *puVar1 = param_4;
      puVar1[1] = param_5;
      puVar1[2] = param_6;
      puVar1[3] = param_7;
      return;
    }
    if ((*(uint *)(iVar2 + iVar4) == param_2) && (*(int *)(iVar2 + 4 + iVar4) == param_3)) {
      iVar5 = 0;
      goto LAB_00e4221d;
    }
    uVar6 = uVar6 + 1 & in_ECX[2];
    iVar4 = uVar6 * 0x18;
    iVar3 = *(int *)(iVar4 + iVar2);
  } while( true );
}

