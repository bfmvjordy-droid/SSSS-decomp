// rea decompile_all
// name: FUN_0079f430
// address: 0x79f430
// body: available
// range: 0x79f430-0x79f699 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0079f430(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  char *_Str2;
  code *pcVar4;
  size_t _MaxCount;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19266;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  uVar1 = FUN_00535460();
  iVar2 = FUN_00536a50(uVar1);
  if (iVar2 != 0) {
    FUN_005353c0();
    *(undefined4 *)(in_ECX + 0x10) = 0;
    uVar1 = FUN_00654620(&DAT_011c4ad4);
    *(undefined4 *)(in_ECX + 0x1c) = uVar1;
    iVar2 = FUN_00654620("ENVTEX");
    *(undefined4 *)(in_ECX + 0x24) = 0;
    if (iVar2 != 0) {
      uVar1 = FUN_00641c30(0);
      *(undefined4 *)(in_ECX + 0x24) = uVar1;
    }
    uVar1 = FUN_00654620("REF00");
    *(undefined4 *)(in_ECX + 0x20) = uVar1;
    FUN_0079f420(FUN_007a0740);
    FUN_0079cc20(0x100);
    if (*(undefined4 **)(in_ECX + 0x4c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x4c))(1);
      *(undefined4 *)(in_ECX + 0x4c) = 0;
    }
    iVar2 = FUN_0040e980(0x14);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_007a1230();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x4c) = uVar1;
    FUN_0079cc10(uVar1);
    FUN_00637380(uVar1);
    *(undefined4 *)(in_ECX + 0x40) = 0x42dc0000;
    FUN_00654780(param_1,1,0,0);
    uVar1 = FUN_00619880();
    *(undefined4 *)(in_ECX + 0xc) = uVar1;
    FUN_00651f10(&LAB_0079ce50);
    FUN_00651f60(&LAB_0079cf50);
    FUN_00c451b0();
    param_1 = 0;
    iVar2 = FUN_0079d810();
    if (0 < iVar2) {
      do {
        iVar2 = FUN_00651710(param_1);
        if (iVar2 != 0) {
          pcVar3 = (char *)FUN_006336b0();
          if (*pcVar3 == 'H') {
            FUN_00640aa0(&LAB_0079efc0);
            pcVar4 = FUN_0079cfe0;
          }
          else {
            _MaxCount = 7;
            _Str2 = "SISsara";
            pcVar3 = (char *)FUN_006336b0();
            iVar2 = strncmp(pcVar3,_Str2,_MaxCount);
            if (iVar2 != 0) goto LAB_0079f5c6;
            pcVar4 = (code *)&LAB_0079e440;
          }
          FUN_00642360(pcVar4);
        }
LAB_0079f5c6:
        param_1 = param_1 + 1;
        iVar2 = FUN_0079d810();
      } while (param_1 < iVar2);
    }
    FUN_00c451c0();
    if (*(int **)(in_ECX + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x44) + 0xc))(1);
      *(undefined4 *)(in_ECX + 0x44) = 0;
    }
    iVar2 = FUN_0040e980(0xf0);
    local_8 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_007a12a0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x44) = uVar1;
    if (*(undefined4 **)(in_ECX + 0x48) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x48))(1);
      *(undefined4 *)(in_ECX + 0x48) = 0;
    }
    iVar2 = FUN_0040e980(0x50);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0079ddb0();
    }
    *(undefined4 *)(in_ECX + 0x48) = uVar1;
    FUN_0079d190(0x80,0x10);
    iVar2 = FUN_00654620("Initialize");
    if (iVar2 != 0) {
      FUN_00634a10(iVar2,5,0);
    }
    FUN_0079f220();
  }
  ExceptionList = local_10;
  return;
}

