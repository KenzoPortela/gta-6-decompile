#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc79d0_1 s_140040120_33
#define s_142bc79d0_33 s_14056f5c0_33
#define s_142bc79d0_35 s_140a9d040_1

struct s_142bc79d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc79d0_32) == 24, "");
struct s_142bc79d0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc79d0_34) == 24, "");

struct s_140040120_33;

void sub_142bc79d0(void *a1, struct s_142bc79d0_1 *a2);

#ifdef __cplusplus
}
#endif
