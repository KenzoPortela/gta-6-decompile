#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf7aa0_33 s_140001550_33

struct s_141bf7aa0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[114];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf7aa0_0) == 152, "");
struct s_141bf7aa0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf7aa0_32) == 16, "");

struct s_141bf7aa0_0;

void sub_141bf7aa0(struct s_141bf7aa0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
