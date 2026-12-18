// rea decompile_all
// name: FUN_00c92120
// address: 0xc92120
// body: available
// range: 0xc92120-0xc92217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c92120(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  undefined4 uVar7;
  
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = "LtIntegrate";
    puVar3[3] = "StIntegrateMotions";
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 4;
  }
  uVar2 = *(undefined2 *)(param_3 + 0x34);
  iVar1 = *(int *)(*(int *)(param_3 + 0x18) + 0x50) + (uint)*(ushort *)(param_3 + 0x36) * 4;
  if (*(char *)(param_3 + 0x3c) == '\0') {
    uVar7 = FUN_00c99fc0(*param_1 + 0x1f0,*param_1 + 0x1e0,
                         (*(ushort *)(param_3 + 0x36) + 1) * 0x80 +
                         *(int *)(*(int *)(param_3 + 0x18) + 0x30),iVar1,uVar2,0xe0);
  }
  else {
    iVar4 = *param_1;
    uVar7 = FUN_00c98090(iVar4 + 0x1f0,iVar4 + 0x1e0,iVar4 + 0x210);
  }
  *(undefined4 *)(param_3 + 0x38) = uVar7;
  FUN_00c7f810(*(undefined4 *)(*param_1 + 0x70),iVar1,uVar2);
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = &DAT_019d89b0;
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
  }
  FUN_009b0a60(param_3,param_3,0);
  return;
}

