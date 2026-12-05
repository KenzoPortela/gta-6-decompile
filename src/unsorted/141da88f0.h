#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141da88f0_0 {
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
    uint64_t f0x608_64;
    uint64_t f0x610_64;
    uint8_t _pad_0x618[32];
    uint32_t f0x638_32;
    uint32_t f0x63c_32;
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da88f0_0) == 1608, "");
struct s_141da88f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da88f0_32) == 24, "");

struct s_141da88f0_0;

void sub_141da88f0(struct s_141da88f0_0 *a1);

#ifdef __cplusplus
}
#endif
