// rea decompile_all
// name: FUN_00abd360
// address: 0xabd360
// body: available
// range: 0xabd360-0xabd4a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00abd360(undefined4 param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 local_15 [21];
  
  FUN_00e39ff0(param_1,"hierarchy",param_2,"parentIndices");
  FUN_00e737c0(param_1,"bones");
  FUN_00e737c0(param_2,"referencePose");
  pcVar2 = (char *)FUN_00e73800(local_15);
  if ((*pcVar2 != '\0') && (pcVar2 = (char *)FUN_00e73800(local_15), *pcVar2 != '\0')) {
    piVar3 = (int *)FUN_00e73810();
    piVar4 = (int *)FUN_00e73810();
    iVar6 = piVar3[1];
    piVar4[1] = iVar6;
    pvVar5 = TlsGetValue(DAT_022a13a8);
    iVar6 = FUN_009aa760(*(undefined4 *)((int)pvVar5 + 0x2c),iVar6 * 0x30);
    *piVar4 = iVar6;
    (**(code **)(*param_3 + 0x10))(iVar6);
    pcVar2 = "initialTransform";
    FUN_00e73990("initialTransform");
    FUN_009dbca0();
    iVar6 = FUN_009bd7d0(pcVar2);
    uVar1 = *(ushort *)(iVar6 + 0x12);
    iVar6 = 0;
    if (0 < piVar3[1]) {
      iVar9 = 0;
      do {
        puVar7 = (undefined4 *)(*(int *)(*piVar3 + iVar6 * 4) + (uint)uVar1);
        puVar8 = (undefined4 *)(*piVar4 + iVar9);
        *puVar8 = *puVar7;
        puVar8[1] = puVar7[1];
        puVar8[2] = puVar7[2];
        puVar8[3] = puVar7[3];
        puVar8[4] = puVar7[4];
        puVar8[5] = puVar7[5];
        puVar8[6] = puVar7[6];
        puVar8[7] = puVar7[7];
        puVar8[8] = puVar7[8];
        puVar8[9] = puVar7[9];
        puVar8[10] = puVar7[10];
        iVar6 = iVar6 + 1;
        puVar8[0xb] = puVar7[0xb];
        iVar9 = iVar9 + 0x30;
      } while (iVar6 < piVar3[1]);
    }
  }
  return;
}

