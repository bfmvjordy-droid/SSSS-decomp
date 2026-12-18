// rea decompile_all
// name: FUN_00576010
// address: 0x576010
// body: available
// range: 0x576010-0x576118 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00576010(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_8;
  
  iVar3 = 0;
  uVar5 = 0;
  local_8 = 0;
  *(int *)(in_ECX + 0x184) = param_1;
  *(int *)(in_ECX + 0x18c) = param_2;
  *(int *)(in_ECX + 400) = param_3;
  if (param_4 == 0) {
    FUN_005730e0(&DAT_01173366,7);
    fVar1 = 49.0;
  }
  else {
    if (DAT_01ae2118 != 0x6f) {
      iVar2 = 0;
      iVar4 = DAT_01ae2118;
      do {
        if ((iVar4 == param_2) && (*(int *)((int)&DAT_01ae211c + iVar2) == param_3)) {
          uVar5 = *(undefined4 *)(iVar3 * 0x18 + 0x1ae2120);
          local_8 = *(int *)(iVar3 * 0x18 + 0x1ae2124);
          break;
        }
        iVar3 = iVar3 + 1;
        iVar4 = (&DAT_01ae2118)[iVar3 * 6];
        iVar2 = iVar3 * 0x18;
      } while (iVar4 != 0x6f);
    }
    uVar6 = 0xffffffff;
    FUN_00547b90(uVar5,0xffffffff);
    uVar5 = FUN_007dedb0(uVar5,uVar6);
    uVar7 = 7;
    uVar6 = FUN_0041c330(0,0,0,0xff);
    FUN_005732f0(uVar5,0x40000000,uVar6,uVar7);
    fVar1 = (float)local_8;
  }
  FUN_00541ae0(fVar1);
  FUN_00541ae0((float)param_1);
  return;
}

