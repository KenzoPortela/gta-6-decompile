#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443094d0_33 s_1400016d0_33
#define s_144309380_34 s_140049600_0
#define s_144309380_32 s_140001440_32
#define s_1443095b0_1 s_144309380_33
#define s_144309380_35 s_1408381b0_38
#define s_144309380_36 s_140001440_34
#define s_1443094d0_32 s_140001440_32
#define s_1443094d0_34 s_14047a810_16
#define s_1443095b0_16 s_1400525e0_33
#define s_1443095b0_32 s_1400525e0_33

struct s_144309380_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144309380_33) == 251, "");
#define s_1443095b0_0 class_1465c7ce0

struct class_1465c7ce0;
struct s_144309380_33;

void sub_1443095b0(struct class_1465c7ce0 *a1, struct s_1443095b0_1 *a2);

#ifdef __cplusplus
}
#endif
