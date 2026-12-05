#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b0390_1 s_1400016d0_33
#define s_1420b0390_34 s_140002320_36
#define s_1420b0390_35 s_140081a30_32
#define s_140263e20_0 s_1400016d0_33

struct s_1420b0390_32 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b0390_32) == 4264, "");
struct s_1420b0390_33 {
    uint8_t _pad_0x0[15652];
    uint32_t f0x3d24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b0390_33) == 15656, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_1420b0390(struct s_140263e20_0 *a1, struct s_1420b0390_1 *a2);

#ifdef __cplusplus
}
#endif
