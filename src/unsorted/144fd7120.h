#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd7120_1 s_140032520_39
#define s_144fd7120_33 s_140032520_42
#define s_144fd7120_34 s_140001550_33

struct s_144fd7120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7120_0) == 16, "");
struct s_144fd7120_32 {
    uint8_t _pad_0x0[74128];
    uint32_t f0x12190_32;
    uint32_t f0x12194_32;
    uint8_t _pad_0x12198[12];
    uint8_t f0x121a4_8;
    uint8_t _pad_0x121a5[103];
    uint8_t f0x1220c_8;
    uint8_t _pad_0x1220d[136];
    uint8_t f0x12295_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7120_32) == 74390, "");

struct s_144fd7120_0;
struct s_140032520_39;

void sub_144fd7120(struct s_144fd7120_0 *a1, struct s_144fd7120_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
