// rea decompile_all
// name: FUN_00401f70
// address: 0x401f70
// body: available
// range: 0x401f70-0x402083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00401f70(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint *in_EAX;
  int in_ECX;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  *in_EAX = *in_EAX - param_2;
  in_EAX[3] = param_2;
  *(uint *)((int)in_EAX + param_2 + 0xc) = param_2;
  puVar3 = in_EAX;
  if (0x10 < param_2) {
    puVar3 = (uint *)(in_EAX[3] + (int)in_EAX);
    *puVar3 = *in_EAX;
    puVar3[1] = (uint)in_EAX;
    uVar2 = in_EAX[2];
    puVar3[2] = uVar2;
    if (uVar2 == 0) {
      *(uint **)(in_ECX + 0x40) = puVar3;
    }
    else {
      *(uint **)(uVar2 + 4) = puVar3;
    }
    puVar3[3] = 0;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 0x10;
    puVar5 = (undefined4 *)(in_ECX + 8);
    if (*(uint *)(in_ECX + 8) <= *(uint *)(in_ECX + 0xc)) {
      puVar5 = (undefined4 *)(in_ECX + 0xc);
    }
    *(undefined4 *)(in_ECX + 0xc) = *puVar5;
    *in_EAX = param_2 - 0x10;
    in_EAX[2] = (uint)puVar3;
    in_EAX[3] = 0;
  }
  uVar2 = *puVar3;
  if (param_1 + 0x10 < uVar2) {
    piVar1 = (int *)((int)puVar3 + param_1 + puVar3[3] + 0x10);
    *piVar1 = (uVar2 - param_1) + -0x10;
    piVar1[1] = (int)puVar3;
    uVar2 = puVar3[2];
    piVar1[2] = uVar2;
    if (uVar2 == 0) {
      *(int **)(in_ECX + 0x40) = piVar1;
    }
    else {
      *(int **)(uVar2 + 4) = piVar1;
    }
    piVar1[3] = 0;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 0x10;
    puVar4 = (uint *)(in_ECX + 8);
    puVar6 = puVar4;
    if (*(uint *)(in_ECX + 8) <= *(uint *)(in_ECX + 0xc)) {
      puVar6 = (uint *)(in_ECX + 0xc);
    }
    *(uint *)(in_ECX + 0xc) = *puVar6;
    puVar3[2] = (uint)piVar1;
    *puVar3 = param_1;
    *puVar4 = *puVar4 + puVar3[3] + param_1;
    if (*puVar4 <= *(uint *)(in_ECX + 0xc)) {
      puVar4 = (uint *)(in_ECX + 0xc);
    }
    *(uint *)(in_ECX + 0xc) = *puVar4;
  }
  else {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + puVar3[3] + uVar2;
    puVar5 = (undefined4 *)(in_ECX + 8);
    if (*(uint *)(in_ECX + 8) <= *(uint *)(in_ECX + 0xc)) {
      puVar5 = (undefined4 *)(in_ECX + 0xc);
    }
    *(undefined4 *)(in_ECX + 0xc) = *puVar5;
  }
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  puVar5 = (undefined4 *)(in_ECX + 0x18);
  if (*(uint *)(in_ECX + 0x18) <= *(uint *)(in_ECX + 0x1c)) {
    puVar5 = (undefined4 *)(in_ECX + 0x1c);
  }
  *(undefined4 *)(in_ECX + 0x1c) = *puVar5;
  *puVar3 = -*puVar3;
  return;
}

