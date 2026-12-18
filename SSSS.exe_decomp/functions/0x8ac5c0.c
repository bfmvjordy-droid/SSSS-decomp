// rea decompile_all
// name: FUN_008ac5c0
// address: 0x8ac5c0
// body: available
// range: 0x8ac5c0-0x8ac77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ac5c0(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  int unaff_ESI;
  uint uVar8;
  uint local_34;
  int local_1c [5];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_1c + 6);
  uVar1 = *(undefined4 *)(in_ECX + 100);
  local_1c[0] = 0;
  local_1c[0] = FUN_008ac010();
  if ((local_1c[0] != 0) || (local_1c[0] = FUN_00893220(), local_1c[0] != 0)) {
LAB_008ac770:
    __security_check_cookie(local_8 ^ (uint)(local_1c + 6));
    return;
  }
  uVar2 = FUN_00891700();
  uVar3 = uVar2 >> 2 & 1;
  if (uVar3 == 0) {
    uVar4 = FUN_00891700();
  }
  else {
    uVar4 = FUN_008916c0();
  }
  FUN_008932e0();
  if (((((uVar2 & 0xffffff00) != 0) || ((int)*(uint *)(in_ECX + 0x120) < 0)) ||
      (uVar4 != *(uint *)(in_ECX + 0x120))) ||
     (iVar5 = FUN_00894f00(uVar1,4,0,uVar4,0,local_1c), local_1c[0] != 0)) goto LAB_008ac770;
  uVar8 = 0;
  if (uVar4 != 0) {
    do {
      if (uVar3 == 1) {
        uVar6 = FUN_00891900();
        *(undefined4 *)(iVar5 + uVar8 * 4) = uVar6;
      }
      else {
        uVar6 = FUN_00891970();
        *(undefined4 *)(iVar5 + uVar8 * 4) = uVar6;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
    if (local_1c[0] != 0) goto LAB_008ac748;
  }
  uVar8 = 0;
  do {
    if (uVar3 == 1) {
      FUN_00891900();
    }
    else {
      FUN_00891970();
    }
    if (local_1c[0] != 0) goto LAB_008ac748;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 4);
  uVar3 = 0;
  if (uVar4 != 0) {
    iVar7 = 0;
    do {
      uVar8 = *(uint *)(iVar5 + uVar3 * 4);
      if ((-1 < (int)uVar8) && (uVar8 <= local_34)) {
        *(uint *)(*(int *)(in_ECX + 0x124) + 0xc + iVar7) = *(int *)(unaff_ESI + 8) + uVar8;
      }
      uVar3 = uVar3 + 1;
      iVar7 = iVar7 + 0x10;
    } while (uVar3 < uVar4);
  }
  *(uint *)(in_ECX + 0x134) = uVar2;
LAB_008ac748:
  FUN_00891fe0(uVar1,iVar5);
  __security_check_cookie(local_8 ^ (uint)(local_1c + 6));
  return;
}

