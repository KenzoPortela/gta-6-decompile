#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b79e0_0 s_140032130_34
#define s_1413b79e0_32 s_140073030_34
#define s_1413b7a60_16 s_1407f5510_32
#define s_1413b7a60_32 s_1407f5510_32

struct s_1413b7a60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint8_t f0x17_8;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7a60_0) == 32, "");

struct s_140032130_34;
struct s_1413b7a60_0;

void sub_1413b79e0(struct s_1413b79e0_0 *a1, uint32_t a2);
void sub_1413b7a60(struct s_1413b7a60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
