#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ffb60_1 s_1400016d0_33
#define s_1413ffb60_32 s_140120140_32
#define s_1413ffb60_33 s_140001140_32
#define s_1413ffb60_36 s_1400095e0_32
#define s_1413ffb60_37 s_1400095e0_32

struct s_1413ffb60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffb60_0) == 24, "");
struct s_1413ffb60_34 {
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ffb60_34) == 1004, "");
#define s_1413ffb60_35 class_1463e5de0

struct s_1413ffb60_0;
struct s_1400016d0_33;

int32_t sub_1413ffb60(struct s_1413ffb60_0 *a1, struct s_1413ffb60_1 *a2);

#ifdef __cplusplus
}
#endif
