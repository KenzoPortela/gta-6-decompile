#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422383b0_33 s_1422383b0_32
#define s_1422383b0_34 s_1422383b0_32
#define s_1422383b0_35 s_1422383b0_32

struct s_1422383b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422383b0_0) == 32, "");
struct s_1422383b0_32 {
    uint8_t _pad_0x0[3032];
    uint32_t f0xbd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422383b0_32) == 3036, "");

struct s_1422383b0_0;

void sub_1422383b0(struct s_1422383b0_0 *a1);

#ifdef __cplusplus
}
#endif
