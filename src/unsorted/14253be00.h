#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253be00_32 s_140001440_32
#define s_14253be00_33 s_1405fda70_40
#define s_14253be00_34 s_1408e44d0_0

struct s_14253be00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253be00_0) == 17, "");

struct s_14253be00_0;

void sub_14253be00(struct s_14253be00_0 *a1);

#ifdef __cplusplus
}
#endif
