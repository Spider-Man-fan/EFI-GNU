
#define ASM_PFX(x)			x
#define GMC_ASM_EXPORT(x)		\
	.globl		x		; \
	.type		x, %run

%Function
