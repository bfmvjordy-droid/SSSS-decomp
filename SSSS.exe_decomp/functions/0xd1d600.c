// rea decompile_all
// name: FUN_00d1d600
// address: 0xd1d600
// body: available
// range: 0xd1d600-0xd1d730 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1d600(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  LPVOID pvVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  char cStack_10;
  undefined1 auStack_e [10];
  undefined1 auStack_4 [4];
  
  uVar3 = param_1;
  if ((*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) &&
     (pcVar4 = (char *)(**(code **)**(undefined4 **)(in_ECX + 0x44))
                                 (&param_1,in_ECX + 0x20,*(undefined4 *)(in_ECX + 100),param_1),
     *pcVar4 == '\0')) {
    return;
  }
  pvVar5 = TlsGetValue(DAT_022a13a8);
  iVar6 = *(int *)((int)pvVar5 + 0xc);
  if ((*(int *)((int)pvVar5 + 8) < 0x200) || (*(uint *)((int)pvVar5 + 0x10) < iVar6 + 0x200U)) {
    iVar6 = FUN_009bc150(0x200);
  }
  else {
    *(uint *)((int)pvVar5 + 0xc) = iVar6 + 0x200U;
  }
  piVar7 = (int *)(**(code **)(**(int **)(in_ECX + 100) + 0x14))(uVar3,iVar6);
  if (*(int *)(in_ECX + 0x58) == 0) {
    (**(code **)(*piVar7 + 0x1c))(in_ECX + 0x20,auStack_e + -10,*(undefined4 *)(in_ECX + 0x5c));
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(*(int *)(in_ECX + 0x5c) + 4);
  }
  else {
    piVar1 = (int *)(*(int *)(in_ECX + 0x58) + 0x40);
    *piVar1 = *piVar1 + 1;
    (**(code **)(*piVar7 + 0x18))(auStack_4,in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x58));
    piVar7 = (int *)(*(int *)(in_ECX + 0x58) + 0x40);
    *piVar7 = *piVar7 + -1;
    if (cStack_10 != '\0') {
      iVar2 = *(int *)(in_ECX + 0x58);
      *(undefined1 *)(in_ECX + 0x50) = 1;
      *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar2 + 0x20 + *(int *)(iVar2 + 0x40) * 4) = uVar3;
    }
  }
  pvVar5 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar5 + 8) < 0x200) || (iVar6 + 0x200 != *(int *)((int)pvVar5 + 0xc))) ||
     (*(int *)((int)pvVar5 + 0x14) == iVar6)) {
    FUN_009bc380(iVar6,0x200);
    return;
  }
  *(int *)((int)pvVar5 + 0xc) = iVar6;
  return;
}

