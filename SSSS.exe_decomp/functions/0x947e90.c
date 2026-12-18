// rea decompile_all
// name: FUN_00947e90
// address: 0x947e90
// body: available
// range: 0x947e90-0x947f89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00947e90(void)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  size_t sVar2;
  size_t sVar3;
  int *unaff_EDI;
  
  if (in_EAX == 0) {
    FUN_009473f0("E2004090213");
    return;
  }
  if (*(int *)(in_EAX + 4) == 0) {
    FUN_009473f0("E2004090214");
    return;
  }
  if ((0 < unaff_EDI[1]) && (*unaff_EDI != 0)) {
    if (in_ECX == 1) {
      if (*(code **)(in_EAX + 0x44) != (code *)0x0) {
        (**(code **)(in_EAX + 0x44))(*(undefined4 *)(in_EAX + 0x48));
      }
      iVar1 = *unaff_EDI - *(int *)(in_EAX + 0x1c);
      if (iVar1 < *(int *)(in_EAX + 0x24)) {
        sVar2 = *(int *)(in_EAX + 0x24) - iVar1;
        if (unaff_EDI[1] < (int)sVar2) {
          sVar2 = unaff_EDI[1];
        }
        memcpy((void *)(*(int *)(in_EAX + 0x20) + *(int *)(in_EAX + 0x1c) + iVar1),
               (void *)*unaff_EDI,sVar2);
      }
      sVar2 = unaff_EDI[1];
      iVar1 = (sVar2 - *(int *)(in_EAX + 0x1c)) + *unaff_EDI;
      if (*(int *)(in_EAX + 0x20) < iVar1) {
        sVar3 = iVar1 - *(int *)(in_EAX + 0x20);
        if ((int)sVar3 <= (int)sVar2) {
          sVar2 = sVar3;
        }
        memcpy(*(void **)(in_EAX + 0x1c),(void *)((int)*(void **)(in_EAX + 0x1c) + (iVar1 - sVar2)),
               sVar2);
      }
      *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + unaff_EDI[1];
      *(int *)(in_EAX + 0x34) = *(int *)(in_EAX + 0x34) + unaff_EDI[1];
      return;
    }
    if (in_ECX == 0) {
      *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + unaff_EDI[1];
      *(int *)(in_EAX + 0x2c) = *(int *)(in_EAX + 0x2c) + unaff_EDI[1];
      return;
    }
    unaff_EDI[1] = 0;
    *unaff_EDI = 0;
    if (*(code **)(in_EAX + 0x3c) != (code *)0x0) {
      (**(code **)(in_EAX + 0x3c))(*(undefined4 *)(in_EAX + 0x40),0xfffffffd);
    }
  }
  return;
}

