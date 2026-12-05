#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f83a30_1 s_1400016d0_33
#define s_141f83a30_32 s_1400b2bd0_32
#define s_141f83a30_33 s_1400b2cf0_1
#define s_141f83a30_0 s_1400b3550_1
#define s_141f83a30_36 s_140168500_37
#define s_141f83a30_39 s_14001c6c0_32
#define s_141f83a30_40 s_1405fda70_37
#define s_141f83a30_41 s_1400b34d0_34

struct s_141f83a30_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f83a30_34) == 24, "");
struct s_141f83a30_35 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f83a30_35) == 240, "");
struct s_141f83a30_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f83a30_37) == 24, "");
struct s_141f83a30_38 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f83a30_38) == 240, "");

struct s_1400b3550_1;
struct s_1400016d0_33;

float sub_141f83a30(struct s_141f83a30_0 *a1, struct s_141f83a30_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
