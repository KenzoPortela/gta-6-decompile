#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b4350_1 s_1400016d0_33
#define s_1420b4350_33 s_140ba60e0_35
#define s_1420b4350_35 s_1413bb7c0_34

struct s_1420b4350_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b4350_32) == 32, "");
struct s_1420b4350_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b4350_34) == 4592, "");

struct s_1400016d0_33;

void sub_1420b4350(void *a1, struct s_1420b4350_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
