#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14290a3a0_35 s_140004430_0
#define s_14290a3a0_44 s_140006660_38
#define s_14290a3a0_2 s_140032520_39
#define s_14290a3a0_40 s_140032520_39
#define s_14290a3a0_42 s_140032520_39
#define s_14290a3a0_0 s_1407a0610_0
#define s_14290a3a0_39 s_141565b50_1
#define s_14290a3a0_41 s_141565b50_1
#define s_14290a3a0_32 s_140001550_32
#define s_14290a3a0_33 s_140003a10_33
#define s_14290a3a0_34 s_1400313f0_36
#define s_14290a3a0_36 s_140003a10_33
#define s_14290a3a0_37 s_140003a10_33
#define s_14290a3a0_38 s_140003a10_33
#define s_14290a3a0_43 s_140003a10_33
#define s_14290a3a0_45 s_140003a10_33

struct s_14290a3a0_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[99];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290a3a0_1) == 104, "");

struct s_1407a0610_0;
struct s_14290a3a0_1;
struct s_140032520_39;

uint128_t sub_14290a3a0(struct s_14290a3a0_0 *a1, struct s_14290a3a0_1 *a2, struct s_14290a3a0_2 *a3);

#ifdef __cplusplus
}
#endif
