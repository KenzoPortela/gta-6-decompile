#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a25420_32 s_14002eb40_36
#define s_141a25420_33 s_140007b80_0
#define s_141a254b0_0 s_140001830_35

struct s_141a25420_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[432];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a25420_0) == 488, "");

struct s_141a25420_0;
struct s_140001830_35;

uint64_t sub_141a25420(struct s_141a25420_0 *a1);
int8_t sub_141a254b0(struct s_141a254b0_0 *a1);

#ifdef __cplusplus
}
#endif
