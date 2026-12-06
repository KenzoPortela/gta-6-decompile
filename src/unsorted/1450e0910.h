#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e0910_0 s_1400196d0_0
#define s_1450e0950_32 s_140004ce0_1
#define s_1450e0950_35 s_140004ce0_1

struct s_1450e0950_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0950_0) == 72, "");
struct s_1450e0950_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0950_33) == 24, "");
struct s_1450e0950_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0950_34) == 24, "");
#define s_1450e0910_32 class_14633aab0

struct s_1400196d0_0;
struct s_1450e0950_0;

uint64_t sub_1450e0910(struct s_1450e0910_0 *a1);
int32_t sub_1450e0950(struct s_1450e0950_0 *a1);

#ifdef __cplusplus
}
#endif
