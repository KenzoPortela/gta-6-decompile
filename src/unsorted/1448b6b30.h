#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448b6d20_0 s_1448b6bc0_0
#define s_1448b6f30_1 s_140014650_34
#define s_1448b6f30_32 s_140705460_37

struct s_1448b6bc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448b6bc0_0) == 24, "");

struct class_14668c0b0;
struct s_1448b6bc0_0;
struct s_1448b6bc0_0;
struct s_140014650_34;
#define s_144ea31c0_0 class_146676680
struct class_146676680;

__regs_t sub_1448b6bc0(struct s_1448b6bc0_0 *a1, uint128_t a2);
float sub_1448b6d20(struct s_1448b6d20_0 *a1, uint128_t a2);
int32_t sub_1448b6f30(void *a1, struct s_1448b6f30_1 *a2, void *a3, int32_t a4);
struct class_14668c0b0 *sub_1448b6fe0(struct s_144ea31c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
