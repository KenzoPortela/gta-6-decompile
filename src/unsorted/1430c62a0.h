#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c62a0_32 s_140001550_32
#define s_1430c62a0_33 s_140003a10_33
#define s_1430c62a0_34 s_140003fc0_33

struct s_1430c62a0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c62a0_16) == 28, "");

struct s_1430c62a0_16;

struct s_1430c62a0_16 *sub_1430c62a0(void);

#ifdef __cplusplus
}
#endif
