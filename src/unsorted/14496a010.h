#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496a010_0 s_140095400_0
#define s_14496a010_34 s_14002cb00_32

struct s_14496a010_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496a010_32) == 24, "");
struct s_14496a010_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496a010_33) == 32, "");

struct s_140095400_0;

int32_t sub_14496a010(struct s_14496a010_0 *a1);

#ifdef __cplusplus
}
#endif
