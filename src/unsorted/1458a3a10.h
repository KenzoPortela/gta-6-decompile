#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a3a40_32 s_140001550_32
#define s_1458a3a40_33 s_140003a10_33
#define s_1458a3a40_34 s_140003fc0_33

struct s_1458a3a40_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a3a40_0) == 40, "");

struct s_1458a3a40_0;

struct s_1458a3a40_0 *sub_1458a3a10(void);
struct s_1458a3a40_0 *sub_1458a3a40(struct s_1458a3a40_0 *a1);

#ifdef __cplusplus
}
#endif
