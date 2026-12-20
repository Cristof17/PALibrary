	.section	__TEXT,__text,regular,pure_instructions
	.build_version macos, 15, 0	sdk_version 26, 2
	.globl	_PAAllocateResource             ; -- Begin function PAAllocateResource
	.p2align	2
_PAAllocateResource:                    ; @PAAllocateResource
	.cfi_startproc
; %bb.0:
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PAInitialiseResource           ; -- Begin function PAInitialiseResource
	.p2align	2
_PAInitialiseResource:                  ; @PAInitialiseResource
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	.cfi_def_cfa_offset 48
	mov	x9, x1
	str	w9, [sp, #44]
	mov	x9, x0
	str	x9, [sp, #32]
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
	.globl	_PACopyResource                 ; -- Begin function PACopyResource
	.p2align	2
_PACopyResource:                        ; @PACopyResource
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	.cfi_def_cfa_offset 48
	str	x0, [sp, #40]
	mov	x9, x1
	str	x9, [sp, #32]
	ldr	w9, [sp]
	str	w9, [x1]
	ldr	q0, [x1]
	str	q0, [x8]
	ldr	q0, [x1, #16]
	str	q0, [x8, #16]
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PARuinResource                 ; -- Begin function PARuinResource
	.p2align	2
_PARuinResource:                        ; @PARuinResource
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
	.globl	_PADeleteResource               ; -- Begin function PADeleteResource
	.p2align	2
_PADeleteResource:                      ; @PADeleteResource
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
	.globl	_PAResourceIsLessThan           ; -- Begin function PAResourceIsLessThan
	.p2align	2
_PAResourceIsLessThan:                  ; @PAResourceIsLessThan
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	stp	x29, x30, [sp, #32]             ; 16-byte Folded Spill
	add	x29, sp, #32
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	mov	x8, x0
	stur	x8, [x29, #-8]
	mov	x8, x1
	str	x8, [sp, #16]
	ldr	w8, [x0]
	mov	x0, x8
	ldr	w8, [x1]
	mov	x1, x8
	bl	_PANumberIsLessThan
	str	w0, [sp, #12]
	ldr	w0, [sp, #12]
	ldp	x29, x30, [sp, #32]             ; 16-byte Folded Reload
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PAResourceIsGreaterThan        ; -- Begin function PAResourceIsGreaterThan
	.p2align	2
_PAResourceIsGreaterThan:               ; @PAResourceIsGreaterThan
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	stp	x29, x30, [sp, #32]             ; 16-byte Folded Spill
	add	x29, sp, #32
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	mov	x8, x0
	stur	x8, [x29, #-8]
	mov	x8, x1
	str	x8, [sp, #16]
	ldr	w8, [x0]
	mov	x0, x8
	ldr	w8, [x1]
	mov	x1, x8
	bl	_PANumberIsGreaterThan
	str	w0, [sp, #12]
	ldr	w0, [sp, #12]
	ldp	x29, x30, [sp, #32]             ; 16-byte Folded Reload
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PAResourceIsEqualTo            ; -- Begin function PAResourceIsEqualTo
	.p2align	2
_PAResourceIsEqualTo:                   ; @PAResourceIsEqualTo
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	stp	x29, x30, [sp, #32]             ; 16-byte Folded Spill
	add	x29, sp, #32
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	mov	x8, x0
	stur	x8, [x29, #-8]
	mov	x8, x1
	str	x8, [sp, #16]
	ldr	w8, [x0]
	mov	x0, x8
	ldr	w8, [x1]
	mov	x1, x8
	bl	_PANumberIsEqualTo
	str	w0, [sp, #12]
	ldr	w0, [sp, #12]
	ldp	x29, x30, [sp, #32]             ; 16-byte Folded Reload
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PAResourceIsNotEqualTo         ; -- Begin function PAResourceIsNotEqualTo
	.p2align	2
_PAResourceIsNotEqualTo:                ; @PAResourceIsNotEqualTo
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #48
	stp	x29, x30, [sp, #32]             ; 16-byte Folded Spill
	add	x29, sp, #32
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	mov	x8, x0
	stur	x8, [x29, #-8]
	mov	x8, x1
	str	x8, [sp, #16]
	ldr	w8, [x0]
	mov	x0, x8
	ldr	w8, [x1]
	mov	x1, x8
	bl	_PANumberIsNotEqualTo
	str	w0, [sp, #12]
	ldr	w0, [sp, #12]
	ldp	x29, x30, [sp, #32]             ; 16-byte Folded Reload
	add	sp, sp, #48
	ret
	.cfi_endproc
                                        ; -- End function
.subsections_via_symbols
