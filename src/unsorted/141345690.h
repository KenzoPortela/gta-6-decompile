#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141345720_33 s_1400bd5f0_0

struct s_141345690_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345690_0) == 16, "");
struct s_141345690_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345690_32) == 16, "");
struct s_141345690_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345690_33) == 24, "");
struct s_141345720_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345720_0) == 48, "");
struct s_141345720_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345720_32) == 64, "");

struct s_141345690_0;
struct s_141345720_0;

int8_t sub_141345690(struct s_141345690_0 *a1);
int32_t sub_141345720(struct s_141345720_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
