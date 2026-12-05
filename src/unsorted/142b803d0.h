#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b803d0_33 s_14060db70_36

struct s_142b803d0_0 {
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[76];
    uint8_t f0x1e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b803d0_0) == 485, "");
struct s_142b803d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b803d0_32) == 24, "");

struct s_142b803d0_0;

int32_t sub_142b803d0(struct s_142b803d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
