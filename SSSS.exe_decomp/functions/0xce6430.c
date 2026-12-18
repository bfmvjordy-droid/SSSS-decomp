// rea decompile_all
// name: FUN_00ce6430
// address: 0xce6430
// body: available
// range: 0xce6430-0xce65c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ce6430(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int local_6c;
  int local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54 [4];
  int local_44;
  undefined4 *local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_5c = param_3;
  local_68 = in_ECX + 0x40;
  local_58 = param_2;
  local_6c = 1;
  do {
    local_54[2] = 0x80000000;
    local_54[0] = 0;
    local_54[1] = 0;
    local_44 = 0x40;
    local_60 = *(undefined4 *)(in_ECX + ((uint)(local_6c == 4) * 3 + 0x30) * 4);
    local_30 = *param_1;
    local_40[0] = &local_60;
    local_28 = param_1[2];
    local_2c = param_1[1];
    local_1c = param_1[5];
    local_24 = param_1[3];
    local_20 = param_1[4];
    local_18 = param_1[6];
    local_14 = param_1[7];
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = *(int *)((int)pvVar2 + 0xc);
    if ((*(int *)((int)pvVar2 + 8) < 0x80) || (*(uint *)((int)pvVar2 + 0x10) < iVar3 + 0x80U)) {
      iVar3 = FUN_009bc150(0x80);
    }
    else {
      *(uint *)((int)pvVar2 + 0xc) = iVar3 + 0x80U;
    }
    local_54[2] = 0x80000040;
    local_54[0] = iVar3;
    local_54[3] = iVar3;
    FUN_00cfba90(local_68,local_54,local_40);
    iVar1 = local_44;
    iVar3 = local_54[3];
    if (local_54[3] == local_54[0]) {
      local_54[1] = 0;
    }
    pvVar2 = TlsGetValue(DAT_022a13a8);
    uVar4 = iVar1 * 2 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar2 + 8) < (int)uVar4) || (uVar4 + iVar3 != *(int *)((int)pvVar2 + 0xc)))
       || (*(int *)((int)pvVar2 + 0x14) == iVar3)) {
      FUN_009bc380(iVar3,uVar4);
    }
    else {
      *(int *)((int)pvVar2 + 0xc) = iVar3;
    }
    local_54[1] = 0;
    if (-1 < local_54[2]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_54[0],(local_54[2] & 0x3fffffffU) * 2);
    }
    local_68 = local_68 + 0x20;
    local_6c = local_6c + 1;
  } while (local_6c < 5);
  return;
}

