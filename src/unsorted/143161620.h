#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143161620_0 s_140014c20_0

struct s_143161620_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2670];
    uint64_t f0xab8_64;
    uint8_t _pad_0xac0[868];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143161620_32) == 3621, "");

struct s_140014c20_0;

int32_t sub_143161620(struct s_143161620_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
