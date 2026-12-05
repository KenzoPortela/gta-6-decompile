#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b01f50_33 s_1400016d0_33
#define s_145b01f50_32 s_141d46d40_0
#define s_145b01f50_2 s_140051d40_34
#define s_145b01f50_34 s_140127da0_36

struct s_145b01f50_0 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t f0x648_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b01f50_0) == 1609, "");
struct s_145b01f50_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[100];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[62];
    uint8_t f0xbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b01f50_1) == 191, "");

struct s_145b01f50_0;
struct s_145b01f50_1;
struct s_140051d40_34;

void sub_145b01f50(struct s_145b01f50_0 *a1, struct s_145b01f50_1 *a2, struct s_145b01f50_2 *a3);

#ifdef __cplusplus
}
#endif
