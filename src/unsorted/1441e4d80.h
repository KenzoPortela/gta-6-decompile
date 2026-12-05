#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441e4d80_0 s_1404e0f50_0
#define s_1441e4de0_33 s_140001000_32

struct s_1441e4de0_32 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[140];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441e4de0_32) == 277, "");

struct s_1404e0f50_0;

int32_t sub_1441e4d80(struct s_1441e4d80_0 *a1);
int32_t sub_1441e4de0(uint32_t a1);

#ifdef __cplusplus
}
#endif
