#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14523d970_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[24];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[15];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[1];
    uint8_t f0x221_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523d970_0) == 546, "");
struct s_14523d970_32 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[24];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[7];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523d970_32) == 536, "");
struct s_14523d9d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523d9d0_0) == 32, "");

struct s_14523d970_0;
struct s_14523d9d0_0;

void sub_14523d960(struct s_14523d970_0 *a1);
void sub_14523d970(struct s_14523d970_0 *a1);
void sub_14523d9d0(struct s_14523d9d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
