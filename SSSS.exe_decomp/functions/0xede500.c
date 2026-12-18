// rea decompile_all
// name: FUN_00ede500
// address: 0xede500
// body: available
// range: 0xede500-0xede6de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ede500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_74;
  int local_70;
  uint local_6c;
  int local_68;
  int local_64;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_30 = 0;
  local_2c = 0;
  local_60[1] = DAT_01b05794;
  local_28 = 0;
  local_24 = 0;
  local_60[0] = DAT_01b05790;
  local_50 = DAT_01b057a0;
  local_60[2] = DAT_01b05798;
  local_60[3] = DAT_01b0579c;
  local_44 = DAT_01b057ac;
  local_4c = DAT_01b057a4;
  local_48 = DAT_01b057a8;
  local_38 = DAT_01b057b8;
  local_40 = DAT_01b057b0;
  local_3c = DAT_01b057b4;
  local_34 = DAT_01b057bc;
  local_20 = param_2;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_64 = 1;
  pvVar2 = TlsGetValue(DAT_022a13a8);
  local_68 = *(int *)((int)pvVar2 + 0xc);
  if ((*(int *)((int)pvVar2 + 8) < 0x80) || (*(uint *)((int)pvVar2 + 0x10) < local_68 + 0x80U)) {
    local_68 = FUN_009bc150(0x80);
  }
  else {
    *(uint *)((int)pvVar2 + 0xc) = local_68 + 0x80U;
  }
  local_6c = 0x80000001;
  local_74 = local_68;
  if (local_70 == 1) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_74,0x50);
  }
  puVar6 = (undefined4 *)(local_70 * 0x50 + local_74);
  if (puVar6 != (undefined4 *)0x0) {
    puVar5 = local_60;
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  local_70 = local_70 + 1;
  FUN_00edc1e0(&DAT_01b05790,param_1,param_3,&local_74,param_4,param_5);
  iVar1 = local_64;
  iVar3 = local_68;
  if (local_68 == local_74) {
    local_70 = 0;
  }
  pvVar2 = TlsGetValue(DAT_022a13a8);
  uVar4 = iVar1 * 0x50 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar2 + 8) < (int)uVar4) || (uVar4 + iVar3 != *(int *)((int)pvVar2 + 0xc)))
     || (*(int *)((int)pvVar2 + 0x14) == iVar3)) {
    FUN_009bc380(iVar3,uVar4);
  }
  else {
    *(int *)((int)pvVar2 + 0xc) = iVar3;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (local_74,((local_6c & 0x3fffffff) + local_6c * 4) * 0x10);
  }
  return;
}

