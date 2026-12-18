// rea decompile_all
// name: FUN_009d12b0
// address: 0x9d12b0
// body: available
// range: 0x9d12b0-0x9d13f8 inclusive
// range: 0x9d1400-0x9d1470 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009d12b0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  iVar5 = param_1[5];
  iVar6 = 0;
  *param_1 = 0xffffffff;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (0 < iVar5) {
    do {
      piVar3 = *(int **)(param_1[4] + iVar6 * 4);
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        if (local_8 == (local_4 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&local_c,4);
        }
        *(int **)(local_c + local_8 * 4) = piVar3;
        local_8 = local_8 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  uVar4 = param_1[2];
  local_18 = param_1[3];
  param_1[5] = 0;
  if (uVar4 != 0 || local_18 != 0) {
    piVar3 = (int *)(in_ECX + 0x138);
    do {
      if (((uVar4 & 1) != 0) && (*(char *)(*piVar3 + 4) != '\0')) {
        *(undefined1 *)(*piVar3 + 4) = 0;
        puVar1 = *(undefined4 **)(param_2 + 4);
        if (puVar1 < *(undefined4 **)(param_2 + 0xc)) {
          *puVar1 = "TtReleaseSemaphore";
          uVar2 = rdtsc();
          puVar1[1] = (int)uVar2;
          *(undefined4 **)(param_2 + 4) = puVar1 + 3;
        }
        FUN_009b6cb0(1);
        puVar1 = *(undefined4 **)(param_2 + 4);
        if (puVar1 < *(undefined4 **)(param_2 + 0xc)) {
          *puVar1 = &DAT_0186626c;
          uVar2 = rdtsc();
          puVar1[1] = (int)uVar2;
          *(undefined4 **)(param_2 + 4) = puVar1 + 3;
        }
      }
      uVar4 = uVar4 >> 1 | local_18 << 0x1f;
      local_18 = local_18 >> 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 != 0 || local_18 != 0);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  iVar5 = 0;
  if (0 < (int)local_8) {
    do {
      local_10 = *(int *)(local_c + iVar5 * 4);
      local_14 = (int)*(short *)(local_10 + 4) << 0x10 | -(uint)*(ushort *)(local_10 + 6);
      FUN_009d1010(&local_14);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_8);
  }
  uVar4 = local_8;
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  return uVar4;
}

