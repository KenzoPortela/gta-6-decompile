#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141525410_0 s_140096f50_45
#define s_141525410_1 s_140007b80_0
#define s_1415254f0_34 s_14005bce0_43
#define s_1415254f0_37 s_140057c80_38

struct s_1415254f0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415254f0_0) == 88, "");
struct s_1415254f0_32 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415254f0_32) == 336, "");
struct s_1415254f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415254f0_33) == 20, "");
struct s_1415254f0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415254f0_35) == 114, "");
struct s_1415254f0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415254f0_36) == 16, "");

struct s_140096f50_45;
struct s_140007b80_0;
struct s_1415254f0_0;

void sub_141525410(struct s_141525410_0 *a1, struct s_141525410_1 *a2);
int32_t sub_1415254f0(struct s_1415254f0_0 *a1, uint32_t a2);
int32_t sub_141525600(uint64_t a1);

#ifdef __cplusplus
}
#endif
