// rea decompile_all
// name: FUN_00ecc820
// address: 0xecc820
// body: available
// range: 0xecc820-0xecc998 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00ecc820(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_10;
  undefined1 local_4 [4];
  
  piVar1 = in_ECX + 1;
  *piVar1 = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  *in_ECX = *param_1;
  iVar5 = in_ECX[2];
  iVar2 = param_1[2];
  local_10 = iVar5;
  if (iVar2 <= iVar5) {
    local_10 = iVar2;
  }
  if ((int)(in_ECX[3] & 0x3fffffff) < iVar2) {
    iVar4 = (in_ECX[3] & 0x3fffffff) * 2;
    if (iVar4 <= iVar2) {
      iVar4 = iVar2;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,iVar4,0x28);
  }
  iVar5 = (iVar5 - iVar2) + -1;
  if (-1 < iVar5) {
    piVar6 = (int *)(*piVar1 + iVar2 * 0x28 + 0x18 + iVar5 * 0x28);
    do {
      piVar6[-1] = 0;
      if (-1 < *piVar6) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar6[-2],*piVar6 * 4);
      }
      piVar6[-2] = 0;
      *piVar6 = -0x80000000;
      piVar6[-4] = 0;
      if (-1 < piVar6[-3]) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar6[-5],(piVar6[-3] & 0x3fffffffU) * 0x18);
      }
      piVar6[-5] = 0;
      piVar6[-3] = -0x80000000;
      iVar5 = iVar5 + -1;
      piVar6 = piVar6 + -10;
    } while (-1 < iVar5);
  }
  iVar5 = *piVar1;
  if (0 < local_10) {
    iVar3 = param_1[1] - iVar5;
    iVar4 = local_10;
    do {
      FUN_00ec6600(iVar3 + iVar5);
      iVar5 = iVar5 + 0x28;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = *piVar1 + local_10 * 0x28;
  iVar5 = iVar2 - local_10;
  if (0 < iVar5) {
    iVar3 = (param_1[1] + local_10 * 0x28) - iVar4;
    do {
      if (iVar4 != 0) {
        FUN_00ec8600(iVar3 + iVar4);
      }
      iVar4 = iVar4 + 0x28;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  in_ECX[2] = iVar2;
  return in_ECX;
}

