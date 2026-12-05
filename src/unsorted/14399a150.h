#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399a150_33 s_140001830_35
#define s_14399a150_34 s_140150ab0_32
#define s_14399a150_35 s_140150ab0_32
#define s_14399a150_36 s_140014c60_34

struct s_14399a150_0 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
    uint64_t f0x698_64;
    uint64_t f0x6a0_64;
    uint64_t f0x6a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399a150_0) == 1712, "");
struct s_14399a150_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399a150_1) == 40, "");
struct s_14399a150_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399a150_32) == 41, "");
struct s_14399a150_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399a150_37) == 24, "");

struct s_14399a150_0;
struct s_14399a150_1;

void sub_14399a150(struct s_14399a150_0 *a1, struct s_14399a150_1 *a2);

#ifdef __cplusplus
}
#endif
