// rea decompile_all
// name: FUN_007413e0
// address: 0x7413e0
// body: available
// range: 0x7413e0-0x74166e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007413e0(void)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  undefined8 local_1c;
  undefined4 *local_14;
  undefined4 local_10;
  float local_c;
  
  FUN_00607c90();
  fVar10 = (float10)FUN_00503f80();
  local_c = (float)fVar10;
  puVar3 = (undefined4 *)thunk_FUN_004181e0();
  local_14 = puVar3;
  local_10 = FUN_00745290();
  iVar4 = FUN_007444f0(*puVar3);
  FUN_00739d40();
  iVar5 = FUN_00739b50(iVar4);
  if (iVar5 == 0) {
    local_1c = (longlong)ROUND(local_c * 65536.0 * 60.0);
    FUN_0045f130((undefined4)local_1c);
    FUN_0045eef0((int)&local_1c + 4);
    FUN_0045f130(0);
    iVar5 = FUN_0073ce30((int)&local_1c + 4);
    if (iVar5 != 0) {
      FUN_0045f130(1);
      *(undefined4 *)(iVar4 + 0x120) = local_1c._4_4_;
    }
    iVar5 = FUN_0045eeb0(iVar4 + 0x120);
    if (iVar5 == 0) {
      iVar5 = FUN_005141d0();
      if (iVar5 == 0x13) {
        iVar9 = 0;
        iVar5 = FUN_00602fc0();
        if (0 < iVar5) {
          do {
            FUN_00518cc0(iVar9);
            cVar2 = FUN_00602640(8);
            if (cVar2 != '\0') {
              fVar10 = (float10)FUN_00605420(iVar9);
              local_c = (float)(fVar10 * (float10)local_c);
              break;
            }
            iVar9 = iVar9 + 1;
            iVar5 = FUN_00602fc0();
          } while (iVar9 < iVar5);
        }
        puVar3 = local_14;
      }
      fVar1 = (float)puVar3[1];
      puVar3[1] = fVar1 + local_c;
      if (0.0333 <= fVar1 + local_c) {
        puVar3[1] = 0;
        FUN_00722050();
        fVar10 = (float10)FUN_00721f20();
        if ((float10)0.9 < fVar10) {
          FUN_00732930();
          local_1c = CONCAT44(local_1c._4_4_,puVar3[2]);
          iVar5 = FUN_00744a10();
          if (iVar5 != -1) {
            iVar6 = FUN_007444f0(iVar5);
            FUN_00768f90();
            *(undefined2 *)(iVar6 + 0x180) = 3;
            *(undefined4 *)(iVar6 + 0x130) = (undefined4)local_1c;
            iVar9 = *(int *)(iVar4 + 0xf8);
            *(int *)(iVar6 + 0xf8) = iVar9;
            *(undefined4 *)(iVar6 + 0x100) = *(undefined4 *)(iVar4 + 0x100);
            if (iVar9 != 0) {
              uVar7 = FUN_00519b60();
              *(undefined4 *)(iVar6 + 0x100) = uVar7;
            }
            *(undefined4 *)(iVar6 + 0x18e) = 5;
            *(undefined2 *)(iVar6 + 0x182) = 0x10;
            *(undefined2 *)(iVar6 + 0x188) = 0xffff;
            *(undefined2 *)(iVar6 + 0x18a) = 0xffff;
            iVar4 = FUN_00747a80();
            FUN_00722050();
            uVar8 = FUN_00721f10();
            *(uint *)(iVar6 + 0x168) = uVar8 % 0xf;
            *(int *)(iVar6 + 0x168) =
                 (int)*(short *)(iVar4 + 0x10 + (*(int *)(iVar6 + 0x130) * 0x7a + uVar8 % 0xf) * 2);
            uVar7 = FUN_00742ca0();
            *(undefined4 *)(iVar6 + 0x108) = uVar7;
            uVar7 = FUN_00742cb0((int)*(short *)(iVar6 + 0x182));
            *(undefined4 *)(iVar6 + 0x104) = uVar7;
            FUN_0076b000(iVar5,&local_1c,0,iVar6);
          }
        }
      }
      return;
    }
  }
  FUN_00744a90(puVar3);
  FUN_00418190();
  return;
}

