// rea decompile_all
// name: FUN_00adb6b0
// address: 0xadb6b0
// body: available
// range: 0xadb6b0-0xadb72c inclusive
// range: 0xadb730-0xadb795 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00adb6b0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  LPVOID pvVar7;
  uint uVar8;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 == param_1) {
      *piVar1 = 0;
    }
    else {
      puVar3 = (undefined4 *)puVar2[1];
      while (puVar3 != param_1) {
        puVar2 = (undefined4 *)puVar2[1];
        puVar3 = (undefined4 *)puVar2[1];
      }
      puVar2[1] = param_1[1];
    }
    param_1[2] = 0;
  }
  do {
    puVar3 = (undefined4 *)*param_1;
    puVar2 = param_1;
    while (puVar5 = puVar3, puVar5 != (undefined4 *)0x0) {
      puVar2 = puVar5;
      puVar3 = (undefined4 *)*puVar5;
    }
    param_1 = (undefined4 *)puVar2[1];
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)puVar2[2];
    }
    if ((undefined4 *)puVar2[2] != (undefined4 *)0x0) {
      *(undefined4 *)puVar2[2] = 0;
    }
    piVar1 = (int *)puVar2[3];
    if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
      do {
        uVar4 = piVar1[1];
        uVar8 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
        LOCK();
        uVar6 = piVar1[1];
        if (uVar4 == uVar6) {
          piVar1[1] = uVar8;
          uVar6 = uVar4;
        }
        else {
        }
        UNLOCK();
      } while (uVar6 != uVar4);
      if ((uVar8 & 0xffff) == 0) {
        (**(code **)(*piVar1 + 0xc))();
      }
    }
    puVar2[3] = 0;
    pvVar7 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 8))(puVar2,0x10);
  } while (param_1 != (undefined4 *)0x0);
  return;
}

