#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e3c480_32 s_140001550_32
#define s_141e3c480_33 s_140003fc0_33
#define s_141e3c480_35 s_140003a10_33
#define s_141e3c480_36 s_140003a10_33

struct s_141e3c480_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3c480_0) == 12, "");
struct s_141e3c480_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3c480_34) == 48, "");

struct s_141e3c480_0;
struct s_145c43b40_0;

struct s_145c43b40_0 *sub_141e3c480(struct s_141e3c480_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
