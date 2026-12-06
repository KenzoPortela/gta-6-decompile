#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db6970_32 s_140001550_32
#define s_142db6970_33 s_140003a10_33
#define s_142db6970_35 s_140065f80_16
#define s_142db6970_36 s_140003a10_33
#define s_142db6970_37 s_140003a10_33

struct s_142db6970_34 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db6970_34) == 5154, "");

uint64_t sub_142db6970(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
