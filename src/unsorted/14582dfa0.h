#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14582dfc0_2 s_140040120_33
#define s_14582dfc0_34 s_140003730_35
#define s_14582dfc0_35 s_140002320_36
#define s_14582dfc0_38 s_140003730_35
#define s_14582dfc0_39 s_140002320_36
#define s_14582dfc0_40 s_140001440_34
#define s_14582dfc0_41 s_140002320_36
#define s_14582e540_0 s_140096f50_41

struct s_14582dfc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582dfc0_32) == 24, "");
struct s_14582dfc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582dfc0_33) == 16, "");
struct s_14582dfc0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582dfc0_36) == 24, "");
struct s_14582dfc0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582dfc0_37) == 16, "");
#define s_14582dfc0_0 class_14631e160

struct class_14631ec50;
struct class_1466836d0;
struct s_140040120_33;
struct s_140096f50_41;

int32_t sub_14582dfc0(struct class_14631ec50 *a1, uint32_t a2, struct s_14582dfc0_2 *a3);
int32_t sub_14582e540(struct s_14582e540_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
