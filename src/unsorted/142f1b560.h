#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f1b560_1 s_140123730_33
#define s_142f1b560_32 s_1400095e0_32
#define s_142f1b560_34 s_140006c10_32
#define s_142f1b560_35 s_1400095e0_32
#define s_142f1b560_37 s_14000e2a0_40

struct s_142f1b560_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1b560_33) == 36, "");
struct s_142f1b560_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1b560_36) == 24, "");

struct class_14639efb0;
struct s_140123730_33;

extern const uint8_t g_14639efe0[];

void class_14639efe0__vf1(uint64_t a1, struct s_142f1b560_1 *a2);
void class_14639efe0__vf2(void);

#ifdef __cplusplus
}
#endif
