#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142570310_33 s_1401424c0_35
#define s_142570310_32 s_140001550_32

struct s_142570310_0 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142570310_0) == 32, "");
struct s_142570310_34 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142570310_34) == 4080, "");

struct s_142570310_0;

int8_t sub_142570310(struct s_142570310_0 *a1);

#ifdef __cplusplus
}
#endif
