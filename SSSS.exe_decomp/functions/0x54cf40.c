// rea decompile_all
// name: FUN_0054cf40
// address: 0x54cf40
// body: available
// range: 0x54cf40-0x54d17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054cf40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x160) == 0) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x17c) = param_1;
  *(undefined4 *)(in_ECX + 0x180) = param_2;
  *(undefined4 *)(in_ECX + 0x184) = param_3;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  iVar1 = FUN_0053c730(param_1);
  *(int *)(in_ECX + 0x1e8) = *(int *)(in_ECX + 0x1e8) + iVar1;
  uVar2 = FUN_0054c050();
  iVar1 = FUN_0053ca80(*(undefined4 *)(in_ECX + 0x180),uVar2);
  *(int *)(in_ECX + 0x1e8) = *(int *)(in_ECX + 0x1e8) + iVar1;
  uVar2 = FUN_0054c050();
  iVar1 = FUN_0053c560(*(undefined4 *)(in_ECX + 0x184),uVar2);
  *(int *)(in_ECX + 0x1e8) = *(int *)(in_ECX + 0x1e8) + iVar1;
  FUN_0054c0d0(*(undefined4 *)(in_ECX + 0x1e8));
  *(undefined4 *)(in_ECX + 0x1d0) = 0;
  *(int *)(in_ECX + 0x1d8) = param_4;
  if (param_4 == 0) goto LAB_0054d169;
  if (*(int *)(in_ECX + 0x17c) != 0) {
    iVar1 = FUN_0053c790(*(int *)(in_ECX + 0x17c));
    iVar3 = FUN_0054c0a0();
    if (iVar1 == iVar3) {
      uVar2 = FUN_0054c060();
      iVar1 = FUN_00723ca0(uVar2);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x1e0) = 1;
      }
    }
  }
  uVar2 = FUN_0054c0c0(3);
  uVar2 = FUN_0054c0a0(uVar2);
  uVar2 = FUN_0054c050(uVar2);
  FUN_00723550(uVar2);
  uVar2 = FUN_0054c080();
  switch(uVar2) {
  case 0:
    iVar1 = 1;
    break;
  case 1:
    iVar1 = 2;
    break;
  case 2:
    iVar1 = 3;
    break;
  case 3:
    iVar1 = 4;
    break;
  case 4:
    iVar1 = 5;
    break;
  default:
    goto switchD_0054d070_default;
  }
  uVar2 = FUN_0054c0a0();
  uVar2 = FUN_0054c060(uVar2);
  iVar3 = FUN_007238a0(uVar2);
  if (iVar3 == 0) {
LAB_0054d0d0:
    uVar2 = FUN_0054c0a0(iVar1);
    uVar2 = FUN_0054c060(uVar2);
    FUN_00723610(uVar2);
  }
  else {
    uVar2 = FUN_0054c0a0();
    uVar2 = FUN_0054c060(uVar2);
    iVar3 = FUN_007238a0(uVar2);
    if (iVar1 < iVar3) goto LAB_0054d0d0;
  }
switchD_0054d070_default:
  uVar2 = FUN_0054c050();
  iVar1 = FUN_0053c640(*(undefined4 *)(in_ECX + 0x184),uVar2);
  uVar2 = FUN_0054c050();
  iVar3 = FUN_00723ef0(uVar2);
  uVar2 = FUN_0054c050((iVar3 * 100) / iVar1);
  FUN_00723d50(uVar2);
  uVar2 = FUN_0054c050();
  iVar1 = FUN_0053ca80(*(undefined4 *)(in_ECX + 0x180),uVar2);
  uVar2 = FUN_0054c050();
  iVar3 = FUN_00723ea0(uVar2);
  uVar2 = FUN_0054c050((iVar3 * 100) / iVar1);
  FUN_00723de0(uVar2);
LAB_0054d169:
  FUN_0054c9f0();
  FUN_0054b300(1);
  return;
}

