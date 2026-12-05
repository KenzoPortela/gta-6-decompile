#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14570ece0_1 s_140cf3750_1
#define s_14570ece0_0 s_140cf4200_0
#define s_14570ece0_2 s_140005a50_0
#define s_14570ece0_32 s_1400095a0_32
#define s_14570ece0_35 s_140066dc0_40
#define s_140cf3750_1 s_14001cf40_32

struct s_14570ece0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570ece0_33) == 16, "");
struct s_14570ece0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570ece0_34) == 40, "");

struct s_140cf4200_0;
struct s_14001cf40_32;
struct s_140005a50_0;

void sub_14570ece0(struct s_14570ece0_0 *a1, struct s_14570ece0_1 *a2, struct s_14570ece0_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
