// rea decompile_all
// name: FUN_007411a0
// address: 0x7411a0
// body: available
// range: 0x7411a0-0x7413d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007411a0(void)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  float10 fVar11;
  undefined4 local_c;
  float local_8;
  
  FUN_00607c90();
  fVar11 = (float10)FUN_00503f80();
  local_8 = (float)fVar11;
  puVar3 = (undefined4 *)thunk_FUN_004181e0();
  FUN_00745290();
  iVar4 = FUN_007444f0(*puVar3);
  iVar5 = FUN_005141d0();
  if (iVar5 == 0x13) {
    *(undefined4 *)(in_ECX + 0xa0 + puVar3[2] * 4) = 2;
  }
  if (*(int *)(in_ECX + 0xa0 + puVar3[2] * 4) == 2) {
    *(undefined4 *)(in_ECX + 0xa0 + puVar3[2] * 4) = 0;
    FUN_00744a90(puVar3);
    FUN_00418190();
    return;
  }
  iVar5 = FUN_005141d0();
  if (iVar5 == 0x13) {
    iVar10 = 0;
    iVar5 = FUN_00602fc0();
    if (0 < iVar5) {
      do {
        FUN_00518cc0(iVar10);
        cVar2 = FUN_00602640(8);
        if (cVar2 != '\0') {
          fVar11 = (float10)FUN_00602680();
          local_8 = (float)(fVar11 * (float10)local_8);
          break;
        }
        iVar10 = iVar10 + 1;
        iVar5 = FUN_00602fc0();
      } while (iVar10 < iVar5);
    }
  }
  fVar1 = (float)puVar3[1];
  puVar3[1] = fVar1 + local_8;
  if (0.0333 <= fVar1 + local_8) {
    puVar3[1] = 0;
    FUN_00722050();
    fVar11 = (float10)FUN_00721f20();
    if ((float10)0.8 < fVar11) {
      FUN_00732930();
      local_c = puVar3[2];
      iVar5 = FUN_00744a10();
      if (iVar5 != -1) {
        iVar6 = FUN_00739d40();
        iVar7 = FUN_007444f0(iVar5);
        FUN_00768f90();
        *(undefined2 *)(iVar7 + 0x180) = 1;
        *(undefined4 *)(iVar7 + 0x130) = local_c;
        iVar10 = *(int *)(iVar4 + 0xf8);
        *(int *)(iVar7 + 0xf8) = iVar10;
        *(undefined4 *)(iVar7 + 0x100) = *(undefined4 *)(iVar4 + 0x100);
        if (iVar10 != 0) {
          uVar8 = FUN_00519b60();
          *(undefined4 *)(iVar7 + 0x100) = uVar8;
        }
        *(undefined4 *)(iVar7 + 0x18e) = 5;
        *(undefined2 *)(iVar7 + 0x182) = 2;
        *(undefined2 *)(iVar7 + 0x188) = 0xffff;
        *(undefined2 *)(iVar7 + 0x18a) = 0xffff;
        iVar4 = FUN_00747a80();
        FUN_00722050();
        uVar9 = FUN_00721f10();
        iVar6 = *(int *)(iVar7 + 0x130) * 0xd0 + iVar6;
        *(uint *)(iVar7 + 0x168) = uVar9 % 0xf;
        *(int *)(iVar7 + 0x168) =
             (int)*(short *)(iVar4 + 0x10 + (*(int *)(iVar7 + 0x130) * 0x7a + uVar9 % 0xf) * 2);
        *(undefined4 *)(iVar7 + 0x108) = *(undefined4 *)(iVar6 + 0x48);
        uVar8 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + *(short *)(iVar7 + 0x182) * 4);
        *(ushort *)(iVar7 + 0x198) = *(ushort *)(iVar7 + 0x198) | 1;
        *(undefined4 *)(iVar7 + 0x104) = uVar8;
        FUN_0076b000(iVar5,&local_c,6,iVar7);
      }
    }
  }
  return;
}

