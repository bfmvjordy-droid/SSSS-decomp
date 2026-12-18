// rea decompile_all
// name: FUN_00ba8970
// address: 0xba8970
// body: available
// range: 0xba8970-0xba8bca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba8970(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  undefined4 *local_4;
  
  piVar6 = param_2 + 9;
  uVar4 = param_1[1] * 2 + 2;
  if (param_2 != (int *)0x0) {
    *param_2 = (int)piVar6;
    param_2[1] = 0;
    param_2[2] = uVar4 | 0x80000000;
  }
  piVar1 = param_2 + 3;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(piVar6 + uVar4);
    param_2[4] = 0;
    param_2[5] = uVar4 | 0x80000000;
  }
  piVar2 = param_2 + 6;
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)(piVar6 + uVar4 * 2);
    param_2[7] = 0;
    param_2[8] = uVar4 | 0x80000000;
  }
  puVar3 = (undefined4 *)(*param_2 + param_2[1] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
  }
  param_2[1] = param_2[1] + 1;
  puVar3 = (undefined4 *)(*piVar1 + param_2[4] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
  }
  param_2[4] = param_2[4] + 1;
  puVar3 = (undefined4 *)(*piVar2 + param_2[7] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
  }
  param_2[7] = param_2[7] + 1;
  piVar6 = (int *)*param_1;
  iVar5 = param_1[1];
  local_4 = in_ECX;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    puVar3 = (undefined4 *)(*param_2 + param_2[1] * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(in_ECX[0x2b] + (uint)*(ushort *)(*piVar6 + 8) * 4);
    }
    param_2[1] = param_2[1] + 1;
    puVar3 = (undefined4 *)(*param_2 + param_2[1] * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(in_ECX[0x2b] + (uint)*(ushort *)(*piVar6 + 10) * 4);
    }
    param_2[1] = param_2[1] + 1;
    puVar3 = (undefined4 *)(*piVar1 + param_2[4] * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(in_ECX[0x2e] + (uint)*(ushort *)*piVar6 * 4);
    }
    param_2[4] = param_2[4] + 1;
    puVar3 = (undefined4 *)(*piVar1 + param_2[4] * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(in_ECX[0x2e] + (uint)*(ushort *)(*piVar6 + 4) * 4);
    }
    param_2[4] = param_2[4] + 1;
    puVar3 = (undefined4 *)(*piVar2 + param_2[7] * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(in_ECX[0x31] + (uint)*(ushort *)(*piVar6 + 2) * 4);
    }
    param_2[7] = param_2[7] + 1;
    local_4 = (undefined4 *)(in_ECX[0x31] + (uint)*(ushort *)(*piVar6 + 6) * 4);
    puVar3 = (undefined4 *)(*piVar2 + param_2[7] * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *local_4;
    }
    param_2[7] = param_2[7] + 1;
    piVar6 = piVar6 + 1;
  }
  param_1 = (undefined4 *)0x3;
  piVar6 = param_2;
  do {
    local_4 = (undefined4 *)((uint)local_4 & 0xffffff00);
    if (1 < piVar6[1] + -1) {
      FUN_00bb15a0(*piVar6 + 4,0,piVar6[1] + -2,local_4);
    }
    piVar6 = piVar6 + 3;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  puVar3 = (undefined4 *)(*param_2 + param_2[1] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0xfffc;
  }
  param_2[1] = param_2[1] + 1;
  puVar3 = (undefined4 *)(*piVar1 + param_2[4] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0xfffc;
  }
  param_2[4] = param_2[4] + 1;
  puVar3 = (undefined4 *)(*piVar2 + param_2[7] * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0xfffc;
  }
  param_2[7] = param_2[7] + 1;
  return;
}

