	.section	__TEXT,__text,regular,pure_instructions
	.build_version macos, 15, 0	sdk_version 26, 2
	.globl	_PAAllocateMemory               ; -- Begin function PAAllocateMemory
	.p2align	2
_PAAllocateMemory:                      ; @PAAllocateMemory
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	ldr	x0, [sp]
	ldr	x1, [sp, #8]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PAInitialiseMemoryWithAddress  ; -- Begin function PAInitialiseMemoryWithAddress
	.p2align	2
_PAInitialiseMemoryWithAddress:         ; @PAInitialiseMemoryWithAddress
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	.cfi_def_cfa_offset 48
	str	x0, [sp, #16]
	str	x1, [sp, #24]
	str	x2, [sp, #8]
	ldr	x8, [sp, #8]
	str	x8, [sp, #16]
	ldr	q0, [sp, #16]
	str	q0, [sp, #32]
	ldr	x0, [sp, #32]
	ldr	x1, [sp, #40]
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PAInitialiseMemoryWithSize     ; -- Begin function PAInitialiseMemoryWithSize
	.p2align	2
_PAInitialiseMemoryWithSize:            ; @PAInitialiseMemoryWithSize
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	.cfi_def_cfa_offset 48
	str	x0, [sp, #16]
	str	x1, [sp, #24]
	str	w2, [sp, #12]
	ldr	w8, [sp, #12]
	str	w8, [sp, #24]
	ldr	q0, [sp, #16]
	str	q0, [sp, #32]
	ldr	x0, [sp, #32]
	ldr	x1, [sp, #40]
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PARuinMemory                   ; -- Begin function PARuinMemory
	.p2align	2
_PARuinMemory:                          ; @PARuinMemory
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #32
	.cfi_def_cfa_offset 32
	str	x0, [sp]
	str	x1, [sp, #8]
                                        ; kill: def $x8 killed $xzr
	str	xzr, [sp]
	str	wzr, [sp, #8]
	ldr	q0, [sp]
	str	q0, [sp, #16]
	ldr	x0, [sp, #16]
	ldr	x1, [sp, #24]
	add	sp, sp, #32
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PADeleteMemory                 ; -- Begin function PADeleteMemory
	.p2align	2
_PADeleteMemory:                        ; @PADeleteMemory
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #32
	.cfi_def_cfa_offset 32
	str	x0, [sp]
	str	x1, [sp, #8]
                                        ; kill: def $x8 killed $xzr
	str	xzr, [sp]
	str	wzr, [sp, #8]
	ldr	q0, [sp]
	str	q0, [sp, #16]
	ldr	x0, [sp, #16]
	ldr	x1, [sp, #24]
	add	sp, sp, #32
	ret
	.cfi_endproc
                                        ; -- End function
.subsections_via_symbols
