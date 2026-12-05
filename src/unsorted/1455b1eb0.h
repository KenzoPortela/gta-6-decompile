#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b1eb0_32 s_140001550_32
#define s_1455b1eb0_33 s_140003a10_33
#define s_1455b1eb0_36 s_140003a10_33
#define s_1455b1eb0_37 s_140193010_1

struct s_1455b1eb0_34 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b1eb0_34) == 4256, "");
struct s_1455b1eb0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b1eb0_35) == 32, "");

uint64_t sub_1455b1eb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
