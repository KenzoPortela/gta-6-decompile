#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c791a0_35 s_1400b2bd0_32
#define s_144c791a0_36 s_1400b2bd0_32
#define s_144c791a0_34 s_1400b3550_1
#define s_144c79700_0 s_144c791a0_32
#define s_144c79700_32 s_144c791a0_33
#define s_144c791a0_39 s_14001c6c0_32

struct s_144c791a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c791a0_0) == 33, "");
struct s_144c791a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c791a0_32) == 16, "");
struct s_144c791a0_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[19];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c791a0_33) == 84, "");
struct s_144c791a0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c791a0_37) == 24, "");
struct s_144c791a0_38 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c791a0_38) == 240, "");

struct s_144c791a0_0;
struct s_144c791a0_32;

uint64_t sub_144c791a0(struct s_144c791a0_0 *a1);
void sub_144c79700(struct s_144c79700_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
