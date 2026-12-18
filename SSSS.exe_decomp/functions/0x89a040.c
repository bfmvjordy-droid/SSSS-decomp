// rea decompile_all
// name: FUN_0089a040
// address: 0x89a040
// body: available
// range: 0x89a040-0x89a18c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089a040(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int in_EDX;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  iVar5 = in_EAX >> 8;
  iVar7 = in_EDX >> 8;
  local_10 = in_EAX - in_EDX;
  iVar4 = in_EDX + iVar7 * -0x100;
  iVar2 = in_EAX + iVar5 * -0x100;
  if (param_2 == param_3) {
    FUN_00899f90();
    return;
  }
  iVar6 = param_3 - param_2;
  if (iVar7 == iVar5) {
    *(int *)(unaff_ESI + 0x20) = *(int *)(unaff_ESI + 0x20) + (iVar2 + iVar4) * iVar6;
    *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + iVar6;
    return;
  }
  local_18 = 0x100;
  local_14 = 1;
  iVar1 = 0x100 - iVar4;
  if (local_10 < 0) {
    local_10 = -local_10;
    local_18 = 0;
    local_14 = -1;
    iVar1 = iVar4;
  }
  iVar3 = (iVar1 * iVar6) / local_10;
  local_8 = (iVar1 * iVar6) % local_10;
  if (local_8 < 0) {
    iVar3 = iVar3 + -1;
    local_8 = local_8 + local_10;
  }
  iVar7 = iVar7 + local_14;
  *(int *)(unaff_ESI + 0x20) = *(int *)(unaff_ESI + 0x20) + (local_18 + iVar4) * iVar3;
  *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + iVar3;
  FUN_00899f90();
  param_2 = param_2 + iVar3;
  if (iVar7 != iVar5) {
    local_1c = ((iVar3 - param_2) + param_3) * 0x100;
    iVar4 = local_1c / local_10;
    local_1c = local_1c % local_10;
    if (local_1c < 0) {
      iVar4 = iVar4 + -1;
      local_1c = local_1c + local_10;
    }
    local_8 = local_8 - local_10;
    do {
      local_8 = local_8 + local_1c;
      iVar6 = iVar4;
      if (-1 < local_8) {
        local_8 = local_8 - local_10;
        iVar6 = iVar4 + 1;
      }
      iVar7 = iVar7 + local_14;
      *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + iVar6;
      param_2 = param_2 + iVar6;
      *(int *)(unaff_ESI + 0x20) = *(int *)(unaff_ESI + 0x20) + iVar6 * 0x100;
      FUN_00899f90();
    } while (iVar7 != iVar5);
  }
  *(int *)(unaff_ESI + 0x20) =
       *(int *)(unaff_ESI + 0x20) + ((iVar2 - local_18) + 0x100) * (param_3 - param_2);
  *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + (param_3 - param_2);
  return;
}

