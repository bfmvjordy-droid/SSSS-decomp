// rea decompile_all
// name: FUN_006e2200
// address: 0x6e2200
// body: available
// range: 0x6e2200-0x6e2643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e2200(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  int local_20;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16436;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar3 = FUN_005141c0();
  uVar10 = *(uint *)(iVar3 + 0x40);
  bVar11 = false;
  bVar1 = false;
  bVar2 = false;
  local_20 = 0;
  FUN_00518cc0(0);
  FUN_00518cc0(1);
  FUN_0053b000();
  FUN_0053b000();
  uVar4 = FUN_00514050();
  FUN_006dd2b0(uVar4);
  local_8 = 0;
  uVar4 = FUN_00514050();
  FUN_006dd2b0(uVar4);
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar3 = FUN_0052a260();
  iVar5 = FUN_0052a260();
  uVar6 = FUN_00526eb0();
  uVar7 = FUN_00526eb0();
  iVar8 = FUN_006c6ec0();
  if (iVar8 == 3) {
    local_20 = FUN_006dada0();
LAB_006e2302:
    if (iVar3 == 0) {
LAB_006e2325:
      if ((iVar5 != 0) && (uVar10 <= uVar6)) {
        if (uVar7 == 0) {
          bVar11 = true;
        }
        else if (uVar7 == 1) {
          bVar1 = true;
        }
      }
    }
    else if (iVar5 != 0) goto LAB_006e2361;
    if ((iVar3 != 0) && (uVar10 <= uVar7)) {
      if (uVar6 == 0) {
        bVar11 = true;
      }
      else if (uVar6 == 1) {
        bVar1 = true;
      }
    }
  }
  else {
    if (iVar3 != 0) {
      if (iVar5 == 0) {
        uVar7 = uVar7 + 1;
        local_20 = 2;
      }
      goto LAB_006e2302;
    }
    if (iVar5 != 0) {
      uVar6 = uVar6 + 1;
      local_20 = 1;
      goto LAB_006e2325;
    }
  }
LAB_006e2361:
  switch(param_1) {
  case 0:
    bVar11 = !bVar11;
    goto LAB_006e255b;
  case 1:
    bVar11 = !bVar1;
    goto LAB_006e255b;
  case 2:
    if ((local_20 < 4) || (6 < local_20)) goto switchD_006e236d_default;
    break;
  case 3:
    if (iVar3 == 0) goto switchD_006e236d_default;
    bVar11 = iVar5 == 0;
    goto LAB_006e255b;
  case 4:
    if ((iVar3 != 0) && (iVar3 = FUN_005163d0(0x204b), iVar3 != 0)) {
      bVar2 = true;
    }
    if ((iVar5 == 0) || (iVar3 = FUN_005163d0(0x204b), iVar3 == 0)) goto LAB_006e2557;
    break;
  case 5:
    iVar8 = FUN_006bf410();
    if (iVar8 == 0) goto switchD_006e236d_default;
    if ((iVar3 != 0) && (iVar3 = FUN_005f1c90(0x31,0), iVar3 != 0)) {
      bVar2 = true;
    }
    if (iVar5 != 0) {
      iVar3 = FUN_005f1c90(0x31,1);
joined_r0x006e2480:
      if (iVar3 != 0) break;
    }
    goto LAB_006e2557;
  case 6:
    iVar8 = FUN_006bf410();
    if (iVar8 == 0) goto switchD_006e236d_default;
    if ((iVar3 != 0) && (iVar3 = FUN_005f1c90(0x30,0), iVar3 != 0)) {
      bVar2 = true;
    }
    if (iVar5 != 0) {
      iVar3 = FUN_005f1c90(0x30,1);
      goto joined_r0x006e2480;
    }
LAB_006e2557:
    bVar11 = !bVar2;
LAB_006e255b:
    if (bVar11) goto switchD_006e236d_default;
    break;
  case 7:
    if ((iVar5 != 0) && (fVar12 = (float10)FUN_00527000(), (float10)80.0 <= fVar12)) {
      bVar2 = true;
    }
    if ((iVar3 == 0) || (fVar12 = (float10)FUN_00527000(), fVar12 < (float10)80.0))
    goto LAB_006e2557;
    break;
  case 8:
    if ((iVar5 != 0) && (fVar12 = (float10)FUN_00527000(), (float10)20.0 <= fVar12)) {
      bVar2 = true;
    }
    if ((iVar3 == 0) || (fVar12 = (float10)FUN_00527000(), fVar12 < (float10)20.0))
    goto LAB_006e2557;
    break;
  case 9:
    if ((iVar5 != 0) && (fVar12 = (float10)FUN_00527000(), fVar12 < (float10)20.0)) {
      bVar2 = true;
    }
    if ((iVar3 == 0) || (fVar12 = (float10)FUN_00527000(), (float10)20.0 <= fVar12))
    goto LAB_006e2557;
    break;
  default:
    goto switchD_006e236d_default;
  }
  iVar5 = 0;
  uVar10 = 0;
  iVar3 = 0;
  do {
    if (iVar3 == param_1) {
      uVar10 = uVar10 + 1;
    }
    iVar5 = iVar5 + 1;
    iVar3 = *(int *)(&UNK_011ac750 + iVar5 * 0xc);
  } while (iVar3 != 10);
  if (0 < (int)uVar10) {
    iVar5 = 0;
    FUN_00722050();
    uVar7 = FUN_00721f10();
    uVar7 = uVar7 % uVar10;
    iVar3 = 0;
    do {
      if (iVar3 == param_1) {
        if (uVar7 == 0) {
          uVar4 = *(undefined4 *)(&UNK_011ac754 + iVar5 * 0xc);
          iVar3 = *(int *)(&UNK_011ac758 + iVar5 * 0xc);
          if ((-1 < iVar3) && (iVar5 = FUN_007e1f90(), iVar5 != 0)) {
            uVar9 = FUN_007e3510(0x15,iVar3,0,0,0,0,0);
            *(undefined4 *)(in_ECX + 0x33b8) = uVar9;
            iVar3 = FUN_00602aa0();
            if (iVar3 != 0) {
              FUN_00792720(uVar4);
            }
          }
          break;
        }
        uVar7 = uVar7 - 1;
      }
      iVar5 = iVar5 + 1;
      iVar3 = *(int *)(&UNK_011ac750 + iVar5 * 0xc);
    } while (iVar3 != 10);
  }
switchD_006e236d_default:
  local_8 = local_8 & 0xffffff00;
  FUN_00526fe0();
  local_8 = 0xffffffff;
  FUN_00526fe0();
  ExceptionList = local_10;
  return;
}

