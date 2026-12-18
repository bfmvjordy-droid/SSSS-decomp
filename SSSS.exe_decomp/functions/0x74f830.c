// rea decompile_all
// name: FUN_0074f830
// address: 0x74f830
// body: available
// range: 0x74f830-0x74fabd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074f830(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_80 [64];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  
  local_1c = FUN_00607c90();
  if ((*(int *)(param_1 + 0xf0) == 0) || (3 < *(byte *)(param_1 + 0x148))) {
    if (*(byte *)(param_1 + 0x148) < 4) {
      *(byte *)(param_1 + 0x148) = *(byte *)(param_1 + 0x148) + 1;
    }
    if ((*(char *)(param_1 + 0x148) == '\x04') && (*(char *)(param_1 + 0x14a) == '\x01')) {
      *(undefined1 *)(param_1 + 0x148) = 5;
      *(undefined1 *)(param_1 + 0x14a) = 2;
    }
    if (*(char *)(param_1 + 0x14a) == '\x02') {
      *(undefined1 *)(param_1 + 0x14a) = 3;
    }
    if (*(int *)(param_1 + 0x100) != 0) {
      uVar2 = FUN_00742b00(*(undefined4 *)(param_1 + 0x144));
      uVar2 = FUN_00425180(uVar2);
      FUN_004cfb30(local_40,uVar2);
      local_1c = FUN_00429670();
      local_18 = (undefined4 *)(param_1 + 0x30);
      FUN_00429680(local_1c);
      local_20 = param_1 + 0x80;
      FUN_00429680(local_1c);
      FUN_00429db0(local_80,uVar2);
      local_30 = *(undefined4 *)(param_1 + 0xd0);
      local_2c = *(undefined4 *)(param_1 + 0xd4);
      local_28 = *(undefined4 *)(param_1 + 0xd8);
      local_24 = *(undefined4 *)(param_1 + 0xdc);
      FUN_00413510(local_80);
      uVar5 = FUN_00429670();
      FUN_00429680(uVar5);
      FUN_00429db0(param_1,uVar2);
      FUN_0074b7b0();
      uVar2 = FUN_00429670();
      FUN_00429680(uVar2);
    }
    return;
  }
  if (*(char *)(param_1 + 0x149) == '\0') {
    uVar2 = FUN_0041c140(local_40,0x40400000);
    FUN_00413350(uVar2);
    *(undefined1 *)(param_1 + 0x149) = 1;
  }
  FUN_0074d030(&local_30,param_1 + 0x90,1,(int)*(short *)(param_1 + 0x184),0);
  FUN_004298a0(&local_30);
  local_18 = (undefined4 *)(param_1 + 0x30);
  uVar2 = FUN_00429670();
  FUN_00429680(uVar2);
  local_20 = 0x3f800000;
  local_14 = 0;
  iVar3 = FUN_00602fc0();
  if (0 < iVar3) {
    do {
      FUN_00518cc0(local_14);
      cVar1 = FUN_00602640(8);
      if (cVar1 != '\0') {
        local_20 = 0x3d4ccccd;
      }
      local_14 = local_14 + 1;
      iVar3 = FUN_00602fc0();
    } while (local_14 < iVar3);
  }
  puVar4 = (undefined4 *)FUN_0041c140(local_40,local_20);
  local_30 = *puVar4;
  local_2c = puVar4[1];
  local_28 = puVar4[2];
  local_24 = puVar4[3];
  FUN_00519850(&local_30);
  uVar2 = local_18[1];
  *(undefined4 *)(param_1 + 0x80) = *local_18;
  uVar5 = local_18[2];
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  uVar2 = local_18[3];
  *(undefined4 *)(param_1 + 0x88) = uVar5;
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  return;
}

