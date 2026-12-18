// rea decompile_all
// name: FUN_00402fe0
// address: 0x402fe0
// body: available
// range: 0x402fe0-0x40311c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00402fe0(int *param_1)

{
  int *in_EAX;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_1c [4];
  void *local_18;
  int local_14;
  void *local_10;
  uint local_c;
  uint local_8;
  
  if ((int *)*in_EAX == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)*in_EAX + 4))();
  }
  if ((int *)*param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)*param_1 + 4))();
  }
  if (*in_EAX == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(uint *)(*(int *)(*in_EAX + 0x14) + 4);
  }
  uVar3 = *(uint *)(*(int *)(*param_1 + 0x14) + 4);
  if (uVar3 < local_8) {
    local_8 = uVar3;
  }
  uVar3 = (**(code **)(*piVar2 + 0x34))(piVar2);
  uVar4 = (**(code **)(*piVar1 + 0x34))(piVar1);
  if (uVar4 < uVar3) {
    local_c = (**(code **)(*piVar1 + 0x34))(piVar1);
  }
  else {
    local_c = (**(code **)(*piVar2 + 0x34))(piVar2);
  }
  iVar5 = 0;
  if (*param_1 != 0) {
    iVar5 = *(int *)(*(int *)(*param_1 + 0x14) + 8);
  }
  if (((iVar5 == 8) || (iVar5 == 10)) || (iVar5 == 0xc)) {
    local_8 = local_8 >> 2;
  }
  uVar3 = 0;
  if (local_c != 0) {
    do {
      if (local_8 == 0) break;
      iVar5 = (**(code **)(*piVar1 + 0x4c))(piVar1,uVar3,local_1c,0,0x10);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*piVar2 + 0x4c))(piVar2,uVar3,&local_14,0,0x2000);
        if (iVar5 == 0) {
          memcpy(local_10,local_18,local_14 * local_8);
          (**(code **)(*piVar2 + 0x50))(piVar2,uVar3);
        }
        (**(code **)(*piVar1 + 0x50))(piVar1,uVar3);
      }
      local_8 = local_8 >> 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_c);
  }
  (**(code **)(*piVar2 + 0x4c))(piVar2,0,&local_14,0,0x2000);
  (**(code **)(*piVar2 + 0x50))(piVar2,0);
  return;
}

