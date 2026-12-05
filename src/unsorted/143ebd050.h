#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ebd050_0 s_1402695d0_0

struct s_143ebd050_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebd050_32) == 34, "");

struct s_1402695d0_0;

int32_t sub_143ebd050(struct s_143ebd050_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
