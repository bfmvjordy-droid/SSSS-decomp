// rea decompile_all
// name: FUN_00c2bdb0
// address: 0xc2bdb0
// body: available
// range: 0xc2bdb0-0xc2bdcc inclusive
// range: 0xc2bdd0-0xc2bee2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c2bdb0(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  
  uVar1 = *param_1;
  do {
    if ((uVar1 == 0x200) || (*(int *)(param_2 + 4) == 0)) {
      if (*(int *)(param_2 + 4) != 0) {
        FUN_00c2d1b0(&PTR_vftable_01b05524,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 2)
                     ,*(int *)(param_2 + 4));
        *param_1 = *param_2;
        param_2[4] = 0;
        param_2[5] = 0;
        *param_2 = 0x200;
      }
      return;
    }
    FUN_00c2b250(param_1,*(int *)(*(int *)(param_2 + 2) + -4 + *(int *)(param_2 + 4) * 4) +
                         (uint)(byte)param_2[1] * -0x40 + (uint)*param_2);
    *param_2 = *param_2 + (ushort)(byte)param_2[1] * -0x40;
    if (*param_2 == 0) {
      uVar2 = *(undefined4 *)(*(int *)(param_2 + 2) + -4 + *(int *)(param_2 + 4) * 4);
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
      pvVar3 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 8))(uVar2,0x200);
      *param_2 = 0x200;
    }
    if (-1 < (int)*(uint *)(param_2 + 6)) {
      uVar4 = *(int *)(param_2 + 4) + 3U | *(int *)(param_2 + 4) + 3U >> 0x10;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 2;
      iVar5 = (uVar4 >> 1 | uVar4) + 1;
      if (iVar5 < 1) {
        iVar5 = 1;
        puVar6 = param_2 + 8;
      }
      else {
        if ((int)(*(uint *)(param_2 + 6) & 0x3fffffff) <= iVar5) goto LAB_00c2be9c;
        puVar6 = (ushort *)0x0;
      }
      FUN_009afcb0(&PTR_vftable_01b05524,param_2 + 2,4,puVar6,iVar5);
    }
LAB_00c2be9c:
    uVar1 = *param_1;
  } while( true );
}

