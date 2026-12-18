// rea decompile_all
// name: FUN_008ef6aa
// address: 0x8ef6aa
// body: available
// range: 0x8ef6aa-0x8ef7ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ef6aa(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int unaff_ESI;
  uint local_38;
  uint local_34;
  undefined1 local_30 [32];
  undefined1 local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  local_34 = param_1;
  if (param_2 != 0) {
    if (param_2 != 1) {
      iVar2 = FUN_008fe5a9(*(undefined4 *)(in_ECX + 4),local_30);
      if (iVar2 == 1) {
        *(undefined1 *)(unaff_ESI + 0xbb) = local_10;
      }
      FUN_008eec76();
    }
    goto LAB_008ef7e0;
  }
  FUN_008ee6dc();
  iVar2 = *(int *)(in_ECX + 4);
  FUN_008fed34(iVar2,*(undefined4 *)(unaff_ESI + 0x24));
  FUN_008ee688();
  if ((*(char *)(unaff_ESI + 0xb6) != '\0') || ('\x01' < *(char *)(unaff_ESI + 0xba))) {
    if (*(int *)(unaff_ESI + 0xac) == -1) {
      if (*(char *)(unaff_ESI + 0xba) != '\x02') {
        *(uint *)(unaff_ESI + 0xac) = param_3;
        goto LAB_008ef77f;
      }
      *(undefined4 *)(unaff_ESI + 0xac) = 0;
    }
    iVar1 = FUN_008e91b1(local_34,&local_34,1);
    if (iVar1 == 0) {
      local_38 = 0;
    }
    else {
      local_38 = local_34;
    }
    uVar3 = param_3 - *(uint *)(unaff_ESI + 0xac);
    iVar1 = local_38 + uVar3;
    local_34 = (uint)CARRY4(local_38,uVar3) - (uint)(param_3 < *(uint *)(unaff_ESI + 0xac));
    if ((0 < (int)local_34) || ((-1 < (int)local_34 && (iVar1 == -1)))) {
      iVar1 = -1;
      local_34 = 0;
    }
    *(int *)(iVar2 + 0x170) = iVar1;
  }
LAB_008ef77f:
  FUN_008fee0e(iVar2,(int)*(char *)(unaff_ESI + 0xb4));
  FUN_008fee3d(iVar2,(int)*(char *)(unaff_ESI + 0xb5));
  FUN_008ff91a(iVar2);
LAB_008ef7e0:
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0x2c));
  return;
}

