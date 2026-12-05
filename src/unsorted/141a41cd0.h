#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a41cd0_35 s_1400016d0_33
#define s_141a41cd0_0 s_140407090_0
#define s_141a41cd0_34 s_14014da20_41
#define s_141a41cd0_38 s_14014da20_41
#define s_141a41cd0_40 s_14014da20_41
#define s_141a41cd0_43 s_14014da20_41

struct s_141a41cd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41cd0_32) == 120, "");
struct s_141a41cd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41cd0_33) == 24, "");
struct s_141a41cd0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41cd0_36) == 120, "");
struct s_141a41cd0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41cd0_37) == 24, "");
struct s_141a41cd0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41cd0_39) == 24, "");
struct s_141a41cd0_41 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41cd0_41) == 120, "");
struct s_141a41cd0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a41cd0_42) == 24, "");

struct s_140407090_0;

void sub_141a41cd0(struct s_141a41cd0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
