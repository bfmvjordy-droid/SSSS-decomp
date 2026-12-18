// rea decompile_all
// name: FUN_0089a190
// address: 0x89a190
// body: available
// range: 0x89a190-0x89a278 inclusive
// range: 0x89a280-0x89a369 inclusive
// range: 0x89a370-0x89a3ea inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0089a190(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_24;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(in_EAX + 0x44) - *(int *)(in_EAX + 0x48);
  iVar6 = param_2 >> 8;
  iVar4 = param_2 + iVar6 * -0x100;
  iVar2 = param_1 - *(int *)(in_EAX + 0x40);
  iVar7 = *(int *)(in_EAX + 0x48) >> 8;
  local_c = param_2 - *(int *)(in_EAX + 0x44);
  iVar3 = iVar7;
  iVar5 = iVar6;
  if (iVar6 < iVar7) {
    iVar3 = iVar6;
    iVar5 = iVar7;
  }
  if ((iVar3 < *(int *)(in_EAX + 0x14)) && (*(int *)(in_EAX + 0x10) <= iVar5)) {
    if (iVar7 != iVar6) {
      local_10 = 1;
      local_8 = 0x100;
      if (iVar2 == 0) {
        iVar3 = (*(int *)(in_EAX + 0x40) + (*(int *)(in_EAX + 0x40) >> 8) * -0x100) * 2;
        if (local_c < 0) {
          local_8 = 0;
          local_10 = -1;
        }
        *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + (local_8 - iVar1);
        *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + (local_8 - iVar1) * iVar3;
        FUN_00899f90();
        while (iVar7 = iVar7 + local_10, iVar7 != iVar6) {
          *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + (local_8 * 2 + -0x100) * iVar3;
          *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + local_8 * 2 + -0x100;
          FUN_00899f90();
        }
        iVar4 = local_8 + -0x100 + iVar4;
        *(int *)(in_EAX + 0x20) = *(int *)(in_EAX + 0x20) + iVar4 * iVar3;
        *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + iVar4;
        goto LAB_0089a3d2;
      }
      local_10 = 1;
      iVar3 = 0x100 - iVar1;
      if (local_c < 0) {
        local_c = -local_c;
        local_8 = 0;
        local_10 = -1;
        iVar3 = iVar1;
      }
      local_14 = (iVar3 * iVar2) % local_c;
      if (local_14 < 0) {
        local_14 = local_14 + local_c;
      }
      FUN_0089a040(iVar7,iVar1,local_8);
      iVar7 = iVar7 + local_10;
      FUN_00899f90();
      if (iVar7 != iVar6) {
        local_24 = (iVar2 * 0x100) % local_c;
        if (local_24 < 0) {
          local_24 = local_24 + local_c;
        }
        local_14 = local_14 - local_c;
        do {
          local_14 = local_14 + local_24;
          if (-1 < local_14) {
            local_14 = local_14 - local_c;
          }
          FUN_0089a040(iVar7,0x100 - local_8,local_8);
          iVar7 = iVar7 + local_10;
          FUN_00899f90();
        } while (iVar7 != iVar6);
      }
      iVar1 = 0x100 - local_8;
    }
    FUN_0089a040(iVar7,iVar1,iVar4);
  }
LAB_0089a3d2:
  *(int *)(in_EAX + 0x40) = param_1;
  *(int *)(in_EAX + 0x44) = param_2;
  *(int *)(in_EAX + 0x48) = iVar6 * 0x100;
  return;
}

