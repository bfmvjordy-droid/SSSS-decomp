// rea decompile_all
// name: FUN_0043aa10
// address: 0x43aa10
// body: available
// range: 0x43aa10-0x43ab61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043aa10(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 4);
  if (iVar1 == 0) {
    iVar1 = FUN_0043a920(unaff_ESI);
    *(int *)(unaff_ESI + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 300) = *(int *)(iVar1 + 300) + 1;
      *(int *)(in_EAX + 100) = *(int *)(in_EAX + 100) + *(int *)(*(int *)(unaff_ESI + 4) + 0x118);
      *(int *)(in_EAX + 0x68) = *(int *)(in_EAX + 0x68) + *(int *)(*(int *)(unaff_ESI + 4) + 0x11c);
      return;
    }
    if (*(int *)(in_EAX + 0x1c) < *(int *)(in_EAX + 0x20)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_EAX + 0x80));
      piVar3 = *(int **)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x1c) * 4);
      *(int *)(in_EAX + 0x1c) = *(int *)(in_EAX + 0x1c) + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_EAX + 0x80));
    }
    else {
      piVar3 = (int *)0x0;
    }
    *(int **)(unaff_ESI + 4) = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2c))(unaff_ESI + 8,*(undefined4 *)(unaff_ESI + 0x108));
      if ((*(uint *)(unaff_ESI + 0x108) & 0xc0000000) == 0x40000000) {
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x110) = *(undefined4 *)(unaff_ESI + 0x10c);
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x118) = *(undefined4 *)(unaff_ESI + 0x110);
      }
      else if (*(int *)(unaff_ESI + 0x10c) != 0) {
        *(int *)(*(int *)(unaff_ESI + 4) + 0x124) = *(int *)(unaff_ESI + 0x10c);
        *(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x128) = *(undefined4 *)(unaff_ESI + 0x110);
      }
      *(int *)(in_EAX + 100) = *(int *)(in_EAX + 100) + *(int *)(*(int *)(unaff_ESI + 4) + 0x118);
      *(int *)(in_EAX + 0x68) = *(int *)(in_EAX + 0x68) + *(int *)(*(int *)(unaff_ESI + 4) + 0x11c);
      return;
    }
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x108);
    if ((iVar2 == -1) || ((2 < iVar2 && (iVar2 < 5)))) {
      if ((*(int **)(iVar1 + 0x104) != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)(iVar1 + 0x104) + 0x20))(), iVar2 == 0)) {
        return;
      }
      *(undefined4 *)(iVar1 + 0x108) = 3;
      FUN_00446f50(iVar1 + 4,*(undefined4 *)(iVar1 + 0x114));
    }
  }
  return;
}

