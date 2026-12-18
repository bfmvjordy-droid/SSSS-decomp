// rea decompile_all
// name: FUN_006eda90
// address: 0x6eda90
// body: available
// range: 0x6eda90-0x6edcb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006eda90(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  
  FUN_00607c90();
  FUN_00518cc0(0);
  FUN_0053b000();
  FUN_00518cc0(1);
  FUN_0053b000();
  *(undefined4 *)(in_ECX + 0x3408) = 0;
  *(undefined4 *)(in_ECX + 0x3404) = 0;
  FUN_006e9c80();
  FUN_006dc560(0x42c60000);
  FUN_006dc580(0);
  FUN_006dc5c0(0);
  FUN_00605ee0(2,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
  iVar6 = 0;
  do {
    FUN_00518cc0(iVar6);
    FUN_0053b000();
    FUN_00602580();
    if (iVar6 == 1) {
      piVar2 = (int *)FUN_00514040();
      (**(code **)(*piVar2 + 0x7c))();
    }
    FUN_006dc090(1);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  if (*(int *)(in_ECX + 0x340c) != 0) {
    FUN_007e2600(0);
  }
  iVar6 = *(int *)(&DAT_011ac96c + param_1 * 0x1c);
  uVar1 = *(undefined4 *)(&DAT_011ac970 + param_1 * 0x1c);
  if (iVar6 == -1) {
    FUN_00547c10(0);
  }
  else {
    FUN_00547c10(1);
    FUN_006dc750(iVar6);
    FUN_006dc760(uVar1);
    FUN_006dc770(0);
  }
  iVar3 = 0;
  iVar6 = 0;
  piVar2 = &DAT_011ac960;
  do {
    if (*piVar2 == *(int *)(in_ECX + 0x33d4)) {
      if (iVar3 == *(int *)(in_ECX + 0x33d8)) {
        iVar4 = *(int *)(&UNK_011ac964 + iVar6 * 0x1c);
        break;
      }
      iVar3 = iVar3 + 1;
    }
    iVar4 = -1;
    piVar2 = piVar2 + 7;
    iVar6 = iVar6 + 1;
  } while ((int)piVar2 < 0x11acc38);
  if ((iVar4 == 0x16) || (iVar4 == 0x17)) {
    FUN_00514050();
    fVar7 = (float10)FUN_00524560();
    FUN_00524710((float)fVar7);
    FUN_006dbf40();
  }
  else if (iVar4 == 0x19) {
    FUN_006dbfe0();
    FUN_006dbfe0();
    goto LAB_006edc6e;
  }
  FUN_006dbfc0();
  FUN_006dbfc0();
LAB_006edc6e:
  iVar6 = 0;
  pfVar5 = (float *)(in_ECX + 0x33e4);
  do {
    FUN_00518cc0(iVar6);
    FUN_0053b000();
    FUN_00514050();
    fVar7 = (float10)FUN_005243a0();
    *pfVar5 = (float)fVar7;
    iVar6 = iVar6 + 1;
    pfVar5 = pfVar5 + 1;
  } while (iVar6 < 2);
  FUN_006e9600();
  return;
}

