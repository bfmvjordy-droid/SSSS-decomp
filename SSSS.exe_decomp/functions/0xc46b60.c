// rea decompile_all
// name: FUN_00c46b60
// address: 0xc46b60
// body: available
// range: 0xc46b60-0xc46cca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c46b60(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                 int param_6)

{
  LPVOID pvVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined4 uStack_84;
  int *piStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 auStack_54 [12];
  int iStack_24;
  
  pvVar1 = TlsGetValue(DAT_022a13a8);
  piVar2 = (int *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x10);
  iStack_7c = *(int *)(in_ECX + 0x70);
  uStack_70 = *(undefined4 *)(iStack_7c + 0xc);
  uStack_74 = *(undefined4 *)(in_ECX + 0x58);
  uStack_94._2_1_ = 2;
  uStack_8e = 0xffff;
  uStack_94._0_2_ = 0x202;
  uStack_90 = 0x40;
  uStack_78 = 0;
  if (0 < param_2) {
    puVar3 = (undefined4 *)(param_1 + 0xc);
    iVar4 = param_2;
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iStack_64 = param_2;
  iStack_68 = param_1;
  uStack_84 = param_5;
  uStack_6c = 0x40;
  *piVar2 = ((int)(param_2 + -1 + (param_2 + -1 >> 0x1f & 0x3fU)) >> 6) + 1;
  piStack_80 = piVar2;
  FUN_00ed8340();
  if (0 < iStack_64) {
    do {
      puVar3 = &uStack_94;
      puVar5 = auStack_54;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      iStack_24 = iStack_64;
      if (param_6 <= iStack_64) {
        iStack_24 = param_6;
      }
      iStack_64 = iStack_64 - param_6;
      iStack_68 = iStack_68 + param_6 * 0x10;
      FUN_009b0780(auStack_54,1);
    } while (0 < iStack_64);
  }
  (**(code **)(*param_4 + 0x10))(param_3,0xf);
  FUN_009b0db0(1);
  (**(code **)(*param_4 + 0x1c))();
  FUN_009b6c70();
  pvVar1 = TlsGetValue(DAT_022a13a8);
  (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 8))(piVar2,0x10);
  return;
}

