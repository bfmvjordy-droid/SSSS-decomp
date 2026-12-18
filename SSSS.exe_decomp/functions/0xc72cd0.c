// rea decompile_all
// name: FUN_00c72cd0
// address: 0xc72cd0
// body: available
// range: 0xc72cd0-0xc72ce9 inclusive
// range: 0xc72cf0-0xc72d76 inclusive
// range: 0xc72d80-0xc72e94 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c72cd0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined2 local_24 [2];
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  int local_4;
  
  piVar9 = (int *)0x0;
  local_14 = in_ECX;
  if (*(int *)(in_ECX + 0x20) != 0) {
    do {
      iVar2 = local_14;
      iVar1 = local_14 + 0x1c;
      local_4 = -0x80000000;
      local_c = piVar9;
      local_8 = piVar9;
      FUN_00c723c0(iVar1);
      *(int **)(*(int *)(iVar2 + 0xc) + 0x88) = piVar9;
      uVar4 = *(uint *)(iVar2 + 0x24) & 0x3fffffff;
      if (uVar4 < 0x10) {
        uVar5 = uVar4 * 2;
        if (uVar4 == 8 || uVar5 < 0x10) {
          uVar5 = 0x10;
        }
        FUN_009afb80(&local_10,&PTR_vftable_01b05524,iVar1,uVar5,0x10);
      }
      else {
        local_10 = piVar9;
      }
      piVar3 = local_8;
      piVar7 = local_c;
      if (1 < (int)local_8) {
        FUN_00c72470(local_c,piVar9,(int)local_8 + -1,&LAB_00c72620);
      }
      if ((int)piVar9 < (int)piVar3) {
        piVar8 = piVar7;
        piVar9 = piVar3;
        do {
          local_24[0] = 0x100;
          (**(code **)(*(int *)piVar8[1] + 0x10))(*piVar8,local_24);
          piVar8 = piVar8 + 4;
          piVar9 = (int *)((int)piVar9 + -1);
        } while (piVar9 != (int *)0x0);
      }
      FUN_009ad420();
      piVar8 = piVar7;
      if ((int)piVar9 < (int)piVar3) {
        local_18 = piVar3;
        do {
          piVar9 = (int *)*piVar7;
          local_20 = (int *)piVar7[1];
          local_1c = piVar7;
          if (*(short *)((int)piVar9 + 6) != 0) {
            do {
              uVar5 = piVar9[1];
              uVar6 = (uVar5 - 1 ^ uVar5) & 0xffff ^ uVar5;
              LOCK();
              uVar4 = piVar9[1];
              if (uVar5 == uVar4) {
                piVar9[1] = uVar6;
                uVar4 = uVar5;
              }
              else {
              }
              UNLOCK();
            } while (uVar4 != uVar5);
            if ((uVar6 & 0xffff) == 0) {
              (**(code **)(*piVar9 + 0xc))();
            }
          }
          if (*(short *)((int)local_20 + 6) != 0) {
            do {
              uVar5 = local_20[1];
              uVar6 = (uVar5 - 1 ^ uVar5) & 0xffff ^ uVar5;
              LOCK();
              uVar4 = local_20[1];
              if (uVar5 == uVar4) {
                local_20[1] = uVar6;
                uVar4 = uVar5;
              }
              else {
              }
              UNLOCK();
            } while (uVar4 != uVar5);
            if ((short)uVar6 == 0) {
              (**(code **)(*local_20 + 0xc))();
            }
          }
          piVar7 = local_1c + 4;
          local_18 = (int *)((int)local_18 + -1);
        } while (local_18 != (int *)0x0);
        piVar9 = (int *)0x0;
        local_18 = (int *)0x0;
        piVar8 = local_c;
        local_1c = piVar7;
      }
      FUN_009ad460();
      if (-1 < local_4) {
        local_8 = piVar9;
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar8,local_4 << 4);
      }
    } while (*(int **)(local_14 + 0x20) != piVar9);
  }
  return;
}

