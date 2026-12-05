#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b33650_32 s_140001550_33
#define s_141b33650_33 s_140001550_33

struct s_141b33650_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b33650_0) == 160, "");

struct s_141b33650_0;

extern const uint8_t g_1463dc808[];
extern const uint8_t g_1463dc810[];
extern const uint8_t g_1463dc818[];
extern const uint8_t g_1463dc820[];
extern const uint8_t g_1463dc828[];
extern const uint8_t g_1463dc830[];
extern const uint8_t g_1463dc838[];
extern const uint8_t g_1463dc840[];

struct s_141b33650_0 *sub_141b33650(struct s_141b33650_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
