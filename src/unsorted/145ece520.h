#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ece520_1 s_141fe4440_1
#define s_145ece520_34 s_141fe4440_1
#define s_145ece520_32 s_140150ab0_32
#define s_145ece520_33 s_140150ab0_32

struct s_145ece520_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ece520_0) == 24, "");
struct s_145ece520_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ece520_35) == 24, "");

struct s_145ece520_0;
struct s_141fe4440_1;

void sub_145ece520(struct s_145ece520_0 *a1, struct s_145ece520_1 *a2);

#ifdef __cplusplus
}
#endif
