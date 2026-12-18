// rea decompile_all
// name: FUN_00941470
// address: 0x941470
// body: available
// range: 0x941470-0x941548 inclusive
// range: 0x941550-0x94169a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00941470(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined1 local_48 [12];
  undefined4 local_3c;
  int local_34;
  int local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  uint local_c;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  iVar6 = FUN_00e7047f(uVar1,1);
  do {
    if (iVar6 == 0) {
      iVar6 = FUN_00e7047f(uVar1,1);
      if ((iVar6 == 0) && (iVar6 = 0, 0 < *(int *)(param_1 + 0xc))) {
        do {
          iVar2 = *(int *)(param_1 + iVar6 * 4);
          if ((*(int *)(iVar2 + 0x60) == 1) &&
             ((iVar2 != 0 && (iVar2 = *(int *)(iVar2 + 0xc), iVar2 != 0)))) {
            iVar7 = FUN_00943840(iVar2);
            if (iVar7 == 4) {
              FUN_0093b790(0,"Status of Adec is ERROR.");
            }
            else {
              FUN_00943870(iVar2);
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0xc));
      }
      return;
    }
    FUN_00e70437(uVar1,1,0xffffffff,&local_10);
    if (0x1f < local_c) {
      FUN_00e6f09b(local_10,local_c,local_48);
      local_18 = FUN_00e6f30d(local_10,local_c,local_14);
      if (local_3c._3_1_ == '\x01') {
        if ((*(code **)(param_1 + 0x1c) != (code *)0x0) &&
           (iVar6 = (**(code **)(param_1 + 0x1c))
                              (*(undefined4 *)(param_1 + 0x20),&local_10,local_3c), iVar6 != 1)) {
          FUN_00e70451(uVar1,1,&local_10);
          return;
        }
      }
      else {
        if (local_3c._3_1_ == '\0') {
          if ((0 < *(int *)(param_2 + 0x1188)) && (*(int *)(param_2 + 0x119c) != 1)) {
            fVar3 = (float)local_34;
            if (local_34 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            fVar5 = (float)local_30;
            if (local_30 < 0) {
              fVar5 = fVar5 + 4.2949673e+09;
            }
            fVar4 = (float)*(int *)(param_2 + 0xde0);
            if (*(int *)(param_2 + 0xde0) < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            if (fVar3 / fVar5 < ((float)*(int *)(param_2 + 0x1188) * 1000.0) / fVar4)
            goto LAB_0094150d;
            *(undefined4 *)(param_2 + 0x119c) = 1;
          }
          iVar6 = FUN_00941390(&local_10,&local_24);
          if (iVar6 == 1) {
            return;
          }
          goto LAB_00941518;
        }
        if (local_3c._3_1_ == '\x02') {
          iVar6 = 0;
          if (0 < *(int *)(param_1 + 0xc)) {
            do {
              iVar2 = *(int *)(param_1 + iVar6 * 4);
              if (((local_3c & 0xff) == *(uint *)(iVar2 + 8)) && (*(int *)(iVar2 + 100) == 1)) {
                *(undefined4 *)(iVar2 + 100) = 0;
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < *(int *)(param_1 + 0xc));
          }
        }
      }
LAB_0094150d:
      FUN_00e70468(uVar1,0,&local_10);
    }
LAB_00941518:
    iVar6 = FUN_00e7047f(uVar1,1);
  } while( true );
}

