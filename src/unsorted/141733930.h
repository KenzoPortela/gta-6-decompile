#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141733930_2 s_1400016d0_33
#define s_141733a90_1 s_1400016d0_33
#define s_141733930_33 s_140073f60_0
#define s_1413ab740_1 s_14002cd70_0

struct s_141733930_0 {
    uint8_t _pad_0x0[2084];
    uint32_t f0x824_32;
    uint8_t _pad_0x828[16];
    uint32_t f0x838_32;
    uint8_t _pad_0x83c[8];
    uint8_t f0x844_8;
    uint8_t f0x845_8;
    uint8_t _pad_0x846[1];
    uint8_t f0x847_8;
    uint8_t f0x848_8;
    uint8_t f0x849_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141733930_0) == 2122, "");
struct s_141733930_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141733930_1) == 40, "");
#define s_141733930_32 class_1463e5de0

struct s_14002cd70_0;
struct s_141733930_0;
struct s_141733930_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_141733930(struct s_141733930_0 *a1, struct s_141733930_1 *a2, struct s_141733930_2 *a3, struct s_1413ab740_1 *a4, uint8_t a5, uint8_t a6, uint8_t a7);
int32_t sub_141733a90(uint32_t a1, struct s_141733a90_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
