// rea decompile_all
// name: FUN_00e4ac30
// address: 0xe4ac30
// body: available
// range: 0xe4ac30-0xe4ad09 inclusive
// range: 0xe4ad10-0xe4ad7c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00e4ad2a) */

void FUN_00e4ac30(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  LPVOID pvVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  
  piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + 0xc);
  iVar7 = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (-1 < (int)*(uint *)(in_ECX + 0x30)) {
    (**(code **)(*piVar1 + 0x10))
              (*(undefined4 *)(in_ECX + 0x28),(*(uint *)(in_ECX + 0x30) & 0x3fffffff) * 0x18);
  }
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0x80000000;
  if (0 < *(int *)(in_ECX + 0x20)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x1c) + iVar7 * 4);
      *(undefined4 *)(iVar2 + 8) = 0;
      if (-1 < *(int *)(iVar2 + 0xc)) {
        (**(code **)(*piVar1 + 0x10))(*(undefined4 *)(iVar2 + 4),*(int *)(iVar2 + 0xc) * 8);
      }
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0x80000000;
      if (iVar2 != 0) {
        pvVar4 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(iVar2,0x10);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x20));
  }
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (-1 < *(int *)(in_ECX + 0x24)) {
    (**(code **)(*piVar1 + 0x10))(*(undefined4 *)(in_ECX + 0x1c),*(int *)(in_ECX + 0x24) * 4);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0x80000000;
  if (DAT_02480710._2_2_ != 0) {
    DAT_02480710 = (DAT_02480710 + 1 ^ DAT_02480710) & 0xffff ^ DAT_02480710;
    LOCK();
    UNLOCK();
  }
  piVar1 = *(int **)(in_ECX + 0x10);
  if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
    do {
      uVar3 = piVar1[1];
      uVar6 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
      LOCK();
      uVar5 = piVar1[1];
      if (uVar3 == uVar5) {
        piVar1[1] = uVar6;
        uVar5 = uVar3;
      }
      else {
      }
      UNLOCK();
    } while (uVar5 != uVar3);
    if ((uVar6 & 0xffff) == 0) {
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  *(undefined **)(in_ECX + 0x10) = &DAT_0248070c;
  return;
}

