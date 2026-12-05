#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145310dd0_0 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[30];
    uint8_t f0x126_8;
    uint8_t _pad_0x127[7];
    uint16_t f0x12e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145310dd0_0) == 304, "");
struct s_145310dd0_32 {
    uint8_t _pad_0x0[3336];
    uint64_t f0xd08_64;
    uint64_t f0xd10_64;
    uint64_t f0xd18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145310dd0_32) == 3360, "");

struct s_145310dd0_0;

void sub_145310dd0(struct s_145310dd0_0 *a1);

#ifdef __cplusplus
}
#endif
