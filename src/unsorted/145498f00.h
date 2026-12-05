#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145498f00_36 s_14005c4d0_32
#define s_145498f00_38 s_14005c4d0_32
#define s_145498f00_35 s_14005c700_36
#define s_145498f00_37 s_14005c700_37
#define s_145498f00_40 s_1402a1900_1
#define s_145499c20_1 s_1402a1900_1
#define s_145498f00_34 s_1408eeb30_33
#define s_144e9fea0_0 s_14005c700_36

struct s_145498f00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145498f00_0) == 16, "");
struct s_145498f00_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[180];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145498f00_32) == 232, "");
struct s_145498f00_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145498f00_33) == 12, "");
struct s_145498f00_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145498f00_39) == 16, "");
struct s_145498f00_41 {
    uint8_t _pad_0x0[1472];
    uint8_t f0x5c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145498f00_41) == 1473, "");
struct s_145499c20_2 {
    uint8_t _pad_0x0[236];
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[56];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[40];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[1120];
    uint32_t f0x5c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145499c20_2) == 1476, "");

struct s_14005c700_36;
struct s_145498f00_0;
struct s_1402a1900_1;
struct s_145499c20_2;

extern const v256_t g_1461768a0;

int32_t sub_145498f00(struct s_145498f00_0 *a1);
int8_t sub_145499c20(struct s_144e9fea0_0 *a1, struct s_145499c20_1 *a2, struct s_145499c20_2 *a3);

#ifdef __cplusplus
}
#endif
