#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141935200_32 s_140001550_32
#define s_141935200_33 s_140003a10_33
#define s_141935200_34 s_140003fc0_33

struct s_141935200_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935200_0) == 28, "");

struct s_141935200_0;

struct s_141935200_0 *sub_141935200(struct s_141935200_0 *a1);

#ifdef __cplusplus
}
#endif
