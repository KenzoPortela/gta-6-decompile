#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142566080_34 s_140d23920_36

struct s_142566080_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566080_1) == 128, "");
struct s_142566080_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566080_32) == 48, "");
struct s_142566080_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566080_33) == 24, "");

struct s_142566080_1;

int32_t sub_142566080(uint64_t a1, struct s_142566080_1 *a2);

#ifdef __cplusplus
}
#endif
