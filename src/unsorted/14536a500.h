#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14536a9c0_2 s_1400016d0_33
#define s_14536a500_32 s_1400fabc0_32
#define s_14536a500_36 s_1400955c0_34
#define s_14536a500_37 s_1400955c0_34
#define s_14536a9c0_32 s_140003c30_33
#define s_14536a9c0_33 s_140792b20_0

struct s_14536a500_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536a500_0) == 24, "");
struct s_14536a500_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536a500_34) == 16, "");
struct s_14536a500_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[47];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536a500_35) == 140, "");
#define s_14536a500_33 class_146528920

struct class_146528920;
struct s_14536a500_0;
struct s_1400016d0_33;

void sub_14536a500(struct s_14536a500_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
void class_146528920__vf21(struct class_146528920 *self, uint64_t a2, struct s_14536a9c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
