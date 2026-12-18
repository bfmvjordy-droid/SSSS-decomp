// rea decompile_all
// name: FUN_004c0e20
// address: 0x4c0e20
// body: available
// range: 0x4c0e20-0x4c0f5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_004c0e20(int param_1,undefined4 *param_2)

{
  longlong lVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  
  piVar2 = (int *)(**(code **)(*DAT_026b68e0 + 0x8c))();
  if (piVar2 == (int *)0x0) {
    return -3;
  }
  lVar1 = (ulonglong)(in_EAX + 1) * 8;
  uVar3 = (uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0);
  if (uVar3 < 0x10) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = uVar3 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar3 = FUN_00401290();
  }
  else {
    uVar3 = (*DAT_026b62ec)(uVar3,0x10,0,0xffffffff,0);
  }
  if (uVar3 == 0) {
    *param_2 = 0;
    return -6;
  }
  if (in_EAX != 0) {
    puVar4 = (undefined1 *)(uVar3 + 7);
    puVar6 = (undefined2 *)(param_1 + 0x10);
    iVar7 = in_EAX;
    do {
      *(undefined2 *)(puVar4 + -7) = puVar6[-4];
      *(undefined2 *)(puVar4 + -5) = *puVar6;
      *puVar4 = *(undefined1 *)(puVar6 + -6);
      puVar4[-2] = 0;
      puVar4[-3] = (&DAT_019f50ec)[*(int *)(puVar6 + -2) * 4];
      puVar4[-1] = (&DAT_019f2714)[*(int *)(puVar6 + -8) * 4];
      puVar6 = puVar6 + 10;
      puVar4 = puVar4 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(undefined4 *)(uVar3 + in_EAX * 8) = 0xff;
  *(undefined4 *)(uVar3 + 4 + in_EAX * 8) = 0x11;
  iVar7 = (**(code **)(*piVar2 + 0x158))(piVar2,uVar3,param_2);
  if ((&DAT_02480db0)[uVar3 >> 0x10] == '\0') {
    FUN_00402b90(uVar3);
  }
  else {
    FUN_00402af0(uVar3);
  }
  iVar5 = 0;
  if (iVar7 < 0) {
    *param_2 = 0;
    iVar5 = (uint)(iVar7 != -0x7789f794) * 2 + -3;
  }
  return iVar5;
}

