#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141701890_33 s_140001440_32
#define s_141701890_35 s_1403de4f0_34
#define s_141701890_37 s_1400535c0_34
#define s_141701970_32 s_1402018a0_1

struct s_141701890_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701890_0) == 112, "");
struct s_141701890_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701890_32) == 40, "");
struct s_141701890_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701890_34) == 7864, "");
struct s_141701890_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701890_36) == 48, "");
struct s_141701970_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701970_0) == 72, "");

struct s_141701890_0;
struct s_141701970_0;

int8_t sub_141701890(struct s_141701890_0 *a1);
void sub_141701970(struct s_141701970_0 *a1);

#ifdef __cplusplus
}
#endif
