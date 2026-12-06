#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495d480_33 s_1400bd5f0_0

struct s_14495d480_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d480_0) == 48, "");
struct s_14495d480_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d480_32) == 64, "");
struct s_14495d4c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d4c0_0) == 16, "");
struct s_14495d4c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d4c0_32) == 16, "");
struct s_14495d4c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d4c0_33) == 24, "");

struct s_14495d480_0;
struct s_14495d4c0_0;

int32_t sub_14495d480(struct s_14495d480_0 *a1, void *a2);
int8_t sub_14495d4c0(struct s_14495d4c0_0 *a1);

#ifdef __cplusplus
}
#endif
