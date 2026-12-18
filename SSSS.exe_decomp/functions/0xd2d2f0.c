// rea decompile_all
// name: FUN_00d2d2f0
// address: 0xd2d2f0
// body: available
// range: 0xd2d2f0-0xd2d457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d2d2f0(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  LPVOID pvVar4;
  char *pcVar5;
  int in_ECX;
  int *piVar6;
  int iStack_30;
  undefined1 auStack_4 [4];
  
  iVar2 = *(int *)(**(int **)(*(int *)(in_ECX + 0x2c) + 0x38) + 0x34);
  if (iVar2 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(iVar2 + 0x10);
  }
  iStack_30 = 0xd2d31a;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  iStack_30 = *(int *)((int)pvVar4 + 0xc);
  if ((*(int *)((int)pvVar4 + 8) < 0x200) || (*(uint *)((int)pvVar4 + 0x10) < iStack_30 + 0x200U)) {
    iStack_30 = 0xd2d348;
    iStack_30 = FUN_009bc150();
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = iStack_30 + 0x200U;
  }
  (**(code **)(*piVar6 + 0x14))(param_1);
  iVar2 = *(int *)(in_ECX + 0x2c);
  pcVar5 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 0x30) + 0x10) + 0xc) + 4))
                             (auStack_4,*(int *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34),
                              *(undefined4 *)(iVar2 + 0x38));
  if (*pcVar5 != '\0') {
    iStack_30 = param_1;
    piVar3 = *(int **)(*(int *)(in_ECX + 0x2c) + 0x30);
    iVar2 = *piVar3;
    (**(code **)(iVar2 + ((uint)*(byte *)(*(int *)(in_ECX + 0x18) * 0x23 + 0x1a0 +
                                         (uint)*(byte *)(param_1 + 8) + iVar2) * 5 + 0x2d0) * 4))
              (*(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x34),&iStack_30,piVar3,
               *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
    fVar1 = *(float *)(*(int *)(in_ECX + 0x24) + 4);
    if (*(float *)(in_ECX + 0x1c) <= fVar1) {
      fVar1 = *(float *)(in_ECX + 0x1c);
    }
    *(float *)(in_ECX + 0x1c) = fVar1;
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar4 + 8) < 0x200) || (piVar6 + 0x80 != *(int **)((int)pvVar4 + 0xc))) ||
     (*(int **)((int)pvVar4 + 0x14) == piVar6)) {
    FUN_009bc380(piVar6,0x200);
    return;
  }
  *(int **)((int)pvVar4 + 0xc) = piVar6;
  return;
}

