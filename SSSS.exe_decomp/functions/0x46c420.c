// rea decompile_all
// name: FUN_0046c420
// address: 0x46c420
// body: available
// range: 0x46c420-0x46c5c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046c420(void)

{
  uint uVar1;
  HMODULE pHVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  uint local_b8;
  uint local_a4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f26b8b;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar4 = 0;
  uVar9 = uVar1;
  do {
    FUN_0046c060(uVar9);
    local_8 = 0;
    if (3 < uVar4) {
      local_8 = 0xffffffff;
      if (0xf < local_a4) {
        if ((&DAT_02480db0)[local_b8 >> 0x10] == '\0') {
          FUN_00402b90(local_b8);
        }
        else {
          FUN_00402af0(local_b8);
        }
      }
      goto LAB_0046c5a4;
    }
    FUN_0040ee20("XInput Device",0xd);
    FUN_0046e300();
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
    local_8 = 0xffffffff;
    if (0xf < local_a4) {
      if ((&DAT_02480db0)[local_b8 >> 0x10] == '\0') {
        FUN_00402b90(local_b8);
      }
      else {
        FUN_00402af0(local_b8);
      }
    }
    uVar4 = uVar4 + 1;
    local_a4 = 0xf;
    local_b8 = local_b8 & 0xffffff00;
  } while (uVar4 < 4);
  uVar8 = 0;
  puVar6 = &DAT_01832fb8;
  uVar5 = 0x800;
  piVar7 = (int *)(in_ECX + 0x14);
  pHVar2 = GetModuleHandleW((LPCWSTR)0x0);
  iVar3 = DirectInput8Create(pHVar2,uVar5,puVar6,piVar7,uVar8);
  if (((-1 < iVar3) && (piVar7 = *(int **)(in_ECX + 0x14), piVar7 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar7 + 0x10))(piVar7,4,FUN_0046da10), -1 < iVar3)) {
    FUN_00418640();
    *(undefined4 *)(in_ECX + 4) = 1;
  }
LAB_0046c5a4:
  ExceptionList = local_10;
  __security_check_cookie(uVar1 ^ (int)register0x00000010 - 4U);
  return;
}

