#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7d180_2 s_1402a1900_1
#define s_144e9fea0_0 s_14005c700_36
#define s_144e9fea0_1 s_1402a1900_1

struct s_143a7d180_32 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint64_t f0x16c_64;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint64_t f0x184_64;
    uint32_t f0x18c_32;
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    uint8_t _pad_0x198[784];
    uint8_t f0x4a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d180_32) == 1193, "");

struct s_1402a1900_1;
struct s_14005c700_36;
struct s_1402a1900_1;

int32_t sub_143a7d180(struct s_144e9fea0_1 *a1, struct s_144e9fea0_0 *a2, struct s_143a7d180_2 *a3, struct s_144e9fea0_0 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
