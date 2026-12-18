// rea decompile_all
// name: FUN_00513ac0
// address: 0x513ac0
// body: available
// range: 0x513ac0-0x513c94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00513ac0(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  
  iVar3 = FUN_00513470();
  if (iVar3 != 0) {
    FUN_00513470();
    cVar2 = FUN_00513eb0();
    if (cVar2 == '\0') {
      puVar1 = (uint *)(in_ECX + 0x20 + *(int *)(in_ECX + 0xc24) * 0x30);
      FUN_00513710();
      *(undefined4 *)(in_ECX + 0xc2c) = *(undefined4 *)(in_ECX + 0xc28);
      *(undefined4 *)(in_ECX + 0xc34) = *(undefined4 *)(in_ECX + 0xc30);
      FUN_00513470();
      uVar4 = FUN_00513980();
      switch(uVar4) {
      case 1:
      case 0xb:
        *puVar1 = *puVar1 | 1;
        break;
      case 2:
      case 0xc:
        *puVar1 = *puVar1 | 2;
        break;
      case 3:
      case 0xd:
        *puVar1 = *puVar1 | 0x1000;
        break;
      case 4:
      case 0xe:
        *puVar1 = *puVar1 | 0x2000;
        break;
      case 5:
      case 0xf:
        *puVar1 = *puVar1 | 0x400;
        break;
      case 6:
      case 0x10:
        *puVar1 = *puVar1 | 0x800;
        break;
      case 7:
      case 0x11:
        *puVar1 = *puVar1 | 0x200;
        break;
      case 8:
      case 0x12:
        *puVar1 = *puVar1 | 0x4000;
        break;
      case 9:
      case 0x13:
        *puVar1 = *puVar1 | 0x8000;
        break;
      case 10:
        *puVar1 = *puVar1 | 8;
      }
      if (*puVar1 == 0) {
        FUN_00513470();
        uVar4 = FUN_005139a0();
        switch(uVar4) {
        case 1:
          *puVar1 = 0x20;
          break;
        case 2:
          *puVar1 = 4;
          break;
        case 3:
          *puVar1 = 0x20000;
          break;
        case 4:
          *puVar1 = 0x80;
          break;
        case 5:
          *puVar1 = 0x200000;
          break;
        case 6:
          *puVar1 = 0x400000;
          break;
        case 7:
          *puVar1 = 0x100;
          break;
        case 8:
          *puVar1 = 0x8000;
        }
      }
      FUN_00513470();
      cVar2 = FUN_00513ee0();
      if (cVar2 != '\0') {
        *puVar1 = *puVar1 | 0x40000;
      }
      FUN_00513470();
      cVar2 = FUN_00513f10();
      if (cVar2 != '\0') {
        *puVar1 = *puVar1 | 0x800000;
      }
      FUN_00513470();
      cVar2 = FUN_00513f40();
      if (cVar2 != '\0') {
        *puVar1 = *puVar1 | 0x80000;
      }
      FUN_00513470();
      cVar2 = FUN_00513f70();
      if (cVar2 != '\0') {
        *puVar1 = *puVar1 | 0x100000;
      }
      puVar1[4] = *(uint *)(in_ECX + 0xc60);
      puVar1[5] = *(uint *)(in_ECX + 0xc64);
      puVar1[6] = *(uint *)(in_ECX + 0xc68);
      puVar1[7] = *(uint *)(in_ECX + 0xc6c);
      fVar5 = (float10)FUN_00413400();
      *(float *)(in_ECX + 0xc28) = (float)fVar5;
      puVar1[8] = *(uint *)(in_ECX + 0xc70);
      puVar1[9] = *(uint *)(in_ECX + 0xc74);
      puVar1[10] = *(uint *)(in_ECX + 0xc78);
      puVar1[0xb] = *(uint *)(in_ECX + 0xc7c);
      fVar5 = (float10)FUN_00413400();
      *(float *)(in_ECX + 0xc30) = (float)fVar5;
    }
  }
  return;
}

