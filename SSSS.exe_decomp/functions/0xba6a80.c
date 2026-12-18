// rea decompile_all
// name: FUN_00ba6a80
// address: 0xba6a80
// body: available
// range: 0xba6a80-0xba6c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba6a80(uint param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  ushort uVar6;
  int in_ECX;
  uint uVar7;
  ushort *puVar8;
  short sVar9;
  
  iVar2 = *(int *)(in_ECX + 0xa0);
  uVar6 = *(ushort *)(param_1 * 0x10 + 8 + iVar2);
  uVar7 = (uint)uVar6;
  puVar8 = (ushort *)(param_1 * 0x10 + iVar2);
  psVar4 = (short *)(*(int *)(in_ECX + 0xac) + uVar7 * 4);
  psVar5 = psVar4;
  if (*psVar4 == psVar4[-2]) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_1) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)(iVar2 + 8 + (uint)(ushort)psVar4[-1] * 0x10) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  sVar9 = (short)param_1;
  psVar5[1] = sVar9;
  puVar8[4] = uVar6;
  uVar6 = puVar8[5];
  uVar7 = (uint)uVar6;
  iVar3 = *(int *)(in_ECX + 0xac);
  psVar4 = (short *)(iVar3 + uVar7 * 4);
  psVar5 = psVar4;
  if (*(short *)(iVar3 + uVar7 * 4) == *(short *)(iVar3 + -4 + uVar7 * 4)) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_1) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)(iVar2 + 10 + (uint)(ushort)psVar4[-1] * 0x10) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  puVar8[5] = uVar6;
  uVar6 = *puVar8;
  uVar7 = (uint)uVar6;
  iVar3 = *(int *)(in_ECX + 0xb8);
  psVar4 = (short *)(iVar3 + uVar7 * 4);
  psVar5 = psVar4;
  if (*(short *)(iVar3 + uVar7 * 4) == *(short *)(iVar3 + -4 + uVar7 * 4)) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_1) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)(iVar2 + (uint)(ushort)psVar4[-1] * 0x10) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  *puVar8 = uVar6;
  uVar6 = puVar8[2];
  uVar7 = (uint)uVar6;
  psVar4 = (short *)(*(int *)(in_ECX + 0xb8) + uVar7 * 4);
  psVar5 = psVar4;
  if (*psVar4 == psVar4[-2]) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_1) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)(iVar2 + 4 + (uint)(ushort)psVar4[-1] * 0x10) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  puVar8[2] = uVar6;
  uVar6 = puVar8[1];
  uVar7 = (uint)uVar6;
  psVar4 = (short *)(*(int *)(in_ECX + 0xc4) + uVar7 * 4);
  psVar5 = psVar4;
  if (*psVar4 == psVar4[-2]) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_1) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)(iVar2 + 2 + (uint)(ushort)psVar4[-1] * 0x10) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  puVar8[1] = uVar6;
  uVar6 = puVar8[3];
  uVar7 = (uint)uVar6;
  psVar4 = (short *)(*(int *)(in_ECX + 0xc4) + uVar7 * 4);
  psVar5 = psVar4;
  if (*psVar4 == psVar4[-2]) {
    do {
      uVar6 = (ushort)uVar7;
      psVar5 = psVar4;
      if ((ushort)psVar4[-1] <= param_1) break;
      *(undefined4 *)psVar4 = *(undefined4 *)(psVar4 + -2);
      psVar5 = psVar4 + -2;
      *(ushort *)(iVar2 + 6 + (uint)(ushort)psVar4[-1] * 0x10) = uVar6;
      uVar7 = uVar7 - 1;
      uVar6 = (ushort)uVar7;
      psVar1 = psVar4 + -4;
      psVar4 = psVar5;
    } while (*psVar5 == *psVar1);
  }
  psVar5[1] = sVar9;
  puVar8[3] = uVar6;
  return;
}

