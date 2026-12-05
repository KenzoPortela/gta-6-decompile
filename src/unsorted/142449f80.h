#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142449f80_0 s_140372fc0_0
#define s_142449fb0_1 s_140895340_32

struct s_142449fb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142449fb0_32) == 45, "");

struct s_140372fc0_0;
struct s_140895340_32;

void sub_142449f80(struct s_142449f80_0 *a1, int32_t a2);
void sub_142449fb0(void *a1, struct s_142449fb0_1 *a2, int32_t a3, uint64_t a4, uint32_t a5);
void sub_14244a160(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
