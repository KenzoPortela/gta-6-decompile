#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421af9a0_0 s_14165392a_0
#define s_1421afbe6_0 s_14165392a_0
#define s_1421afb98_1 s_140006130_32
#define s_14218f457_0 s_14165392a_0
#define s_1421a696d_1 s_142185625_32
#define s_142185625_32 s_140652a90_0

struct s_1421afbe6_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421afbe6_1) == 80, "");

struct s_14165392a_0;
struct s_140652a90_0;
struct s_14165392a_0;
struct s_140006130_32;
struct s_14165392a_0;
struct s_1421afbe6_1;

int32_t sub_1421af9a0(struct s_1421af9a0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint64_t a5);
int32_t sub_1421afb98(struct s_14218f457_0 *a1, struct s_1421afb98_1 *a2);
int32_t sub_1421afbe6(struct s_1421afbe6_0 *a1, struct s_1421afbe6_1 *a2, struct s_1421a696d_1 *a3);

#ifdef __cplusplus
}
#endif
