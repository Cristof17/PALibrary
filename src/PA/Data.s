	.section	__TEXT,__text,regular,pure_instructions
	.build_version macos, 15, 0	sdk_version 26, 2
	.globl	_PAAllocateData                 ; -- Begin function PAAllocateData
	.p2align	2
_PAAllocateData:                        ; @PAAllocateData
	.cfi_startproc
; %bb.0:
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PAInitialiseData               ; -- Begin function PAInitialiseData
	.p2align	2
_PAInitialiseData:                      ; @PAInitialiseData
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	.cfi_def_cfa_offset 48
	mov	x9, x0
	str	x9, [sp, #40]
	str	w1, [sp, #36]
	ldr	q0, [x0]
	str	q0, [sp]
	ldr	q0, [x0, #16]
	str	q0, [sp, #16]
	ldr	q0, [sp]
	str	q0, [x0]
	ldr	q0, [sp, #16]
	str	q0, [x0, #16]
	ldr	q0, [x0]
	str	q0, [x8]
	ldr	q0, [x0, #16]
	str	q0, [x8, #16]
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PACopyData                     ; -- Begin function PACopyData
	.p2align	2
_PACopyData:                            ; @PACopyData
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	.cfi_def_cfa_offset 48
	mov	x9, x0
	str	x9, [sp, #40]
	mov	x9, x1
	str	x9, [sp, #32]
	ldr	q0, [x0]
	str	q0, [sp]
	ldr	q0, [x0, #16]
	str	q0, [sp, #16]
	ldr	q0, [sp]
	str	q0, [x1]
	ldr	q0, [sp, #16]
	str	q0, [x1, #16]
	ldr	q0, [x1]
	str	q0, [x8]
	ldr	q0, [x1, #16]
	str	q0, [x8, #16]
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PADataIsLessThan               ; -- Begin function PADataIsLessThan
	.p2align	2
_PADataIsLessThan:                      ; @PADataIsLessThan
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #32
	.cfi_def_cfa_offset 32
	str	x0, [sp, #24]
	str	x1, [sp, #16]
	ldr	w0, [sp, #12]
	add	sp, sp, #32
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PADataIsEqualTo                ; -- Begin function PADataIsEqualTo
	.p2align	2
_PADataIsEqualTo:                       ; @PADataIsEqualTo
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #32
	.cfi_def_cfa_offset 32
	str	x0, [sp, #24]
	str	x1, [sp, #16]
	ldr	w0, [sp, #12]
	add	sp, sp, #32
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PADataIsGreaterThan            ; -- Begin function PADataIsGreaterThan
	.p2align	2
_PADataIsGreaterThan:                   ; @PADataIsGreaterThan
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #32
	.cfi_def_cfa_offset 32
	str	x0, [sp, #24]
	str	x1, [sp, #16]
	ldr	w0, [sp, #12]
	add	sp, sp, #32
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PADataIsNotEqualTo             ; -- Begin function PADataIsNotEqualTo
	.p2align	2
_PADataIsNotEqualTo:                    ; @PADataIsNotEqualTo
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #32
	.cfi_def_cfa_offset 32
	str	x0, [sp, #24]
	str	x1, [sp, #16]
	ldr	w0, [sp, #12]
	add	sp, sp, #32
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PARuinData                     ; -- Begin function PARuinData
	.p2align	2
_PARuinData:                            ; @PARuinData
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x9, x0
	str	x9, [sp, #8]
	ldr	q0, [x0]
	str	q0, [x8]
	ldr	q0, [x0, #16]
	str	q0, [x8, #16]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PADeleteData                   ; -- Begin function PADeleteData
	.p2align	2
_PADeleteData:                          ; @PADeleteData
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x9, x0
	str	x9, [sp, #8]
	ldr	q0, [x0]
	str	q0, [x8]
	ldr	q0, [x0, #16]
	str	q0, [x8, #16]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
.subsections_via_symbols
