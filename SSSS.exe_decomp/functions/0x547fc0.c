// rea decompile_all
// name: FUN_00547fc0
// address: 0x547fc0
// body: available
// range: 0x547fc0-0x54816c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00547fc0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char local_420 [1024];
  undefined1 local_20 [16];
  
  uVar5 = 7;
  FUN_00506da0(7);
  iVar1 = FUN_00506c10(uVar5);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_005bc930();
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x1cc) = 1;
  switch(*(undefined4 *)(in_ECX + 0x1b0)) {
  case 0:
  case 2:
    uVar5 = *(undefined4 *)(in_ECX + 0x248);
    uVar4 = *(undefined4 *)(in_ECX + 0x1c0);
    uVar3 = 1;
    break;
  case 1:
    FUN_00576480(*(undefined4 *)(in_ECX + 0x1a4),*(undefined4 *)(in_ECX + 0x26c),
                 *(undefined4 *)(in_ECX + 0x270),*(undefined4 *)(in_ECX + 0x274),1,
                 *(undefined4 *)(in_ECX + 0x1c0),*(undefined4 *)(in_ECX + 0x248));
    FUN_00547890(0);
    uVar5 = 1;
    goto LAB_005480ba;
  case 3:
    uVar5 = *(undefined4 *)(in_ECX + 0x248);
    uVar4 = *(undefined4 *)(in_ECX + 0x1c0);
    uVar3 = 0;
    break;
  default:
    goto switchD_00548024_default;
  }
  FUN_00576480(*(undefined4 *)(in_ECX + 0x1a4),*(undefined4 *)(in_ECX + 0x26c),
               *(undefined4 *)(in_ECX + 0x270),*(undefined4 *)(in_ECX + 0x274),uVar3,uVar4,uVar5);
  uVar5 = 0;
LAB_005480ba:
  FUN_00547890(uVar5);
switchD_00548024_default:
  iVar1 = FUN_0053ce10(iVar1,2);
  if (iVar1 != 0) {
    FUN_004134e0(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                 *(undefined4 *)(iVar1 + 0x10),0x3f800000);
    FUN_005bc750(local_20);
  }
  thunk_FUN_005bc7f0();
  FUN_00697510();
  iVar1 = FUN_00506df0(0x28);
  uVar5 = FUN_0068f490(iVar1 + 4);
  sprintf(local_420,"%s\\%s.PEB",uVar5);
  FUN_00692770(local_420);
  FUN_006a2c00();
  FUN_00547b40(1);
  FUN_00547180(2);
  return;
}

