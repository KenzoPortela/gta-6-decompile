#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb8520_32 s_140008a30_3

struct s_141fb8520_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[72];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb8520_0) == 104, "");

struct s_141fb8520_0;

void sub_141fb8520(struct s_141fb8520_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
