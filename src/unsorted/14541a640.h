#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14541a640_0 s_1400016d0_33

struct s_14541a640_16 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[280];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541a640_16) == 2636, "");
struct s_14541a640_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[32];
    uint32_t f0x94_32;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[2188];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[280];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541a640_32) == 2636, "");
struct s_14541a640_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[32];
    uint32_t f0x94_32;
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541a640_33) == 156, "");

struct s_1400016d0_33;
struct s_14541a640_16;

struct s_14541a640_16 *sub_14541a640(struct s_14541a640_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
