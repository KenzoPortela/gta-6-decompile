#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e91e30_32 s_1407a0210_0
#define s_144e91e30_0 s_1420328f0_32
#define s_144e91e30_36 s_140026830_32
#define s_144e91e30_37 s_1427bf3c0_32
#define s_144e91e30_38 s_140106fd0_42

struct s_144e91e30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e91e30_33) == 16, "");
struct s_144e91e30_34 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e91e30_34) == 168, "");
struct s_144e91e30_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e91e30_35) == 18, "");

struct s_1420328f0_32;

extern uint32_t g_148d4752c;

int32_t sub_144e91e30(struct s_144e91e30_0 *a1);

#ifdef __cplusplus
}
#endif
