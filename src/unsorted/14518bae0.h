#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14518bae0_1 s_14137f760_0
#define s_14518bae0_32 s_14011d940_37
#define s_14518bae0_33 s_14011d940_37
#define s_14518c100_32 s_14011d940_37

struct s_14518c100_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14518c100_0) == 44, "");
struct s_14518c100_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14518c100_1) == 44, "");

struct s_14137f760_0;
struct s_14518c100_0;
struct s_14518c100_1;

void sub_14518bae0(void *a1, struct s_14518bae0_1 *a2);
uint128_t sub_14518c0a0(void *a1, void *a2, void *a3);
int8_t sub_14518c100(struct s_14518c100_0 *a1, struct s_14518c100_1 *a2);
uint64_t sub_14518c2a0(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
