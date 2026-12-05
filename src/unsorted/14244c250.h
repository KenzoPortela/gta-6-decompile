#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244c8c0_32 s_14002fc40_0
#define s_14244c250_0 s_140a74ce0_0
#define s_14244c340_1 s_140a74ce0_0
#define s_14244c410_32 s_140a74ce0_0
#define s_14244c340_0 s_14244c0f0_0
#define s_14244c250_32 s_140002320_36
#define s_14244c340_32 s_140001440_34
#define s_14244c7c0_0 s_14244c410_0
#define s_14244c410_33 s_140002320_36
#define s_14244c6c0_1 s_14244c5b0_1
#define s_14244c8c0_1 s_140051d40_34
#define s_14244ca10_32 s_140001440_34
#define s_14244ca10_33 s_140001440_34
#define s_14244c0f0_1 s_14003d350_38
#define s_14244c0f0_0 s_14076b190_32
#define s_1451d3ae0_0 s_140077fc0_33

struct s_14244c410_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244c410_0) == 32, "");
struct s_14244c5b0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244c5b0_1) == 56, "");
struct s_14244c8c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244c8c0_0) == 104, "");

struct s_14003d350_38;
struct s_140a74ce0_0;
struct s_14076b190_32;
struct s_140a74ce0_0;
struct s_14244c410_0;
struct s_14244c5b0_1;
struct s_14244c5b0_1;
struct s_14244c410_0;
struct s_14244c8c0_0;
struct s_140051d40_34;
struct s_140077fc0_33;

extern uint8_t g_14759fc30[];

__regs_t sub_14244c250(struct s_14244c250_0 *a1, uint64_t a2);
uint128_t sub_14244c340(struct s_14244c340_0 *a1, struct s_14244c340_1 *a2);
void sub_14244c410(struct s_14244c410_0 *a1, void *a2);
void *sub_14244c5b0(uint32_t a1, struct s_14244c5b0_1 *a2, uint64_t a3);
int8_t sub_14244c600(struct s_1451d3ae0_0 *a1, void *a2);
void *sub_14244c6c0(uint32_t a1, struct s_14244c6c0_1 *a2, void *a3, void *a4);
void sub_14244c7c0(struct s_14244c7c0_0 *a1, struct s_14244c0f0_1 *a2);
int8_t sub_14244c830(uint32_t a1, void *a2, uint64_t a3);
int32_t sub_14244c870(uint32_t a1, void *a2, uint64_t a3);
struct s_14244c8c0_0 *sub_14244c8c0(struct s_14244c8c0_0 *a1, struct s_14244c8c0_1 *a2);
void sub_14244ca10(int32_t a1);

#ifdef __cplusplus
}
#endif
