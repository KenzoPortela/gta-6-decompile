#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c2f80_0 s_1400016d0_33
#define s_1457c2f80_3 s_1417bbfe0_3
#define s_1457c2f80_33 s_140103a80_32
#define s_1457c2f80_35 s_140103a80_32

struct s_1457c2f80_2 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[141];
    uint8_t f0xb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c2f80_2) == 182, "");
struct s_1457c2f80_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c2f80_32) == 32, "");
struct s_1457c2f80_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c2f80_34) == 32, "");
#define s_1457c2f80_1 class_1462e6510

struct s_1400016d0_33;
#define s_1457c2f80_1 class_1462e6510
struct class_1462e6510;
struct s_1457c2f80_2;
struct s_1417bbfe0_3;

void sub_1457c2f80(struct s_1457c2f80_0 *a1, struct s_1457c2f80_1 *a2, struct s_1457c2f80_2 *a3, struct s_1457c2f80_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
