#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f70130_33 s_1400b7600_35
#define s_142f704e0_32 s_140106fd0_42
#define s_142f704e0_33 s_1400b7600_35

struct s_142f70130_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f70130_1) == 32, "");
struct s_142f70130_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f70130_32) == 64, "");
struct s_142f704e0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f704e0_1) == 64, "");
#define s_142f702c0_0 class_1463a38c0

struct class_1463a38c0;
struct s_142f70130_1;
struct s_142f704e0_1;

extern const uint8_t g_1463a38c0[];

void sub_142f702c0(struct class_1463a38c0 *a1);
int32_t sub_142f704e0(void *a1, struct s_142f704e0_1 *a2);

#ifdef __cplusplus
}
#endif
