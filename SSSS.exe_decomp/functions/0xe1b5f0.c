// rea decompile_all
// name: FUN_00e1b5f0
// address: 0xe1b5f0
// body: available
// range: 0xe1b5f0-0xe1b65a inclusive
// range: 0xe1b660-0xe1b75a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1b5f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  LPVOID pvVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int local_14;
  int local_10;
  int local_8;
  int local_4;
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtUpdateBeforeCD";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar7 = *(int *)(in_ECX + 0x18) + 0xf0;
  local_8 = 0;
  if ('\0' < *(char *)(*(int *)(in_ECX + 0x1c) + 0x20)) {
    iVar6 = *(int *)(*(int *)(in_ECX + 0x34) + 8);
    local_14 = 0;
    local_4 = 0;
    local_10 = 0;
    do {
      iVar8 = *(int *)(in_ECX + 0x4c) + local_10;
      FUN_009daaf0(iVar7,local_14 + 0x10 + iVar6);
      FUN_009dab80(iVar7,*(int *)(*(int *)(in_ECX + 0x34) + 8) + local_14);
      iVar6 = *(int *)(*(int *)(in_ECX + 0x34) + 8);
      fVar4 = *(float *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x8c) + local_4) +
              *(float *)(local_14 + 0x20 + iVar6);
      local_10 = local_10 + 0xe0;
      local_14 = local_14 + 0x30;
      local_4 = local_4 + 0x28;
      iVar2 = *(int *)(in_ECX + 0x1c);
      local_8 = local_8 + 1;
      *(float *)(iVar8 + 0x60) = *(float *)(iVar8 + 0x80) * fVar4 + *(float *)(iVar8 + 0x50);
      *(float *)(iVar8 + 100) = *(float *)(iVar8 + 0x84) * fVar4 + *(float *)(iVar8 + 0x54);
      *(float *)(iVar8 + 0x68) = *(float *)(iVar8 + 0x88) * fVar4 + *(float *)(iVar8 + 0x58);
      *(float *)(iVar8 + 0x6c) = fVar4 * *(float *)(iVar8 + 0x8c) + *(float *)(iVar8 + 0x5c);
    } while (local_8 < *(char *)(iVar2 + 0x20));
  }
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0x1c))();
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}

