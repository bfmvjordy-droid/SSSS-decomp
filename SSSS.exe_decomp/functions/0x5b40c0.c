// rea decompile_all
// name: FUN_005b40c0
// address: 0x5b40c0
// body: available
// range: 0x5b40c0-0x5b42e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b40c0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float10 extraout_ST0;
  undefined4 uVar7;
  float fVar8;
  
  FUN_00607c90();
  iVar4 = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x26c);
  *puVar3 = 0;
  *(undefined4 *)(in_ECX + 0x280) = 0;
  *(undefined4 *)(in_ECX + 0x294) = 0;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  *(undefined4 *)(in_ECX + 0x284) = 0;
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x274) = 0;
  *(undefined4 *)(in_ECX + 0x288) = 0;
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  *(undefined4 *)(in_ECX + 0x278) = 0;
  *(undefined4 *)(in_ECX + 0x28c) = 0;
  *(undefined4 *)(in_ECX + 0x2a0) = 0;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *(undefined4 *)(in_ECX + 0x290) = 0;
  *(undefined4 *)(in_ECX + 0x2a4) = 0;
  do {
    uVar1 = FUN_005b0700(iVar4);
    *puVar3 = uVar1;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 5);
  iVar4 = FUN_00601ad0();
  if (iVar4 == 3) {
    uVar1 = FUN_005b06d0();
    uVar1 = FUN_005b06c0(uVar1);
    uVar1 = FUN_005b06b0(uVar1);
    uVar1 = FUN_005b0690(uVar1);
    uVar7 = 0x15;
    FUN_00506da0(0x15,uVar1);
    uVar1 = FUN_00506c10(uVar7);
    iVar4 = FUN_0053da90(uVar1);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x24) == 1) {
        *(undefined4 *)(in_ECX + 0x280) = 4;
      }
      else if (*(int *)(iVar4 + 0x24) == 2) {
        *(undefined4 *)(in_ECX + 0x280) = 3;
      }
      if (*(int *)(iVar4 + 0x30) == 1) {
        *(undefined4 *)(in_ECX + 0x284) = 4;
      }
      else if (*(int *)(iVar4 + 0x30) == 2) {
        *(undefined4 *)(in_ECX + 0x284) = 3;
      }
      if (*(int *)(iVar4 + 0x3c) == 1) {
        *(undefined4 *)(in_ECX + 0x288) = 4;
      }
      else if (*(int *)(iVar4 + 0x3c) == 2) {
        *(undefined4 *)(in_ECX + 0x288) = 3;
      }
      if (*(int *)(iVar4 + 0x48) == 1) {
        *(undefined4 *)(in_ECX + 0x28c) = 4;
      }
      else if (*(int *)(iVar4 + 0x48) == 2) {
        *(undefined4 *)(in_ECX + 0x28c) = 3;
      }
    }
  }
  piVar5 = (int *)(in_ECX + 0x26c);
  iVar4 = 5;
  do {
    if (0 < *piVar5) {
      iVar2 = FUN_005b0720(*piVar5);
      if (iVar2 == 0) {
        iVar2 = FUN_005b0710(*piVar5);
        if (iVar2 != 0) {
          piVar5[10] = 2;
        }
      }
      else {
        piVar5[10] = 1;
      }
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00404d30();
  if (*(int *)(in_ECX + 0x1a8) != 0) {
    FUN_005d2000(1,in_ECX + 0x26c,in_ECX + 0x280,in_ECX + 0x294,1,1);
    iVar4 = FUN_005b0650();
    fVar6 = (float10)FUN_005d0600();
    fVar8 = (float)((float10)((float)iVar4 * 0.5) - fVar6 * (float10)0.5);
    iVar4 = FUN_005b0640(fVar8);
    fVar6 = (float10)FUN_005d05f0();
    FUN_005d1fe0((float)((float10)(float)(extraout_ST0 * (float10)iVar4) - fVar6 * (float10)0.5),
                 fVar8);
  }
  return;
}

