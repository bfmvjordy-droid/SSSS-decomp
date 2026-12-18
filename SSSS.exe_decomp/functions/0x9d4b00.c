// rea decompile_all
// name: FUN_009d4b00
// address: 0x9d4b00
// body: available
// range: 0x9d4b00-0x9d4c89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009d4b00(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_8;
  
  uVar3 = param_1;
  local_8 = 0;
  uVar9 = -param_1;
  iVar4 = FUN_009d4620(param_1);
  iVar5 = *(int *)(in_ECX + 0x1c + iVar4 * 4);
  if (iVar5 != 0) {
    if (iVar4 == 0x1f) {
      bVar6 = 0;
    }
    else {
      bVar6 = 0x19 - (char)(iVar4 >> 1);
    }
    iVar8 = param_1 << (bVar6 & 0x1f);
    param_1 = 0;
    while( true ) {
      uVar7 = (*(uint *)(iVar5 + 4) & 0xfffffffc) - uVar3;
      if ((uVar7 < uVar9) && (uVar9 = uVar7, local_8 = iVar5, uVar7 == 0)) goto LAB_009d4b8e;
      iVar2 = *(int *)(iVar5 + 0x14);
      iVar5 = *(int *)(iVar5 + 0x10 + (iVar8 >> 0x1f) * -4);
      if ((iVar2 != 0) && (iVar2 != iVar5)) {
        param_1 = iVar2;
      }
      if (iVar5 == 0) break;
      iVar8 = iVar8 * 2;
    }
    iVar5 = param_1;
LAB_009d4b8e:
    if (iVar5 != 0) goto LAB_009d4bc5;
    if (local_8 != 0) goto LAB_009d4bfc;
  }
  iVar4 = 1 << ((byte)iVar4 & 0x1f);
  uVar7 = (iVar4 * -2 | iVar4 * 2) & *(uint *)(in_ECX + 0xc);
  iVar4 = iVar5;
  if (uVar7 != 0) {
    iVar5 = FUN_009d4690(-uVar7 & uVar7);
    iVar4 = *(int *)(in_ECX + 0x1c + iVar5 * 4);
  }
  while (iVar5 = iVar4, iVar5 != 0) {
LAB_009d4bc5:
    uVar7 = (*(uint *)(iVar5 + 4) & 0xfffffffc) - uVar3;
    if (uVar7 < uVar9) {
      uVar9 = uVar7;
      local_8 = iVar5;
    }
    iVar4 = *(int *)(iVar5 + 0x10);
    if (*(int *)(iVar5 + 0x10) == 0) {
      iVar4 = *(int *)(iVar5 + 0x14);
    }
  }
  if (local_8 == 0) {
    return 0;
  }
LAB_009d4bfc:
  iVar5 = local_8 + uVar3;
  FUN_009d4a50(local_8);
  if (uVar9 < 0x100) {
    *(uint *)(local_8 + 4) = uVar9 + uVar3 | 3;
    puVar1 = (uint *)(uVar9 + uVar3 + 4 + local_8);
    *puVar1 = *puVar1 | 1;
    *(int *)(in_ECX + 0xd4) = *(int *)(in_ECX + 0xd4) + uVar9 + uVar3;
    *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd8) + (uVar9 - 0x10) + uVar3;
    return local_8 + 0x10;
  }
  *(uint *)(local_8 + 4) = uVar3 | 3;
  *(int *)(in_ECX + 0xd4) = *(int *)(in_ECX + 0xd4) + uVar3;
  *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd8) + (uVar3 - 0x10);
  *(uint *)(iVar5 + 4) = uVar9 | 1;
  *(uint *)(uVar9 + iVar5) = uVar9;
  FUN_009d4990(iVar5,uVar9);
  return local_8 + 0x10;
}

