#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142985cd0_0 s_142985c40_0

struct s_142985c40_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142985c40_0) == 48, "");

struct s_142985c40_0;
struct s_142985c40_0;

int32_t sub_142985c00(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_142985c40(struct s_142985c40_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_142985cd0(struct s_142985cd0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
