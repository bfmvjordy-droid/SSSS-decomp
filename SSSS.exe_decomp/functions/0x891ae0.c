// rea decompile_all
// name: FUN_00891ae0
// address: 0x891ae0
// body: available
// range: 0x891ae0-0x891bca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00891ae0(int *param_1)

{
  int iVar1;
  int in_EAX;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_c;
  int local_8;
  
  local_8 = *param_1;
  iVar6 = param_1[1];
  if (in_EAX < -0x59ffff) {
    iVar3 = (-in_EAX - 0x5a0000U) / 0xb40000 + 1;
    in_EAX = in_EAX + iVar3 * 0xb40000;
    do {
      local_8 = -local_8;
      iVar6 = -iVar6;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (0x5a0000 < in_EAX) {
    iVar3 = (in_EAX - 0x5a0001U) / 0xb40000 + 1;
    in_EAX = in_EAX + iVar3 * -0xb40000;
    do {
      local_8 = -local_8;
      iVar6 = -iVar6;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  local_c = &DAT_0183384c;
  if (in_EAX < 0) {
    iVar3 = iVar6 * 2;
    iVar4 = local_8 * -2;
    iVar7 = in_EAX + 0x3f6f59;
  }
  else {
    iVar3 = iVar6 * -2;
    iVar4 = local_8 * 2;
    iVar7 = in_EAX + -0x3f6f59;
  }
  iVar6 = iVar6 + iVar4;
  local_8 = local_8 + iVar3;
  iVar3 = 0;
  do {
    bVar2 = (byte)iVar3;
    iVar4 = iVar6 >> (bVar2 & 0x1f);
    if (iVar7 < 0) {
      iVar5 = -(local_8 >> (bVar2 & 0x1f));
      iVar1 = *local_c;
    }
    else {
      iVar4 = -iVar4;
      iVar5 = local_8 >> (bVar2 & 0x1f);
      iVar1 = -*local_c;
    }
    iVar7 = iVar7 + iVar1;
    iVar6 = iVar6 + iVar5;
    local_8 = local_8 + iVar4;
    local_c = local_c + 1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x17);
  param_1[1] = iVar6;
  *param_1 = local_8;
  return;
}

