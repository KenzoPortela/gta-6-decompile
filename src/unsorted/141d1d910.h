#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d1d910_0 s_1400016d0_33
#define s_141d1d910_33 s_140280e60_34
#define s_141d1d910_1 s_1405b5190_33
#define s_141d1d910_32 s_140281810_2
#define s_141d1d910_34 s_1401148f0_33
#define s_141d1d910_36 s_1405bda70_33

struct s_141d1d910_35 {
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64;
    uint8_t _pad_0x918[4];
    uint32_t f0x91c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1d910_35) == 2336, "");

struct s_1400016d0_33;
struct s_1405b5190_33;

float sub_141d1d910(struct s_141d1d910_0 *a1, struct s_141d1d910_1 *a2);

#ifdef __cplusplus
}
#endif
