// rea decompile_all
// name: FUN_008cbf90
// address: 0x8cbf90
// body: available
// range: 0x8cbf90-0x8cc18c inclusive
// range: 0x8cc190-0x8cc218 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008cbf90(int *param_1,undefined1 *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar1 = param_1;
  local_14 = param_1[0x12];
  uVar2 = param_1[0x11];
  local_8 = param_1[0x10];
  uVar4 = 0;
  local_10 = 0;
  local_c = uVar2;
  if (param_3 != 0) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      iVar3 = FUN_008914a0(param_1[0x29],2);
      if (iVar3 == 0) {
        iVar3 = FUN_008915a0(piVar1[0x29],(int)&param_1 + 3,1);
        if (iVar3 == 1) {
          uVar4 = (uint)param_1 >> 0x18 & 0x1f;
          iVar3 = 1 << (sbyte)uVar4;
          piVar1[10] = uVar4;
          piVar1[0xb] = (uint)param_1 >> 0x18 & 0x80;
          piVar1[0xc] = iVar3 + -0x100;
          if (uVar4 < 0x11) {
            piVar1[0xd] = 9;
            local_14 = 0;
            piVar1[0xe] = (uint)(((uint)param_1 & 0x80000000) != 0);
            if (uVar4 < 10) {
              iVar3 = iVar3 + -0xff;
            }
            else {
              iVar3 = 0x100;
            }
            piVar1[0xf] = iVar3;
            local_c = FUN_008cbd00();
            if (-1 < (int)local_c) {
              if (param_2 != (undefined1 *)0x0) {
                *param_2 = (char)local_c;
              }
              uVar4 = 1;
              local_8 = local_c;
              if (1 < param_3) {
                *piVar1 = 1;
                goto LAB_008cc08e;
              }
              goto LAB_008cc1ff;
            }
          }
          uVar4 = local_10;
          local_c = uVar2;
        }
      }
LAB_008cc1f8:
      *piVar1 = 3;
    }
    else {
      if (iVar3 == 1) goto LAB_008cc08e;
      if (iVar3 == 2) {
        do {
          iVar3 = piVar1[0x17];
          while (iVar3 != 0) {
            piVar1[0x17] = piVar1[0x17] + -1;
            if (param_2 != (undefined1 *)0x0) {
              param_2[uVar4] = *(undefined1 *)(piVar1[0x17] + piVar1[0x16]);
            }
            uVar4 = uVar4 + 1;
            if (uVar4 == param_3) goto LAB_008cc1ff;
            iVar3 = piVar1[0x17];
          }
          if ((uint)piVar1[0xe] < (uint)piVar1[0xc]) {
            if ((uint)piVar1[0x15] <= (uint)piVar1[0xe]) {
              iVar3 = FUN_008cbe30();
              if (iVar3 < 0) goto LAB_008cc1f8;
            }
            *(undefined2 *)(piVar1[0x13] + piVar1[0xe] * 2) = (undefined2)local_8;
            *(undefined1 *)(piVar1[0x14] + piVar1[0xe]) = (undefined1)local_c;
            piVar1[0xe] = piVar1[0xe] + 1;
          }
          local_8 = local_14;
          *piVar1 = 1;
LAB_008cc08e:
          uVar2 = FUN_008cbd00();
          if ((int)uVar2 < 0) goto LAB_008cc1f8;
          if ((uVar2 == 0x100) && (piVar1[0xb] != 0)) {
            piVar1[0xe] = 0;
            *(undefined1 *)(piVar1 + 8) = 1;
            uVar2 = FUN_008cbd00();
            if ((int)uVar2 < 0) goto LAB_008cc1f8;
          }
          local_14 = uVar2;
          if (0xff < uVar2) {
            if ((uint)piVar1[0xe] <= uVar2 - 0x100) {
              if ((uint)piVar1[0x18] <= (uint)piVar1[0x17]) {
                iVar3 = FUN_008cbdd0();
                if (iVar3 < 0) goto LAB_008cc1f8;
              }
              *(undefined1 *)(piVar1[0x16] + piVar1[0x17]) = (undefined1)local_c;
              piVar1[0x17] = piVar1[0x17] + 1;
              uVar2 = local_8;
            }
            for (; 0xff < uVar2; uVar2 = (uint)*(ushort *)(piVar1[0x13] + -0x200 + uVar2 * 2)) {
              if (piVar1[0x13] == 0) goto LAB_008cc1f8;
              if ((uint)piVar1[0x18] <= (uint)piVar1[0x17]) {
                iVar3 = FUN_008cbdd0();
                if (iVar3 < 0) goto LAB_008cc1f8;
              }
              *(undefined1 *)(piVar1[0x16] + piVar1[0x17]) =
                   *(undefined1 *)(piVar1[0x14] + -0x100 + uVar2);
              piVar1[0x17] = piVar1[0x17] + 1;
            }
          }
          local_c = uVar2;
          if ((uint)piVar1[0x18] <= (uint)piVar1[0x17]) {
            iVar3 = FUN_008cbdd0();
            if (iVar3 < 0) goto LAB_008cc1f8;
          }
          *(char *)(piVar1[0x16] + piVar1[0x17]) = (char)uVar2;
          piVar1[0x17] = piVar1[0x17] + 1;
          *piVar1 = 2;
        } while( true );
      }
    }
  }
LAB_008cc1ff:
  piVar1[0x11] = local_c;
  piVar1[0x10] = local_8;
  piVar1[0x12] = local_14;
  return uVar4;
}

