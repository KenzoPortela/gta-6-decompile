#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425e1280_0 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint64_t f0x278_64;
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint64_t f0x290_64;
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e1280_0) == 728, "");

struct s_1425e1280_0;

void sub_1425e1230(void);
void sub_1425e1270(struct s_1425e1280_0 *a1);
void sub_1425e1280(struct s_1425e1280_0 *a1);

#ifdef __cplusplus
}
#endif
