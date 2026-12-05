#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb5d90_34 s_1400016d0_33
#define s_141bb5d90_36 s_1400016d0_33
#define s_141bb6240_1 s_1400016d0_33
#define s_141bb6240_32 s_140047ce0_0
#define s_141bb5d90_1 s_1418fac50_1
#define s_141bb5d90_33 s_141aa8420_33
#define s_141bb5d90_32 s_1400095a0_32
#define s_141bb5d90_35 s_14003d350_38
#define s_141bb5d90_37 s_140423560_37
#define s_141bb5d90_38 s_14005b270_35
#define s_141bb5d90_39 s_1404ae0c0_33

struct s_141bb6240_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb6240_34) == 72, "");
struct s_141bb6240_35 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[194];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb6240_35) == 236, "");
#define s_141bb6240_33 class_1463e5de0
#define s_141bb5d90_0 class_146522430
#define s_141bb6240_0 class_146522430

#define s_141bb5d90_0 class_146522430
struct class_146522430;
struct s_1418fac50_1;
#define s_141bb6240_0 class_146522430
struct class_146522430;
struct s_1400016d0_33;

int32_t sub_141bb5d90(struct s_141bb5d90_0 *a1, struct s_141bb5d90_1 *a2, uint8_t a3);
int32_t sub_141bb6240(struct s_141bb6240_0 *a1, struct s_141bb6240_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
