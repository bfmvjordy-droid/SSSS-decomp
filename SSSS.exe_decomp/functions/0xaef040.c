// rea decompile_all
// name: FUN_00aef040
// address: 0xaef040
// body: available
// range: 0xaef040-0xaef105 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aef040(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *in_ECX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_3;
  iVar3 = in_ECX[1] + param_3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar3) {
    FUN_009afb80(&param_3,param_1);
  }
  iVar5 = in_ECX[1] * 0x40 + *in_ECX;
  if (0 < iVar4) {
    puVar2 = (undefined4 *)(param_2 + 0x30);
    puVar1 = (undefined4 *)(iVar5 + 0x10);
    param_2 = param_2 - iVar5;
    do {
      puVar1[-4] = puVar2[-0xc];
      puVar1[-3] = puVar2[-0xb];
      puVar1[-2] = puVar2[-10];
      puVar1[-1] = puVar2[-9];
      *puVar1 = *(undefined4 *)(param_2 + (int)puVar1);
      puVar1[1] = *(undefined4 *)(param_2 + 4 + (int)puVar1);
      puVar1[2] = *(undefined4 *)(param_2 + 8 + (int)puVar1);
      puVar1[3] = *(undefined4 *)(param_2 + 0xc + (int)puVar1);
      puVar1[4] = puVar2[-4];
      puVar1[5] = puVar2[-3];
      puVar1[6] = puVar2[-2];
      puVar1[7] = puVar2[-1];
      puVar1[8] = *puVar2;
      puVar1[9] = puVar2[1];
      puVar1[10] = puVar2[2];
      puVar1[0xb] = puVar2[3];
      puVar2 = puVar2 + 0x10;
      puVar1 = puVar1 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  in_ECX[1] = iVar3;
  return;
}

