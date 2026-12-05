#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c77010_32 s_140001550_32
#define s_142c77010_33 s_140001440_34
#define s_142c77010_34 s_140003a10_33
#define s_142c77010_35 s_140003fc0_33

struct s_142c77010_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c77010_0) == 30, "");

struct s_142c77010_0;

void sub_142c77010(struct s_142c77010_0 *a1);

#ifdef __cplusplus
}
#endif
