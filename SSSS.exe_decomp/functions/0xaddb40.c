// rea decompile_all
// name: FUN_00addb40
// address: 0xaddb40
// body: available
// range: 0xaddb40-0xaddd86 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00addcd4) */
/* WARNING: Removing unreachable block (ram,0x00addc8c) */
/* WARNING: Removing unreachable block (ram,0x00addc5c) */
/* WARNING: Removing unreachable block (ram,0x00addc60) */
/* WARNING: Removing unreachable block (ram,0x00addd00) */

void FUN_00addb40(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  undefined1 auStack_e [10];
  undefined4 *puStack_4;
  
  if (in_ECX[0x20] != 0) {
    FUN_00536040();
  }
  in_ECX[0x20] = 0;
  FUN_00e53a80(0);
  iVar1 = FUN_00adc3f0(param_3);
  iVar4 = *(int *)(iVar1 + 0x2c);
  if (param_4 == 0) {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    param_4 = FUN_009aa760(*(undefined4 *)((int)pvVar2 + 0x2c),iVar4);
    iVar3 = in_ECX[6];
    if (*(uint *)(iVar3 + 0x38) == (*(uint *)(iVar3 + 0x3c) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar3 + 0x34),4);
    }
    *(int *)(*(int *)(iVar3 + 0x34) + *(int *)(iVar3 + 0x38) * 4) = param_4;
    *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + 1;
  }
  iVar3 = (**(code **)(*param_2 + 0x14))(param_4,iVar4);
  if (iVar3 != iVar4) {
    *puStack_4 = 1;
    return;
  }
  iVar3 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18);
  iVar4 = *(int *)(iVar1 + 0x18) + param_4;
  iVar5 = 0;
  if (0 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) {
    do {
      iVar3 = *(int *)(iVar4 + iVar5 * 4);
      if (iVar3 != -1) {
        *(int *)(iVar3 + param_4) = *(int *)(iVar4 + 4 + iVar5 * 4) + param_4;
      }
      iVar3 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18);
      iVar5 = iVar5 + 2;
    } while (iVar5 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
  }
  FUN_00e579b0(param_4,auStack_e + -6);
  FUN_00e57a60(param_4,auStack_e + -6);
  *(int *)(in_ECX[10] + param_1 * 4) = param_4;
  iVar4 = *(int *)(in_ECX[7] + 0x20);
  iVar1 = *(int *)(in_ECX[7] + 0x24);
  if (((param_1 == iVar4) && (-1 < iVar1)) && (*(int *)(in_ECX[7] + 0xc) < 3)) {
    (**(code **)(*in_ECX + 0x44))(iVar4,iVar1);
    iVar4 = FUN_009bd4f0();
    *(int *)(in_ECX[7] + 0x24) = iVar4 - param_4;
  }
  *puStack_4 = 0;
  return;
}

