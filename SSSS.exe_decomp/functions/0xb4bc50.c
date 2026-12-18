// rea decompile_all
// name: FUN_00b4bc50
// address: 0xb4bc50
// body: available
// range: 0xb4bc50-0xb4bd86 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b4bc50(int param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  uint *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = in_ECX[1] + -1;
  if (-1 < iVar3) {
    puVar2 = (uint *)(*in_ECX + 8 + iVar3 * 0xc);
    do {
      puVar2[-1] = 0;
      if (-1 < (int)*puVar2) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar2[-2],(*puVar2 & 0x3fffffff) * 0xc);
      }
      puVar2[-2] = 0;
      *puVar2 = 0x80000000;
      iVar3 = iVar3 + -1;
      puVar2 = puVar2 + -3;
    } while (-1 < iVar3);
  }
  iVar3 = param_1;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  if ((int)(in_ECX[2] & 0x3fffffffU) < param_1) {
    FUN_009afb80(&param_1,&PTR_vftable_01b05524);
  }
  iVar4 = (in_ECX[1] - iVar3) + -1;
  if (-1 < iVar4) {
    puVar2 = (uint *)(*in_ECX + iVar3 * 0xc + 8 + iVar4 * 0xc);
    do {
      puVar2[-1] = 0;
      if (-1 < (int)*puVar2) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar2[-2],(*puVar2 & 0x3fffffff) * 0xc);
      }
      puVar2[-2] = 0;
      *puVar2 = 0x80000000;
      iVar4 = iVar4 + -1;
      puVar2 = puVar2 + -3;
    } while (-1 < iVar4);
  }
  iVar4 = iVar3 - in_ECX[1];
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0xc);
  if (0 < iVar4) {
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0x80000000;
      }
      puVar1 = puVar1 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  in_ECX[1] = iVar3;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      *(undefined4 *)(*in_ECX + 4 + iVar4) = 0;
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

