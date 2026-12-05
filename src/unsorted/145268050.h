#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145268050_0 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[2];
    uint8_t f0x41a_8;
    uint8_t _pad_0x41b[1];
    uint8_t f0x41c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145268050_0) == 1053, "");

struct s_145268050_0;

void sub_145268050(struct s_145268050_0 *a1);

#ifdef __cplusplus
}
#endif
