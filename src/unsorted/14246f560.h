#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14246f560_32 s_140001440_32

struct s_14246f560_0 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[3704];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246f560_0) == 4553, "");

struct s_14246f560_0;

void sub_14246f560(struct s_14246f560_0 *a1);

#ifdef __cplusplus
}
#endif
