#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b1440_32 s_140007c20_0
#define s_1455b1440_0 s_14002cd70_0
#define s_1455b1440_33 s_1426970e0_33
#define s_1455b1440_35 s_1400095a0_32
#define s_1455b1440_37 s_14002cd70_41
#define s_1455b1440_38 s_1402d1a50_50
#define s_1455b1440_40 s_14001a900_38
#define s_1455b1440_42 s_14001a900_38

struct s_1455b1440_34 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b1440_34) == 432, "");
struct s_1455b1440_36 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b1440_36) == 432, "");
struct s_1455b1440_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b1440_39) == 56, "");
struct s_1455b1440_41 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b1440_41) == 56, "");

struct s_14002cd70_0;

void sub_1455b1440(struct s_1455b1440_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
