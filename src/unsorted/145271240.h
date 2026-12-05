#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145271240_0 s_1403e3df0_0
#define s_145271320_0 s_1403e3df0_0

struct s_145271240_1 {
    uint8_t _pad_0x0[1920];
    uint8_t f0x780_8;
    uint8_t f0x781_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145271240_1) == 1922, "");
struct s_145271320_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t _pad_0x86[10];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
    uint8_t _pad_0x9e[2];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145271320_1) == 177, "");

struct s_1403e3df0_0;
struct s_145271240_1;
struct s_1403e3df0_0;
struct s_145271320_1;

struct s_145271240_0 *sub_145271240(struct s_145271240_0 *a1, struct s_145271240_1 *a2);
struct s_145271320_0 *sub_145271320(struct s_145271320_0 *a1, struct s_145271320_1 *a2);

#ifdef __cplusplus
}
#endif
