// rea decompile_all
// name: FUN_00e3e110
// address: 0xe3e110
// body: available
// range: 0xe3e110-0xe3e1dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e3e110(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar3 = FUN_009bd7d0(param_1);
  pvVar4 = TlsGetValue(DAT_022a13a8);
  puVar5 = (undefined4 *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x34);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar1 = *(byte *)(iVar3 + 0xd);
  uVar6 = FUN_009dbcd0();
  uVar7 = FUN_009dbcb0();
  uVar8 = *(undefined4 *)(in_ECX + 0x14);
  piVar2 = *(int **)(in_ECX + 0xc);
  puVar5[6] = *(undefined4 *)(in_ECX + 0x18);
  puVar5[4] = unaff_retaddr;
  puVar5[9] = uVar7;
  puVar5[1] = 0xffff0000;
  puVar5[2] = 0;
  *puVar5 = hkDataArrayNative::vftable;
  puVar5[3] = piVar2;
  puVar5[5] = uVar8;
  puVar5[7] = unaff_EBX;
  puVar5[8] = (uint)bVar1;
  puVar5[0xb] = uVar6;
  puVar5[0xc] = 0;
  uVar8 = (**(code **)(*piVar2 + 100))(unaff_EBX,(uint)bVar1,uVar7,uVar6);
  puVar5[10] = uVar8;
  return puVar5;
}

