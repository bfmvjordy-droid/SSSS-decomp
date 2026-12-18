// rea decompile_all
// name: FUN_00db6050
// address: 0xdb6050
// body: available
// range: 0xdb6050-0xdb62d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db6050(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(iVar1 + 0xc) - param_5;
  if (param_3 < 3) {
    iVar3 = *(int *)(iVar1 + 0xc) - param_4;
    if ((((0 < iVar3) || (0xf8 < iVar2)) && (iVar3 < 0x10000)) && (iVar2 < 0x10000)) {
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)iVar2;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)((uint)iVar2 >> 8);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)iVar3;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (char)((uint)iVar3 >> 8);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (undefined1)param_1;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (undefined1)param_2;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      param_3._0_1_ = (char)param_3 + '#';
      goto LAB_00db62ab;
    }
    if (param_2 - param_1 == 1) {
      if (0xfb < iVar2) {
        FUN_00db5790(param_5);
        param_5 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
      }
      FUN_00db5790(param_4);
      iVar1 = *(int *)(in_ECX + 0x10);
      *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           *(char *)(iVar1 + 0xc) - (char)param_5;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
           (undefined1)param_1;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
      if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
        FUN_00db46d0();
      }
      param_3._0_1_ = (char)param_3 + ' ';
      goto LAB_00db62ab;
    }
  }
  if (0xfb < iVar2) {
    FUN_00db5790(param_5);
    param_5 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
  }
  FUN_00db5790(param_4);
  iVar1 = *(int *)(in_ECX + 0x10);
  *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       *(char *)(iVar1 + 0xc) - (char)param_5;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_00db46d0();
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       (undefined1)param_1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_00db46d0();
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       (undefined1)param_2;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_00db46d0();
  }
  param_3._0_1_ = (char)param_3 + '\x10';
LAB_00db62ab:
  iVar1 = *(int *)(in_ECX + 0x10);
  *(char *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       (char)param_3;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_00db46d0();
  }
  return;
}

