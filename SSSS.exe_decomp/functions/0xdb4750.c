// rea decompile_all
// name: FUN_00db4750
// address: 0xdb4750
// body: available
// range: 0xdb4750-0xdb4866 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00db4750(void)

{
  int iVar1;
  size_t _Size;
  undefined4 uVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  undefined4 unaff_ESI;
  int *piVar7;
  undefined1 auStack_8 [8];
  
  _Size = *(size_t *)(in_ECX + 0xc);
  pvVar4 = TlsGetValue(DAT_022a13a8);
  puVar5 = (undefined4 *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x30);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = 0xffff0001;
    *puVar5 = hkpMoppCode::vftable;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0x80000000;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    *(undefined1 *)(puVar5 + 0xb) = 2;
  }
  piVar7 = puVar5 + 8;
  iVar1 = _Size + 3;
  if ((int)(puVar5[10] & 0x3fffffff) < iVar1) {
    FUN_009afb80(auStack_8,&PTR_vftable_01b05524,piVar7,iVar1,1);
  }
  if ((int)(puVar5[10] & 0x3fffffff) < iVar1) {
    iVar6 = (puVar5[10] & 0x3fffffff) * 2;
    if (iVar6 <= iVar1) {
      iVar6 = iVar1;
    }
    FUN_009afb80(auStack_8,&PTR_vftable_01b05524,piVar7,iVar6,1);
  }
  puVar5[9] = iVar1;
  memcpy((void *)*piVar7,
         (void *)((*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc)) + *(int *)(in_ECX + 8)),_Size);
  memset((void *)(*piVar7 + _Size),0xcd,3);
  uVar2 = *(undefined4 *)(in_ECX + 8);
  uVar3 = *(undefined4 *)(in_ECX + 0x10);
  pvVar4 = TlsGetValue(DAT_022a13a8);
  (**(code **)(**(int **)((int)pvVar4 + 0x28) + 8))(uVar3,uVar2);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(size_t *)(in_ECX + 8) = _Size;
  return unaff_ESI;
}

