// rea decompile_all
// name: FUN_009e4130
// address: 0x9e4130
// body: available
// range: 0x9e4130-0x9e4292 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009e4130(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_ECX;
  uint *puVar6;
  uint *puVar7;
  int unaff_EBX;
  uint uVar8;
  undefined4 uStack_8;
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x10) = *puVar4;
    *(undefined4 *)(in_ECX + 0x20) = puVar4[2];
    *(int *)(in_ECX + 0x24) = puVar4[3] * *(int *)(in_ECX + 4) + puVar4[2];
    *puVar4 = *(undefined4 *)(in_ECX + 0xc);
    *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + -1;
    *(undefined4 **)(in_ECX + 0xc) = puVar4;
    iVar2 = *(int *)(in_ECX + 0x20);
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 4) + iVar2;
    return iVar2;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar2 = (int)(0x100 / (ulonglong)*(uint *)(in_ECX + 4));
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    uVar3 = FUN_009e3c70(*(uint *)(in_ECX + 4) * iVar2,*(undefined4 *)(in_ECX + 0x18));
    *(undefined4 *)(in_ECX + 0x14) = uVar3;
  }
  if (*(int **)(in_ECX + 0x2c) == (int *)0x0) {
    local_4 = *(undefined4 *)(in_ECX + 0x14);
    puVar4 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x28) + 0xc))(&local_4);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    uVar8 = *(int *)(in_ECX + 0x18) + 0xf + (int)puVar4 & ~(*(int *)(in_ECX + 0x18) - 1U);
    puVar4[1] = 0;
    uVar5 = (int)puVar4 + (uStack_8 - uVar8);
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0x2c) + 4))(0x10);
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    uVar5 = (**(code **)(**(int **)(in_ECX + 0x28) + 0xc))((int)register0x00000010 + -0xc);
    if (uVar5 == 0) {
      (**(code **)(**(int **)(in_ECX + 0x2c) + 8))(puVar4,0x10);
      return 0;
    }
    puVar4[1] = uVar5;
    uVar8 = *(int *)(in_ECX + 0x18) + -1 + uVar5 & ~(*(int *)(in_ECX + 0x18) - 1U);
    if ((uVar8 == uVar5) && (unaff_EBX == *(int *)(in_ECX + 0x14))) {
      puVar6 = puVar4 + 3;
      *puVar6 = *(uint *)(in_ECX + 0x1c);
      puVar7 = puVar4 + 2;
      *puVar7 = uVar5;
      goto LAB_009e425e;
    }
    uVar5 = (uVar5 - uVar8) + unaff_EBX;
  }
  uVar1 = *(uint *)(in_ECX + 4);
  puVar7 = puVar4 + 2;
  puVar6 = puVar4 + 3;
  *puVar7 = uVar8;
  *puVar6 = uVar5 / uVar1;
LAB_009e425e:
  *(uint *)(in_ECX + 0x20) = *puVar7;
  *(uint *)(in_ECX + 0x24) = *puVar6 * *(int *)(in_ECX + 4) + *puVar7;
  *puVar4 = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 **)(in_ECX + 0xc) = puVar4;
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + *puVar6;
  iVar2 = *(int *)(in_ECX + 0x20);
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + (*puVar6 - 1);
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 4) + iVar2;
  return iVar2;
}

