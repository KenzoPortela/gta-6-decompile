#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ddfaa0_33 s_140003340_34
#define s_141ddfaa0_34 s_140068c00_35

struct s_141ddfaa0_0 {
    uint8_t _pad_0x0[828];
    uint32_t f0x33c_32;
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddfaa0_0) == 840, "");
struct s_141ddfaa0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddfaa0_32) == 88, "");

struct s_1418d6930_2;
struct s_141ddfaa0_0;

void sub_141ddfaa0(struct s_141ddfaa0_0 *a1, struct s_1418d6930_2 *a2);

#ifdef __cplusplus
}
#endif
