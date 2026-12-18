// rea decompile_all
// name: FUN_00c46a00
// address: 0xc46a00
// body: available
// range: 0xc46a00-0xc46abd inclusive
// range: 0xc46ac0-0xc46b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c46a00(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                 int param_6)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined4 uStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 auStack_54 [10];
  int iStack_2c;
  
  pvVar1 = TlsGetValue(DAT_022a13a8);
  piVar2 = (int *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x10);
  uStack_78 = *(undefined4 *)(in_ECX + 0x70);
  uStack_90 = 0x40;
  uStack_74 = 0x40;
  uStack_8e = 0xffff;
  uStack_84 = param_5;
  uStack_60 = *(undefined4 *)(in_ECX + 0x58);
  uStack_94._0_2_ = 0x301;
  uStack_7c = 0;
  uStack_94._2_1_ = 1;
  iStack_70 = param_1;
  iStack_6c = param_2;
  if (param_2 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = ((int)(param_2 + -1 + (param_2 + -1 >> 0x1f & 0x3fU)) >> 6) + 1;
  }
  *piVar2 = iVar3;
  uStack_68 = 0;
  uStack_64 = 0;
  piStack_80 = piVar2;
  FUN_00bb9450();
  if (0 < iStack_6c) {
    do {
      puVar4 = &uStack_94;
      puVar5 = auStack_54;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      iStack_2c = iStack_6c;
      if (param_6 <= iStack_6c) {
        iStack_2c = param_6;
      }
      iStack_6c = iStack_6c - param_6;
      iStack_70 = iStack_70 + param_6 * 0x40;
      FUN_009b0780(auStack_54,1);
    } while (0 < iStack_6c);
  }
  (**(code **)(*param_4 + 0x10))(param_3,0xf);
  FUN_009b0db0(1);
  (**(code **)(*param_4 + 0x1c))();
  FUN_009b6c70();
  pvVar1 = TlsGetValue(DAT_022a13a8);
  (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 8))(piVar2,0x10);
  return;
}

