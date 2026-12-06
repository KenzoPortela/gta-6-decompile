#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443be450_1 s_1400016d0_33
#define s_1443be450_2 s_1400b2bd0_32
#define s_1443be450_32 s_1401d85a0_36
#define s_1443be450_34 s_1400c87d0_33

struct s_1443be450_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443be450_0) == 49, "");
struct s_1443be450_33 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443be450_33) == 7792, "");

struct s_1443be450_0;
struct s_1400016d0_33;
struct s_1400b2bd0_32;

void sub_1443be450(struct s_1443be450_0 *a1, struct s_1443be450_1 *a2, struct s_1443be450_2 *a3);

#ifdef __cplusplus
}
#endif
