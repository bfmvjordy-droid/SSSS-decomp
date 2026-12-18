// rea decompile_all
// name: FUN_00e54d20
// address: 0xe54d20
// body: available
// range: 0xe54d20-0xe550c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe5509c with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xe550a1 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e54d20(uint *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_228 [5];
  undefined1 local_211;
  undefined1 local_210 [524];
  
  switch(param_2) {
  case 1:
    FUN_00e74210(in_EAX);
    break;
  case 2:
    FUN_00e74040();
    break;
  case 3:
    FUN_00e74380(local_228);
    *(undefined1 *)in_EAX = (undefined1)local_228[0];
    break;
  case 4:
    FUN_00e74380(local_228);
    *(undefined1 *)in_EAX = (undefined1)local_228[0];
    break;
  case 5:
    FUN_00e74300(in_EAX);
    break;
  case 6:
    FUN_00e74340(in_EAX);
    break;
  case 7:
    FUN_00e74380(in_EAX);
    break;
  case 8:
    FUN_00e743c0(in_EAX);
    break;
  case 9:
    FUN_00e74440(in_EAX);
    break;
  case 10:
    FUN_00e74480(in_EAX);
    break;
  case 0xb:
    FUN_00e74400(in_EAX);
    break;
  case 0xc:
  case 0xd:
    puVar2 = in_EAX + 3;
    puVar5 = in_EAX + 2;
    puVar6 = in_EAX + 1;
    goto LAB_00e54e35;
  case 0xe:
  case 0xf:
    memset(in_EAX,0,0x30);
    puVar2 = in_EAX + 2;
    puVar5 = in_EAX + 1;
    FUN_00e74400(in_EAX);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 6;
    puVar5 = in_EAX + 5;
    FUN_00e74400(in_EAX + 4);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 10;
    puVar5 = in_EAX + 9;
    puVar6 = in_EAX + 8;
    goto LAB_00e54e42;
  case 0x10:
    puVar2 = in_EAX + 2;
    puVar5 = in_EAX + 1;
    FUN_00e74400(in_EAX);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 7;
    puVar5 = in_EAX + 6;
    puVar6 = in_EAX + 5;
    FUN_00e74400(in_EAX + 4);
    FUN_00e74400(puVar6);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 10;
    puVar5 = in_EAX + 9;
    FUN_00e74400(in_EAX + 8);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    in_EAX[0xb] = 0;
    in_EAX[3] = 0;
    break;
  case 0x11:
    puVar2 = in_EAX + 3;
    puVar5 = in_EAX + 2;
    puVar6 = in_EAX + 1;
    FUN_00e74400(in_EAX);
    FUN_00e74400(puVar6);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 7;
    puVar5 = in_EAX + 6;
    puVar6 = in_EAX + 5;
    FUN_00e74400(in_EAX + 4);
    FUN_00e74400(puVar6);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 0xb;
    puVar5 = in_EAX + 10;
    puVar6 = in_EAX + 9;
    FUN_00e74400(in_EAX + 8);
    FUN_00e74400(puVar6);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 0xf;
    puVar5 = in_EAX + 0xe;
    puVar6 = in_EAX + 0xd;
    in_EAX = in_EAX + 0xc;
LAB_00e54e35:
    FUN_00e74400(in_EAX);
LAB_00e54e42:
    FUN_00e74400(puVar6);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    break;
  case 0x12:
    puVar2 = in_EAX + 2;
    puVar5 = in_EAX + 1;
    FUN_00e74400(in_EAX);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 6;
    puVar5 = in_EAX + 5;
    FUN_00e74400(in_EAX + 4);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 10;
    puVar5 = in_EAX + 9;
    FUN_00e74400(in_EAX + 8);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    puVar2 = in_EAX + 0xe;
    puVar5 = in_EAX + 0xd;
    FUN_00e74400(in_EAX + 0xc);
    FUN_00e74400(puVar5);
    FUN_00e74400(puVar2);
    in_EAX[0xb] = 0;
    in_EAX[7] = 0;
    in_EAX[3] = 0;
    in_EAX[0xf] = 0x3f800000;
    break;
  default:
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Class member unknown / unhandled: ");
    FUN_009b8040(param_2);
    iVar3 = FUN_009b7920(0x19fca9ad,local_210,"Serialize\\Xml\\hkXmlObjectReader.cpp",0x118);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  case 0x1e:
    FUN_00e74480(local_228);
    *in_EAX = local_228[0];
    break;
  case 0x20:
    FUN_00e74400(local_228);
    *(short *)in_EAX = (short)((uint)local_228[0] >> 0x10);
  }
  pcVar4 = (char *)FUN_00e741e0(&local_211);
  *param_1 = (uint)(*pcVar4 == '\0');
  return;
}

