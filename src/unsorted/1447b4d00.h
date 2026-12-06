#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447b4d00_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[128];
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b4d00_16) == 144, "");

struct s_1447b4d00_16;

extern const v256_t g_146180cc0;
extern const v256_t g_146180ce0;
extern const v256_t g_146180d00;
extern const v256_t g_146180d20;

struct s_1447b4d00_16 *sub_1447b4d00(void);

#ifdef __cplusplus
}
#endif
