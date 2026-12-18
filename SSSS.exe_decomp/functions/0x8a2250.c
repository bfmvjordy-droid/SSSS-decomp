// rea decompile_all
// name: FUN_008a2250
// address: 0x8a2250
// body: available
// range: 0x8a2250-0x8a2399 inclusive
// range: 0x8a23a0-0x8a24e1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a2250(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  ushort uVar11;
  int iVar12;
  uint local_14;
  undefined4 *local_10;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  local_10 = (undefined4 *)0x0;
  uVar2 = FUN_008917b0(param_2,&local_8);
  uVar8 = (uint)uVar2;
  if (local_8 != 0) {
    return local_8;
  }
  if (*(ushort *)(param_1 + 0x108) < uVar8) {
    return 3;
  }
  iVar4 = FUN_00894f00(uVar1,2,0,uVar8,0,&local_8);
  if ((local_8 == 0) && (local_8 = FUN_00893220(param_2,uVar8 * 2), local_8 == 0)) {
    iVar12 = 0;
    if (uVar8 != 0) {
      do {
        uVar3 = FUN_00891620(param_2);
        *(undefined2 *)(iVar4 + iVar12 * 2) = uVar3;
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)uVar8);
    }
    FUN_008932e0(param_2);
    uVar9 = 0;
    iVar12 = 0;
    local_14 = 0;
    if (uVar8 != 0) {
      do {
        uVar5 = (uint)*(ushort *)(iVar4 + iVar12 * 2);
        if (0x101 < uVar5) {
          uVar5 = uVar5 - 0x101;
          if ((int)uVar9 < (int)uVar5) {
            uVar9 = uVar5 & 0xffff;
            local_14 = uVar9;
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)uVar8);
    }
    local_10 = (undefined4 *)FUN_00894f00(uVar1,4,0,uVar9,0,&local_8);
    if (local_8 == 0) {
      uVar11 = 0;
      uVar7 = 0;
      uVar8 = uVar9;
      if ((short)uVar9 != 0) {
        do {
          uVar7 = (ushort)uVar8;
          iVar12 = FUN_00891510(param_2);
          if (param_3 <= iVar12) {
            if (uVar11 < uVar7) goto LAB_008a2468;
            break;
          }
          uVar8 = FUN_00891740(param_2,&local_8);
          uVar8 = uVar8 & 0xff;
          if (local_8 != 0) goto LAB_008a249d;
          if ((param_3 < (int)uVar8) ||
             (iVar12 = FUN_00891510(param_2), (int)(param_3 - uVar8) < iVar12)) {
            iVar12 = FUN_00891510(param_2);
            if (param_3 - iVar12 < 0) {
              uVar8 = 0;
            }
            else {
              iVar12 = FUN_00891510(param_2);
              uVar8 = param_3 - iVar12;
            }
          }
          iVar12 = FUN_00894f00(uVar1,1,0,uVar8 + 1,0,&local_8);
          local_10[uVar11] = iVar12;
          if ((local_8 != 0) || (local_8 = FUN_008931b0(param_2,iVar12,uVar8), local_8 != 0))
          goto LAB_008a249d;
          *(undefined1 *)(uVar8 + local_10[uVar11]) = 0;
          uVar11 = uVar11 + 1;
          uVar7 = (ushort)local_14;
          uVar8 = local_14;
        } while (uVar11 < uVar7);
      }
      goto LAB_008a236a;
    }
  }
LAB_008a24c1:
  FUN_00891fe0(uVar1,local_10);
  FUN_00891fe0(uVar1,iVar4);
  return local_8;
LAB_008a249d:
  puVar10 = local_10;
  do {
    FUN_00891fe0(uVar1,*puVar10);
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  goto LAB_008a24c1;
  while( true ) {
    uVar11 = uVar11 + 1;
    *puVar6 = 0;
    if (uVar7 <= uVar11) break;
LAB_008a2468:
    puVar6 = (undefined1 *)FUN_00894f00(uVar1,1,0,1,0,&local_8);
    local_10[uVar11] = puVar6;
    if (local_8 != 0) goto LAB_008a249d;
  }
LAB_008a236a:
  *(ushort *)(param_1 + 0x278) = uVar2;
  *(ushort *)(param_1 + 0x27a) = uVar7;
  *(int *)(param_1 + 0x27c) = iVar4;
  *(undefined4 **)(param_1 + 0x280) = local_10;
  return 0;
}

