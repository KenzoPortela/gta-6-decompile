#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f36010_33 s_1400095e0_32
#define s_145f36010_34 s_1400095e0_32

struct s_145f36010_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f36010_0) == 24, "");
struct s_145f36010_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f36010_32) == 16, "");

struct s_145f36010_0;

uint64_t sub_145f36010(struct s_145f36010_0 *a1);

#ifdef __cplusplus
}
#endif
