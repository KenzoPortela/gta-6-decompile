#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442b8400_32 s_140001550_32
#define s_1442b8400_33 s_140003a10_33
#define s_1442b8400_34 s_140003fc0_33
#define s_1442b8400_35 s_140003a10_33

struct s_1442b8400_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b8400_0) == 36, "");
struct s_1442b8400_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b8400_1) == 60, "");

struct s_1442b8400_0;
struct s_1442b8400_1;

extern const uint8_t g_1465d9a0c[];

struct s_1442b8400_0 *sub_1442b8400(struct s_1442b8400_0 *a1, struct s_1442b8400_1 *a2);

#ifdef __cplusplus
}
#endif
