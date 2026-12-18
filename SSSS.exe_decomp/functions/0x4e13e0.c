// rea decompile_all
// name: FUN_004e13e0
// address: 0x4e13e0
// body: available
// range: 0x4e13e0-0x4e1637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e13e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  int local_c;
  
  if ((*(uint *)(in_EAX + 4) & 0x8000) == 0) {
    if ((*(uint *)(in_EAX + 4) & 0x2000) == 0) {
      local_c = 2;
      do {
        FUN_004134e0(0,0,0x3f800000,0x3f800000);
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    else {
      *(undefined4 *)(unaff_ESI + 0xa0) = *(undefined4 *)(in_EAX + 0x90);
      *(undefined4 *)(unaff_ESI + 0xa4) = *(undefined4 *)(in_EAX + 0x94);
      *(undefined4 *)(unaff_ESI + 0xa8) = *(undefined4 *)(in_EAX + 0x98);
      *(undefined4 *)(unaff_ESI + 0xac) = *(undefined4 *)(in_EAX + 0x9c);
      *(undefined4 *)(unaff_ESI + 0xb0) = *(undefined4 *)(in_EAX + 0xb0);
      *(undefined4 *)(unaff_ESI + 0xb4) = *(undefined4 *)(in_EAX + 0xb4);
      *(undefined4 *)(unaff_ESI + 0xb8) = *(undefined4 *)(in_EAX + 0xb8);
      *(undefined4 *)(unaff_ESI + 0xbc) = *(undefined4 *)(in_EAX + 0xbc);
    }
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x98) = 0;
    *(undefined4 *)(unaff_ESI + 0x9c) = 0;
    if ((*(uint *)(in_EAX + 4) & 0x80000) != 0) {
      uVar4 = *(uint *)(in_EAX + 0xcc);
      uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0xc))();
      *(uint *)(unaff_ESI + 0x9c) = uVar3 % uVar4;
    }
    iVar1 = in_EAX + 0xd0 + *(int *)(unaff_ESI + 0x9c) * 0x14;
    *(undefined4 *)(unaff_ESI + 0xa0) =
         *(undefined4 *)(in_EAX + 0xd4 + *(int *)(unaff_ESI + 0x9c) * 0x14);
    *(undefined4 *)(unaff_ESI + 0xa4) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(unaff_ESI + 0xa8) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(unaff_ESI + 0xac) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(unaff_ESI + 0xb0) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(unaff_ESI + 0xb4) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(unaff_ESI + 0xb8) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(unaff_ESI + 0xbc) = *(undefined4 *)(iVar1 + 0x10);
  }
  puVar5 = (undefined4 *)(unaff_ESI + 0xa0);
  if ((*(uint *)(in_EAX + 4) & 0x100000) == 0) {
    if ((*(uint *)(in_EAX + 4) & 0x20000) != 0) {
      uVar4 = (**(code **)(**(int **)(param_1 + 8) + 0xc))();
      if ((uVar4 & 1) != 0) goto LAB_004e1568;
    }
  }
  else {
LAB_004e1568:
    *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 4;
    uVar2 = *puVar5;
    *puVar5 = *(undefined4 *)(unaff_ESI + 0xa8);
    *(undefined4 *)(unaff_ESI + 0xa8) = uVar2;
    uVar2 = *(undefined4 *)(unaff_ESI + 0xb0);
    *(undefined4 *)(unaff_ESI + 0xb0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xb8) = uVar2;
  }
  if ((*(uint *)(in_EAX + 4) & 0x200000) == 0) {
    if ((*(uint *)(in_EAX + 4) & 0x40000) == 0) goto LAB_004e15fc;
    uVar4 = (**(code **)(**(int **)(param_1 + 8) + 0xc))();
    if ((uVar4 & 1) == 0) goto LAB_004e15fc;
  }
  *(uint *)(unaff_ESI + 8) = *(uint *)(unaff_ESI + 8) | 8;
  uVar2 = *(undefined4 *)(unaff_ESI + 0xa4);
  *(undefined4 *)(unaff_ESI + 0xa4) = *(undefined4 *)(unaff_ESI + 0xac);
  *(undefined4 *)(unaff_ESI + 0xac) = uVar2;
  uVar2 = *(undefined4 *)(unaff_ESI + 0xb4);
  *(undefined4 *)(unaff_ESI + 0xb4) = *(undefined4 *)(unaff_ESI + 0xbc);
  *(undefined4 *)(unaff_ESI + 0xbc) = uVar2;
LAB_004e15fc:
  if (param_2 != 0) {
    uVar2 = *puVar5;
    *puVar5 = *(undefined4 *)(unaff_ESI + 0xa8);
    *(undefined4 *)(unaff_ESI + 0xa8) = uVar2;
    uVar2 = *(undefined4 *)(unaff_ESI + 0xb0);
    *(undefined4 *)(unaff_ESI + 0xb0) = *(undefined4 *)(unaff_ESI + 0xb8);
    *(undefined4 *)(unaff_ESI + 0xb8) = uVar2;
  }
  return;
}

