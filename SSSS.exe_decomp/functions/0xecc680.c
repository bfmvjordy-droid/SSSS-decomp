// rea decompile_all
// name: FUN_00ecc680
// address: 0xecc680
// body: available
// range: 0xecc680-0xecc7f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00ecc680(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  undefined1 local_4 [4];
  
  *in_ECX = *param_1;
  iVar3 = in_ECX[2];
  iVar1 = param_1[2];
  local_8 = iVar3;
  if (iVar1 <= iVar3) {
    local_8 = iVar1;
  }
  if ((int)(in_ECX[3] & 0x3fffffff) < iVar1) {
    iVar2 = (in_ECX[3] & 0x3fffffff) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,in_ECX + 1,iVar2,0x28);
  }
  iVar3 = (iVar3 - iVar1) + -1;
  if (-1 < iVar3) {
    piVar4 = (int *)(in_ECX[1] + iVar1 * 0x28 + 0x18 + iVar3 * 0x28);
    do {
      piVar4[-1] = 0;
      if (-1 < *piVar4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar4[-2],*piVar4 * 4);
      }
      piVar4[-2] = 0;
      *piVar4 = -0x80000000;
      piVar4[-4] = 0;
      if (-1 < piVar4[-3]) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar4[-5],(piVar4[-3] & 0x3fffffffU) * 0x18);
      }
      piVar4[-5] = 0;
      piVar4[-3] = -0x80000000;
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -10;
    } while (-1 < iVar3);
  }
  iVar3 = in_ECX[1];
  if (0 < local_8) {
    iVar5 = param_1[1] - iVar3;
    iVar2 = local_8;
    do {
      FUN_00ec6600(iVar5 + iVar3);
      iVar3 = iVar3 + 0x28;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = in_ECX[1] + local_8 * 0x28;
  iVar3 = iVar1 - local_8;
  if (iVar3 < 1) {
    in_ECX[2] = iVar1;
    return in_ECX;
  }
  iVar5 = (param_1[1] + local_8 * 0x28) - iVar2;
  do {
    if (iVar2 != 0) {
      FUN_00ec8600(iVar5 + iVar2);
    }
    iVar2 = iVar2 + 0x28;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[2] = iVar1;
  return in_ECX;
}

