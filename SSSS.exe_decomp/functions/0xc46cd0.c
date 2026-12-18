// rea decompile_all
// name: FUN_00c46cd0
// address: 0xc46cd0
// body: available
// range: 0xc46cd0-0xc46d7a inclusive
// range: 0xc46d80-0xc46e11 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c46cd0(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                 int param_6)

{
  LPVOID pvVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [10];
  int iStack_1c;
  
  pvVar1 = TlsGetValue(DAT_022a13a8);
  piVar2 = (int *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x10);
  uStack_74._2_1_ = 2;
  uStack_5c = *(undefined4 *)(in_ECX + 0x70);
  iStack_4c = param_2;
  uStack_6e = 0xffff;
  iStack_50 = param_1;
  uStack_70 = 0x30;
  uStack_64 = param_5;
  uStack_48 = *(undefined4 *)(in_ECX + 0x58);
  uStack_74._0_2_ = 0x204;
  uStack_58 = 0;
  uStack_54 = 0x40;
  *piVar2 = ((int)(param_2 + -1 + (param_2 + -1 >> 0x1f & 0x3fU)) >> 6) + 1;
  piStack_60 = piVar2;
  FUN_00ed8320();
  if (0 < iStack_4c) {
    do {
      puVar4 = &uStack_74;
      puVar5 = auStack_44;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      iStack_1c = iStack_4c;
      if (param_6 <= iStack_4c) {
        iStack_1c = param_6;
      }
      iStack_4c = iStack_4c - param_6;
      iStack_50 = iStack_50 + param_6 * 0x30;
      FUN_009b0780(auStack_44,1);
    } while (0 < iStack_4c);
  }
  (**(code **)(*param_4 + 0x10))(param_3,0xf);
  FUN_009b0db0(1);
  (**(code **)(*param_4 + 0x1c))();
  FUN_009b6c70();
  pvVar1 = TlsGetValue(DAT_022a13a8);
  (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 8))(piVar2,0x10);
  return;
}

