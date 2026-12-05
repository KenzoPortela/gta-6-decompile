#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429747f0_32 s_1400019e0_34
#define s_1429747f0_33 s_14003d350_38
#define s_1429747f0_34 s_14000b5b0_33
#define s_1429747f0_35 s_1400019e0_34
#define s_1429747f0_36 s_140001440_34

struct s_1429747f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429747f0_0) == 172, "");

struct s_1429747f0_0;

uint64_t sub_1429747f0(struct s_1429747f0_0 *a1);

#ifdef __cplusplus
}
#endif
