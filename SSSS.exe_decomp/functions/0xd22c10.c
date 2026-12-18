// rea decompile_all
// name: FUN_00d22c10
// address: 0xd22c10
// body: available
// range: 0xd22c10-0xd22e2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d22c10(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  LPVOID pvVar4;
  int *piVar5;
  int in_ECX;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStack_54;
  undefined1 local_49 [9];
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(in_ECX + 0x30);
  if (*(int *)(iVar2 + 0x68) != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_20 = *(undefined4 *)(iVar2 + 0x60);
    puVar7 = local_40;
    puVar6 = local_49;
    pcVar3 = (char *)(**(code **)**(undefined4 **)(iVar2 + 0x68))
                               (puVar6,puVar7,*(undefined4 *)(in_ECX + 0xcc),param_1);
    if (*pcVar3 != '\0') {
      pvVar4 = TlsGetValue(DAT_022a13a8);
      uStack_54 = *(int *)((int)pvVar4 + 0xc);
      if ((*(int *)((int)pvVar4 + 8) < 0x200) ||
         (*(uint *)((int)pvVar4 + 0x10) < uStack_54 + 0x200U)) {
        uStack_54 = FUN_009bc150(0x200);
      }
      else {
        *(uint *)((int)pvVar4 + 0xc) = uStack_54 + 0x200U;
      }
      piVar5 = (int *)(**(code **)(**(int **)(in_ECX + 0xcc) + 0x14))(param_1,uStack_54);
      piVar1 = (int *)(*(int *)(in_ECX + 0xc0) + 0x40);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(*(int *)(in_ECX + 0xc0) + 0x90);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(*(int *)(in_ECX + 0xc0) + 0xe0);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(*(int *)(in_ECX + 0xc0) + 0x130);
      *piVar1 = *piVar1 + 1;
      (**(code **)(*piVar5 + 0x20))
                (local_49 + -0x17,*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0xc0),
                 param_3 + 0x60);
      piVar1 = (int *)(*(int *)(in_ECX + 0xc0) + 0x40);
      *piVar1 = *piVar1 + -1;
      if (((uint)puVar6 & 1) != 0) {
        *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0x10);
        *(undefined4 *)
         (*(int *)(in_ECX + 0xc0) + 0x20 + *(int *)(*(int *)(in_ECX + 0xc0) + 0x40) * 4) = param_1;
      }
      piVar1 = (int *)(*(int *)(in_ECX + 0xc0) + 0x90);
      *piVar1 = *piVar1 + -1;
      if (((uint)puVar6 & 2) != 0) {
        *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0x60);
        *(undefined4 *)
         (*(int *)(in_ECX + 0xc0) + 0x70 + *(int *)(*(int *)(in_ECX + 0xc0) + 0x90) * 4) = param_1;
      }
      piVar1 = (int *)(*(int *)(in_ECX + 0xc0) + 0xe0);
      *piVar1 = *piVar1 + -1;
      if (((uint)puVar6 & 4) != 0) {
        *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0xb0);
        *(undefined4 *)
         (*(int *)(in_ECX + 0xc0) + 0xc0 + *(int *)(*(int *)(in_ECX + 0xc0) + 0xe0) * 4) = param_1;
      }
      piVar1 = (int *)(*(int *)(in_ECX + 0xc0) + 0x130);
      *piVar1 = *piVar1 + -1;
      if (((uint)puVar6 & 8) != 0) {
        *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0x100);
        *(undefined4 *)
         (*(int *)(in_ECX + 0xc0) + 0x110 + *(int *)(*(int *)(in_ECX + 0xc0) + 0x130) * 4) = param_1
        ;
      }
      *(uint *)(in_ECX + 0xa0) = *(uint *)(in_ECX + 0xa0) | (uint)puVar6;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      if (((0x1ff < *(int *)((int)pvVar4 + 8)) &&
          (puVar7 + 0x200 == *(undefined1 **)((int)pvVar4 + 0xc))) &&
         (*(undefined1 **)((int)pvVar4 + 0x14) != puVar7)) {
        *(undefined1 **)((int)pvVar4 + 0xc) = puVar7;
        return;
      }
      FUN_009bc380(puVar7,0x200);
    }
  }
  return;
}

