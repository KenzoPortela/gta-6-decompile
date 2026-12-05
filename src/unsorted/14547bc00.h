#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547bc00_0 s_140b5db40_0
#define s_14547bc00_33 s_140607980_32

struct s_14547bc00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547bc00_32) == 18, "");

struct s_140b5db40_0;

void sub_14547bc00(struct s_14547bc00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
