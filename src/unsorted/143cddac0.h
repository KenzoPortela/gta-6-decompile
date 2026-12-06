#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cddac0_32 s_140001550_32
#define s_143cddac0_33 s_140003a10_33
#define s_143cddac0_34 s_143cddac0_16
#define s_143cddac0_35 s_140003a10_33
#define s_143cddac0_37 s_140003a10_33

struct s_143cddac0_16 {
    uint8_t _pad_0x0[3096];
    uint32_t f0xc18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cddac0_16) == 3100, "");
struct s_143cddac0_36 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3087];
    uint32_t f0xc18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cddac0_36) == 3100, "");

void sub_143cddac0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
