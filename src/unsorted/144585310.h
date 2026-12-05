#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144585320_34 s_140007210_32
#define s_1445853c0_1 s_14001cf20_0
#define s_1445853e0_32 s_140007210_32

struct s_144585320_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144585320_0) == 48, "");
struct s_144585320_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144585320_32) == 24, "");
struct s_144585320_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144585320_33) == 24, "");

struct class_146631e10;
struct s_144585320_0;
struct s_14001cf20_0;

extern const uint8_t g_146631e10[];
extern const uint8_t g_146631eb0[];

void sub_144585310(struct s_144585320_0 *a1);
void sub_144585320(struct s_144585320_0 *a1);
int32_t class_146631e10__vf7(uint64_t a1, struct s_1445853c0_1 *a2);

#ifdef __cplusplus
}
#endif
