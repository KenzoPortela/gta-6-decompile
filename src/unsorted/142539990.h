#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142539990_32 s_140001550_32
#define s_142539990_33 s_140003a10_33
#define s_142539990_38 s_140003a10_33

struct s_142539990_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142539990_34) == 128, "");
struct s_142539990_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142539990_35) == 48, "");
struct s_142539990_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142539990_36) == 24, "");
struct s_142539990_37 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[780];
    uint8_t f0x348_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142539990_37) == 841, "");

uint64_t sub_142539990(uint32_t a1);

#ifdef __cplusplus
}
#endif
