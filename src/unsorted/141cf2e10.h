#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf2e10_33 s_1400016d0_33

struct s_141cf2e10_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[97];
    uint8_t f0x131_8;
    uint8_t f0x132_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf2e10_32) == 307, "");
struct s_141cf2e10_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[28];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf2e10_34) == 94, "");
struct s_141cf2e10_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[28];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf2e10_35) == 94, "");
#define s_141cf2e10_0 class_1465bf530

struct class_1465bf530;

void sub_141cf2e10(struct class_1465bf530 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
