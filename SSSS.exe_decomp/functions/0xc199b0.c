// rea decompile_all
// name: FUN_00c199b0
// address: 0xc199b0
// body: available
// range: 0xc199b0-0xc19a5c inclusive
// range: 0xc19a60-0xc19a93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c199b0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *in_ECX;
  undefined1 local_50 [76];
  
  in_ECX[2] = param_3;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpGskBaseAgent::vftable;
  uVar1 = *param_1;
  iVar2 = *param_2;
  FUN_009adf80(param_1[2],param_2[2]);
  if (*(char *)(iVar2 + 8) == '\x02') {
    FUN_00d375c0(uVar1,iVar2,local_50);
  }
  else {
    FUN_00d373b0(uVar1,iVar2,local_50);
  }
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xb] = 0xbf800000;
  in_ECX[6] = 0xbf800000;
  puVar6 = (undefined4 *)param_1[3];
  while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
    param_1 = puVar4;
    puVar6 = (undefined4 *)puVar4[3];
  }
  piVar7 = (int *)param_2[3];
  while (piVar5 = piVar7, piVar5 != (int *)0x0) {
    param_2 = piVar5;
    piVar7 = (int *)piVar5[3];
  }
  fVar3 = (float)param_2[0x13];
  if ((float)param_1[0x13] <= (float)param_2[0x13]) {
    fVar3 = (float)param_1[0x13];
  }
  in_ECX[7] = fVar3;
  return;
}

