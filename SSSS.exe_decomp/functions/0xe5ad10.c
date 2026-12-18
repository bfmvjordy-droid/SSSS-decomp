// rea decompile_all
// name: FUN_00e5ad10
// address: 0xe5ad10
// body: available
// range: 0xe5ad10-0xe5adf2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e5ad10(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  LPVOID pvVar4;
  uint uVar5;
  int *in_ECX;
  int *piVar6;
  int *piStack_10;
  
  piStack_10 = (int *)0x0;
  iVar3 = (**(code **)(*in_ECX + 0x38))(param_1);
  if (iVar3 == 0) {
    pvVar4 = TlsGetValue(DAT_022a13a8);
    iVar3 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x28);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00e5a860(param_1);
      if (iVar3 != 0) {
        FUN_0060bc10();
      }
    }
    if (in_ECX[8] == (in_ECX[9] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 7,4);
    }
    piVar1 = (int *)(in_ECX[7] + in_ECX[8] * 4);
    piVar6 = in_ECX;
    if (piVar1 != (int *)0x0) {
      if ((iVar3 != 0) && (*(short *)(iVar3 + 6) != 0)) {
        do {
          uVar2 = *(uint *)(iVar3 + 4);
          LOCK();
          uVar5 = *(uint *)(iVar3 + 4);
          if (uVar2 == uVar5) {
            *(uint *)(iVar3 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
        piVar6 = piStack_10;
      }
      *piVar1 = iVar3;
    }
    in_ECX[8] = in_ECX[8] + 1;
    if (iVar3 != 0) {
      FUN_00536040();
    }
    *(int **)(iVar3 + 0xc) = piVar6;
    FUN_00536040();
  }
  return iVar3;
}

