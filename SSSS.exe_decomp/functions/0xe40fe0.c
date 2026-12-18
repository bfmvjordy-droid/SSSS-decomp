// rea decompile_all
// name: FUN_00e40fe0
// address: 0xe40fe0
// body: available
// range: 0xe40fe0-0xe410fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00e40fe0(undefined1 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 *unaff_retaddr;
  
  uVar1 = param_2;
  iVar2 = FUN_009ce570(param_2,"hkClass");
  if (iVar2 != 0) {
    iVar2 = FUN_009ce570(uVar1,"hkClassMember");
    if (iVar2 != 0) {
      iVar2 = FUN_009ce570(uVar1,"hkClassEnum");
      if (iVar2 != 0) {
        iVar2 = FUN_009ce570(uVar1,"hkClassEnumItem");
        if (iVar2 != 0) {
          uVar3 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x14))(uVar1);
          pcVar4 = (char *)FUN_009bd930(&param_1);
          if (*pcVar4 != '\0') {
            *unaff_retaddr = uVar3;
          }
          puVar5 = (undefined4 *)FUN_009dd960(uVar1,0);
          if (puVar5 == (undefined4 *)0x0) {
            pvVar6 = TlsGetValue(DAT_022a13a8);
            puVar7 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x18);
            puVar5 = (undefined4 *)0x0;
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[1] = 0;
              puVar7[2] = 0;
              puVar7[3] = 0;
              puVar7[4] = 0;
              puVar7[5] = 0;
              *puVar7 = uVar1;
              puVar5 = puVar7;
            }
            FUN_009dd210(uVar1,puVar5);
          }
          return puVar5;
        }
      }
    }
  }
  if ((_DAT_02480708 & 1) == 0) {
    _DAT_02480708 = _DAT_02480708 | 1;
    _DAT_024806f0 = "dummyTypeInfo";
    _DAT_024806f4 = 0;
    _DAT_024806f8 = 0;
    _DAT_024806fc = 0;
    _DAT_02480700 = 0;
    _DAT_02480704 = 0;
  }
  return (undefined4 *)&DAT_024806f0;
}

