// rea decompile_all
// name: FUN_007477e0
// address: 0x7477e0
// body: available
// range: 0x7477e0-0x7479b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007477e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int in_ECX;
  float10 fVar9;
  undefined4 local_14 [2];
  int local_c;
  undefined4 *local_8;
  
  local_c = in_ECX;
  FUN_00607c90();
  FUN_00503f80();
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  local_8 = puVar2;
  FUN_00745290();
  iVar3 = FUN_007444f0(*puVar2);
  FUN_007c2860();
  FUN_007c1ed0();
  if (*(int *)(in_ECX + 0x122c + *(int *)(iVar3 + 0x130) * 4) == 2) {
    FUN_00744a90(local_8);
    *(undefined4 *)(in_ECX + 0x122c + *(int *)(iVar3 + 0x130) * 4) = 0;
    FUN_00418190();
    return;
  }
  FUN_00722050();
  fVar9 = (float10)FUN_00721f20();
  if ((float10)0.5 < fVar9) {
    FUN_00732930();
    local_14[0] = *(undefined4 *)(iVar3 + 0x130);
    iVar4 = FUN_00744a10();
    if (iVar4 != -1) {
      iVar5 = FUN_007444f0(iVar4);
      local_8 = (undefined4 *)FUN_00768f90();
      iVar6 = FUN_00739d40();
      *(undefined2 *)(iVar5 + 0x180) = 1;
      *(undefined4 *)(iVar5 + 0x130) = *(undefined4 *)(iVar3 + 0x130);
      iVar1 = *(int *)(iVar3 + 0xf0);
      *(int *)(iVar5 + 0xf0) = iVar1;
      *(undefined4 *)(iVar5 + 0x100) = *(undefined4 *)(iVar3 + 0x100);
      if (iVar1 != 0) {
        uVar7 = FUN_00519bc0();
        *(undefined4 *)(iVar5 + 0xf8) = uVar7;
        uVar7 = FUN_00519b60();
        *(undefined4 *)(iVar5 + 0x100) = uVar7;
      }
      *(undefined4 *)(iVar5 + 0x108) =
           *(undefined4 *)(*(int *)(iVar5 + 0x130) * 0xd0 + 0x48 + iVar6);
      *(undefined4 *)(iVar5 + 0x18e) = 4;
      *(undefined2 *)(iVar5 + 0x182) = 0;
      *(undefined2 *)(iVar5 + 0x188) = 0xffff;
      *(undefined2 *)(iVar5 + 0x18a) = 0xffff;
      FUN_00722050();
      uVar8 = FUN_00721f10();
      *(uint *)(iVar5 + 0x168) = uVar8 % 0xf;
      *(int *)(iVar5 + 0x168) =
           (int)*(short *)(local_c + 0x10 + (*(int *)(iVar5 + 0x130) * 0x7a + uVar8 % 0xf) * 2);
      *(undefined4 *)(iVar5 + 0x104) =
           *(undefined4 *)
            (*(int *)(*(int *)(iVar5 + 0x130) * 0xd0 + 0x5c + iVar6) + *(short *)(iVar5 + 0x182) * 4
            );
      FUN_0076b000(iVar4,local_14,6,iVar5);
    }
  }
  return;
}

