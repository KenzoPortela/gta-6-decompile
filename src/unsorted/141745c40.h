#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141745cd0_0 s_1400ff250_0

struct s_141745c40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[77];
    uint8_t f0x75_8;
    uint8_t _pad_0x76[2];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745c40_0) == 128, "");

struct s_141745c40_0;
struct s_1400ff250_0;

void sub_141745c40(struct s_141745c40_0 *a1, void *a2);
int32_t sub_141745cd0(struct s_141745cd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
