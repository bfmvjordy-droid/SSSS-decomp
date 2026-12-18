// rea decompile_all
// name: FUN_009442c0
// address: 0x9442c0
// body: available
// range: 0x9442c0-0x94441e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009442c0(void *param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *unaff_EBX;
  void *pvVar7;
  void *_Dst;
  int iVar8;
  void *_Src;
  uint local_14;
  void *local_c;
  size_t local_8;
  
  iVar1 = *(int *)(in_EAX + 0x98) + 0xf;
  uVar6 = (iVar1 >> 0x1f & 0xfU) + iVar1;
  uVar3 = uVar6 & 0xfffffff0;
  iVar1 = uVar3 + 0x7f;
  iVar8 = (int)((iVar1 >> 0x1f & 0x7fU) + iVar1) >> 7;
  iVar1 = ((int)(uVar3 - ((int)uVar6 >> 0x1f)) >> 1) + 0x7f;
  iVar4 = (int)((iVar1 >> 0x1f & 0x7fU) + iVar1) >> 7;
  iVar1 = *(int *)(in_EAX + 0x9c) + 0x1f;
  iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5;
  uVar5 = (uint)(short)(iVar8 << 7);
  uVar6 = unaff_EBX[1];
  uVar3 = uVar6 + 1 >> 1;
  pvVar7 = (void *)(iVar1 * iVar8 * 0x1000 + (int)param_1);
  uVar2 = unaff_EBX[2] + 1 >> 1;
  _Src = (void *)(((iVar1 * 0x20) / 2) * iVar4 * 0x80 + (int)pvVar7);
  local_8 = uVar5;
  if (uVar6 < uVar5) {
    local_8 = uVar6;
  }
  local_c = (void *)*unaff_EBX;
  local_14 = unaff_EBX[2];
  if (local_14 != 0) {
    do {
      memcpy(local_c,param_1,local_8);
      param_1 = (void *)((int)param_1 + uVar5);
      local_c = (void *)((int)local_c + unaff_EBX[3]);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  uVar6 = (uint)(short)(iVar4 << 7);
  local_8 = uVar6;
  if (uVar3 < uVar6) {
    local_8 = uVar3;
  }
  _Dst = (void *)unaff_EBX[4];
  if (uVar2 != 0) {
    param_1 = pvVar7;
    local_14 = uVar2;
    do {
      memcpy(_Dst,param_1,local_8);
      param_1 = (void *)((int)param_1 + uVar6);
      _Dst = (void *)((int)_Dst + unaff_EBX[7]);
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  local_8 = uVar6;
  if (uVar3 < uVar6) {
    local_8 = uVar3;
  }
  pvVar7 = (void *)unaff_EBX[8];
  if (uVar2 != 0) {
    param_1 = (void *)uVar2;
    do {
      memcpy(pvVar7,_Src,local_8);
      _Src = (void *)((int)_Src + uVar6);
      pvVar7 = (void *)((int)pvVar7 + unaff_EBX[0xb]);
      param_1 = (void *)((int)param_1 - 1);
    } while (param_1 != (void *)0x0);
  }
  return;
}

