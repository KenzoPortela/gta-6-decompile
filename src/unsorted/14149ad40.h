#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149ad40_1 s_140384c90_32
#define s_14149add0_32 s_1400be110_1
#define s_1408bd070_0 s_1400016d0_33
#define s_140938fd0_0 s_1400016d0_33

struct s_14149add0_33 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[488];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149add0_33) == 628, "");
struct s_14149add0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149add0_34) == 56, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140384c90_32;

void sub_14149ad40(struct s_1408bd070_0 *a1, struct s_14149ad40_1 *a2, uint128_t a3);
int32_t sub_14149add0(struct s_140938fd0_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
