#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142646a00_32 s_140001550_32
#define s_142646a00_33 s_140003a10_33
#define s_142646a00_34 s_140003fc0_33

struct s_142646a00_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142646a00_16) == 40, "");

struct s_142646a00_16;

struct s_142646a00_16 *sub_142646a00(void);

#ifdef __cplusplus
}
#endif
