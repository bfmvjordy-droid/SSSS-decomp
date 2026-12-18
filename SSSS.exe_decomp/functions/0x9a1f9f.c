// rea decompile_all
// name: FUN_009a1f9f
// address: 0x9a1f9f
// body: available
// range: 0x9a1f9f-0x9a20ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a1f9f(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  
  iVar3 = *(int *)(param_1 + 8);
  if (param_3 < *(uint *)(iVar3 + 0x30)) {
    iVar4 = *(int *)(iVar3 + 0x34);
    if (*(char *)(iVar4 + 0x81) == '\0') {
      uVar5 = FUN_00e6e27f(iVar3,param_3,0);
      *(undefined2 *)(param_2 + 2) = uVar5;
      uVar6 = FUN_00e6e3bb(iVar3,param_3,1);
      *(undefined4 *)(param_2 + 4) = uVar6;
      uVar6 = FUN_00e6e3bb(iVar3,param_3,2);
      *(undefined4 *)(param_2 + 8) = uVar6;
      uVar6 = FUN_00e6e3bb(iVar3,param_3,3);
      *(undefined4 *)(param_2 + 0xc) = uVar6;
    }
    else {
      puVar7 = (undefined1 *)(*(ushort *)(iVar3 + 0x2e) * param_3 + *(int *)(iVar3 + 0x24));
      if (*(char *)(iVar4 + 9) == '\0') {
        *(undefined2 *)(param_2 + 2) = *(undefined2 *)(iVar4 + 0x18);
        uVar8 = puVar7[2];
        uVar9 = puVar7[3];
        uVar1 = *puVar7;
        *(undefined1 *)(param_2 + 6) = puVar7[1];
        *(undefined1 *)(param_2 + 5) = uVar8;
        *(undefined1 *)(param_2 + 4) = uVar9;
        *(undefined1 *)(param_2 + 7) = uVar1;
        uVar8 = puVar7[6];
        uVar9 = puVar7[7];
        uVar1 = puVar7[4];
        *(undefined1 *)(param_2 + 10) = puVar7[5];
        *(undefined1 *)(param_2 + 9) = uVar8;
        *(undefined1 *)(param_2 + 0xb) = uVar1;
        *(undefined1 *)(param_2 + 8) = uVar9;
        uVar1 = puVar7[10];
        uVar8 = puVar7[9];
        uVar9 = puVar7[0xb];
        uVar2 = puVar7[8];
      }
      else {
        uVar8 = *puVar7;
        *(undefined1 *)(param_2 + 2) = puVar7[1];
        *(undefined1 *)(param_2 + 3) = uVar8;
        uVar8 = puVar7[4];
        uVar9 = puVar7[5];
        uVar1 = puVar7[2];
        *(undefined1 *)(param_2 + 6) = puVar7[3];
        *(undefined1 *)(param_2 + 5) = uVar8;
        *(undefined1 *)(param_2 + 4) = uVar9;
        *(undefined1 *)(param_2 + 7) = uVar1;
        uVar8 = puVar7[8];
        uVar9 = puVar7[9];
        uVar1 = puVar7[6];
        *(undefined1 *)(param_2 + 10) = puVar7[7];
        *(undefined1 *)(param_2 + 9) = uVar8;
        *(undefined1 *)(param_2 + 0xb) = uVar1;
        *(undefined1 *)(param_2 + 8) = uVar9;
        uVar1 = puVar7[0xc];
        uVar8 = puVar7[0xb];
        uVar9 = puVar7[0xd];
        uVar2 = puVar7[10];
      }
      *(undefined1 *)(param_2 + 0xf) = uVar2;
      *(undefined1 *)(param_2 + 0xc) = uVar9;
      *(undefined1 *)(param_2 + 0xd) = uVar1;
      *(undefined1 *)(param_2 + 0xe) = uVar8;
    }
  }
  else {
    *(undefined2 *)(param_2 + 2) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  return 1;
}

