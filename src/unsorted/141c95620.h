#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c95620_32 s_140117d30_32
#define s_141c95620_34 s_14004cb50_0
#define s_141c95620_35 s_1400fd5e0_32
#define s_141c95620_36 s_1402e1410_0
#define s_141c95620_37 s_140088aa0_34

struct s_141c95620_33 {
    uint8_t _pad_0x0[101];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[170];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c95620_33) == 282, "");

int8_t sub_141c95620(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
