// rea decompile_all
// name: FUN_00c14710
// address: 0xc14710
// body: available
// range: 0xc14710-0xc1483f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c14710(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  char *pcVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined4 local_21c;
  int local_218;
  undefined1 local_212 [2];
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcConvxPiece";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  iVar6 = 0;
  local_21c = -1;
  if (0 < *(int *)(in_ECX + 0x28)) {
    do {
      if (*(int *)(param_2 + 0x24) == 0) {
LAB_00c147a9:
        piVar5 = (int *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x20) + 0x10) + 0x14))
                                  (*(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar6 * 4),auStack_210)
        ;
        pcVar4 = (char *)(**(code **)(*piVar5 + 0x18))((int)&local_21c + 3,param_2,param_3);
        if (*pcVar4 != '\0') {
          local_21c = iVar6;
        }
      }
      else {
        if (*(int *)(in_ECX + 0x20) == 0) {
          local_218 = 0;
        }
        else {
          local_218 = *(int *)(in_ECX + 0x20) + 0x10;
        }
        pcVar4 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                   (local_212,param_2,local_218,
                                    *(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar6 * 4));
        if (*pcVar4 != '\0') goto LAB_00c147a9;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x28));
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (local_21c != -1) {
    *(int *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = local_21c;
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(bool *)param_1 = local_21c != -1;
  return;
}

