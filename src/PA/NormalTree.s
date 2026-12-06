	.section	__TEXT,__text,regular,pure_instructions
	.build_version macos, 15, 0	sdk_version 26, 2
	.globl	_PAAllocateNormalTree           ; -- Begin function PAAllocateNormalTree
	.p2align	2
_PAAllocateNormalTree:                  ; @PAAllocateNormalTree
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	str	x0, [sp, #8]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PADeleteNormalTree             ; -- Begin function PADeleteNormalTree
	.p2align	2
_PADeleteNormalTree:                    ; @PADeleteNormalTree
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	str	x0, [sp, #8]
	str	wzr, [sp, #4]
	ldr	w0, [sp, #4]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PARuinNormalTree               ; -- Begin function PARuinNormalTree
	.p2align	2
_PARuinNormalTree:                      ; @PARuinNormalTree
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	str	x0, [sp, #8]
	str	wzr, [sp, #4]
	ldr	w0, [sp, #4]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
.subsections_via_symbols
