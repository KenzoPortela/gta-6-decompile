#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a28f50_33 s_14039dc10_71
#define s_145a28f50_34 s_140a59860_32
#define s_145a28f50_35 s_140007f90_1

struct s_145a28ec0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28ec0_0) == 16, "");
struct s_145a28ec0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28ec0_32) == 12, "");
struct s_145a28ec0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28ec0_33) == 24, "");
struct s_145a28f50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28f50_0) == 15160, "");
struct s_145a28f50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28f50_32) == 16, "");

struct s_145a28ec0_0;
struct s_145a28f50_0;

int8_t sub_145a28ec0(struct s_145a28ec0_0 *a1);
uint64_t sub_145a28f50(struct s_145a28f50_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
