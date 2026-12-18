// rea decompile_all
// name: FUN_008d7eec
// address: 0x8d7eec
// body: available
// range: 0x8d7eec-0x8d8010 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008d7eec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  puVar4 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
    puVar4 = &param_1;
  }
  iVar2 = FUN_008dd869(param_2,param_3,0xcc,&local_8);
  if (iVar2 == 0) {
    FUN_0091ec08(0,"E2010111800",0xfffffffd);
    iVar3 = 0;
  }
  else {
    FUN_0091f26e(iVar2,0xcc,local_14);
    iVar3 = FUN_0091f285(local_14,0xc4,8);
    *(undefined4 *)(iVar3 + 0x68) = local_8;
    FUN_0091f284(local_14);
    FUN_00901304(iVar3);
    *(undefined4 *)(iVar3 + 0x2c) = *puVar4;
    FUN_00901304(iVar3 + 0x30);
    *(undefined4 *)(iVar3 + 0x5c) = *puVar4;
    *(undefined4 *)(iVar3 + 0x74) = 0x7fffffff;
    *(undefined4 *)(iVar3 + 0x78) = 0x7fffffff;
    *(undefined4 *)(iVar3 + 0x7c) = 0x7fffffff;
    *(undefined4 *)(iVar3 + 0x80) = 0x7fffffff;
    *(undefined4 *)(iVar3 + 0x84) = 0x7fffffff;
    *(undefined4 *)(iVar3 + 0x70) = 0x7fffffff;
    *(undefined4 *)(iVar3 + 0x88) = 0x7fffffff;
    *(undefined4 *)(iVar3 + 0x8c) = 0x7fffffff;
    *(undefined **)(iVar3 + 0x91) = &DAT_01010101;
    *(undefined1 *)(iVar3 + 0x90) = 1;
    *(undefined2 *)(iVar3 + 0x95) = 0x101;
    *(undefined1 *)(iVar3 + 0x97) = 1;
    puVar4 = (undefined4 *)(iVar3 + 0x70);
    puVar5 = (undefined4 *)(iVar3 + 0x98);
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    piVar1 = (int *)(iVar3 + 0x60);
    *(undefined1 *)(iVar3 + 0xc0) = 0;
    *(undefined4 *)(iVar3 + 100) = 0;
    *piVar1 = iVar3;
    thunk_FUN_008db20c();
    if (DAT_01ff3d70 == (int *)0x0) {
      DAT_01ff3d6c = piVar1;
    }
    else {
      *(undefined4 *)(iVar3 + 100) = 0;
      DAT_01ff3d70[1] = (int)piVar1;
    }
    _DAT_01ff3d74 = _DAT_01ff3d74 + 1;
    DAT_01ff3d70 = piVar1;
    thunk_FUN_008db21f();
  }
  return iVar3;
}

