// rea decompile_all
// name: FUN_004fdb10
// address: 0x4fdb10
// body: available
// range: 0x4fdb10-0x4fdc6e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


ulonglong FUN_004fdb10(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  piVar3 = in_ECX + 7;
  if (0xf < (uint)in_ECX[0xc]) {
    piVar3 = (int *)*piVar3;
  }
  uVar6 = FUN_0040e240(0,*(undefined4 *)(param_1 + 0x10),piVar3,in_ECX[0xb]);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar4 = 0;
  if ((int)uVar6 != 0) {
    piVar3 = in_ECX + 0xe;
    if (0xf < (uint)in_ECX[0x13]) {
      piVar3 = (int *)*piVar3;
    }
    uVar7 = FUN_0040e240(0,*(undefined4 *)(param_1 + 0x10),piVar3,in_ECX[0x12]);
    uVar5 = (undefined4)(uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      if (param_2 != 0) {
        piVar3 = (int *)(**(code **)(*in_ECX + 0xa4))();
        uVar7 = (**(code **)(*piVar3 + 0x94))(param_1,param_2 + -1,param_3);
        if ((char)uVar7 != '\0') {
          in_ECX[5] = 4;
          return uVar7 & 0xffffffffffffff00;
        }
      }
      in_ECX[5] = 0;
      goto LAB_004fdc40;
    }
    iVar4 = 1;
  }
  uVar7 = CONCAT44(uVar5,iVar4);
  if (*(char *)((int)in_ECX + 0x19) == '\0') {
    piVar3 = in_ECX + iVar4 * -0x1a + 0x2f;
    cVar1 = (**(code **)(*piVar3 + 0x40))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*piVar3 + 0x60))();
      if (cVar1 == '\0') {
        iVar2 = (**(code **)(*piVar3 + 0x78))();
        if (iVar2 == 0) {
          uVar7 = (**(code **)(in_ECX[iVar4 * 0x1a + 0x15] + 0x30))(0xffffffff,1);
          return uVar7 & 0xffffffffffffff00;
        }
        piVar3 = (int *)(**(code **)(*in_ECX + 0xa4))();
        iVar4 = (**(code **)(*piVar3 + 0x88))(&DAT_01ed9720,&DAT_01a83ac4,1,0,param_3);
        in_ECX[5] = -(uint)(iVar4 != 0) & 2;
        return (ulonglong)CONCAT31((int3)((uint)iVar4 >> 8),iVar4 != 0);
      }
    }
    uVar7 = FUN_004fdc70(param_3);
    return uVar7;
  }
LAB_004fdc40:
  return uVar7 & 0xffffffffffffff00;
}

