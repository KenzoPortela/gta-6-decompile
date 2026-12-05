#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f6ec00_32 s_140001550_32
#define s_142f6ec00_33 s_140003a10_33
#define s_142f6ec00_34 s_140003fc0_33
#define s_142f6ec00_35 s_140003a10_33
#define s_142f6ec00_36 s_140003a10_33
#define s_142f6ec00_37 s_140003a10_33
#define s_142f6ec00_38 s_140003a10_33
#define s_142f6ec00_39 s_140003a10_33

struct s_142f6ec00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6ec00_0) == 61, "");

struct s_142f6ec00_0;

struct s_142f6ec00_0 *sub_142f6ec00(struct s_142f6ec00_0 *a1);

#ifdef __cplusplus
}
#endif
