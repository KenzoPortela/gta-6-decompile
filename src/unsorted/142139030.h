#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142139030_34 s_140001140_32
#define s_142139030_35 s_140001140_32
#define s_142139030_36 s_140001140_32

struct s_142139030_32 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142139030_32) == 46328, "");
struct s_142139030_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142139030_33) == 24, "");

uint64_t sub_142139030(uint32_t a1);

#ifdef __cplusplus
}
#endif
