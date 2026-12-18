// rea decompile_all
// name: FUN_00e30c70
// address: 0xe30c70
// body: available
// range: 0xe30c70-0xe30d3b inclusive
// range: 0xe30d40-0xe30daf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e30c70(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  
  if ((-1 < param_1) && (param_1 < *(int *)(in_ECX + 0x18))) {
    piVar5 = (int *)(*(int *)(in_ECX + 0x14) + param_1 * 4);
    piVar1 = (int *)*piVar5;
    if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
      do {
        uVar2 = piVar1[1];
        uVar7 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
        LOCK();
        uVar6 = piVar1[1];
        if (uVar2 == uVar6) {
          piVar1[1] = uVar7;
          uVar6 = uVar2;
        }
        else {
        }
        UNLOCK();
      } while (uVar6 != uVar2);
      if ((uVar7 & 0xffff) == 0) {
        (**(code **)(*piVar1 + 0xc))();
      }
    }
    *piVar5 = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    if (*(int *)(in_ECX + 0x18) != param_1) {
      *(undefined4 *)(*(int *)(in_ECX + 0x14) + param_1 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 4);
    }
    iVar3 = *(int *)(in_ECX + 0xc);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      iVar4 = *(int *)(*(int *)(in_ECX + 8) + iVar3 * 4);
      piVar5 = (int *)(*(int *)(iVar4 + 0x1c) + param_1 * 4);
      piVar1 = (int *)*piVar5;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar7 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar6 = piVar1[1];
          if (uVar2 == uVar6) {
            piVar1[1] = uVar7;
            uVar6 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar2);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      *piVar5 = 0;
      *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + -1;
      if (*(int *)(iVar4 + 0x20) != param_1) {
        *(undefined4 *)(*(int *)(iVar4 + 0x1c) + param_1 * 4) =
             *(undefined4 *)(*(int *)(iVar4 + 0x1c) + *(int *)(iVar4 + 0x20) * 4);
      }
    }
  }
  return;
}

