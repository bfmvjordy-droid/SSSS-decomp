// rea decompile_all
// name: FUN_008c3310
// address: 0x8c3310
// body: available
// range: 0x8c3310-0x8c337d inclusive
// range: 0x8c3380-0x8c3431 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c3310(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint in_EAX;
  uint uVar4;
  int iVar5;
  uint in_ECX;
  int iVar6;
  int iVar7;
  int *unaff_ESI;
  int iVar8;
  undefined4 local_18;
  int local_c;
  
  if (((param_1 <= param_2) && (in_EAX < (uint)unaff_ESI[3])) && (in_ECX < (uint)unaff_ESI[3])) {
    iVar1 = *(int *)(unaff_ESI[2] + in_EAX * 8);
    local_c = *(int *)(unaff_ESI[2] + in_ECX * 8);
    uVar4 = in_EAX;
    iVar8 = iVar1;
    if (local_c < iVar1) {
      uVar4 = in_ECX;
      in_ECX = in_EAX;
      iVar8 = local_c;
      local_c = iVar1;
    }
    iVar1 = *(int *)(*unaff_ESI + uVar4 * 8);
    iVar2 = *(int *)(*unaff_ESI + in_ECX * 8);
    iVar6 = *(int *)(unaff_ESI[1] + in_ECX * 8) - iVar2;
    iVar7 = *(int *)(unaff_ESI[1] + uVar4 * 8) - iVar1;
    if (iVar8 == local_c) {
      do {
        iVar8 = *(int *)(*unaff_ESI + param_1 * 8);
        iVar2 = iVar6;
        if (iVar8 <= iVar1) {
          iVar2 = iVar7;
        }
        *(int *)(unaff_ESI[1] + param_1 * 8) = iVar8 + iVar2;
        param_1 = param_1 + 1;
      } while (param_1 <= param_2);
      return;
    }
    local_18 = 0;
    bVar3 = false;
    do {
      iVar5 = *(int *)(*unaff_ESI + param_1 * 8);
      if (iVar1 < iVar5) {
        if (iVar5 < iVar2) {
          if (!bVar3) {
            bVar3 = true;
            local_18 = FUN_0088efc0(((iVar6 - iVar7) - iVar1) + iVar2,0x10000,local_c - iVar8);
          }
          iVar5 = FUN_0088f110(*(int *)(unaff_ESI[2] + param_1 * 8) - iVar8,local_18);
          iVar5 = iVar5 + iVar7 + iVar1;
        }
        else {
          iVar5 = iVar5 + iVar6;
        }
      }
      else {
        iVar5 = iVar5 + iVar7;
      }
      *(int *)(unaff_ESI[1] + param_1 * 8) = iVar5;
      param_1 = param_1 + 1;
    } while (param_1 <= param_2);
  }
  return;
}

