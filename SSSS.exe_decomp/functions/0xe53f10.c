// rea decompile_all
// name: FUN_00e53f10
// address: 0xe53f10
// body: available
// range: 0xe53f10-0xe53f2c inclusive
// range: 0xe53f30-0xe5410f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e53f10(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  LPVOID pvVar5;
  uint uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  *in_ECX = hkPackfileData::vftable;
  FUN_00e53ab0();
  iVar8 = 0;
  iVar9 = 0;
  if (0 < (int)in_ECX[0xe]) {
    do {
      uVar1 = *(undefined4 *)(in_ECX[0xd] + iVar9 * 4);
      pvVar5 = TlsGetValue(DAT_022a13a8);
      FUN_009aa7b0(*(undefined4 *)((int)pvVar5 + 0x2c),uVar1);
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)in_ECX[0xe]);
  }
  iVar9 = 0;
  if (0 < (int)in_ECX[0x11]) {
    do {
      uVar1 = *(undefined4 *)(in_ECX[0x10] + iVar8);
      uVar2 = *(undefined4 *)(in_ECX[0x10] + 4 + iVar8);
      pvVar5 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar1,uVar2);
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0xc;
    } while (iVar9 < (int)in_ECX[0x11]);
  }
  uVar1 = in_ECX[3];
  pvVar5 = TlsGetValue(DAT_022a13a8);
  FUN_009aa7b0(*(undefined4 *)((int)pvVar5 + 0x2c),uVar1);
  in_ECX[0x1a] = 0;
  if ((in_ECX[0x1b] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x19],in_ECX[0x1b] * 8);
  }
  in_ECX[0x19] = 0;
  in_ECX[0x1b] = 0x80000000;
  in_ECX[0x17] = 0;
  if ((in_ECX[0x18] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x16],in_ECX[0x18] * 8);
  }
  in_ECX[0x16] = 0;
  in_ECX[0x18] = 0x80000000;
  in_ECX[0x14] = 0;
  if ((in_ECX[0x15] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x13],in_ECX[0x15] * 8);
  }
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0x80000000;
  in_ECX[0x11] = 0;
  if ((in_ECX[0x12] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x10],(in_ECX[0x12] & 0x3fffffff) * 0xc);
  }
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0xe] = 0;
  if ((in_ECX[0xf] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xd],in_ECX[0xf] * 4);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0x80000000;
  piVar3 = (int *)in_ECX[0xb];
  if ((piVar3 != (int *)0x0) && (*(short *)((int)piVar3 + 6) != 0)) {
    do {
      uVar4 = piVar3[1];
      uVar7 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piVar3[1];
      if (uVar4 == uVar6) {
        piVar3[1] = uVar7;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((uVar7 & 0xffff) == 0) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  in_ECX[0xb] = 0;
  FUN_009dd5f0();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  *in_ECX = hkBaseObject::vftable;
  return;
}

