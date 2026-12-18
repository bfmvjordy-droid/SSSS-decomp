// rea decompile_all
// name: FUN_009fc7e0
// address: 0x9fc7e0
// body: available
// range: 0x9fc7e0-0x9fc9e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009fc7e0(uint param_1,int *param_2)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  uint local_48;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  
  piVar2 = (int *)(param_1 * 0x40 + *(int *)(in_ECX + 0x20));
  if ((param_1 & 0x10000000) != 0) {
    FUN_009f5650(piVar2,&local_30,0xe);
    local_2c = -(local_2c + (uint)(local_30 != 0));
    bVar6 = local_28 != 0;
    local_28 = -local_28;
    local_24 = -(local_24 + (uint)bVar6);
    bVar6 = local_20 != 0;
    local_20 = -local_20;
    local_38 = (uint)piVar2[6] >> 0xb | piVar2[7] << 0x15;
    local_1c = -(local_1c + (uint)bVar6);
    uVar3 = piVar2[6] << 0x15;
    local_34 = piVar2[4] << 0x15 | (uint)piVar2[7] >> 0xb;
    local_40 = 0;
    local_3c = uVar3;
    FUN_009fb5f0(&local_40);
    iVar1 = ~uVar3 + 1;
    param_2[1] = local_2c << 0xe | (uint)-local_30 >> 0x12;
    *param_2 = local_30 * -0x4000;
    param_2[3] = local_24 << 0xe | local_28 >> 0x12;
    param_2[2] = local_28 << 0xe;
    param_2[5] = local_1c << 0xe | local_20 >> 0x12;
    param_2[4] = local_20 << 0xe;
    param_2[4] = param_2[4] | ~local_48 + (uint)(iVar1 == 0) & 0x7ff;
    param_2[5] = param_2[5];
    param_2[6] = 0;
    param_2[7] = iVar1;
    *(double *)(param_2 + 8) = -*(double *)(piVar2 + 8);
    *(double *)(param_2 + 10) = -*(double *)(piVar2 + 10);
    *(double *)(param_2 + 0xc) = -*(double *)(piVar2 + 0xc);
    *(double *)(param_2 + 0xe) = -*(double *)(piVar2 + 0xe);
    return;
  }
  piVar4 = piVar2;
  piVar5 = param_2;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  piVar2 = piVar2 + 8;
  piVar4 = param_2 + 8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  return;
}

