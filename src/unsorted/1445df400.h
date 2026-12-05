#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445df400_0 s_1402bc1e0_32
#define s_1445df400_38 s_1402bd670_32
#define s_1445df400_37 s_140596330_39
#define s_1445df400_36 s_140003ab0_36

struct s_1445df400_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df400_32) == 24, "");
struct s_1445df400_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df400_33) == 48, "");
struct s_1445df400_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df400_34) == 120, "");
struct s_1445df400_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df400_35) == 24, "");

struct s_1402bc1e0_32;

void sub_1445df400(struct s_1445df400_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
