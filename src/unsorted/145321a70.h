#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145321a70_32 s_142b06e00_33
#define s_145321a70_34 s_142b06e00_33
#define s_145321a70_37 s_142b06e00_33
#define s_145321a70_40 s_142b06e00_33
#define s_1453220a0_0 s_142b06e00_33
#define s_145321a70_49 s_142b06ea0_35
#define s_145321a70_33 s_140007b80_0
#define s_145321a70_47 s_14005bce0_47
#define s_145321a70_48 s_140007b80_0
#define s_145321a70_50 s_145321a70_43
#define s_1453220a0_32 s_14164e9c0_35
#define s_145322140_0 s_14015b5a0_0
#define s_145322140_32 s_140150b70_32

struct s_145321a70_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_35) == 64, "");
struct s_145321a70_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_36) == 72, "");
struct s_145321a70_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_38) == 24, "");
struct s_145321a70_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_39) == 64, "");
struct s_145321a70_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_41) == 72, "");
struct s_145321a70_42 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_42) == 80, "");
struct s_145321a70_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_43) == 24, "");
struct s_145321a70_44 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_44) == 80, "");
struct s_145321a70_45 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_45) == 80, "");
struct s_145321a70_46 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321a70_46) == 72, "");
#define s_145321a70_0 class_146324ba8

struct class_146324ba8;
struct s_142b06e00_33;
struct s_14015b5a0_0;

uint64_t sub_1453220a0(struct s_1453220a0_0 *a1, void *a2, void *a3);
void *sub_145322140(struct s_145322140_0 *a1);

#ifdef __cplusplus
}
#endif
