#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416cbe00_32 s_140001550_32
#define s_1416cbe00_33 s_140003a10_33

struct s_1416cbe00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cbe00_0) == 52, "");
struct s_1416cbe00_34 {
    uint8_t _pad_0x0[5200];
    uint32_t f0x1450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cbe00_34) == 5204, "");

struct s_1416cbe00_0;

void sub_1416cbe00(struct s_1416cbe00_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
