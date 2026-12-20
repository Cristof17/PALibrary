	.section	__TEXT,__text,regular,pure_instructions
	.build_version macos, 14, 0	sdk_version 15, 2
	.globl	_PAAllocateNumber               ; -- Begin function PAAllocateNumber
	.p2align	2
_PAAllocateNumber:                      ; @PAAllocateNumber
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	ldr	w0, [sp, #12]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PAInitialiseNumber             ; -- Begin function PAInitialiseNumber
	.p2align	2
_PAInitialiseNumber:                    ; @PAInitialiseNumber
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x8, x0
	str	w8, [sp, #8]
	str	w1, [sp, #4]
	ldr	w8, [sp, #4]
	str	w8, [sp]
	ldr	w8, [sp]
	str	w8, [sp, #8]
	ldr	w8, [sp, #8]
	str	w8, [sp, #12]
	ldr	w0, [sp, #12]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PADeleteNumber                 ; -- Begin function PADeleteNumber
	.p2align	2
_PADeleteNumber:                        ; @PADeleteNumber
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x8, x0
	str	w8, [sp, #8]
	str	wzr, [sp, #8]
	ldr	w8, [sp, #8]
	str	w8, [sp, #12]
	ldr	w0, [sp, #12]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PARuinNumber                   ; -- Begin function PARuinNumber
	.p2align	2
_PARuinNumber:                          ; @PARuinNumber
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x8, x0
	str	w8, [sp, #8]
	ldr	w8, [sp, #8]
	str	w8, [sp, #12]
	ldr	w0, [sp, #12]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PACopyNumber                   ; -- Begin function PACopyNumber
	.p2align	2
_PACopyNumber:                          ; @PACopyNumber
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x8, x0
	str	w8, [sp, #8]
	mov	x8, x1
	str	w8, [sp, #4]
	ldr	w8, [sp, #8]
	str	w8, [sp]
	ldr	w8, [sp]
	str	w8, [sp, #4]
	ldr	w8, [sp, #4]
	str	w8, [sp, #12]
	ldr	w0, [sp, #12]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PANumberIsEqualTo              ; -- Begin function PANumberIsEqualTo
	.p2align	2
_PANumberIsEqualTo:                     ; @PANumberIsEqualTo
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x8, x0
	str	w8, [sp, #12]
	mov	x8, x1
	str	w8, [sp, #8]
	ldr	w8, [sp, #12]
	ldr	w9, [sp, #8]
	subs	w8, w8, w9
	cset	w8, ne
	tbnz	w8, #0, LBB5_2
	b	LBB5_1
LBB5_1:
	str	wzr, [sp, #4]
	b	LBB5_3
LBB5_2:
	mov	w8, #1                          ; =0x1
	str	w8, [sp, #4]
	b	LBB5_3
LBB5_3:
	ldr	w0, [sp, #4]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PANumberIsNotEqualTo           ; -- Begin function PANumberIsNotEqualTo
	.p2align	2
_PANumberIsNotEqualTo:                  ; @PANumberIsNotEqualTo
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x8, x0
	str	w8, [sp, #12]
	mov	x8, x1
	str	w8, [sp, #8]
	ldr	w8, [sp, #12]
	ldr	w9, [sp, #8]
	subs	w8, w8, w9
	cset	w8, eq
	tbnz	w8, #0, LBB6_2
	b	LBB6_1
LBB6_1:
	mov	w8, #1                          ; =0x1
	str	w8, [sp, #4]
	b	LBB6_3
LBB6_2:
	str	wzr, [sp, #4]
	b	LBB6_3
LBB6_3:
	ldr	w0, [sp, #4]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PANumberIsLessThan             ; -- Begin function PANumberIsLessThan
	.p2align	2
_PANumberIsLessThan:                    ; @PANumberIsLessThan
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x8, x0
	str	w8, [sp, #12]
	mov	x8, x1
	str	w8, [sp, #8]
	ldr	w8, [sp, #12]
	ldr	w9, [sp, #8]
	subs	w8, w8, w9
	cset	w8, ge
	tbnz	w8, #0, LBB7_2
	b	LBB7_1
LBB7_1:
	str	wzr, [sp, #4]
	b	LBB7_3
LBB7_2:
	mov	w8, #1                          ; =0x1
	str	w8, [sp, #4]
	b	LBB7_3
LBB7_3:
	ldr	w0, [sp, #4]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
	.globl	_PANumberIsGreaterThan          ; -- Begin function PANumberIsGreaterThan
	.p2align	2
_PANumberIsGreaterThan:                 ; @PANumberIsGreaterThan
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #16
	.cfi_def_cfa_offset 16
	mov	x8, x0
	str	w8, [sp, #12]
	mov	x8, x1
	str	w8, [sp, #8]
	ldr	w8, [sp, #12]
	ldr	w9, [sp, #8]
	subs	w8, w8, w9
	cset	w8, le
	tbnz	w8, #0, LBB8_2
	b	LBB8_1
LBB8_1:
	mov	w8, #1                          ; =0x1
	str	w8, [sp, #4]
	b	LBB8_3
LBB8_2:
	str	wzr, [sp, #4]
	b	LBB8_3
LBB8_3:
	ldr	w0, [sp, #4]
	add	sp, sp, #16
	ret
	.cfi_endproc
                                        ; -- End function
.subsections_via_symbols
