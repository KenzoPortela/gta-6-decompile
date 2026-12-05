#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a7aa30_32 s_140001550_32
#define s_145a7aa30_33 s_140003a10_33

struct s_145a7aa30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[16];
    uint64_t f0x9c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7aa30_0) == 164, "");

struct s_145a7aa30_0;

struct s_145a7aa30_0 *sub_145a7aa30(struct s_145a7aa30_0 *a1);

#ifdef __cplusplus
}
#endif
