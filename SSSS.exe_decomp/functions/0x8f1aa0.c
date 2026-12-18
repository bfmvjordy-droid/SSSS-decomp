// rea decompile_all
// name: FUN_008f1aa0
// address: 0x8f1aa0
// body: available
// range: 0x8f1aa0-0x8f1c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f1aa0(void)

{
  undefined4 *puVar1;
  undefined2 *in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_48 [2];
  ushort local_46;
  char local_40;
  char local_3e;
  uint local_3c;
  short local_2c;
  undefined1 local_28 [8];
  undefined1 local_20 [2];
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_1a;
  uint local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(in_EAX + 0x3d) == '\0') {
    FUN_008f0b11();
  }
  else {
    FUN_008de789(*(undefined4 *)(in_EAX + 0x1c),*in_EAX,local_48);
    if ((local_40 == '\0') || (iVar2 = FUN_008df85d(*(undefined4 *)(in_EAX + 0x1c)), iVar2 != 0)) {
      FUN_0091f259(local_20,0x1c);
      local_1a = in_EAX[1];
      local_20[0] = *(undefined1 *)(in_EAX + 2);
      local_10 = local_48;
      local_1e = 0 < *(int *)(in_EAX + 8);
      local_14 = (uint)*(byte *)(in_EAX + 0x36);
      iVar2 = FUN_008f10bd();
      if (iVar2 != 0) {
        FUN_008e7a92(*(undefined4 *)(*(int *)(in_EAX + 0x14) + 0xc),0x71,*(undefined4 *)(in_EAX + 6)
                    );
        if (local_3e != '\x02') {
          uVar3 = (local_3c / local_46 + 1) * 1000;
          if (uVar3 - *(int *)(in_EAX + 6) <= uVar3) {
            uVar3 = uVar3 - *(int *)(in_EAX + 6);
          }
          FUN_008e7a92(*(undefined4 *)(*(int *)(in_EAX + 0x14) + 0xc),0x72,uVar3);
        }
        local_8 = *(undefined4 *)(*(int *)(in_EAX + 0x14) + 0xc);
        iVar2 = FUN_008f60db();
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 8) = 0;
          *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(in_EAX + 0xe);
          local_1d = *(undefined1 *)(in_EAX + 0x3c);
          in_EAX[0x3c] = 0xffff;
          FUN_008e831a(*(undefined4 *)(*(int *)(in_EAX + 0x14) + 0xc),
                       *(undefined4 *)(*(int *)(in_EAX + 0x20) + 0x4c));
          FUN_008e8303(*(undefined4 *)(*(int *)(in_EAX + 0x14) + 0xc),
                       *(undefined4 *)(*(int *)(in_EAX + 0xe) + 0x4c));
          uVar4 = FUN_008df89c(*(undefined4 *)(in_EAX + 0x1c),local_40,local_20,
                               *(undefined4 *)(in_EAX + 0x20));
          iVar5 = (*DAT_01ff4570)(0,uVar4);
          if (-1 < iVar5) {
            *(undefined4 *)(iVar2 + 0xc) = local_c;
            *(int *)(iVar2 + 0x10) = iVar5;
            if (*(int *)(in_EAX + 10) < 1) {
              *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
            }
            else if (*(int *)(in_EAX + 8) < 1) {
              *(undefined4 *)(iVar2 + 0x28) = 0;
            }
            else {
              *(int *)(iVar2 + 0x28) = *(int *)(in_EAX + 8);
            }
            FUN_008f5fcf(iVar2);
            if (*(int *)(in_EAX + 0x14) != 0) {
              puVar1 = *(undefined4 **)(in_EAX + 0x16);
              if (puVar1 != (undefined4 *)0x0) {
                iVar5 = puVar1[1];
                *(int *)(in_EAX + 0x16) = iVar5;
                if (iVar5 == 0) {
                  *(undefined4 *)(in_EAX + 0x18) = 0;
                }
                puVar1[1] = 0;
                *(int *)(in_EAX + 0x1a) = *(int *)(in_EAX + 0x1a) + -1;
              }
              *(undefined4 *)(iVar2 + 0x30) = *puVar1;
              *(undefined4 *)(in_EAX + 0x14) = 0;
            }
            iVar2 = FUN_008f5df2();
            *(short *)(iVar2 + 0x94) = *(short *)(iVar2 + 0x94) + 1;
            if ((*(int *)(*(int *)(in_EAX + 0x20) + 0x74) != 0) && (local_2c != -1)) {
              FUN_008fd51d(*(int *)(*(int *)(in_EAX + 0x20) + 0x74),local_28);
            }
          }
        }
      }
    }
    else {
      FUN_0091ebbb(1,"W2010053100:An ACB file for stream playback is not yet loaded.");
    }
  }
  return;
}

