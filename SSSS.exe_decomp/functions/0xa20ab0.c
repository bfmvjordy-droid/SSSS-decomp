// rea decompile_all
// name: FUN_00a20ab0
// address: 0xa20ab0
// body: available
// range: 0xa20ab0-0xa20c54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a20ab0(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  int local_4;
  
  iVar1 = in_ECX[0x361];
  uVar5 = iVar1 + 0x1f >> 5;
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0x80000000;
  local_8 = uVar5;
  if (uVar5 == 0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    puVar6 = *(undefined4 **)((int)pvVar2 + 0xc);
    uVar4 = uVar5 * 4 + 0x7f & 0xffffff80;
    uVar3 = (int)puVar6 + uVar4;
    if ((*(int *)((int)pvVar2 + 8) < (int)uVar4) || (*(uint *)((int)pvVar2 + 0x10) < uVar3)) {
      local_18 = (undefined4 *)FUN_009bc150(uVar4);
    }
    else {
      *(uint *)((int)pvVar2 + 0xc) = uVar3;
      local_18 = puVar6;
    }
  }
  local_10 = uVar5 | 0x80000000;
  local_c = local_18;
  local_4 = iVar1;
  if ((int)(uVar5 & 0x3fffffff) < (int)uVar5) {
    uVar3 = (uVar5 & 0x3fffffff) * 2;
    if ((int)uVar3 <= (int)uVar5) {
      uVar3 = uVar5;
    }
    FUN_009afb80(local_1c,&PTR_vftable_01b05524,&local_18,uVar3,4);
  }
  if (-1 < (int)(uVar5 - 1)) {
    puVar6 = local_18;
    for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
  }
  iVar1 = in_ECX[0x363];
  while (iVar1 != -1) {
    local_18[(int)in_ECX[0x363] >> 5] =
         local_18[(int)in_ECX[0x363] >> 5] | 1 << ((byte)in_ECX[0x363] & 0x1f);
    iVar1 = *(int *)(in_ECX[0x360] + in_ECX[0x363] * 8);
    in_ECX[0x363] = iVar1;
  }
  in_ECX[0x361] = 0;
  local_14 = uVar5;
  FUN_00a20330();
  in_ECX[0x361] = 0;
  if ((in_ECX[0x362] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x360],in_ECX[0x362] * 8);
  }
  in_ECX[0x360] = 0;
  in_ECX[0x362] = 0x80000000;
  in_ECX[3] = 0;
  if ((in_ECX[4] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[2],in_ECX[4] * 4);
  }
  in_ECX[4] = 0x80000000;
  in_ECX[2] = 0;
  *in_ECX = hkBaseObject::vftable;
  return;
}

