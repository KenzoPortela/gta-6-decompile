#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14208c3a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5528];
    uint32_t f0x15a8_32;
    uint8_t f0x15ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208c3a0_0) == 5549, "");
struct s_14208c3a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2464];
    uint32_t f0x9b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208c3a0_32) == 2484, "");
struct s_14208c3a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208c3a0_33) == 160, "");

struct s_14208c3a0_0;

int8_t sub_14208c3a0(struct s_14208c3a0_0 *a1);

#ifdef __cplusplus
}
#endif
