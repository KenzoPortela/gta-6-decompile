#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459234e0_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    uint64_t f0x84_64;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[19];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[128];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459234e0_0) == 300, "");

struct s_1459234e0_0;

extern const v256_t g_14616ad40;
extern const v256_t g_14616ad60;
extern const v256_t g_14616ad80;
extern const v256_t g_14616ae00;
extern const v256_t g_14616ae20;

struct s_1459234e0_0 *sub_1459234e0(struct s_1459234e0_0 *a1);

#ifdef __cplusplus
}
#endif
