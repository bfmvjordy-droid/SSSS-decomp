// rea decompile_all
// name: FUN_00e5a140
// address: 0xe5a140
// body: available
// range: 0xe5a140-0xe5a22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5a140(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  
  iVar4 = param_1;
  if (param_1 != 0) {
    FUN_0060bc10();
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    piVar6 = *(int **)(in_ECX + 0x10);
    do {
      if (*piVar6 == param_1) {
        param_1 = iVar2;
        goto LAB_00e5a176;
      }
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x14));
  }
  param_1 = -1;
LAB_00e5a176:
  if (iVar4 != 0) {
    FUN_00536040();
  }
  if (-1 < param_1) {
    piVar8 = (int *)(*(int *)(in_ECX + 0x10) + param_1 * 4);
    piVar6 = (int *)*piVar8;
    if ((piVar6 != (int *)0x0) && (*(short *)((int)piVar6 + 6) != 0)) {
      do {
        uVar1 = piVar6[1];
        uVar7 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
        LOCK();
        uVar3 = piVar6[1];
        if (uVar1 == uVar3) {
          piVar6[1] = uVar7;
          uVar3 = uVar1;
        }
        else {
        }
        UNLOCK();
      } while (uVar3 != uVar1);
      if ((uVar7 & 0xffff) == 0) {
        (**(code **)(*piVar6 + 0xc))();
      }
    }
    *piVar8 = 0;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -1;
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x10) + param_1 * 4);
    iVar4 = (*(int *)(in_ECX + 0x14) - param_1) * 4;
    if (0 < iVar4) {
      iVar4 = (iVar4 - 1U >> 2) + 1;
      do {
        *puVar5 = puVar5[1];
        puVar5 = puVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}

