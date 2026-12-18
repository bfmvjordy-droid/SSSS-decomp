// rea decompile_all
// name: FUN_00b8e7e0
// address: 0xb8e7e0
// body: available
// range: 0xb8e7e0-0xb8e916 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b8e7e0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *in_ECX;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = in_ECX[1] + -1;
  if (-1 < iVar4) {
    puVar3 = (uint *)(*in_ECX + 8 + iVar4 * 0xc);
    do {
      uVar1 = *puVar3;
      puVar3[-1] = 0;
      if (-1 < (int)uVar1) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (puVar3[-2],((uVar1 & 0x3fffffff) + uVar1 * 4) * 4);
      }
      puVar3[-2] = 0;
      *puVar3 = 0x80000000;
      iVar4 = iVar4 + -1;
      puVar3 = puVar3 + -3;
    } while (-1 < iVar4);
  }
  iVar4 = param_1;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  if ((int)(in_ECX[2] & 0x3fffffffU) < param_1) {
    FUN_009afb80(&param_1,&PTR_vftable_01b05524);
  }
  iVar5 = (in_ECX[1] - iVar4) + -1;
  if (-1 < iVar5) {
    puVar3 = (uint *)(*in_ECX + iVar4 * 0xc + 8 + iVar5 * 0xc);
    do {
      uVar1 = *puVar3;
      puVar3[-1] = 0;
      if (-1 < (int)uVar1) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (puVar3[-2],((uVar1 & 0x3fffffff) + uVar1 * 4) * 4);
      }
      puVar3[-2] = 0;
      *puVar3 = 0x80000000;
      iVar5 = iVar5 + -1;
      puVar3 = puVar3 + -3;
    } while (-1 < iVar5);
  }
  iVar5 = iVar4 - in_ECX[1];
  puVar2 = (undefined4 *)(*in_ECX + in_ECX[1] * 0xc);
  if (0 < iVar5) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x80000000;
      }
      puVar2 = puVar2 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  in_ECX[1] = iVar4;
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      *(undefined4 *)(*in_ECX + 4 + iVar5) = 0;
      iVar5 = iVar5 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

