#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422f9f40_1 s_140005030_32
#define s_1422f9f40_32 s_140196350_32
#define s_1422f9f40_33 s_1400f7770_33
#define s_1422fa000_0 s_1400095e0_32
#define s_1422fa000_1 s_140005030_32

struct s_1422f9f40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f9f40_0) == 32, "");
struct s_1422f9f40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f9f40_34) == 32, "");

struct s_1422f9f40_0;
struct s_140005030_32;
struct s_1400095e0_32;
struct s_140005030_32;

uint64_t sub_1422f9f40(struct s_1422f9f40_0 *a1, struct s_1422f9f40_1 *a2);
void *sub_1422fa000(struct s_1422fa000_0 *a1, struct s_1422fa000_1 *a2);

#ifdef __cplusplus
}
#endif
