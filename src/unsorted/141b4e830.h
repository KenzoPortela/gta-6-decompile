#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b4eb30_1 s_1400016d0_33
#define s_141b4eb30_35 s_1407f6940_40
#define s_141b4eb30_33 s_140003730_35
#define s_141b4eb30_36 s_140001550_33
#define s_141b4eb30_37 s_140001550_33
#define s_141b4eb30_40 s_140544020_34
#define s_141b4ec60_2 s_140006c10_32

struct s_141b4eb30_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4eb30_32) == 144, "");
struct s_141b4eb30_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1872];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4eb30_34) == 1928, "");
struct s_141b4eb30_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4eb30_38) == 48, "");
struct s_141b4eb30_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4eb30_39) == 24, "");
#define s_141b4e830_0 class_1461efe00

struct class_1461efe00;
struct s_1400016d0_33;
struct s_140006c10_32;

extern v128_t g_149fef170;
extern v128_t g_149fef180;
extern v128_t g_149fef190;

void sub_141b4e830(struct class_1461efe00 *a1, struct s_141b4eb30_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_141b4eb30(void *a1, struct s_141b4eb30_1 *a2);
void sub_141b4ec60(void *a1, void *a2, struct s_141b4ec60_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
