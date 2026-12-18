// rea decompile_all
// name: FUN_00b96e90
// address: 0xb96e90
// body: available
// range: 0xb96e90-0xb970b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b96e90(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_4 [4];
  
  FUN_00b420d0();
  FUN_00b42140();
  FUN_009de0e0();
  iVar3 = *(int *)(in_ECX + 0x38) + -1;
  piVar5 = (int *)(in_ECX + 0x34);
  if (-1 < iVar3) {
    piVar4 = (int *)(*(int *)(in_ECX + 0x34) + 8 + iVar3 * 0xc);
    do {
      piVar4[-1] = 0;
      if (-1 < *piVar4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar4[-2],*piVar4 * 8);
      }
      piVar4[-2] = 0;
      *piVar4 = -0x80000000;
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -3;
    } while (-1 < iVar3);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  FUN_009dea80(&PTR_vftable_01b05524,0x407);
  iVar3 = *(int *)(in_ECX + 0x38) + -1;
  if (-1 < iVar3) {
    piVar4 = (int *)(*piVar5 + 8 + iVar3 * 0xc);
    do {
      piVar4[-1] = 0;
      if (-1 < *piVar4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar4[-2],*piVar4 * 8);
      }
      piVar4[-2] = 0;
      *piVar4 = -0x80000000;
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -3;
    } while (-1 < iVar3);
  }
  uVar1 = *(uint *)(in_ECX + 0x3c) & 0x3fffffff;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  if (uVar1 < 0x407) {
    uVar1 = uVar1 * 2;
    if (uVar1 < 0x408) {
      uVar1 = 0x407;
    }
    FUN_009afb80(auStack_4,&PTR_vftable_01b05524,piVar5,uVar1,0xc);
  }
  iVar3 = *(int *)(in_ECX + 0x38) + -0x408;
  if (-1 < iVar3) {
    piVar4 = (int *)(*piVar5 + 0x305c + iVar3 * 0xc);
    do {
      piVar4[-1] = 0;
      if (-1 < *piVar4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar4[-2],*piVar4 * 8);
      }
      piVar4[-2] = 0;
      *piVar4 = -0x80000000;
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -3;
    } while (-1 < iVar3);
  }
  iVar3 = 0x407 - *(int *)(in_ECX + 0x38);
  puVar2 = (undefined4 *)(*piVar5 + *(int *)(in_ECX + 0x38) * 0xc);
  if (0 < iVar3) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x80000000;
      }
      puVar2 = puVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0x407;
  iVar3 = 0;
  do {
    *(undefined4 *)(*piVar5 + 4 + iVar3) = 0;
    iVar3 = iVar3 + 0xc;
  } while (iVar3 < 0x3054);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  iVar3 = *(int *)(in_ECX + 0x58) + -1;
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    return;
  }
  piVar5 = (int *)(*(int *)(in_ECX + 0x54) + 8 + iVar3 * 0xc);
  do {
    piVar5[-1] = 0;
    if (-1 < *piVar5) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar5[-2],*piVar5 * 4);
    }
    piVar5[-2] = 0;
    *piVar5 = -0x80000000;
    iVar3 = iVar3 + -1;
    piVar5 = piVar5 + -3;
  } while (-1 < iVar3);
  *(undefined4 *)(in_ECX + 0x58) = 0;
  return;
}

