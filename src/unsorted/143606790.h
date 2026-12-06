#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143606810_32 s_1400016d0_33
#define s_143606790_2 s_140007b80_0
#define s_143606790_32 s_140001440_32
#define s_143606810_35 s_14005c700_43

struct s_143606810_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143606810_1) == 32, "");
struct s_143606810_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143606810_33) == 7864, "");
struct s_143606810_34 {
    uint8_t _pad_0x0[220];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[4];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143606810_34) == 232, "");

struct s_14004dc20_0;
struct s_140007b80_0;
struct s_143606810_1;

uint64_t class_146479fe0__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143606790_2 *a3);
int32_t sub_143606810(struct s_14004dc20_0 *a1, struct s_143606810_1 *a2);

#ifdef __cplusplus
}
#endif
