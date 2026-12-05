#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428ec170_35 s_140004430_0
#define s_1428ec170_41 s_140006660_38
#define s_1428ec170_38 s_140032520_39
#define s_1428ec170_45 s_140032520_39
#define s_1428ec170_1 s_14005a470_37
#define s_1428ec170_32 s_140001550_32
#define s_1428ec170_33 s_140003a10_33
#define s_1428ec170_34 s_1400313f0_36
#define s_1428ec170_36 s_140003a10_33
#define s_1428ec170_37 s_140003a10_33
#define s_1428ec170_39 s_140003a10_33
#define s_1428ec170_40 s_1402aa5c0_1
#define s_1428ec170_42 s_140003a10_33
#define s_1428ec170_43 s_140003a10_33
#define s_1428ec170_44 s_14005a470_37

struct s_1428ec170_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[275];
    uint64_t f0x118_64;
    uint8_t f0x120_8;
    uint8_t _pad_0x121[1];
    uint16_t f0x122_16;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ec170_0) == 312, "");

struct s_1428ec170_0;
struct s_14005a470_37;

void sub_1428ec170(struct s_1428ec170_0 *a1, struct s_1428ec170_1 *a2);

#ifdef __cplusplus
}
#endif
