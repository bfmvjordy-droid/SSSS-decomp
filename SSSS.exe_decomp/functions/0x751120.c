// rea decompile_all
// name: FUN_00751120
// address: 0x751120
// body: available
// range: 0x751120-0x7512a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00751120(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_EAX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_40 [16];
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = *(undefined4 *)(in_EAX + 0x94);
  local_20 = *(undefined4 *)(in_EAX + 0x90);
  local_18 = *(undefined4 *)(in_EAX + 0x98);
  puVar1 = (undefined4 *)(in_EAX + 0x90);
  local_14 = *(undefined4 *)(in_EAX + 0x9c);
  FUN_0074f200(local_30,puVar1);
  iVar4 = FUN_0074a900();
  if ((((iVar4 != 0) && ((*(ushort *)(iVar4 + 0x12) & 0x400) != 0)) &&
      (*(int *)(in_EAX + 0xf0) != 0)) &&
     ((iVar4 = FUN_0051bce0(), iVar4 != 0 && (*(float *)(in_EAX + 0x94) < 0.0)))) {
    *(undefined4 *)(in_EAX + 0x94) = 0;
    puVar5 = (undefined4 *)FUN_0074bca0(local_40);
    local_2c = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *puVar1 = *puVar5;
    *(undefined4 *)(in_EAX + 0x94) = local_2c;
    *(undefined4 *)(in_EAX + 0x98) = uVar2;
    *(undefined4 *)(in_EAX + 0x9c) = uVar3;
  }
  if (param_1 != 0) {
    if (param_1 == 2) {
      iVar4 = FUN_0074bbe0();
      if (iVar4 != 0) {
        *puVar1 = local_20;
        *(undefined4 *)(in_EAX + 0x94) = local_1c;
        *(undefined4 *)(in_EAX + 0x98) = local_18;
        *(undefined4 *)(in_EAX + 0x9c) = local_14;
        iVar4 = FUN_0074bbe0();
        if (iVar4 != 0) goto LAB_0075128c;
      }
    }
    else {
      if (*(int *)(in_EAX + 0xe0) == 0) goto LAB_00751283;
      iVar4 = FUN_0074bbe0();
      if (iVar4 != 0) {
        *puVar1 = local_20;
        *(undefined4 *)(in_EAX + 0x94) = local_1c;
        *(undefined4 *)(in_EAX + 0x98) = local_18;
        *(undefined4 *)(in_EAX + 0x9c) = local_14;
        iVar4 = FUN_0074bbe0();
        if (iVar4 != 0) {
          puVar5 = (undefined4 *)FUN_0074bca0(local_40);
          local_2c = puVar5[1];
          uVar2 = puVar5[2];
          uVar3 = puVar5[3];
          *puVar1 = *puVar5;
          *(undefined4 *)(in_EAX + 0x94) = local_2c;
          *(undefined4 *)(in_EAX + 0x98) = uVar2;
          *(undefined4 *)(in_EAX + 0x9c) = uVar3;
          goto LAB_0075128c;
        }
      }
    }
    *(undefined4 *)(in_EAX + 0x94) = 0;
  }
LAB_00751283:
  FUN_0041c0c0();
LAB_0075128c:
  FUN_0074ab90(param_1);
  FUN_0074ec70();
  return;
}

