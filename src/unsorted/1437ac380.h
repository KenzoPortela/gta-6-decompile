#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ac380_32 s_140014c60_34
#define s_1437ac380_35 s_140057c80_38
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1437ac380_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ac380_33) == 136, "");
struct s_1437ac380_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ac380_34) == 72, "");

struct s_1400525e0_35;

void sub_1437ac380(void *a1, struct s_144d9e2f0_0 *a2, void *a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
