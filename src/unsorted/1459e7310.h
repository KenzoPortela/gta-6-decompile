#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459e7310_32 s_140001550_32
#define s_1459e7310_33 s_140003a10_33
#define s_1459e7310_34 s_140003fc0_33

struct s_1459e7310_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459e7310_0) == 13, "");

struct s_1459e7310_0;

struct s_1459e7310_0 *sub_1459e7310(struct s_1459e7310_0 *a1);

#ifdef __cplusplus
}
#endif
