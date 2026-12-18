// rea decompile_all
// name: FUN_00e68db0
// address: 0xe68db0
// body: available
// range: 0xe68db0-0xe68e94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e68db0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 0x18));
  iVar2 = param_1;
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    iVar5 = 0;
    do {
      uVar3 = *(uint *)(iVar5 + *(int *)(in_ECX + 0xc)) & 0xfffffffe;
      if (uVar3 == 0) {
        iVar4 = -(uint)(iVar2 != 0);
LAB_00e68df1:
        if (iVar4 == 0) {
          iVar6 = *(int *)(in_ECX + 0xc) + iVar6 * 0xc;
          if (iVar6 != 0) goto LAB_00e68e81;
          break;
        }
      }
      else if (iVar2 != 0) {
        iVar4 = FUN_009ce570(uVar3,iVar2);
        goto LAB_00e68df1;
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar6 < *(int *)(in_ECX + 0x10));
  }
  iVar5 = *(int *)(in_ECX + 0x10);
  piVar1 = (int *)(in_ECX + 0xc);
  iVar6 = iVar5 + 1;
  uVar3 = *(uint *)(in_ECX + 0x14) & 0x3fffffff;
  if ((int)uVar3 < iVar6) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= iVar6) {
      iVar4 = iVar6;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar1,iVar4,0xc);
  }
  else {
    param_1 = 0;
  }
  if (*piVar1 + *(int *)(in_ECX + 0x10) * 0xc != 0) {
    FUN_009bcee0();
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  iVar6 = *piVar1 + iVar5 * 0xc;
  FUN_009bd0a0(iVar2);
  *(undefined4 *)(iVar6 + 4) = param_2;
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(in_ECX + 8);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
LAB_00e68e81:
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 0x18));
  return *(undefined4 *)(iVar6 + 8);
}

