// rea decompile_all
// name: FUN_00be4040
// address: 0xbe4040
// body: available
// range: 0xbe4040-0xbe4109 inclusive
// range: 0xbe4110-0xbe414a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be4040(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *in_ECX;
  int iVar7;
  int iVar8;
  
  FUN_00bcf390();
  piVar3 = param_1;
  *in_ECX = hkpCollisionFilterList::vftable;
  in_ECX[2] = hkpCollisionFilterList::vftable;
  in_ECX[3] = hkpCollisionFilterList::vftable;
  in_ECX[4] = hkpCollisionFilterList::vftable;
  in_ECX[5] = hkpCollisionFilterList::vftable;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0x80000000;
  in_ECX[8] = 3;
  uVar2 = in_ECX[0xe];
  if ((int)(uVar2 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar2) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xc],uVar2 * 4);
    }
    param_1 = (int *)(piVar3[1] * 4);
    uVar4 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    in_ECX[0xc] = uVar4;
    in_ECX[0xe] = (int)((int)param_1 + ((int)param_1 >> 0x1f & 3U)) >> 2;
  }
  iVar7 = piVar3[1];
  puVar5 = (undefined4 *)in_ECX[0xc];
  in_ECX[0xd] = iVar7;
  if (0 < iVar7) {
    iVar8 = *piVar3 - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar8 + (int)puVar5);
      puVar5 = puVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = 0;
  if (0 < (int)in_ECX[0xd]) {
    do {
      iVar8 = *(int *)(in_ECX[0xc] + iVar7 * 4);
      if (*(short *)(iVar8 + 6) != 0) {
        puVar1 = (uint *)(iVar8 + 4);
        do {
          uVar2 = *puVar1;
          LOCK();
          if (uVar2 == *puVar1) {
            *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
            uVar6 = uVar2;
          }
          else {
            uVar6 = *puVar1;
          }
          UNLOCK();
        } while (uVar6 != uVar2);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)in_ECX[0xd]);
  }
  return;
}

