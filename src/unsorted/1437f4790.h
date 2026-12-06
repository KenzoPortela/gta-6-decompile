#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437f4790_32 s_1400095a0_32
#define s_1437f4790_34 s_140052c00_37
#define s_1437f4790_36 s_140052c00_37

struct s_1437f4790_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f4790_0) == 16, "");
struct s_1437f4790_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f4790_33) == 341, "");
struct s_1437f4790_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f4790_35) == 341, "");

struct s_1437f4790_0;

uint64_t sub_1437f4790(struct s_1437f4790_0 *a1);

#ifdef __cplusplus
}
#endif
