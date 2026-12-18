// rea decompile_all
// name: FUN_009c14b0
// address: 0x9c14b0
// body: available
// range: 0x9c14b0-0x9c1558 inclusive
// range: 0x9c1560-0x9c15db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009c14b0(int param_1,char param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 uStack00000000;
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined4 uStack_8;
  
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x90);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009bf8f0(0,&DAT_01a7fd7c,1);
  }
  iVar1 = param_1 * 0xc;
  iVar9 = *(int *)(iVar1 + 4 + *_uStack00000000);
  uVar4 = *(uint *)(iVar3 + 0x68) & 0x3fffffff;
  if ((int)uVar4 < iVar9) {
    iVar5 = uVar4 * 2;
    if (iVar5 <= iVar9) {
      iVar5 = iVar9;
    }
    FUN_009afb80(&uStack00000000,&PTR_vftable_01b05524,iVar3 + 0x60,iVar5,4);
  }
  *(int *)(iVar3 + 100) = iVar9;
  piVar6 = (int *)(*_uStack00000000 + iVar1);
  iVar9 = 0;
  if (0 < piVar6[1]) {
    param_1 = 0;
    do {
      puVar7 = (uint *)(*piVar6 + param_1);
      uStack_a = 0;
      uStack_8 = 0;
      iVar5 = *(int *)(iVar3 + 0x60);
      uStack_c = 0;
      uVar8 = FUN_009c0620(&uStack_c,puVar7[7] + _uStack00000000[3],puVar7[8] + _uStack00000000[3],
                           puVar7,*puVar7 & 0xfffffffe,param_2 != '\0');
      param_1 = param_1 + 0x24;
      *(undefined4 *)(iVar5 + iVar9 * 4) = uVar8;
      piVar6 = (int *)(iVar1 + *_uStack00000000);
      iVar9 = iVar9 + 1;
    } while (iVar9 < piVar6[1]);
  }
  return iVar3;
}

