#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314a310_0 s_14023cbc0_0
#define s_14314a670_0 s_1413c0e30_0
#define s_14314a310_34 s_1404b0230_32
#define s_14314a310_35 s_140241f40_2
#define s_14314a310_36 s_140014650_34
#define s_1413c0e30_0 s_140d76580_0

struct s_14314a310_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314a310_32) == 92, "");
struct s_14314a310_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[80];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314a310_33) == 168, "");

struct s_14023cbc0_0;
struct s_140d76580_0;

void sub_14314a310(struct s_14314a310_0 *a1, void *a2, uint32_t a3);
struct s_14314a670_0 *sub_14314a670(struct s_14314a670_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
