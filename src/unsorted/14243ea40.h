#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14243ea40_32 s_1400016d0_33
#define s_14243ea40_33 s_14003d350_38
#define s_14243ea40_34 s_1400019e0_34

struct s_14243ea40_0 {
    uint8_t _pad_0x0[29504];
    uint32_t f0x7340_32;
    uint32_t f0x7344_32;
    uint64_t f0x7348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243ea40_0) == 29520, "");
struct s_14243ea40_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243ea40_1) == 29, "");

struct s_14243ea40_0;
struct s_14243ea40_1;

void sub_14243ea40(struct s_14243ea40_0 *a1, struct s_14243ea40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
