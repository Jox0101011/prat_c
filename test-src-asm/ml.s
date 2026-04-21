    .file	"ml.c"
	.text
	.globl	d_relu
	.type	d_relu, @function
d_relu:
.LFB0:
	.cfi_startproc
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	movq	%rdi, -24(%rbp)
	movq	%rsi, -32(%rbp)
	movq	%rdx, -40(%rbp)
	movq	%rcx, -48(%rbp)
	movl	$0, -12(%rbp)
	jmp	.L2
.L8:
	movl	-12(%rbp), %eax
	cltq
	leaq	0(,%rax,4), %rdx
	movq	-40(%rbp), %rax
	addq	%rdx, %rax
	movss	(%rax), %xmm0
	movss	%xmm0, -8(%rbp)
	movl	$0, -4(%rbp)
	jmp	.L3
.L4:
	movl	-12(%rbp), %eax
	leal	0(,%rax,4), %edx
	movl	-4(%rbp), %eax
	addl	%edx, %eax
	cltq
	leaq	0(,%rax,4), %rdx
	movq	-32(%rbp), %rax
	addq	%rdx, %rax
	movss	(%rax), %xmm1
	movl	-4(%rbp), %eax
	cltq
	leaq	0(,%rax,4), %rdx
	movq	-24(%rbp), %rax
	addq	%rdx, %rax
	movss	(%rax), %xmm0
	mulss	%xmm1, %xmm0
	movss	-8(%rbp), %xmm1
	addss	%xmm1, %xmm0
	movss	%xmm0, -8(%rbp)
	addl	$1, -4(%rbp)
.L3:
	cmpl	$3, -4(%rbp)
	jle	.L4
	movss	-8(%rbp), %xmm0
	pxor	%xmm1, %xmm1
	comiss	%xmm1, %xmm0
	jbe	.L10
	movss	-8(%rbp), %xmm0
	jmp	.L7
.L10:
	pxor	%xmm0, %xmm0
.L7:
	movl	-12(%rbp), %eax
	cltq
	leaq	0(,%rax,4), %rdx
	movq	-48(%rbp), %rax
	addq	%rdx, %rax
	movss	%xmm0, (%rax)
	addl	$1, -12(%rbp)
.L2:
	cmpl	$3, -12(%rbp)
	jle	.L8
	nop
	nop
	popq	%rbp
	.cfi_def_cfa 7, 8
	ret
	.cfi_endproc
.LFE0:
	.size	d_relu, .-d_relu
	.section	.rodata
.LC15:
	.string	"y[%d] = %f\n"
	.text
	.globl	main
	.type	main, @function
main:
.LFB1:
	.cfi_startproc
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	subq	$144, %rsp
	movq	%fs:40, %rax
	movq	%rax, -8(%rbp)
	xorl	%eax, %eax
	movss	.LC1(%rip), %xmm0
	movss	%xmm0, -128(%rbp)
	movss	.LC2(%rip), %xmm0
	movss	%xmm0, -124(%rbp)
	movss	.LC2(%rip), %xmm0
	movss	%xmm0, -120(%rbp)
	movss	.LC3(%rip), %xmm0
	movss	%xmm0, -116(%rbp)
	movss	.LC4(%rip), %xmm0
	movss	%xmm0, -80(%rbp)
	movss	.LC5(%rip), %xmm0
	movss	%xmm0, -76(%rbp)
	movss	.LC6(%rip), %xmm0
	movss	%xmm0, -72(%rbp)
	movss	.LC7(%rip), %xmm0
	movss	%xmm0, -68(%rbp)
	movss	.LC2(%rip), %xmm0
	movss	%xmm0, -64(%rbp)
	movss	.LC8(%rip), %xmm0
	movss	%xmm0, -60(%rbp)
	movss	.LC9(%rip), %xmm0
	movss	%xmm0, -56(%rbp)
	movss	.LC10(%rip), %xmm0
	movss	%xmm0, -52(%rbp)
	movss	.LC11(%rip), %xmm0
	movss	%xmm0, -48(%rbp)
	movss	.LC12(%rip), %xmm0
	movss	%xmm0, -44(%rbp)
	movss	.LC13(%rip), %xmm0
	movss	%xmm0, -40(%rbp)
	movss	.LC14(%rip), %xmm0
	movss	%xmm0, -36(%rbp)
	movss	.LC10(%rip), %xmm0
	movss	%xmm0, -32(%rbp)
	movss	.LC4(%rip), %xmm0
	movss	%xmm0, -28(%rbp)
	movss	.LC8(%rip), %xmm0
	movss	%xmm0, -24(%rbp)
	movss	.LC6(%rip), %xmm0
	movss	%xmm0, -20(%rbp)
	movss	.LC10(%rip), %xmm0
	movss	%xmm0, -112(%rbp)
	movss	.LC4(%rip), %xmm0
	movss	%xmm0, -108(%rbp)
	movss	.LC8(%rip), %xmm0
	movss	%xmm0, -104(%rbp)
	movss	.LC6(%rip), %xmm0
	movss	%xmm0, -100(%rbp)
	leaq	-96(%rbp), %rcx
	leaq	-112(%rbp), %rdx
	leaq	-80(%rbp), %rsi
	leaq	-128(%rbp), %rax
	movq	%rax, %rdi
	call	d_relu
	movl	$0, -132(%rbp)
	jmp	.L12
.L13:
	movl	-132(%rbp), %eax
	cltq
	movss	-96(%rbp,%rax,4), %xmm0
	pxor	%xmm1, %xmm1
	cvtss2sd	%xmm0, %xmm1
	movq	%xmm1, %rdx
	movl	-132(%rbp), %eax
	leaq	.LC15(%rip), %rcx
	movq	%rdx, %xmm0
	movl	%eax, %esi
	movq	%rcx, %rdi
	movl	$1, %eax
	call	printf@PLT
	addl	$1, -132(%rbp)
.L12:
	cmpl	$3, -132(%rbp)
	jle	.L13
	movl	$0, %eax
	movq	-8(%rbp), %rdx
	subq	%fs:40, %rdx
	je	.L15
	call	__stack_chk_fail@PLT
.L15:
	leave
	.cfi_def_cfa 7, 8
	ret
	.cfi_endproc
.LFE1:
	.size	main, .-main
	.section	.rodata
	.align 4
.LC1:
	.long	-1082130432
	.align 4
.LC2:
	.long	1056964608
	.align 4
.LC3:
	.long	1077936128
	.align 4
.LC4:
	.long	1045220557
	.align 4
.LC5:
	.long	-1110651699
	.align 4
.LC6:
	.long	1053609165
	.align 4
.LC7:
	.long	1060320051
	.align 4
.LC8:
	.long	1050253722
	.align 4
.LC9:
	.long	-1102263091
	.align 4
.LC10:
	.long	1036831949
	.align 4
.LC11:
	.long	-1088841318
	.align 4
.LC12:
	.long	1061997773
	.align 4
.LC13:
	.long	1063675494
	.align 4
.LC14:
	.long	-1093874483
	.ident	"GCC: (GNU) 15.2.1 20260103"
	.section	.note.GNU-stack,"",@progbits
