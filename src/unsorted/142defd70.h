#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142defd70_32 s_1406e5f20_0
#define s_142defd70_34 s_1406e5f20_0
#define s_142defd70_0 s_141fd8ab0_2
#define s_142defd70_1 s_140001440_32
#define s_141fd8ab0_2 s_1405e4a60_38

struct s_142defd70_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[1612];
            uint32_t f0x680_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142defd70_33) == 1668, "");

struct s_1405e4a60_38;
struct s_140001440_32;

void sub_142defd70(struct s_142defd70_0 *a1, struct s_142defd70_1 *a2);

#ifdef __cplusplus
}
#endif
