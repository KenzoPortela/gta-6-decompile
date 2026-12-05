#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d2880_32 s_140002320_36
#define s_1452d2880_33 s_140081150_35

struct s_1452d2830_0 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d2830_0) == 456, "");
struct s_1452d2880_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d2880_1) == 88, "");

struct s_1452d2830_0;
struct s_1452d2880_1;

int8_t sub_1452d2830(struct s_1452d2830_0 *a1, void *a2);
int8_t sub_1452d2880(uint32_t a1, struct s_1452d2880_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
