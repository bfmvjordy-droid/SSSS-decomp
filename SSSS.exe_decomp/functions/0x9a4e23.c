// rea decompile_all
// name: FUN_009a4e23
// address: 0x9a4e23
// body: available
// range: 0x9a4e23-0x9a4fc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009a4e23(void)

{
  undefined4 *in_EAX;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  puVar5 = (undefined4 *)in_EAX[0x5a];
  local_c = 0;
  local_8 = 0;
  if (puVar5 == (undefined4 *)0x0) {
LAB_009a4fa8:
    if ((in_EAX[0x49] == 0) && (in_EAX[0x4a] == 0)) {
      iVar1 = FUN_009a4af6();
      local_c = local_c + iVar1;
    }
    return local_c;
  }
  do {
    local_20 = (undefined4 *)*puVar5;
    if (puVar5[2] == 1) {
      FUN_0099bf29(puVar5[3],&local_1c);
      if (local_1c == 2) {
        FUN_00998beb(*in_EAX,&local_24);
        if ((*(int *)(DAT_022a12e8 + 0x18) != 0) && (local_14 = 0, *(short *)(puVar5 + 1) != 0)) {
          puVar4 = (uint *)((uint)*(ushort *)((int)puVar5 + 6) * 0x1c + in_EAX[0x4f] + 0x10);
          do {
            if (in_EAX[0x49] != 0) {
              local_8 = local_8 + (*(ushort *)(puVar5 + 1) - local_14);
              break;
            }
            if ((local_24 == 0) || (*(ushort *)(puVar5 + 1) < 2)) {
LAB_009a4f37:
              *puVar4 = *puVar4 | 0x40000000;
            }
            else {
              iVar1 = FUN_00998b61(*in_EAX,*puVar4 & 0x3fffffff,&local_18);
              if (iVar1 == 0) {
                if (local_18 != 0) {
                  pbVar3 = (byte *)puVar4[-1];
                  uVar2 = puVar4[-2];
                  for (local_10 = uVar2; local_10 != 0; local_10 = local_10 - 1) {
                    uVar2 = uVar2 * 0x301 + (uint)*pbVar3;
                    pbVar3 = pbVar3 + 1;
                  }
                  if (uVar2 == 0) {
                    uVar2 = 1;
                  }
                  if (~uVar2 != local_18) {
                    FUN_0091ebbb(1,"W2009060401:CRC check failure.");
                    in_EAX[0x49] = 1;
                    FUN_00997ba9(*in_EAX,0);
                    local_8 = local_8 + 1;
                    goto LAB_009a4f3d;
                  }
                }
                goto LAB_009a4f37;
              }
            }
LAB_009a4f3d:
            local_14 = local_14 + 1;
            puVar4 = puVar4 + 7;
          } while (local_14 < *(ushort *)(puVar5 + 1));
        }
        in_EAX[0x50] = in_EAX[0x50] + ((uint)*(ushort *)(puVar5 + 1) - local_8);
      }
      else {
        if (local_1c != 3) {
          local_c = local_c + 1;
          goto LAB_009a4f9f;
        }
        in_EAX[0x4a] = 1;
      }
      puVar5[2] = 0;
      *(undefined2 *)(puVar5 + 1) = 0;
      *(undefined2 *)((int)puVar5 + 6) = 0;
      FUN_009a4ac8();
      FUN_009a4926(0);
    }
LAB_009a4f9f:
    if (local_20 == (undefined4 *)0x0) goto LAB_009a4fa8;
    puVar5 = local_20;
  } while( true );
}

