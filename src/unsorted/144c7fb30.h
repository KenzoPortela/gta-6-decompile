#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7fb30_32 s_140001440_32
#define s_144c7fb30_33 s_140102500_35
#define s_144c7fb30_34 s_140001440_34
#define s_144c7fb30_37 s_140052c00_37

struct s_144c7fb30_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7fb30_0) == 24, "");
struct s_144c7fb30_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7fb30_35) == 48, "");
struct s_144c7fb30_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7fb30_36) == 36, "");

struct s_144c7fb30_0;

uint64_t sub_144c7fb30(struct s_144c7fb30_0 *a1);

#ifdef __cplusplus
}
#endif
