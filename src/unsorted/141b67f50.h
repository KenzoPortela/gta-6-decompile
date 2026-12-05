#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b68120_0 s_141b67f50_0
#define s_141b67f50_32 s_140007210_32
#define s_141b68120_32 s_141b67f50_32

struct s_141b67f50_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67f50_0) == 48, "");
struct s_141b67f50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67f50_1) == 52, "");
struct s_141b67f50_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67f50_2) == 40, "");

struct s_141b67f50_0;
struct s_141b67f50_1;
struct s_141b67f50_2;
struct s_141b67f50_0;

int32_t sub_141b67f50(struct s_141b67f50_0 *a1, struct s_141b67f50_1 *a2, struct s_141b67f50_2 *a3, uint8_t a4);
int8_t sub_141b68100(int32_t a1);
uint64_t sub_141b68120(struct s_141b68120_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
