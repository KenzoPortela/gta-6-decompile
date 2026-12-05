#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f99e0_1 s_140040120_33
#define s_1417f9ab0_0 s_140040120_33
#define s_1417f9ab0_33 s_1405f31e0_0
#define s_1417f9bf0_0 s_140040120_33
#define s_1417f9bf0_32 s_140079d80_33
#define s_1417f9bf0_33 s_1417f9ab0_32
#define s_1417f9bf0_34 s_1400eb5c0_0

struct s_1417f9ab0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f9ab0_32) == 58, "");
#define s_1417f99e0_0 class_146306520

struct class_146306520;
struct s_140040120_33;
struct s_140040120_33;
struct s_140040120_33;

void sub_1417f9980(struct class_146306520 *a1, struct s_1417f99e0_1 *a2, void *a3);
void sub_1417f99e0(struct class_146306520 *a1, struct s_1417f99e0_1 *a2);
void sub_1417f9ab0(struct s_1417f9ab0_0 *a1, uint64_t a2);
void sub_1417f9bf0(struct s_1417f9bf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
