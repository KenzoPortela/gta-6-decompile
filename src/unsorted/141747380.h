#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141747380_0 s_1400016d0_33
#define s_141747400_32 s_140090e10_37
#define s_141747400_34 s_140001440_32

struct s_141747380_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1348];
    uint8_t f0x554_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747380_32) == 1365, "");
struct s_141747380_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747380_33) == 1096, "");
struct s_141747380_34 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747380_34) == 2200, "");
struct s_141747400_33 {
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[554];
    uint8_t f0x40a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747400_33) == 1035, "");

struct s_1400016d0_33;

uint64_t sub_141747380(struct s_141747380_0 *a1);
int8_t sub_141747400(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
