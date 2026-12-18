// rea decompile_all
// name: FUN_0065e560
// address: 0x65e560
// body: available
// range: 0x65e560-0x65e7ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_0065e560(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  FUN_0065f6c0();
  iVar1 = FUN_0065f5f0();
  if (iVar1 != 0) {
    local_8 = FUN_0065f610();
    if (*(int *)(in_ECX + 0x3a8) < local_8) {
      iVar1 = FUN_0065f600();
      *(int *)(in_ECX + 0x3a8) = local_8;
      iVar2 = FUN_0065c670(iVar1);
      *(int *)(in_ECX + 0x3a4) = iVar2;
      if (iVar2 != 0) {
LAB_0065e5da:
        FUN_0065f640();
        return true;
      }
      iVar2 = FUN_0065e300();
      if (((iVar2 == 3) && (0x10000 < iVar1)) && (iVar1 < 0x10005)) {
        *(undefined4 *)(in_ECX + 0x3a4) = 0x1c;
        goto LAB_0065e5da;
      }
    }
    FUN_0065f640();
  }
  if ((param_1 == 0) || (iVar1 = FUN_00677470(), iVar1 == 0)) {
    return false;
  }
  puVar3 = (undefined4 *)FUN_00676ee0(local_c);
  uVar4 = FUN_0065e4f0(*puVar3,puVar3[1]);
  switch(uVar4) {
  case 0:
  case 0xc:
    *(undefined4 *)(in_ECX + 0x3a4) = 0;
    return false;
  case 1:
    iVar1 = FUN_0065e300();
    if (iVar1 != 3) goto switchD_0065e637_caseD_b;
switchD_0065e637_caseD_a:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x1c;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 2:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x16;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 3:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x17;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 4:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x18;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 5:
    *(undefined4 *)(in_ECX + 0x3a4) = 7;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 6:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x19;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 7:
    *(undefined4 *)(in_ECX + 0x3a4) = 6;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 8:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x1e;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 9:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x1d;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 10:
    goto switchD_0065e637_caseD_a;
  default:
switchD_0065e637_caseD_b:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x1b;
    return *(int *)(in_ECX + 0x3a4) != 0;
  case 0xd:
    *(undefined4 *)(in_ECX + 0x3a4) = 0x1a;
    return *(int *)(in_ECX + 0x3a4) != 0;
  }
}

