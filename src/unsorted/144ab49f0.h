#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab49f0_0 s_140007b80_0
#define s_144ab49f0_32 s_140001550_32
#define s_144ab49f0_33 s_140001440_32
#define s_144ab49f0_34 s_140050480_35
#define s_144ab49f0_35 s_140003a10_33
#define s_144ab49f0_38 s_140115030_32
#define s_144ab49f0_40 s_14003aff0_32
#define s_144ab49f0_41 s_140003a10_33

struct s_144ab49f0_36 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab49f0_36) == 128, "");
struct s_144ab49f0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab49f0_37) == 48, "");
struct s_144ab49f0_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab49f0_39) == 48, "");

struct s_140007b80_0;

uint64_t sub_144ab49f0(struct s_144ab49f0_0 *a1);

#ifdef __cplusplus
}
#endif
