// rea decompile_all
// name: FUN_00adddf0
// address: 0xadddf0
// body: available
// range: 0xadddf0-0xadde38 inclusive
// range: 0xadde40-0xaddfb4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00adddf0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar9 = FUN_00adc3f0(param_2);
  iVar1 = *(int *)(*(int *)(in_ECX + 0x28) + (int)((ulonglong)uVar9 >> 0x20) * 4);
  iVar7 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = -0x80000000;
  FUN_00e57a60(iVar1,&local_18);
  if (0 < local_14) {
    do {
      FUN_00e53a20(*(undefined4 *)(local_18 + 4 + iVar7 * 8));
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_14);
  }
  local_14 = 0;
  if (-1 < local_10) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 8);
  }
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00e579b0(iVar1,&local_c);
  iVar7 = 0;
  if (0 < local_8) {
    do {
      FUN_00e539d0(*(undefined4 *)(local_c + 4 + iVar7 * 8));
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_8);
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 8);
  }
  iVar7 = *(int *)((int)uVar9 + 0x20);
  iVar4 = FUN_00adbbc0();
  iVar8 = 0;
  if (0 < iVar4) {
    do {
      FUN_00add370(*(int *)(iVar1 + iVar7 + iVar8 * 4) + iVar1);
      iVar8 = iVar8 + 3;
    } while (iVar8 < iVar4);
  }
  piVar2 = *(int **)(in_ECX + 0x80);
  if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
    do {
      uVar3 = piVar2[1];
      uVar6 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
      LOCK();
      uVar5 = piVar2[1];
      if (uVar3 == uVar5) {
        piVar2[1] = uVar6;
        uVar5 = uVar3;
      }
      else {
      }
      UNLOCK();
    } while (uVar5 != uVar3);
    if ((uVar6 & 0xffff) == 0) {
      (**(code **)(*piVar2 + 0xc))();
    }
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  FUN_00e53a80(0);
  FUN_00adc420(*(undefined4 *)(*(int *)(in_ECX + 0x28) + param_2 * 4));
  *(undefined4 *)(*(int *)(in_ECX + 0x28) + param_2 * 4) = 0;
  *param_1 = 0;
  return;
}

