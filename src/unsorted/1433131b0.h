#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433131b0_0 s_140003a10_33
#define s_1433131b0_1 s_14003aff0_32

struct s_1433131b0_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[25];
    uint8_t f0xbd_8;
    uint8_t _pad_0xbe[1];
    uint8_t f0xbf_8;
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433131b0_32) == 193, "");

struct s_140003a10_33;
struct s_14003aff0_32;

void sub_1433131b0(struct s_1433131b0_0 *a1, struct s_1433131b0_1 *a2);

#ifdef __cplusplus
}
#endif
