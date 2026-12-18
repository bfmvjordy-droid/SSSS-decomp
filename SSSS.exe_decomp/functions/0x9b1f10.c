// rea decompile_all
// name: FUN_009b1f10
// address: 0x9b1f10
// body: available
// range: 0x9b1f10-0x9b1f6d inclusive
// range: 0x9b1f70-0x9b2019 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009b1f10(undefined4 param_1,int param_2)

{
  short *psVar1;
  int *piVar2;
  LPVOID pvVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_98;
  undefined4 local_90;
  
  pvVar3 = TlsGetValue(DAT_022a21dc);
  if (pvVar3 == (LPVOID)0x0) {
    iVar4 = *(int *)(in_ECX + 0x54);
  }
  else {
    pvVar3 = TlsGetValue(DAT_022a21dc);
    iVar4 = (int)*(char *)((int)pvVar3 + in_ECX + 0xfe);
  }
  pcVar5 = (char *)(iVar4 * 0x16 + 0x90 + in_ECX);
  local_98 = (int)*pcVar5;
  if (local_98 < 0) {
    return -1;
  }
  do {
    piVar2 = (int *)(param_2 + 0x34 + local_98 * 0x14);
    pcVar5 = pcVar5 + 1;
    if (piVar2[4] != 0) {
      iVar4 = piVar2[2];
      puVar7 = (undefined4 *)(iVar4 * 0x80 + *piVar2);
      puVar8 = &local_90;
      for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      iVar4 = iVar4 + 1;
      piVar2[2] = iVar4;
      if (iVar4 == piVar2[1]) {
        piVar2[2] = 0;
      }
      piVar2[4] = piVar2[4] + -1;
      iVar4 = (**(code **)(in_ECX + 0x1c))(in_ECX,param_2,&local_90,param_1);
      if (iVar4 == 1) {
        FUN_009b1e30(&local_90);
        FUN_009b0050(local_98,param_2);
      }
      psVar1 = (short *)(param_2 + (uint)local_90._1_1_ * 2);
      *psVar1 = *psVar1 + 1;
      return local_98;
    }
    local_98 = (int)*pcVar5;
  } while (-1 < local_98);
  return -1;
}

