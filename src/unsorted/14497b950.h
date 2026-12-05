#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497b950_33 s_14497b7f0_33
#define s_14497b950_32 s_140007b80_0

struct s_14497b950_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[220];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[124];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[68];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497b950_0) == 488, "");

struct s_14497b950_0;

int8_t sub_14497b950(struct s_14497b950_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
