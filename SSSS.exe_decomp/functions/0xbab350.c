// rea decompile_all
// name: FUN_00bab350
// address: 0xbab350
// body: available
// range: 0xbab350-0xbab464 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bab350(int *param_1,undefined4 param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  uVar5 = param_1[1];
  iVar6 = 0;
  local_10 = 0;
  local_4 = uVar5;
  if (uVar5 == 0) {
    iVar3 = 0;
  }
  else {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = *(int *)((int)pvVar2 + 0xc);
    uVar4 = uVar5 * 4 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar2 + 8) < (int)uVar4) || (*(uint *)((int)pvVar2 + 0x10) < iVar3 + uVar4))
    {
      iVar3 = FUN_009bc150(uVar4);
    }
    else {
      *(uint *)((int)pvVar2 + 0xc) = iVar3 + uVar4;
    }
  }
  local_c = uVar5 | 0x80000000;
  if (0 < param_1[1]) {
    do {
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(int *)(iVar3 + -4 + iVar6 * 4) =
           *(int *)(*(int *)(*param_1 + iVar1) + 0x14) * 0x10 + *(int *)(in_ECX + 0xa0);
    } while (iVar6 < param_1[1]);
    local_10 = iVar6;
  }
  local_14 = iVar3;
  local_8 = iVar3;
  FUN_00ba8970(&local_14,param_2);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  uVar5 = uVar5 * 4 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar5) || (uVar5 + iVar3 != *(int *)((int)pvVar2 + 0xc)))
     || (*(int *)((int)pvVar2 + 0x14) == iVar3)) {
    FUN_009bc380(iVar3,uVar5);
  }
  else {
    *(int *)((int)pvVar2 + 0xc) = iVar3;
  }
  if (-1 < (int)local_c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iVar3,local_c * 4);
  }
  return;
}

