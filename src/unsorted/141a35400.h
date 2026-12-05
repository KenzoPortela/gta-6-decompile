#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a354d0_32 s_1400016d0_33
#define s_141a35400_1 s_140c48c00_0
#define s_141a35400_0 s_140c48dd0_39
#define s_141a35400_2 s_14001b020_1
#define s_141a35400_32 s_140001550_32
#define s_141a35400_33 s_140003a10_33
#define s_141a354d0_1 s_1400b3550_77

struct s_141a354d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a354d0_0) == 52, "");

struct s_140c48dd0_39;
struct s_140c48c00_0;
struct s_14001b020_1;
struct s_141a354d0_0;
struct s_1400b3550_77;

void sub_141a35400(struct s_141a35400_0 *a1, struct s_141a35400_1 *a2, struct s_141a35400_2 *a3);
void sub_141a354d0(struct s_141a354d0_0 *a1, struct s_141a354d0_1 *a2);

#ifdef __cplusplus
}
#endif
