// rea decompile_all
// name: FUN_0044d720
// address: 0x44d720
// body: available
// range: 0x44d720-0x44d83c inclusive
// range: 0x44d840-0x44d851 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0044d720(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int local_8;
  
  local_8 = FUN_0044f0e0();
  if (local_8 != 0) {
    do {
      iVar2 = FUN_00412980();
      iVar2 = **(int **)(iVar2 + 8);
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x9b4));
      if (*(int *)(iVar2 + 0x9a4) == *(int *)(iVar2 + 0x9a0)) {
        FUN_004044a0(*(int *)(iVar2 + 0x9a0) * 2);
      }
      *(int *)(*(int *)(iVar2 + 0x99c) + *(int *)(iVar2 + 0x9ac) * 4) = local_8;
      if (*(int *)(iVar2 + 0x9b0) == 0) {
        *(uint *)(iVar2 + 0x9ac) = (*(int *)(iVar2 + 0x9ac) + 1U) % *(uint *)(iVar2 + 0x9a0);
      }
      else {
        *(uint *)(iVar2 + 0x9ac) = *(int *)(iVar2 + 0x9a0) - 1U & *(int *)(iVar2 + 0x9ac) + 1U;
      }
      *(int *)(iVar2 + 0x9a4) = *(int *)(iVar2 + 0x9a4) + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x9b4));
      if (*(int *)(in_EAX + 0x20) == -1) break;
      uVar3 = *(int *)(in_EAX + 0x20) + 1;
      *(uint *)(in_EAX + 0x20) = uVar3;
      if (*(int *)(in_EAX + 0x24) == *(int *)(in_EAX + 0x18)) {
LAB_0044d7f1:
        *(undefined4 *)(in_EAX + 0x24) = 0;
        *(undefined4 *)(in_EAX + 0x20) = 0xffffffff;
        break;
      }
      uVar1 = *(uint *)(in_EAX + 0x14);
      if (uVar3 < uVar1) {
        do {
          if (*(char *)(*(int *)(in_EAX + 0x10) + uVar3) != '\0') break;
          uVar3 = uVar3 + 1;
          *(uint *)(in_EAX + 0x20) = uVar3;
        } while (uVar3 < uVar1);
      }
      if (*(uint *)(in_EAX + 0x20) == uVar1) goto LAB_0044d7f1;
      local_8 = *(int *)(in_EAX + 4) + *(uint *)(in_EAX + 0x20) * 0x14;
      *(int *)(in_EAX + 0x24) = *(int *)(in_EAX + 0x24) + 1;
    } while (local_8 != 0);
  }
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(undefined4 *)(in_EAX + 0x28) = 0;
  *(undefined4 *)(in_EAX + 0x2c) = 0;
  *(undefined4 *)(in_EAX + 0x20) = 0xffffffff;
  *(undefined4 *)(in_EAX + 0x24) = 0;
  memset(*(void **)(in_EAX + 0xc),0,*(size_t *)(in_EAX + 0x14));
  memset(*(void **)(in_EAX + 0x10),0,*(size_t *)(in_EAX + 0x14));
  uVar3 = 0;
  if (*(int *)(in_EAX + 0x14) != 0) {
    do {
      *(uint *)(*(int *)(in_EAX + 8) + uVar3 * 4) = uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_EAX + 0x14));
  }
  return;
}

