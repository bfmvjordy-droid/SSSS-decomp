// rea decompile_all
// name: FUN_004d6810
// address: 0x4d6810
// body: available
// range: 0x4d6810-0x4d68f3 inclusive
// range: 0x4d6900-0x4d69b6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004d6810(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  int *piVar5;
  undefined1 auStackY_258 [128];
  int iStack_1c4;
  undefined1 auStack_1c0 [304];
  undefined **ppuStack_90;
  int iStack_2c;
  uint uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00f2311b;
  local_1c = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(auStackY_258 + 0x88);
  ExceptionList = &local_1c;
  iVar3 = FUN_004d42c0(param_1);
  if ((iVar3 == 0) || ((*(ushort *)(in_ECX[8] + 2) & 0xff00) != 0x100)) {
LAB_004d6994:
    (**(code **)(*in_ECX + 8))();
    ExceptionList = local_1c;
    return 0;
  }
  if ((*(byte *)(param_1 + 0x19c) & 2) == 0) {
    iVar3 = FUN_004d4e50(uVar2);
    in_ECX[10] = iVar3;
    if (iVar3 == 0) goto LAB_004d6994;
    (**(code **)(*in_ECX + 0x38))(param_1);
    FUN_004d69c0();
    uStack_14 = 0;
    uStack_24 = uStack_24 & 0xfffffffe | 2;
    if ((*(int *)(in_ECX[8] + 0x14) != 0) &&
       (iStack_1c4 = in_ECX[7] + *(int *)(in_ECX[8] + 0x14), iStack_1c4 != 0)) {
      do {
        if ((*(ushort *)(iStack_1c4 + 2) & 0xff00) != 0x300) {
          iStack_2c = iStack_1c4;
          iVar3 = FUN_004d4cd0(auStack_1c0);
          if (iVar3 == 0) {
            uStack_14 = 0xffffffff;
            ppuStack_90 = XG::Eva::EmRandom::vftable;
            goto LAB_004d6994;
          }
          if (in_ECX == (int *)0xffffffbc) {
            piVar4 = (int *)0x0;
LAB_004d6947:
            piVar5 = (int *)0x0;
          }
          else {
            piVar4 = in_ECX + 0x10;
            if (piVar4 == (int *)0x0) goto LAB_004d6947;
            piVar5 = in_ECX + 0x11;
          }
          piVar1 = (int *)(iVar3 + 4);
          *piVar1 = (int)piVar5;
          *(int *)(iVar3 + 8) = piVar4[2];
          *(int **)piVar4[2] = piVar1;
          piVar4[2] = (int)piVar1;
          in_ECX[0x13] = in_ECX[0x13] + 1;
        }
        if (*(int *)(iStack_1c4 + 0x18) == 0) {
          ExceptionList = local_1c;
          return 1;
        }
        iStack_1c4 = in_ECX[7] + *(int *)(iStack_1c4 + 0x18);
        if (iStack_1c4 == 0) {
          ExceptionList = local_1c;
          return 1;
        }
      } while( true );
    }
  }
  ExceptionList = local_1c;
  return 1;
}

