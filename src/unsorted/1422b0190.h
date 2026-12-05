#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b0190_34 s_140003fc0_36

struct s_1422b0190_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0190_0) == 60, "");
struct s_1422b0190_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0190_32) == 24, "");
struct s_1422b0190_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0190_33) == 16, "");
struct s_1422b0190_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b0190_35) == 24, "");

struct s_1422b0190_0;

void sub_1422b0190(struct s_1422b0190_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
