#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e8fdd0_0 s_14032a3b0_1
#define s_14032a3b0_1 s_14007c4d0_32

struct s_14586cee0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[120];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14586cee0_0) == 204, "");

struct s_14007c4d0_32;
struct s_14586cee0_0;

void sub_14586cea0(struct s_14586cee0_0 *a1, struct s_144e8fdd0_0 *a2);
void sub_14586cee0(struct s_14586cee0_0 *a1, struct s_144e8fdd0_0 *a2);

#ifdef __cplusplus
}
#endif
