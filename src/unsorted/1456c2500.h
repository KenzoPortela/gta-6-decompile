#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c2500_32 s_140001550_32
#define s_1456c2500_33 s_140003a10_33

struct s_1456c2500_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[35];
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[3];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c2500_0) == 184, "");

struct s_1456c2500_0;

struct s_1456c2500_0 *sub_1456c2500(struct s_1456c2500_0 *a1);

#ifdef __cplusplus
}
#endif
