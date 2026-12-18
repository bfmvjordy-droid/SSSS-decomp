// rea decompile_all
// name: FUN_005c9980
// address: 0x5c9980
// body: available
// range: 0x5c9980-0x5c9a79 inclusive
// range: 0x5c9a80-0x5c9c22 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c9980(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  int local_1c [6];
  
  if (*(int *)(in_ECX + 0x3e0) != 0) {
    if (*(int *)(in_ECX + 0x3e0) != 1) {
      return;
    }
    goto LAB_005c9ba9;
  }
  if (*(int *)(in_ECX + 0x3f8) == 0) {
    puVar7 = (undefined4 *)(in_ECX + 0x38c);
    iVar5 = 4;
    do {
      (**(code **)(*(int *)*puVar7 + 0x1c))(1);
      FUN_00540c50(0);
      puVar7 = puVar7 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    (**(code **)(**(int **)(in_ECX + 900) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x39c) + 0x1c))(1);
    FUN_00540c50(0);
    (**(code **)(**(int **)(in_ECX + 0x3a0) + 0x1c))(1);
    FUN_00540c50(0);
    FUN_005c6c70(0x1d);
    FUN_005c6c70(0x1f);
    iVar5 = FUN_005c1bb0();
    uVar6 = 0;
    if (iVar5 != 0) {
      do {
        iVar5 = FUN_005c6ca0(uVar6);
        if (*(int *)(iVar5 + 0x20) < 1) {
          local_1c[5] = 0;
          uVar1 = 0;
          goto LAB_005c9a80;
        }
        uVar6 = uVar6 + 1;
        uVar1 = FUN_005c1bb0();
      } while (uVar6 < uVar1);
    }
    goto LAB_005c9ae0;
  }
  goto LAB_005c9b9a;
  while( true ) {
    local_1c[5] = local_1c[5] + 1;
    uVar1 = uVar1 + 0x18;
    if (0xddf < uVar1) break;
LAB_005c9a80:
    iVar5 = FUN_005c6ca0(uVar6);
    if ((*(int *)(iVar5 + 0x10) == *(int *)((int)&DAT_01ae7b78 + uVar1)) &&
       (iVar5 = FUN_005c6ca0(uVar6), *(int *)(iVar5 + 0x14) == *(int *)((int)&DAT_01ae7b7c + uVar1))
       ) {
      FUN_005c6bc0(*(undefined4 *)(&DAT_01ae7b88 + local_1c[5] * 0x18),
                   *(undefined4 *)(&DAT_01ae7b8c + local_1c[5] * 0x18));
      break;
    }
  }
LAB_005c9ae0:
  FUN_00607c90();
  iVar5 = FUN_005c6e30();
  if (iVar5 == 1) {
    FUN_00607c90();
    iVar5 = FUN_005c6e10();
    FUN_00607c90();
    uVar2 = FUN_005c6e20();
    iVar3 = FUN_005c2e50(0);
    if (*(float *)(iVar3 + 4) != 8.0) {
      FUN_00724630(iVar5,uVar2,3);
      FUN_00725f80(iVar5,1);
    }
    local_1c[0] = 9;
    local_1c[1] = 9;
    iVar3 = 0;
    local_1c[2] = 10;
    local_1c[3] = 10;
    local_1c[4] = 10;
    if (0 < local_1c[iVar5]) {
      do {
        iVar4 = FUN_00724680(iVar5,iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_1c[iVar5]);
      if (iVar4 == 3) {
        FUN_00724610(iVar5,3);
        FUN_007db210(iVar5 + 0x19,1);
      }
    }
  }
LAB_005c9b9a:
  *(undefined4 *)(in_ECX + 0x3e0) = 1;
LAB_005c9ba9:
  if (*(int *)(in_ECX + 0x3f8) == 0) {
    iVar5 = FUN_007e1010();
    if ((iVar5 != 0) && (*(undefined4 *)(in_ECX + 0x3cc) = 1, *(int *)(in_ECX + 0x3e4) == 0x10)) {
      FUN_005c6c20(0);
      FUN_005c6c70(0x13);
      *(undefined4 *)(in_ECX + 0x3c8) = 1;
      *(undefined4 *)(in_ECX + 0x3c0) = 1;
      *(undefined4 *)(in_ECX + 0x3dc) = 0;
      *(undefined4 *)(in_ECX + 0x3e0) = 0;
      return;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x3dc) = 0;
    *(undefined4 *)(in_ECX + 0x3e0) = 0;
    *(undefined4 *)(in_ECX + 0x3c8) = 1;
    *(undefined4 *)(in_ECX + 0x3c0) = 1;
  }
  return;
}

