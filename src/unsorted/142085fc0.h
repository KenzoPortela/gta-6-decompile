#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142085fc0_32 s_140001550_32
#define s_142085fc0_33 s_140003a10_33
#define s_142085fc0_34 s_140003fc0_33

struct s_142085fc0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[192];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142085fc0_16) == 204, "");

struct s_142085fc0_16;

struct s_142085fc0_16 *sub_142085fc0(void);

#ifdef __cplusplus
}
#endif
