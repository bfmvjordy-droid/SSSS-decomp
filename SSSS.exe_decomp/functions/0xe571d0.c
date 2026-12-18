// rea decompile_all
// name: FUN_00e571d0
// address: 0xe571d0
// body: available
// range: 0xe571d0-0xe5746a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe57451 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xe57456 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e571d0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  int local_230;
  undefined1 local_22c [4];
  undefined1 local_228 [4];
  undefined1 local_224 [16];
  undefined1 local_214 [4];
  undefined1 local_210 [524];
  
  local_230 = 0;
  iVar3 = FUN_009bd6f0();
  if (0 < iVar3) {
    do {
      iVar3 = FUN_009bd710(local_230);
      puVar10 = (ushort *)((uint)*(ushort *)(iVar3 + 0x12) + param_2);
      uVar4 = param_4;
      switch(*(undefined1 *)(iVar3 + 0xc)) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
        break;
      case 0x14:
        if (*(char *)(iVar3 + 0xd) == '\x19') {
          iVar3 = FUN_009dbcd0();
          if (iVar3 != 0) {
            FUN_009dbcd0();
          }
          uVar4 = FUN_009dbca0();
          FUN_00e570f0(puVar10,uVar4);
        }
        break;
      case 0x16:
      case 0x17:
      case 0x1a:
        iVar3 = FUN_009dbed0();
        puVar9 = *(ushort **)puVar10;
        if (puVar9 != (ushort *)0x0) {
          if (iVar3 == 0x14) {
            uVar4 = FUN_009dbca0();
            FUN_00e570f0(*(undefined4 *)puVar10,uVar4);
          }
          else {
            if (iVar3 == 0x19) {
              iVar3 = FUN_009dbca0(param_4);
              uVar7 = *(uint *)(puVar10 + 2);
              puVar8 = local_224;
              puVar10 = *(ushort **)puVar10;
              goto LAB_00e5736f;
            }
            if (iVar3 == 0x1c) goto LAB_00e573da;
          }
        }
        break;
      case 0x19:
        iVar3 = FUN_009dbca0();
        iVar6 = FUN_009dbcd0();
        if (iVar6 == 0) {
          uVar7 = 1;
          puVar8 = local_228;
        }
        else {
          uVar7 = FUN_009dbcd0();
          puVar8 = local_228;
        }
LAB_00e5736f:
        piVar5 = (int *)FUN_00e57080(puVar8,puVar10,uVar7,iVar3,uVar4);
        if (*piVar5 == 1) {
          *param_1 = 1;
          return;
        }
        break;
      case 0x1b:
        puVar9 = *(ushort **)(puVar10 + 2);
        if ((puVar9 != (ushort *)0x0) && (iVar3 = *(int *)puVar10, iVar3 != 0)) {
          uVar7 = *(uint *)(puVar10 + 4);
          puVar8 = local_214;
LAB_00e5736e:
          puVar10 = puVar9;
          goto LAB_00e5736f;
        }
        break;
      case 0x1c:
        iVar3 = FUN_009dbcd0();
        if (iVar3 != 0) {
          FUN_009dbcd0();
        }
        puVar9 = puVar10;
LAB_00e573da:
        FUN_00e57160(puVar9);
        break;
      case 0x22:
        iVar3 = FUN_009dbed0();
        uVar7 = (uint)*puVar10;
        if (*puVar10 != 0) {
          if (iVar3 == 0x14) {
            uVar1 = puVar10[1];
            uVar4 = FUN_009dbca0();
            FUN_00e570f0((uint)uVar1 + (int)puVar10,uVar4);
          }
          else {
            if (iVar3 == 0x19) {
              puVar9 = (ushort *)((uint)puVar10[1] + (int)puVar10);
              iVar3 = FUN_009dbca0(param_4);
              puVar8 = local_22c;
              goto LAB_00e5736e;
            }
            if (iVar3 == 0x1c) {
              puVar9 = (ushort *)((uint)puVar10[1] + (int)puVar10);
              goto LAB_00e573da;
            }
          }
        }
        break;
      default:
        FUN_009b79a0(local_210,0x200);
        FUN_009b7f80("Unknown class member found during write of data.");
        iVar3 = FUN_009b7920(0x641e3e03,local_210,"Util\\hkObjectInspector.cpp",0x119);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      local_230 = local_230 + 1;
      iVar3 = FUN_009bd6f0();
    } while (local_230 < iVar3);
  }
  *param_1 = 0;
  return;
}

